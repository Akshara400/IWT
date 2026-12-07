<!--Build a responsive webpage layout using CSS Flexbox (display: flex, flex-direction, justify-content, align-items, flex-wrap, and gap) for navigation bars, cards, or multi-column sections.-->
  <!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">
  <title>Responsive Flexbox Layout - Chitkara University</title>
  <style>
    * {
      box-sizing: border-box;
    }

    body {
      font-family: "Segoe UI", Arial, sans-serif;
      margin: 0;
      background-color: #f1f5f9;
      color: #0f172a;
      line-height: 1.5;
    }

    /* Flexbox navigation bar */
    .navbar {
      display: flex;
      flex-direction: row;
      flex-wrap: wrap;
      justify-content: space-between;
      align-items: center;
      gap: 16px;
      background-color: #1e3a8a;
      color: #ffffff;
      padding: 16px 24px;
    }

    .brand {
      font-size: 1.2rem;
      font-weight: 700;
    }

    .nav-links {
      display: flex;
      flex-direction: row;
      flex-wrap: wrap;
      align-items: center;
      gap: 20px;
      list-style: none;
      margin: 0;
      padding: 0;
    }

    .nav-links a {
      color: #ffffff;
      text-decoration: none;
      font-weight: 500;
    }

    .nav-links a:hover {
      text-decoration: underline;
    }

    .page-wrapper {
      max-width: 1040px;
      margin: 24px auto;
      padding: 0 16px;
    }

    .intro-banner {
      background-color: #ffffff;
      padding: 20px 24px;
      border-radius: 8px;
      margin-bottom: 24px;
      border-left: 4px solid #2563eb;
    }

    /* Multi-column Flexbox card grid */
    .card-grid {
      display: flex;
      flex-direction: row;
      flex-wrap: wrap;
      justify-content: space-between;
      align-items: stretch;
      gap: 20px;
    }

    .flex-card {
      flex: 1 1 280px;
      background-color: #ffffff;
      padding: 20px;
      border-radius: 8px;
      border: 1px solid #cbd5e1;
      display: flex;
      flex-direction: column;
      justify-content: space-between;
    }

    .flex-card h2 {
      margin-top: 0;
      font-size: 1.15rem;
      color: #1e3a8a;
    }

    .card-footer-note {
      margin-top: 12px;
      font-size: 0.9rem;
      color: #475569;
    }

    footer {
      max-width: 1040px;
      margin: 28px auto 20px auto;
      padding: 0 16px;
      text-align: center;
      color: #475569;
      font-size: 0.9rem;
    }
  </style>
</head>
<body>
  <header class="navbar">
    <div class="brand">Chitkara CSE Flexbox Demo</div>
    <nav aria-label="Main Flexbox Navigation">
      <ul class="nav-links">
        <li><a href="#overview">Overview</a></li>
        <li><a href="#modules">Flex Modules</a></li>
        <li><a href="#contact">Contact</a></li>
      </ul>
    </nav>
  </header>

  <main class="page-wrapper" id="overview">
    <section class="intro-banner">
      <h1>Responsive Layout Using CSS Flexbox</h1>
      <p>
        <strong>Student:</strong> Akshara Arora (Age: 18) &nbsp;|&nbsp;
        <strong>Course:</strong> B.E. in Computer Science Engineering &nbsp;|&nbsp;
        <strong>University:</strong> Chitkara University
      </p>
      <p>
        Demonstrates <code>display: flex</code>, <code>flex-direction</code>, <code>justify-content</code>, <code>align-items</code>, <code>flex-wrap</code>, and <code>gap</code> across both the navigation bar and multi-column cards.
      </p>
    </section>

    <section id="modules" aria-label="Flexbox Cards">
      <div class="card-grid">
        <article class="flex-card">
          <div>
            <h2>Flexbox Navigation</h2>
            <p>
              Uses <code>justify-content: space-between</code> and <code>align-items: center</code> to align the brand title and navigation links cleanly and wrap on smaller screens.
            </p>
          </div>
          <p class="card-footer-note">Core Skills: C, HTML, CSS</p>
        </article>

        <article class="flex-card">
          <div>
            <h2>Wrapping Multi-Column Cards</h2>
            <p>
              Combines <code>flex-wrap: wrap</code>, <code>flex: 1 1 280px</code>, and <code>gap: 20px</code> so cards adapt smoothly across desktop and mobile widths.
            </p>
          </div>
          <p class="card-footer-note">Lab Practical: Experiment 14</p>
        </article>

        <article class="flex-card" id="contact">
          <div>
            <h2>Student &amp; Course Info</h2>
            <p>
              <strong>Name:</strong> Akshara Arora<br>
              <strong>Email:</strong> <a href="mailto:akshara0845.becse26@chitkara.edu.in">akshara0845.becse26@chitkara.edu.in</a>
            </p>
          </div>
          <p class="card-footer-note">Chitkara University</p>
        </article>
      </div>
    </section>
  </main>

  <footer>
    <p>&copy; 2026 Chitkara University — Introduction to Web Technologies Practical</p>
  </footer>
</body>
</html>
