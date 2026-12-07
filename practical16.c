<!--Make a webpage responsive across desktop, tablet, and mobile screens using CSS media queries, fluid units (%, rem, vw), flexible images, and responsive layout adjustments.-->
  <!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">
  <title>Responsive Webpage with Media Queries - Chitkara University</title>
  <style>
    * {
      box-sizing: border-box;
    }

    html {
      font-size: 16px;
    }

    body {
      font-family: "Segoe UI", Arial, sans-serif;
      margin: 0;
      background-color: #f8fafc;
      color: #0f172a;
      line-height: 1.6;
    }

    /* Fluid header using vw and rem */
    .site-header {
      background-color: #1e3a8a;
      color: #ffffff;
      padding: clamp(1.25rem, 3vw, 2.5rem) 5%;
    }

    .site-header h1 {
      margin: 0 0 0.5rem 0;
      font-size: clamp(1.35rem, 2.5vw, 2.1rem);
    }

    .site-header p {
      margin: 0;
      font-size: 0.95rem;
    }

    /* Fluid container width */
    .container {
      width: 90%;
      max-width: 1120px;
      margin: 1.75rem auto;
    }

    /* Desktop default: 2-column layout */
    .responsive-grid {
      display: grid;
      grid-template-columns: 2fr 1fr;
      gap: 1.5rem;
    }

    .card {
      background-color: #ffffff;
      padding: 1.25rem;
      border-radius: 0.5rem;
      border: 1px solid #cbd5e1;
      margin-bottom: 1.25rem;
    }

    .card h2 {
      margin-top: 0;
      font-size: 1.2rem;
      color: #1e3a8a;
    }

    /* Flexible media */
    .responsive-media {
      max-width: 100%;
      width: 100%;
      height: auto;
      display: block;
      border-radius: 0.375rem;
      margin-top: 0.75rem;
    }

    .badge {
      display: inline-block;
      background-color: #dbeafe;
      color: #1e3a8a;
      font-weight: 600;
      font-size: 0.875rem;
      padding: 0.25rem 0.65rem;
      border-radius: 0.25rem;
      margin-top: 0.5rem;
    }

    .site-footer {
      text-align: center;
      padding: 1.5rem 5%;
      color: #475569;
      font-size: 0.875rem;
    }

    /* Tablet breakpoint (up to 900px) */
    @media (max-width: 900px) {
      html {
        font-size: 15px;
      }

      .container {
        width: 94%;
      }

      .responsive-grid {
        grid-template-columns: 1fr;
        gap: 1rem;
      }
    }

    /* Mobile breakpoint (up to 600px) */
    @media (max-width: 600px) {
      html {
        font-size: 14px;
      }

      .container {
        width: 96%;
        margin: 1rem auto;
      }

      .card {
        padding: 1rem;
      }

      .site-header {
        text-align: left;
        padding: 1.25rem 4%;
      }
    }
  </style>
</head>
<body>
  <header class="site-header">
    <h1>Responsive Web Design with Media Queries</h1>
    <p>
      <strong>Student:</strong> Akshara Arora (Age: 18) |
      <strong>Course:</strong> B.E. in Computer Science Engineering |
      <strong>University:</strong> Chitkara University
    </p>
    <span class="badge">Viewport: Desktop (&gt;900px) · Tablet (&le;900px) · Mobile (&le;600px)</span>
  </header>

  <main class="container">
    <div class="responsive-grid">
      <section aria-label="Primary Responsive Content">
        <article class="card">
          <h2>Fluid Units &amp; Breakpoints</h2>
          <p>
            This layout combines percentage widths (<code>%</code>), root-relative sizing (<code>rem</code>), viewport units (<code>vw</code>), and <code>@media</code> breakpoints so typography and columns adapt cleanly from desktop to mobile.
          </p>
          <p>
            <strong>Core Skills:</strong> C, HTML, CSS
          </p>
        </article>

        <article class="card">
          <h2>Flexible Media Scaling</h2>
          <p>
            Setting <code>max-width: 100%</code> and <code>height: auto</code> prevents images or media blocks from overflowing narrow viewports.
          </p>
          <svg class="responsive-media" viewBox="0 0 640 200" role="img" aria-label="Responsive layout diagram showing desktop, tablet, and mobile viewports">
            <rect width="640" height="200" fill="#e0f2fe" />
            <rect x="24" y="24" width="360" height="152" rx="8" fill="#ffffff" stroke="#2563eb" stroke-width="2" />
            <text x="44" y="60" font-family="Arial, sans-serif" font-size="18" fill="#1e3a8a">Main Content Area (Fluid % / rem)</text>
            <text x="44" y="92" font-family="Arial, sans-serif" font-size="14" fill="#334155">Adapts smoothly across screen widths</text>
            <rect x="404" y="24" width="212" height="152" rx="8" fill="#ffffff" stroke="#0284c7" stroke-width="2" />
            <text x="422" y="60" font-family="Arial, sans-serif" font-size="16" fill="#0369a1">Sidebar / Info</text>
            <text x="422" y="90" font-family="Arial, sans-serif" font-size="13" fill="#334155">Stacks below on</text>
            <text x="422" y="110" font-family="Arial, sans-serif" font-size="13" fill="#334155">tablet &amp; mobile</text>
          </svg>
        </article>
      </section>

      <aside aria-label="Student Details">
        <div class="card">
          <h2>Student Profile</h2>
          <p><strong>Name:</strong> Akshara Arora</p>
          <p><strong>Age:</strong> 18</p>
          <p><strong>Program:</strong> B.E. in Computer Science Engineering</p>
          <p><strong>University:</strong> Chitkara University</p>
          <p><strong>Email:</strong> <a href="mailto:akshara0845.becse26@chitkara.edu.in">akshara0845.becse26@chitkara.edu.in</a></p>
        </div>
      </aside>
    </div>
  </main>

  <footer class="site-footer">
    <p>&copy; 2026 Chitkara University — Introduction to Web Technologies Practical</p>
  </footer>
</body>
</html>
