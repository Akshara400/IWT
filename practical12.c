<!--Create a student profile webpage demonstrating element, class, ID, attribute, and combined selectors along with specificity, and inheritance.-->
  <!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">
  <title>Student Profile - Selectors, Specificity &amp; Inheritance</title>
  <style>
    /* Inheritance: child elements inherit font-family, color, and line-height from body */
    body {
      font-family: "Segoe UI", Arial, sans-serif;
      font-size: 16px;
      line-height: 1.6;
      color: #1e293b;
      background-color: #f1f5f9;
      margin: 0;
      padding: 24px;
    }

    /* Element selector */
    section {
      background-color: #ffffff;
      padding: 20px;
      margin-bottom: 18px;
      border-radius: 6px;
      border: 1px solid #cbd5e1;
    }

    /* Combined selector (descendant + element) */
    section h2 {
      color: #0f172a;
      margin-top: 0;
    }

    /* Class selector (lower specificity than ID selector) */
    .profile-note {
      color: #0369a1;
      font-weight: 600;
    }

    /* Combined selector (class + element) */
    p.profile-note {
      background-color: #e0f2fe;
      padding: 8px 12px;
    }

    /* ID selector (higher specificity than class and element selectors) */
    #student-highlight {
      color: #7c2d12;
      background-color: #ffedd5;
      padding: 10px 14px;
      font-weight: 700;
    }

    /* Attribute selector */
    a[href^="mailto:"] {
      color: #047857;
      font-weight: 600;
      text-decoration: none;
    }

    input[type="text"] {
      border: 2px solid #475569;
      padding: 6px 10px;
    }
  </style>
</head>
<body>
  <header>
    <h1>Student Profile — CSS Selectors, Specificity &amp; Inheritance</h1>
    <p><strong>Name:</strong> Akshara Arora &nbsp;|&nbsp; <strong>Age:</strong> 18 &nbsp;|&nbsp; <strong>Course:</strong> B.E. in Computer Science Engineering &nbsp;|&nbsp; <strong>University:</strong> Chitkara University</p>
  </header>

  <main>
    <section>
      <h2>Profile Overview &amp; Inheritance</h2>
      <p>
        This paragraph inherits <code>font-family</code> and line spacing from <code>body</code>, while its text color is controlled by element styling.
      </p>
      <p class="profile-note" id="student-highlight">
        Specificity demo: Both class (.profile-note) and ID (#student-highlight) target this line, and the ID rule wins because ID has higher specificity than a class.
      </p>
      <p class="profile-note">
        Class + element selector (p.profile-note) styles this note with a soft blue tint.
      </p>
    </section>

    <section>
      <h2>Skills &amp; Attribute Selectors</h2>
      <p><strong>Core Skills:</strong> C, HTML, CSS</p>
      <p>
        <label for="quick-skill">Favorite Skill Input (attribute selector input[type="text"]):</label><br>
        <input type="text" id="quick-skill" value="HTML &amp; CSS">
      </p>
      <p>
        <strong>Contact Email (attribute selector a[href^="mailto:"]):</strong>
        <a href="mailto:akshara0845.becse26@chitkara.edu.in">akshara0845.becse26@chitkara.edu.in</a>
      </p>
    </section>
  </main>

  <footer>
    <p><small>&copy; 2026 Chitkara University — Introduction to Web Technologies Practical</small></p>
  </footer>
</body>
</html>
