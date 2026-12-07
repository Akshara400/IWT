<!--Build a responsive webpage using Bootstrap form controls, input groups, alerts, badges, modals, and utility classes to create an interactive registration or contact interface.-->
  <!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">
  <title>Bootstrap Forms, Alerts &amp; Modal - Chitkara University</title>
  <!-- Bootstrap 5 CSS CDN -->
  <link href="https://cdn.jsdelivr.net/npm/bootstrap@5.3.3/dist/css/bootstrap.min.css" rel="stylesheet">
  <style>
    body {
      background-color: #fff5f5;
      color: #2d1b1b;
    }

    .coral-header {
      background: linear-gradient(135deg, #c2410c 0%, #ea580c 55%, #f97316 100%);
      color: #ffffff;
      border-radius: 14px;
    }

    .form-card {
      background-color: #ffffff;
      border: 1px solid #fed7aa;
      border-radius: 14px;
    }

    .btn-coral {
      background-color: #ea580c;
      border-color: #ea580c;
      color: #ffffff;
    }

    .btn-coral:hover {
      background-color: #c2410c;
      border-color: #c2410c;
      color: #ffffff;
    }

    .badge-coral {
      background-color: #ffedd5;
      color: #9a3412;
    }
  </style>
</head>
<body>
  <main class="container my-4">
    <!-- Coral Header Banner -->
    <header class="coral-header p-4 mb-4 shadow-sm">
      <span class="badge badge-coral px-3 py-2 mb-2 fw-semibold">Bootstrap 5 Interactive Form</span>
      <h1 class="h2 fw-bold mb-2">Student Lab Registration &amp; Contact Interface</h1>
      <p class="mb-0">
        <strong>Student:</strong> Akshara Arora (Age: 18) &nbsp;|&nbsp;
        <strong>Course:</strong> B.E. in Computer Science Engineering &nbsp;|&nbsp;
        <strong>University:</strong> Chitkara University
      </p>
    </header>

    <!-- Bootstrap Alert -->
    <div class="alert alert-warning alert-dismissible fade show shadow-sm mb-4" role="alert">
      <strong>Lab Notice:</strong> Complete your form details below or open the info modal to view student contact details.
      <button type="button" class="btn-close" data-bs-dismiss="alert" aria-label="Close"></button>
    </div>

    <div class="row g-4">
      <!-- Form Controls & Input Groups -->
      <section class="col-lg-7">
        <div class="form-card p-4 shadow-sm">
          <h2 class="h4 fw-bold mb-3">Practical Registration Form</h2>

          <form action="#" method="post">
            <div class="mb-3">
              <label for="studentName" class="form-label fw-semibold">Full Name</label>
              <input type="text" class="form-control" id="studentName" value="Akshara Arora" required>
            </div>

            <div class="mb-3">
              <label for="universityEmail" class="form-label fw-semibold">University Email</label>
              <div class="input-group">
                <span class="input-group-text">@</span>
                <input type="email" class="form-control" id="universityEmail" value="akshara0845.becse26@chitkara.edu.in" required>
              </div>
            </div>

            <div class="row g-3 mb-3">
              <div class="col-md-6">
                <label for="studentAge" class="form-label fw-semibold">Age</label>
                <input type="number" class="form-control" id="studentAge" value="18" min="15" max="99">
              </div>
              <div class="col-md-6">
                <label for="primarySkill" class="form-label fw-semibold">Primary Skill</label>
                <select class="form-select" id="primarySkill">
                  <option value="HTML &amp; CSS" selected>HTML &amp; CSS</option>
                  <option value="C Programming">C Programming</option>
                  <option value="Web Fundamentals">Web Fundamentals</option>
                </select>
              </div>
            </div>

            <div class="mb-3">
              <label for="labNotes" class="form-label fw-semibold">Practical Notes</label>
              <textarea class="form-control" id="labNotes" rows="3" placeholder="Add lab remarks or doubts..."></textarea>
            </div>

            <div class="form-check mb-3">
              <input class="form-check-input" type="checkbox" id="confirmDetails" checked>
              <label class="form-check-label" for="confirmDetails">
                I confirm my B.E. CSE student details for Chitkara University lab records.
              </label>
            </div>

            <div class="d-flex flex-wrap gap-2">
              <button type="submit" class="btn btn-coral px-4">Submit Form</button>
              <button type="button" class="btn btn-outline-dark" data-bs-toggle="modal" data-bs-target="#studentInfoModal">
                Open Info Modal
              </button>
            </div>
          </form>
        </div>
      </section>

      <!-- Side Summary Card with Badges -->
      <aside class="col-lg-5">
        <div class="form-card p-4 shadow-sm h-100">
          <h2 class="h4 fw-bold mb-3">Student Summary &amp; Badges</h2>
          <p class="mb-2"><strong>Name:</strong> Akshara Arora (Age: 18)</p>
          <p class="mb-2"><strong>Program:</strong> B.E. in Computer Science Engineering</p>
          <p class="mb-3"><strong>University:</strong> Chitkara University</p>

          <p class="fw-semibold mb-2">Core Skills:</p>
          <div class="d-flex flex-wrap gap-2 mb-3">
            <span class="badge text-bg-danger">C</span>
            <span class="badge text-bg-warning">HTML</span>
            <span class="badge text-bg-dark">CSS</span>
            <span class="badge badge-coral border">Bootstrap 5</span>
          </div>

          <p class="small text-muted mb-0">
            Click <strong>Open Info Modal</strong> to preview a Bootstrap modal dialog in action.
          </p>
        </div>
      </aside>
    </div>
  </main>

  <!-- Bootstrap Modal -->
  <div class="modal fade" id="studentInfoModal" tabindex="-1" aria-labelledby="studentInfoModalLabel" aria-hidden="true">
    <div class="modal-dialog">
      <div class="modal-content">
        <div class="modal-header">
          <h3 class="modal-title h5 fw-bold" id="studentInfoModalLabel">Student Profile Details</h3>
          <button type="button" class="btn-close" data-bs-dismiss="modal" aria-label="Close"></button>
        </div>
        <div class="modal-body">
          <p class="mb-1"><strong>Name:</strong> Akshara Arora</p>
          <p class="mb-1"><strong>Age:</strong> 18</p>
          <p class="mb-1"><strong>Course:</strong> B.E. in Computer Science Engineering</p>
          <p class="mb-1"><strong>University:</strong> Chitkara University</p>
          <p class="mb-0"><strong>Email:</strong> akshara0845.becse26@chitkara.edu.in</p>
        </div>
        <div class="modal-footer">
          <button type="button" class="btn btn-coral" data-bs-dismiss="modal">Close</button>
        </div>
      </div>
    </div>
  </div>

  <footer class="container text-center py-4 mt-3 border-top">
    <p class="small mb-0">&copy; 2026 Chitkara University — Introduction to Web Technologies Practical</p>
  </footer>

  <!-- Bootstrap 5 JS Bundle -->
  <script src="https://cdn.jsdelivr.net/npm/bootstrap@5.3.3/dist/js/bootstrap.bundle.min.js"></script>
</body>
</html>
