<!--Design a product/service card layout using margins, padding, borders, backgrounds, width, height, and the CSS box-sizing property.-->
  <!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">
  <title>Service Card Layout - Box Model &amp; Box-Sizing</title>
  <style>
    body {
      font-family: "Segoe UI", Arial, sans-serif;
      background-color: #f8fafc;
      color: #0f172a;
      margin: 24px;
    }

    header,
    footer {
      max-width: 760px;
      margin: 0 auto 20px auto;
    }

    .card-container {
      max-width: 760px;
      margin: 0 auto;
    }

    /* box-sizing: border-box keeps width and height predictable including padding and border */
    .service-card {
      box-sizing: border-box;
      width: 340px;
      min-height: 240px;
      padding: 20px;
      margin: 16px 12px 16px 0;
      border: 2px solid #2563eb;
      border-radius: 10px;
      background-color: #ffffff;
      display: inline-block;
      vertical-align: top;
    }

    .service-card h2 {
      margin-top: 0;
      margin-bottom: 10px;
      font-size: 1.25rem;
      color: #1e3a8a;
    }

    .service-card p {
      margin-top: 0;
      margin-bottom: 14px;
      line-height: 1.5;
      color: #334155;
    }

    .card-tag {
      display: inline-block;
      padding: 4px 10px;
      margin-bottom: 10px;
      font-size: 0.85rem;
      font-weight: 600;
      background-color: #dbeafe;
      color: #1d4ed8;
      border-radius: 4px;
    }

    .card-btn {
      display: inline-block;
      padding: 8px 14px;
      background-color: #2563eb;
      color: #ffffff;
      text-decoration: none;
      border-radius: 6px;
      font-weight: 600;
    }
  </style>
</head>
<body>
  <header>
    <h1>Student Web &amp; Coding Service Cards</h1>
    <p><strong>Created by:</strong> Akshara Arora (Age: 18) &nbsp;|&nbsp; <strong>Course:</strong> B.E. in Computer Science Engineering &nbsp;|&nbsp; <strong>University:</strong> Chitkara University</p>
  </header>

  <main class="card-container">
    <article class="service-card">
      <span class="card-tag">Front-End Basics</span>
      <h2>HTML5 &amp; CSS3 Page Setup</h2>
      <p>
        Clean semantic markup, accessible structure, and styled layouts built with C, HTML, and CSS fundamentals.
      </p>
      <a class="card-btn" href="mailto:akshara0845.becse26@chitkara.edu.in?subject=HTML%20%26%20CSS%20Card%20Inquiry">Request Details</a>
    </article>

    <article class="service-card">
      <span class="card-tag">Box Model Demo</span>
      <h2>Box-Sizing &amp; Spacing</h2>
      <p>
        Demonstrates <code>margin</code>, <code>padding</code>, <code>border</code>, background colors, and <code>box-sizing: border-box</code>.
      </p>
      <a class="card-btn" href="mailto:akshara0845.becse26@chitkara.edu.in">Contact Student</a>
    </article>
  </main>

  <footer>
    <p><small>&copy; 2026 Chitkara University — Introduction to Web Technologies Practical</small></p>
  </footer>
</body>
</html>
