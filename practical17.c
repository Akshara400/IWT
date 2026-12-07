<!--Create an interactive UI component layout using CSS transitions, transforms (transform: scale, translate), hover/focus states, and smooth visual feedback.-->
  <!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">
  <title>CSS Transitions &amp; Transforms - Chitkara University</title>
  <style>
    * {
      box-sizing: border-box;
    }

    body {
      font-family: "Segoe UI", Arial, sans-serif;
      margin: 0;
      padding: 28px;
      background-color: #f1f5f9;
      color: #0f172a;
      line-height: 1.55;
    }

    .page-header,
    .page-footer {
      max-width: 960px;
      margin: 0 auto 24px auto;
    }

    .page-header h1 {
      margin: 0 0 8px 0;
      color: #1e3a8a;
    }

    .feature-grid {
      max-width: 960px;
      margin: 0 auto;
      display: grid;
      grid-template-columns: repeat(auto-fit, minmax(260px, 1fr));
      gap: 20px;
    }

    /* Smooth transition on transform, border, and shadow */
    .interactive-card {
      background-color: #ffffff;
      border: 1px solid #cbd5e1;
      border-radius: 10px;
      padding: 22px;
      transition: transform 0.25s ease, border-color 0.25s ease, box-shadow 0.25s ease;
    }

    .interactive-card:hover,
    .interactive-card:focus-within {
      transform: translateY(-6px);
      border-color: #2563eb;
      box-shadow: 0 10px 22px rgba(15, 23, 42, 0.1);
    }

    .interactive-card h2 {
      margin-top: 0;
      font-size: 1.15rem;
      color: #0f172a;
      transition: color 0.2s ease;
    }

    .interactive-card:hover h2 {
      color: #1d4ed8;
    }

    .action-btn {
      display: inline-block;
      margin-top: 12px;
      padding: 9px 16px;
      background-color: #1d4ed8;
      color: #ffffff;
      text-decoration: none;
      border-radius: 6px;
      font-weight: 600;
      transition: background-color 0.2s ease, transform 0.2s ease;
    }

    .action-btn:hover,
    .action-btn:focus {
      background-color: #1e3a8a;
      transform: scale(1.04);
      outline: 2px solid #93c5fd;
      outline-offset: 2px;
    }

    .page-footer {
      margin-top: 28px;
      text-align: center;
      color: #475569;
      font-size: 0.9rem;
    }
  </style>
</head>
<body>
  <header class="page-header">
    <h1>Interactive UI Using CSS Transitions &amp; Transforms</h1>
    <p>
      <strong>Student:</strong> Akshara Arora (Age: 18) |
      <strong>Course:</strong> B.E. in Computer Science Engineering |
      <strong>University:</strong> Chitkara University
    </p>
  </header>

  <main class="feature-grid">
    <article class="interactive-card">
      <h2>Smooth Card Elevation</h2>
      <p>
        Hovering or focusing inside the card shifts it upward with <code>transform: translateY(-6px)</code> and animates its border and shadow using <code>transition</code>.
      </p>
      <a class="action-btn" href="#overview">Explore Transition</a>
    </article>

    <article class="interactive-card" id="overview">
      <h2>Button Scale &amp; Color Shift</h2>
      <p>
        The button smoothly scales up (<code>transform: scale(1.04)</code>) and darkens on hover or keyboard focus for clear interactive feedback.
      </p>
      <a class="action-btn" href="mailto:akshara0845.becse26@chitkara.edu.in">Email Student</a>
    </article>

    <article class="interactive-card">
      <h2>Core Practical Stack</h2>
      <p>
        Building clean front-end interactions alongside fundamentals in <strong>C</strong>, <strong>HTML</strong>, and <strong>CSS</strong> at Chitkara University.
      </p>
      <a class="action-btn" href="#">View Card</a>
    </article>
  </main>

  <footer class="page-footer">
    <p>&copy; 2026 Chitkara University — Introduction to Web Technologies Practical</p>
  </footer>
</body>
</html>
