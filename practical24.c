<!--Design and build a complete, responsive multi-section webpage combining semantic HTML5 structure, CSS layout/styling techniques, responsive breakpoints, and interactive UI elements.-->
 <!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">
  <title>Complete Responsive Webpage (Pink Theme) - Chitkara University</title>
  <style>
    :root {
      --rose-dark: #831843;
      --rose-primary: #db2777;
      --rose-mid: #ec4899;
      --rose-light: #fce7f3;
      --rose-bg: #fdf2f8;
      --rose-border: #f9a8d4;
      --white: #ffffff;
    }

    * {
      box-sizing: border-box;
    }

    html {
      scroll-behavior: smooth;
    }

    body {
      font-family: "Segoe UI", Arial, sans-serif;
      margin: 0;
      background-color: var(--rose-bg);
      color: var(--rose-dark);
      line-height: 1.6;
    }

    /* Sticky Top Navigation */
    .site-nav {
      position: sticky;
      top: 0;
      z-index: 50;
      background-color: var(--rose-dark);
      color: var(--white);
      padding: 14px 24px;
      box-shadow: 0 4px 14px rgba(131, 24, 67, 0.18);
    }

    .nav-inner {
      max-width: 1080px;
      margin: 0 auto;
      display: flex;
      flex-wrap: wrap;
      align-items: center;
      justify-content: space-between;
      gap: 14px;
    }

    .brand-title {
      font-size: 1.15rem;
      font-weight: 700;
      letter-spacing: 0.02em;
    }

    .nav-list {
      list-style: none;
      margin: 0;
      padding: 0;
      display: flex;
      flex-wrap: wrap;
      gap: 20px;
    }

    .nav-list a {
      color: var(--white);
      text-decoration: none;
      font-weight: 500;
      transition: color 0.2s ease;
    }

    .nav-list a:hover,
    .nav-list a:focus {
      color: #fbcfe8;
      text-decoration: underline;
    }

    .container {
      max-width: 1080px;
      margin: 24px auto;
      padding: 0 20px;
    }

    /* Hero Banner */
    .hero-section {
      background: linear-gradient(135deg, #831843 0%, #be185d 55%, #db2777 100%);
      color: var(--white);
      padding: 32px 28px;
      border-radius: 16px;
      margin-bottom: 24px;
      box-shadow: 0 10px 24px rgba(219, 39, 119, 0.2);
    }

    .hero-section h1 {
      margin: 0 0 10px 0;
      font-size: clamp(1.5rem, 3vw, 2.2rem);
    }

    .hero-section p {
      margin: 6px 0;
    }

    .cta-btn {
      display: inline-block;
      margin-top: 14px;
      padding: 10px 18px;
      background-color: var(--white);
      color: var(--rose-dark);
      text-decoration: none;
      font-weight: 700;
      border-radius: 8px;
      transition: transform 0.2s ease, background-color 0.2s ease;
    }

    .cta-btn:hover,
    .cta-btn:focus {
      background-color: var(--rose-light);
      transform: translateY(-2px);
    }

    /* Main Content + Sidebar Grid */
    .main-grid {
      display: grid;
      grid-template-columns: 2fr 1fr;
      gap: 22px;
      align-items: start;
    }

    .card-box {
      background-color: var(--white);
      border: 1px solid var(--rose-border);
      border-radius: 14px;
      padding: 22px;
      margin-bottom: 20px;
      box-shadow: 0 6px 16px rgba(157, 23, 77, 0.07);
    }

    .card-box h2 {
      margin-top: 0;
      font-size: 1.25rem;
      color: var(--rose-primary);
    }

    .highlights-grid {
      display: grid;
      grid-template-columns: repeat(auto-fit, minmax(210px, 1fr));
      gap: 16px;
      margin-top: 14px;
    }

    .mini-tile {
      background-color: var(--rose-bg);
      border: 1px solid var(--rose-border);
      border-top: 4px solid var(--rose-primary);
      border-radius: 10px;
      padding: 14px;
    }

    .mini-tile h3 {
      margin: 0 0 6px 0;
      font-size: 1.05rem;
      color: var(--rose-dark);
    }

    .skill-pill {
      display: inline-block;
      background-color: var(--rose-light);
      color: var(--rose-dark);
      border: 1px solid var(--rose-border);
      padding: 4px 10px;
      border-radius: 999px;
      font-size: 0.85rem;
      font-weight: 600;
      margin: 4px 6px 4px 0;
    }

    /* Interactive Quick Note Form */
    .quick-form label {
      display: block;
      font-weight: 600;
      margin-bottom: 6px;
      font-size: 0.92rem;
    }

    .quick-form input,
    .quick-form textarea {
      width: 100%;
      padding: 9px 12px;
      border: 1px solid #f472b6;
      border-radius: 8px;
      font-family: inherit;
      margin-bottom: 12px;
      color: var(--rose-dark);
      background-color: #fffafd;
    }

    .quick-form input:focus,
    .quick-form textarea:focus {
      outline: 2px solid var(--rose-mid);
      border-color: var(--rose-primary);
    }

    .submit-btn {
      background-color: var(--rose-primary);
      color: var(--white);
      border: none;
      padding: 10px 18px;
      border-radius: 8px;
      font-weight: 600;
      cursor: pointer;
      transition: background-color 0.2s ease;
    }

    .submit-btn:hover,
    .submit-btn:focus {
      background-color: var(--rose-dark);
    }

    .site-footer {
      max-width: 1080px;
      margin: 28px auto 24px auto;
      padding: 16px 20px;
      text-align: center;
      color: var(--rose-dark);
      font-size: 0.9rem;
      border-top: 1px solid var(--rose-border);
    }

    @media (max-width: 820px) {
      .main-grid {
        grid-template-columns: 1fr;
      }
    }
  </style>
</head>
<body>
  <header class="site-nav">
    <div class="nav-inner">
      <div class="brand-title">Chitkara CSE — Practical Showcase</div>
      <nav aria-label="Primary Navigation">
        <ul class="nav-list">
          <li><a href="#about">Overview</a></li>
          <li><a href="#modules">Highlights</a></li>
          <li><a href="#feedback">Quick Note</a></li>
        </ul>
      </nav>
    </div>
  </header>

  <main class="container">
    <section id="about" class="hero-section">
      <h1>Complete Responsive Webpage — Pink Theme</h1>
      <p>
        <strong>Student:</strong> Akshara Arora (Age: 18) |
        <strong>Course:</strong> B.E. in Computer Science Engineering |
        <strong>University:</strong> Chitkara University
      </p>
      <p>
        Brings together semantic HTML5 sections, custom CSS variables, responsive grid/flex layouts, hover/focus feedback, and form controls.
      </p>
      <a href="#modules" class="cta-btn">View Practical Highlights</a>
    </section>

    <div class="main-grid">
      <div>
        <section id="modules" class="card-box">
          <h2>Core Web &amp; Programming Highlights</h2>
          <p>
            Structured layout organizing foundational programming and front-end development skills across clean, responsive cards.
          </p>

          <div class="highlights-grid">
            <article class="mini-tile">
              <h3>Semantic Structure</h3>
              <p>Uses <code>header</code>, <code>nav</code>, <code>main</code>, <code>section</code>, <code>article</code>, and <code>footer</code> for clear hierarchy.</p>
            </article>

            <article class="mini-tile">
              <h3>Responsive Layout</h3>
              <p>Adapts from a two-column desktop grid to a single-column layout on smaller viewports via media queries.</p>
            </article>

            <article class="mini-tile">
              <h3>Pink Design System</h3>
              <p>Consistent rose and blush palette driven by CSS custom properties and accessible contrast.</p>
            </article>
          </div>
        </section>

        <section class="card-box">
          <h2>Student Profile &amp; Skills</h2>
          <p><strong>Name:</strong> Akshara Arora (Age: 18)</p>
          <p><strong>Program:</strong> B.E. in Computer Science Engineering, Chitkara University</p>
          <p><strong>Email:</strong> <a href="mailto:akshara0845.becse26@chitkara.edu.in">akshara0845.becse26@chitkara.edu.in</a></p>
          <div>
            <span class="skill-pill">C</span>
            <span class="skill-pill">HTML</span>
            <span class="skill-pill">CSS</span>
            <span class="skill-pill">Responsive Design</span>
          </div>
        </section>
      </div>

      <aside id="feedback" class="card-box">
        <h2>Quick Lab Note</h2>
        <form class="quick-form" action="#" method="post">
          <label for="senderName">Your Name</label>
          <input type="text" id="senderName" value="Akshara Arora" required>

          <label for="senderEmail">Email Address</label>
          <input type="email" id="senderEmail" value="akshara0845.becse26@chitkara.edu.in" required>

          <label for="messageBox">Message / Remark</label>
          <textarea id="messageBox" rows="4" placeholder="Write a lab note or feedback..."></textarea>

          <button type="submit" class="submit-btn">Send Note</button>
        </form>
      </aside>
    </div>
  </main>

  <footer class="site-footer">
    <p>&copy; 2026 Chitkara University — Introduction to Web Technologies Practical (Experiment No. 24)</p>
  </footer>
</body>
</html> 
