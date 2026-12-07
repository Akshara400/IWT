<!--Build a multi-section webpage using CSS variables (--main-color, var()), calc(), clamp(), position (sticky, relative, absolute, fixed), and z-index for layered and sticky elements.-->
  <!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">
  <title>CSS Variables, Positioning &amp; Z-Index - Chitkara University</title>
  <style>
    :root {
      --primary-pink: #db2777;
      --dark-pink: #9d174d;
      --soft-pink-bg: #fdf2f8;
      --card-bg: #ffffff;
      --border-pink: #f9a8d4;
      --text-dark: #3b0724;
      --header-height: 64px;
    }

    * {
      box-sizing: border-box;
    }

    body {
      font-family: "Segoe UI", Arial, sans-serif;
      margin: 0;
      padding-bottom: 72px;
      background-color: var(--soft-pink-bg);
      color: var(--text-dark);
      line-height: 1.55;
    }

    /* Sticky navigation header */
    .sticky-bar {
      position: sticky;
      top: 0;
      z-index: 20;
      min-height: var(--header-height);
      background-color: var(--dark-pink);
      color: #ffffff;
      padding: 12px 24px;
      display: flex;
      flex-wrap: wrap;
      align-items: center;
      justify-content: space-between;
      gap: 12px;
    }

    .sticky-bar a {
      color: #ffffff;
      text-decoration: none;
      margin-left: 16px;
      font-weight: 500;
    }

    /* Main container using calc() and clamp() */
    .content-wrap {
      width: calc(100% - clamp(24px, 6vw, 96px));
      max-width: 980px;
      margin: 24px auto;
    }

    .content-wrap h1 {
      font-size: clamp(1.4rem, 2.6vw, 2.1rem);
      color: var(--dark-pink);
      margin-top: 0;
    }

    .panel {
      background-color: var(--card-bg);
      border: 1px solid var(--border-pink);
      border-radius: 10px;
      padding: 20px;
      margin-bottom: 20px;
    }

    .panel h2 {
      margin-top: 0;
      color: var(--primary-pink);
      font-size: 1.2rem;
    }

    /* Relative parent with absolute badge and z-index layering */
    .layer-stage {
      position: relative;
      height: calc(180px + 2rem);
      background-color: #fce7f3;
      border: 2px dashed var(--primary-pink);
      border-radius: 8px;
      padding: 20px;
      margin-top: 12px;
    }

    .layer-box-back {
      position: relative;
      z-index: 1;
      width: 65%;
      background-color: #ffffff;
      border: 2px solid #f472b6;
      border-radius: 6px;
      padding: 14px;
    }

    .layer-badge-abs {
      position: absolute;
      top: 14px;
      right: 16px;
      z-index: 5;
      background-color: var(--primary-pink);
      color: #ffffff;
      padding: 6px 12px;
      border-radius: 999px;
      font-size: 0.85rem;
      font-weight: 600;
    }

    .layer-box-front {
      position: relative;
      z-index: 10;
      width: 58%;
      margin-top: -18px;
      margin-left: 18%;
      background-color: #fbcfe8;
      border: 2px solid var(--dark-pink);
      border-radius: 6px;
      padding: 12px 16px;
      font-weight: 600;
    }

    /* Fixed bottom status strip */
    .fixed-footer-bar {
      position: fixed;
      bottom: 0;
      left: 0;
      right: 0;
      z-index: 30;
      background-color: #831843;
      color: #ffffff;
      padding: 10px 24px;
      font-size: 0.9rem;
      text-align: center;
    }
  </style>
</head>
<body>
  <header class="sticky-bar">
    <strong>Chitkara CSE — CSS Variables &amp; Positioning</strong>
    <nav aria-label="Section Navigation">
      <a href="#variables-math">Variables &amp; Math</a>
      <a href="#positioning-layers">Position &amp; Z-Index</a>
    </nav>
  </header>

  <main class="content-wrap">
    <h1>Custom Properties, Math Functions &amp; Positioning</h1>
    <p>
      <strong>Student:</strong> Akshara Arora (Age: 18) |
      <strong>Course:</strong> B.E. in Computer Science Engineering |
      <strong>University:</strong> Chitkara University
    </p>

    <section id="variables-math" class="panel">
      <h2>CSS Variables, calc() &amp; clamp()</h2>
      <p>
        Colors and header dimensions are stored as custom properties (<code>--primary-pink</code>, <code>--dark-pink</code>, <code>--header-height</code>) and read with <code>var()</code>.
      </p>
      <p>
        Container spacing uses <code>calc(100% - clamp(24px, 6vw, 96px))</code> and headings scale fluidly with <code>clamp()</code>.
      </p>
    </section>

    <section id="positioning-layers" class="panel">
      <h2>Sticky, Relative, Absolute &amp; Fixed with Z-Index</h2>
      <p>
        The top bar stays pinned with <code>position: sticky</code>, the stage below holds a <code>position: absolute</code> badge and overlapping <code>position: relative</code> boxes ordered by <code>z-index</code>, and the bottom strip stays anchored with <code>position: fixed</code>.
      </p>

      <div class="layer-stage">
        <span class="layer-badge-abs">position: absolute (z-index: 5)</span>
        <div class="layer-box-back">
          Back card — <code>position: relative; z-index: 1</code>
        </div>
        <div class="layer-box-front">
          Front card — <code>position: relative; z-index: 10</code> (Core Skills: C, HTML, CSS)
        </div>
      </div>
    </section>
  </main>

  <footer class="fixed-footer-bar">
    position: fixed | Akshara Arora — akshara0845.becse26@chitkara.edu.in | &copy; 2026 Chitkara University
  </footer>
</body>
</html>
