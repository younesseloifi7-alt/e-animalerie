/* =========================
   RESET
========================= */
* {
  margin: 0;
  padding: 0;
  box-sizing: border-box;
}

/* =========================
   GLOBAL
========================= */
body {
  font-family: 'Segoe UI', Tahoma, Geneva, Verdana, sans-serif;
  background: #fdfdfd;
  color: #333;
  line-height: 1.6;
}

/* =========================
   HEADER
========================= */
header {
  background: linear-gradient(90deg, #704c4f, #704c4f);
  color: #fff;
  padding: 15px 40px;
  display: flex;
  justify-content: space-between;
  align-items: center;
  position: sticky;
  top: 0;
  z-index: 1000;
  box-shadow: 0 4px 10px rgba(0,0,0,0.2);
}

header img {
  height: 50px;
}

nav ul {
  list-style: none;
  display: flex;
  gap: 25px;
}

nav a {
  color: #fff;
  text-decoration: none;
  font-weight: 500;
  transition: 0.3s;
}

nav a:hover {
  color: #ffe066;
  border-bottom: 2px solid #ffe066;
}

/* =========================
   SECTIONS
========================= */
section {
  padding: 60px 20px;
  text-align: center;
}

section h1,
section h2 {
  margin-bottom: 20px;
  color: #704c4f;
  font-size: 2rem;
}

/* =========================
   GRID LAYOUT
========================= */
.grid {
  display: grid;
  grid-template-columns: repeat(auto-fit, minmax(250px, 1fr));
  gap: 25px;
  margin-top: 30px;
}

/* =========================
   CARDS
========================= */
.card {
  background: #dd9898;
  border-radius: 12px;
  overflow: hidden;
  box-shadow: 0 4px 12px rgba(0,0,0,0.1);
  transition: 0.3s;
}

.card:hover {
  transform: translateY(-8px);
  box-shadow: 0 6px 18px rgba(0,0,0,0.15);
}

/* =========================
   IMAGE BOX (IMPORTANT)
========================= */
.img-box {
  width: 100%;
  height: 220px;   /* Hauteur fixe */
  overflow: hidden;
  background: #f0f0f0; /* Fond neutre */
}

.img-box img {
  width: 100%;
  height: 100%;
  object-fit: cover;  /* Recadre sans déformation */
  display: block;
}

/* =========================
   CARD TEXT
========================= */
.card h3 {
  margin: 15px 0 10px;
  font-size: 1.2rem;
}

.card p {
  margin-bottom: 15px;
  color: #555;
}

/* =========================
   CONTACT FORM
========================= */
form {
  display: flex;
  flex-direction: column;
  gap: 15px;
  max-width: 500px;
  margin: auto;
}

form input,
form textarea {
  padding: 12px;
  border: 1px solid #ccc;
  border-radius: 8px;
  font-size: 15px;
  transition: 0.3s;
}

form input:focus,
form textarea:focus {
  border-color: #704c4f;
  outline: none;
  box-shadow: 0 0 8px rgba(214,40,40,0.3);
}

form button {
  background: #704c4f;
  color: #fff;
  padding: 14px;
  border: none;
  border-radius: 8px;
  font-size: 16px;
  cursor: pointer;
  transition: 0.3s;
}

form button:hover {
  background: #704c4f;
  transform: scale(1.05);
}

/* =========================
   FOOTER
========================= */
footer {
  background: #222;
  color: #eee;
  padding: 30px 20px;
  text-align: center;
}

.footer-info p {
  margin: 5px 0;
}

.footer-links {
  margin-top: 15px;
}

.footer-links a {
  color: #ffe066;
  text-decoration: none;
  margin: 0 10px;
  transition: 0.3s;
}

.footer-links a:hover {
  color: #fff;
}

/* =========================
   RESPONSIVE
========================= */
@media (max-width: 768px) {
  header {
    flex-direction: column;
    gap: 15px;
  }

  nav ul {
    flex-direction: column;
    gap: 10px;
  }

  .img-box {
    height: 160px; /* plus petit sur mobile */
  }
}
body{
  background-color: rgb(202, 149, 149);
}