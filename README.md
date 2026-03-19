# Assignment 2 - PNG Manipulation (COMP3420 Computer Graphics)

This is a simple **C++/CLI Windows Forms** application that demonstrates basic PNG image manipulation using the **pngwriter** library.

## ✅ What it does

- Loads a PNG file.
- Displays the original image.
- Flips the image **horizontally**, **vertically**, and/or **re-colours** the image using a simple RGB transform.
- Displays each result in separate picture boxes.

## 🛠️ Prerequisites

- **Windows** (this project is WinForms and uses C++/CLI)
- **Visual Studio 2026** with:
  - Desktop development with C++ workload
  - C++/CLI support
  - .NET Framework 4.7.2 (or compatible)

## 🚀 Build & Run

1. Open `Assignment2.sln` (or `Assignment2.vcxproj`) in Visual Studio.
2. Choose a configuration (e.g. `Debug | x64` or `Release | x64`).
3. Build the solution.
4. Run the project (F5 or Ctrl+F5).

## ▶️ Using the App

1. Click **Load PNG** and choose a `.png` file.
2. Use the buttons or menu items to:
   - Flip the image horizontally
   - Flip the image vertically
   - Recolour the image (simple RGB adjustment)
3. The transformed images are shown in the UI panels.

## 🧹 Cleanup

When the app closes, temporary files are deleted:

- `original.png`
- `horizontal.png`
- `vertical.png`
- `recolour.png`

## 🧑‍💻 About

- **Author:** Daniel Clarke
- **Student ID:** 400015764
- **Course:** COMP3420 Computer Graphics
- **Version:** 1.1

---

> If you open the project from a different folder, ensure the working directory contains the same location as the executable so the app can read/write the temporary image files.
