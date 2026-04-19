#include <opencv2/opencv.hpp>
#include <iostream>

using namespace std;
using namespace cv;

// Function Declaration
void detectFace(Mat& img, CascadeClassifier& cascade, double scale);

int main()
{
    VideoCapture capture;
    Mat frame;

    CascadeClassifier cascade;

    double scale = 1;

    // 👉 CHANGE THIS PATH (VERY IMPORTANT)
   cascade.load("/opt/homebrew/Cellar/opencv/4.13.0_7/share/opencv4/haarcascades/haarcascade_frontalface_default.xml");

    // 👉 Use webcam (simplest)
    capture.open(0);

    if (!capture.isOpened()) {
        cout << "Could not open camera!" << endl;
        return -1;
    }

    cout << "Face Detection Started..." << endl;

    while (true)
    {
        capture >> frame;

        if (frame.empty())
            break;

        detectFace(frame, cascade, scale);

        char c = (char)waitKey(10);

        if (c == 27 || c == 'q' || c == 'Q')
            break;
    }

    return 0;
}

// Face Detection Function
void detectFace(Mat& img, CascadeClassifier& cascade, double scale)
{
    vector<Rect> faces;
    Mat gray, smallImg;

    cvtColor(img, gray, COLOR_BGR2GRAY);

    double fx = 1 / scale;

    resize(gray, smallImg, Size(), fx, fx, INTER_LINEAR);
    equalizeHist(smallImg, smallImg);

    cascade.detectMultiScale(smallImg, faces, 1.1, 2, 0 | CASCADE_SCALE_IMAGE, Size(30, 30));

    for (size_t i = 0; i < faces.size(); i++)
    {
        Rect r = faces[i];
        Point center;
        Scalar color = Scalar(255, 0, 0);
        int radius;

        center.x = cvRound((r.x + r.width * 0.5) * scale);
        center.y = cvRound((r.y + r.height * 0.5) * scale);
        radius = cvRound((r.width + r.height) * 0.25 * scale);

        circle(img, center, radius, color, 3);
    }

    imshow("Face Detection", img);
}