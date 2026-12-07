<!--Create a responsive multi-section webpage using CSS typography controls (line-height, letter-spacing, text-overflow, white-space), visual filters (filter), and clean card alignment.-->
  <!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">
  <title>Typography &amp; Visual Filters - Chitkara University</title>
  <style>
    * {
      box-sizing: border-box;
    }

    body {
      font-family: "Segoe UI", Arial, sans-serif;
      margin: 0;
      padding: 28px;
      background-color: #fffbeb;
      color: #451a03;
      line-height: 1.6;
    }

    .top-banner {
      max-width: 980px;
      margin: 0 auto 24px auto;
      padding: 24px 28px;
      border-radius: 14px;
      background: linear-gradient(135deg, #7c2d12 0%, #9a3412 55%, #b45309 100%);
      color: #fffbeb;
      box-shadow: 0 10px 24px rgba(124, 45, 18, 0.18);
    }

    .top-banner h1 {
      margin: 0 0 8px 0;
      font-size: 1.8rem;
      letter-spacing: 0.02em;
    }

    .top-banner p {
      margin: 4px 0;
    }

    .layout-grid {
      max-width: 980px;
      margin: 0 auto;
      display: grid;
      grid-template-columns: repeat(auto-fit, minmax(270px, 1fr));
      gap: 20px;
    }

    .amber-card {
      background-color: #ffffff;
      border: 1px solid #fcd34d;
      border-top: 5px solid #d97706;
      border-radius: 12px;
      padding: 20px;
      box-shadow: 0 6px 16px rgba(180, 83, 9, 0.08);
    }

    .amber-card h2 {
      margin-top: 0;
      font-size: 1.15rem;
      color: #9a3412;
    }

    /* Text overflow & ellipsis demo */
    .truncate-box {
      background-color: #fef3c7;
      border: 1px dashed #d97706;
      border-radius: 8px;
      padding: 10px 12px;
      margin-top: 10px;
      white-space: nowrap;
      overflow: hidden;
      text-overflow: ellipsis;
      font-weight: 600;
      color: #78350f;
    }

    /* CSS filter comparison */
    .filter-row {
      display: flex;
      gap: 12px;
      margin-top: 12px;
    }

    .filter-swatch {
      flex: 1;
      text-align: center;
      padding: 14px 8px;
      border-radius: 8px;
      background: linear-gradient(135deg, #f59e0b, #ea580c);
      color: #ffffff;
      font-weight: 600;
      font-size: 0.85rem;
    }

    .filter-swatch.bright {
      filter: brightness(1.15) saturate(1.2);
    }

    .filter-swatch.contrast {
      filter: contrast(1.25);
    }

    .site-footer {
      max-width: 980px;
      margin: 28px auto 0 auto;
      text-align: center;
      color: #9a3412;
      font-size: 0.9rem;
    }
  </style>
</head>
<body>
  <header class="top-banner">
    <h1>Typography Refinement &amp; CSS Filters</h1>
    <p>
      <strong>Student:</strong> Akshara Arora (Age: 18) |
      <strong>Course:</strong> B.E. in Computer Science Engineering |
      <strong>University:</strong> Chitkara University
    </p>
    <p><strong>Core Skills:</strong> C, HTML, CSS</p>
  </header>

  <main class="layout-grid">
    <article class="amber-card">
      <h2>Text Overflow &amp; Ellipsis</h2>
      <p>
        Long single-line strings stay neatly inside narrow containers using <code>white-space: nowrap</code>, <code>overflow: hidden</code>, and <code>text-overflow: ellipsis</code>.
      </p>
      <div class="truncate-box" title="Akshara Arora — B.E. in Computer Science Engineering, Chitkara University Lab Practical">
        Akshara Arora — B.E. in Computer Science Engineering, Chitkara University Lab Practical
      </div>
    </article>

    <article class="amber-card">
      <h2>CSS Filter Effects</h2>
      <p>
        Applies <code>filter</code> adjustments such as brightness, saturation, and contrast on warm amber-orange blocks.
      </p>
      <div class="filter-row">
        <div class="filter-swatch">Normal</div>
        <div class="filter-swatch bright">Bright</div>
        <div class="filter-swatch contrast">Contrast</div>
      </div>
    </article>

    <article class="amber-card">
      <h2>Student &amp; Contact</h2>
      <p>
        <strong>Name:</strong> Akshara Arora (Age: 18)<br>
        <strong>Program:</strong> B.E. in Computer Science Engineering<br>
        <strong>Email:</strong> <a href="mailto:akshara0845.becse26@chitkara.edu.in">akshara0845.becse26@chitkara.edu.in</a>
      </p>
    </article>
  </main>

  <footer class="site-footer">
    <p>&copy; 2026 Chitkara University — Introduction to Web Technologies Practical</p>
  </footer>
</body>
</html>
