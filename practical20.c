<!--Build a multi-column or card-based webpage using pseudo-classes (:hover, :focus, :nth-child), pseudo-elements (::before, ::after), shadows (box-shadow, text-shadow), gradients (linear-gradient, radial-gradient), and border radius/clipping (border-radius, clip-path).-->
  <!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">
  <title>Pseudo-Classes, Gradients &amp; Clip-Path - Chitkara University</title>
  <style>
    * {
      box-sizing: border-box;
    }

    body {
      font-family: "Segoe UI", Arial, sans-serif;
      margin: 0;
      padding: 28px;
      background:
        radial-gradient(circle at top right, rgba(16, 185, 129, 0.16), transparent 45%),
        linear-gradient(180deg, #ecfdf5 0%, #f0fdfa 100%);
      color: #064e3b;
      line-height: 1.55;
    }

    .hero-banner {
      max-width: 980px;
      margin: 0 auto 26px auto;
      padding: 26px 28px;
      border-radius: 16px;
      background: linear-gradient(135deg, #065f46 0%, #0f766e 60%, #0d9488 100%);
      color: #ffffff;
      box-shadow: 0 12px 26px rgba(6, 78, 59, 0.2);
      position: relative;
      overflow: hidden;
    }

    .hero-banner::after {
      content: "";
      position: absolute;
      top: 0;
      right: 0;
      width: 170px;
      height: 100%;
      background: rgba(255, 255, 255, 0.08);
      clip-path: polygon(28% 0, 100% 0, 100% 100%, 0% 100%);
      pointer-events: none;
    }

    .hero-banner h1 {
      margin: 0 0 8px 0;
      font-size: 1.85rem;
      text-shadow: 0 2px 6px rgba(0, 0, 0, 0.25);
    }

    .hero-banner p {
      margin: 4px 0;
    }

    .showcase-grid {
      max-width: 980px;
      margin: 0 auto;
      display: grid;
      grid-template-columns: repeat(auto-fit, minmax(270px, 1fr));
      gap: 22px;
    }

    .style-card {
      background-color: #ffffff;
      border: 1px solid #a7f3d0;
      border-radius: 14px;
      padding: 22px;
      box-shadow: 0 6px 16px rgba(15, 118, 110, 0.08);
      transition: transform 0.25s ease, box-shadow 0.25s ease, border-color 0.25s ease;
    }

    .style-card:hover {
      transform: translateY(-5px);
      border-color: #059669;
      box-shadow: 0 14px 24px rgba(6, 95, 70, 0.16);
    }

    .style-card:nth-child(2) {
      background: linear-gradient(180deg, #ffffff 0%, #f0fdfa 100%);
    }

    .style-card h2 {
      margin-top: 0;
      font-size: 1.15rem;
      color: #047857;
    }

    .style-card h2::before {
      content: "✦ ";
      color: #10b981;
    }

    .clipped-badge {
      display: inline-block;
      margin-top: 10px;
      padding: 8px 18px 8px 14px;
      background: linear-gradient(90deg, #059669, #0d9488);
      color: #ffffff;
      font-weight: 600;
      font-size: 0.9rem;
      clip-path: polygon(0% 0%, 92% 0%, 100% 50%, 92% 100%, 0% 100%);
    }

    .demo-btn {
      display: inline-block;
      margin-top: 12px;
      padding: 9px 16px;
      border-radius: 8px;
      background-color: #047857;
      color: #ffffff;
      text-decoration: none;
      font-weight: 600;
      box-shadow: 0 4px 10px rgba(4, 120, 87, 0.25);
      transition: background-color 0.2s ease;
    }

    .demo-btn:hover,
    .demo-btn:focus {
      background-color: #064e3b;
      outline: 3px solid #6ee7b7;
      outline-offset: 2px;
    }

    .page-footer {
      max-width: 980px;
      margin: 28px auto 0 auto;
      text-align: center;
      color: #047857;
      font-size: 0.9rem;
    }
  </style>
</head>
<body>
  <header class="hero-banner">
    <h1>Pseudo-Classes, Gradients, Shadows &amp; Clipping</h1>
    <p>
      <strong>Student:</strong> Akshara Arora (Age: 18) |
      <strong>Course:</strong> B.E. in Computer Science Engineering |
      <strong>University:</strong> Chitkara University
    </p>
    <p><strong>Core Skills:</strong> C, HTML, CSS</p>
  </header>

  <main class="showcase-grid">
    <article class="style-card">
      <h2>Gradients &amp; Shadows</h2>
      <p>
        Uses <code>linear-gradient</code>, <code>radial-gradient</code>, <code>box-shadow</code>, and <code>text-shadow</code> for depth and contrast.
      </p>
      <a class="demo-btn" href="#clip-demo">Hover or Focus Me</a>
    </article>

    <article class="style-card" id="clip-demo">
      <h2>Pseudo-Elements &amp; Clip-Path</h2>
      <p>
        Uses <code>::before</code> and <code>::after</code> decorative layers along with <code>border-radius</code> and <code>clip-path</code> polygon shapes.
      </p>
      <span class="clipped-badge">Emerald &amp; Teal Theme</span>
    </article>

    <article class="style-card">
      <h2>Pseudo-Class Selectors</h2>
      <p>
        Demonstrates <code>:hover</code>, <code>:focus</code>, and <code>:nth-child(2)</code> styling across interactive cards and controls.
      </p>
      <p><strong>Contact:</strong> <a href="mailto:akshara0845.becse26@chitkara.edu.in">akshara0845.becse26@chitkara.edu.in</a></p>
    </article>
  </main>

  <footer class="page-footer">
    <p>&copy; 2026 Chitkara University — Introduction to Web Technologies Practical</p>
  </footer>
</body>
</html>
