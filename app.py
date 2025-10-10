from flask import Flask, render_template, request
import subprocess
import os

app = Flask(__name__)

@app.route('/', methods=['GET', 'POST'])
def home():
    output = ""
    n = ""
    if request.method == 'POST':
        n = request.form.get('n', '4')
        try:
            exe_file = "n_queen.exe" if os.name == "nt" else "./n_queen"
            result = subprocess.run([exe_file, n], capture_output=True, text=True)
            output = result.stdout.strip()
        except Exception as e:
            output = f"Error running C code: {e}"

    return render_template('home.html', output=output, n=n)

if __name__ == '__main__':
    app.run(debug=True)
