🎯 Real-Time Face Detection Using OpenCV

This project demonstrates real-time face detection using OpenCV in C++. It captures live video from a webcam and detects human faces using the Haar Cascade classifier, highlighting them with a circular annotation.

📌 Features
🎥 Real-time webcam video processing
😊 Accurate face detection using Haar Cascade
⚡ Fast and efficient performance
🔵 Face highlighting using circle annotation
🧠 Preprocessing with grayscale + histogram equalization
🛠️ Technologies Used
C++
OpenCV Library
Haar Cascade Classifier
📂 Project Structure
Face-Detection/
│── main.cpp
│── haarcascade_frontalface_default.xml
│── README.md
⚙️ Requirements
OpenCV installed
C++ compiler (g++, clang++)
Webcam
🚀 How to Run
1. Install OpenCV

Make sure OpenCV is installed on your system.

2. Compile the Code
g++ main.cpp -o face_detection `pkg-config --cflags --libs opencv4`
3. Run the Program
./face_detection
⚠️ Important Note

Update the Haar Cascade file path in the code:

cascade.load("path_to/haarcascade_frontalface_default.xml");

Example:

/opt/homebrew/Cellar/opencv/.../haarcascade_frontalface_default.xml
🔄 How It Works
Captures video from webcam
Converts frames to grayscale
Applies histogram equalization
Detects faces using Haar Cascade
Draws a circle around detected faces
Displays output in real-time
📸 Sample Output
Live webcam feed
Faces detected with blue circular annotation
🛑 Exit Condition

Press:

Q or q
ESC key

to stop the program.

📌 Future Improvements
Face recognition (not just detection)
Multiple face tracking
Emotion detection
Integration with AI models

👨‍💻 Author
Anurag
MCA Student
