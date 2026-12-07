<!--Build a webpage using Bootstrap grid system, spacing utilities, typography classes, buttons, cards, and responsive navigation components to design a structured layout quickly.-->
<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">
  <title>Bootstrap Grid &amp; Components - Chitkara University</title>
  <!-- Bootstrap 5 CSS CDN -->
  <link href="https://cdn.jsdelivr.net/npm/bootstrap@5.3.3/dist/css/bootstrap.min.css" rel="stylesheet">
  <style>
    :root {
      --bs-primary: #6d28d9;
      --bs-primary-rgb: 109, 40, 217;
    }

    body {
      background-color: #f5f3ff;
      color: #2e1065;
    }

    .purple-navbar {
      background: linear-gradient(135deg, #4c1d95 0%, #6d28d9 60%, #7c3aed 100%);
    }

    .hero-panel {
      background-color: #ffffff;
      border-left: 5px solid #7c3aed;
      border-radius: 12px;
    }

    .custom-card {
      border: 1px solid #ddd6fe;
      border-radius: 12px;
      transition: transform 0.2s ease, box-shadow 0.2s ease;
    }

    .custom-card:hover {
      transform: translateY(-4px);
      box-shadow: 0 10px 20px rgba(109, 40, 217, 0.14);
    }

    .btn-purple {
      background-color: #6d28d9;
      border-color: #6d28d9;
      color: #ffffff;
    }

    .btn-purple:hover {
      background-color: #5b21b6;
      border-color: #5b21b6;
      color: #ffffff;
    }

    .badge-lavender {
      background-color: #ede9fe;
      color: #5b21b6;
    }
  </style>
</head>
<body>
  <!-- Responsive Bootstrap Navbar -->
  <nav class="navbar navbar-expand-lg navbar-dark purple-navbar shadow-sm">
    <div class="container">
      <a class="navbar-brand fw-bold" href="#">Chitkara CSE Portal</a>
      <button class="navbar-toggler" type="button" data-bs-toggle="collapse" data-bs-target="#mainNav" aria-controls="mainNav" aria-expanded="false" aria-label="Toggle navigation">
        <span class="navbar-toggler-icon"></span>
      </button>
      <div class="collapse navbar-collapse" id="mainNav">
        <ul class="navbar-nav ms-auto mb-2 mb-lg-0">
          <li class="nav-item"><a class="nav-link active" href="#overview">Overview</a></li>
          <li class="nav-item"><a class="nav-link" href="#grid-cards">Grid &amp; Cards</a></li>
          <li class="nav-item"><a class="nav-link" href="#contact">Contact</a></li>
        </ul>
      </div>
    </div>
  </nav>

  <main class="container my-4">
    <!-- Hero / Typography & Spacing Utilities -->
    <section id="overview" class="hero-panel p-4 mb-4 shadow-sm">
      <span class="badge badge-lavender px-3 py-2 mb-2">Bootstrap 5 Layout</span>
      <h1 class="display-6 fw-bold mb-2">Responsive Layout Using Bootstrap Grid &amp; Components</h1>
      <p class="lead mb-2">
        <strong>Student:</strong> Akshara Arora (Age: 18) &nbsp;|&nbsp;
        <strong>Course:</strong> B.E. in Computer Science Engineering &nbsp;|&nbsp;
        <strong>University:</strong> Chitkara University
      </p>
      <p class="mb-3 text-muted">
        Built with Bootstrap <code>.container</code>, <code>.row</code>, <code>.col-md-4</code>, spacing helpers (<code>p-4</code>, <code>my-4</code>, <code>g-4</code>), cards, and responsive navbar.
      </p>
      <a href="#grid-cards" class="btn btn-purple me-2">Explore Modules</a>
      <a href="mailto:akshara0845.becse26@chitkara.edu.in" class="btn btn-outline-secondary">Email Student</a>
    </section>

    <!-- 3-Column Bootstrap Grid with Cards -->
    <section id="grid-cards" class="row g-4">
      <div class="col-md-4">
        <div class="card custom-card h-100 shadow-sm">
          <div class="card-body d-flex flex-column">
            <h2 class="h5 card-title fw-bold">12-Column Grid System</h2>
            <p class="card-text flex-grow-1">
              Uses <code>.row</code> and <code>.col-md-4</code> with <code>.g-4</code> gutters so columns stack on mobile and align evenly on medium and large screens.
            </p>
            <button type="button" class="btn btn-purple btn-sm align-self-start">Grid Demo</button>
          </div>
        </div>
      </div>

      <div class="col-md-4">
        <div class="card custom-card h-100 shadow-sm">
          <div class="card-body d-flex flex-column">
            <h2 class="h5 card-title fw-bold">Spacing &amp; Typography</h2>
            <p class="card-text flex-grow-1">
              Applies utility classes like <code>fw-bold</code>, <code>display-6</code>, <code>lead</code>, <code>mb-3</code>, and <code>p-4</code> without writing repetitive boilerplate CSS.
            </p>
            <button type="button" class="btn btn-purple btn-sm align-self-start">Utilities Demo</button>
          </div>
        </div>
      </div>

      <div class="col-md-4" id="contact">
        <div class="card custom-card h-100 shadow-sm">
          <div class="card-body d-flex flex-column">
            <h2 class="h5 card-title fw-bold">Student Profile &amp; Skills</h2>
            <p class="card-text flex-grow-1">
              <strong>Core Skills:</strong> C, HTML, CSS<br>
              <strong>Email:</strong> akshara0845.becse26@chitkara.edu.in
            </p>
            <a href="mailto:akshara0845.becse26@chitkara.edu.in" class="btn btn-purple btn-sm align-self-start">Contact Now</a>
          </div>
        </div>
      </div>
    </section>
  </main>

  <footer class="container text-center py-4 mt-3 border-top">
    <p class="small mb-0">&copy; 2026 Chitkara University — Introduction to Web Technologies Practical</p>
  </footer>

  <!-- Bootstrap 5 JS Bundle for Navbar Toggler -->
  <script src="https://cdn.jsdelivr.net/npm/bootstrap@5.3.3/dist/js/bootstrap.bundle.min.js"></script>
</body>
</html>
