# 🧩 N-Queens Visual Solver (C + Flask Web App)

This project demonstrates the **classic N-Queens problem** — placing N queens on an N×N chessboard such that no two queens attack each other — using a **C program for computation** and a **Flask (Python) web interface** for user interaction.

---

## 🚀 Features

- 🔢 **User Input:** Enter any board size `N` (up to 16).  
- ⚡ **Fast Execution:** Backtracking algorithm implemented entirely in **C**.  
- 🌐 **Web Interface:** Simple Flask frontend to visualize output directly in your browser.  
- 💡 **Formatted Output:** Displays each valid board configuration neatly with queens (`Q`) and empty cells (`_`).  
- 🖥️ **Cross-platform:** Works on Windows, Linux, or macOS (just recompile the C file).

---

## 🧠 How It Works

1. The **Flask app** accepts user input (`N`) from the webpage.  
2. It runs the compiled **C program** (`n_queen.c`) using `subprocess`.  
3. The C code computes all valid board arrangements using **backtracking**.  
4. The formatted output is displayed dynamically on the webpage.

---

## 🛠️ Setup & Run...

### 1️⃣ Clone the Repository
```bash
git clone https://github.com/<your-username>/n-queens-flask.git
cd n-queens-flask
```
2️⃣ Compile the C Program
bash
Copy code
gcc n_queen.c -o n_queen.exe   # For Windows
# OR
gcc n_queen.c -o n_queen       # For Linux / macOS
3️⃣ Run the Flask App
bash
Copy code
python app.py
4️⃣ Open in Browser
Go to 👉 http://127.0.0.1:5000/

📂 Project Structure
graphql
Copy code
n_queens_problem/
│
├── app.py                # Flask backend
├── n_queen.c             # Core N-Queens algorithm in C
├── n_queen.exe           # Compiled C executable
│
└── templates/
    └── home.html         # Web frontend
🧮 Sample Output (for N = 4)
css
Copy code
1
 _  Q  _  _
 _  _  _  Q
 Q  _  _  _
 _  _  Q  _

2
 _  _  Q  _
 Q  _  _  _
 _  _  _  Q
 _  Q  _  _
🧑‍💻 Technologies Used
C — Backtracking algorithm for N-Queens

Python (Flask) — Lightweight web server

HTML / CSS — Frontend interface

🌟 Future Improvements
Add graphical chessboard rendering using JavaScript

Step-by-step queen placement visualization

Option to export solutions as JSON or text

📜 License
This project is open-source and available under the MIT License.

👤 Author
Developed by Debojit Nath
💬 Contributions, ideas, and improvements are always welcome!!
