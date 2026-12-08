
<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>TechNova - Software Solutions</title>

    <style>
        * {
            margin: 0;
            padding: 0;
            box-sizing: border-box;
            font-family: Arial, sans-serif;
        }

        body {
            background: #f5f7ff;
            color: #222;
        }

        header {
            background: #10152f;
            color: white;
            padding: 20px 8%;
            display: flex;
            justify-content: space-between;
            align-items: center;
        }

        header h2 {
            color: #6c8cff;
        }

        nav a {
            color: white;
            text-decoration: none;
            margin-left: 22px;
        }

        nav a:hover {
            color: #6c8cff;
        }

        .hero {
            min-height: 480px;
            background: linear-gradient(120deg,
                #10152f, #4938a8);
            color: white;
            display: flex;
            align-items: center;
            justify-content: space-between;
            padding: 70px 8%;
            gap: 30px;
        }

        .hero-content {
            max-width: 550px;
        }

        .hero h1 {
            font-size: 48px;
            margin-bottom: 20px;
        }

        .hero p {
            font-size: 18px;
            line-height: 1.7;
            margin-bottom: 25px;
        }

        .hero img {
            width: 43%;
            border-radius: 20px;
        }

        .btn {
            display: inline-block;
            background: #6c8cff;
            color: white;
            padding: 13px 25px;
            border-radius: 8px;
            text-decoration: none;
        }

        section {
            padding: 65px 8%;
            text-align: center;
        }

        section h2 {
            font-size: 32px;
            margin-bottom: 20px;
            color: #202b60;
        }

        .services {
            display: flex;
            justify-content: center;
            flex-wrap: wrap;
            gap: 25px;
            margin-top: 35px;
        }

        .card {
            background: white;
            width: 250px;
            padding: 25px;
            border-radius: 15px;
            box-shadow: 0 5px 20px #00000012;
        }

        .card img {
            width: 100%;
            height: 150px;
            object-fit: cover;
            border-radius: 10px;
        }

        .card h3 {
            color: #4938a8;
            margin: 15px 0;
        }

        .card p {
            line-height: 1.6;
        }

        .about {
            background: #e9edff;
        }

        .video {
            width: 75%;
            max-width: 650px;
            border-radius: 15px;
            margin-top: 25px;
        }

        .contact {
            background: #10152f;
            color: white;
        }

        .contact h2 {
            color: white;
        }

        .contact p {
            margin: 12px;
        }

        footer {
            background: #080d20;
            color: white;
            padding: 20px;
            text-align: center;
        }

        @media(max-width: 768px) {
            header {
                flex-direction: column;
                gap: 15px;
            }

            nav a {
                margin: 8px;
            }

            .hero {
                flex-direction: column;
                text-align: center;
            }

            .hero h1 {
                font-size: 34px;
            }

            .hero img {
                width: 100%;
            }

            .video {
                width: 100%;
            }
        }
    </style>
</head>

<body>

<header>
    <h2>TechNova</h2>
    <nav>
        <a href="#home">Home</a>
        <a href="#services">Services</a>
        <a href="#about">About</a>
        <a href="#contact">Contact</a>
    </nav>
</header>

<div class="hero" id="home">
    <div class="hero-content">
        <h1>Innovating Your Digital Future</h1>
        <p>
            We create smart software solutions,
            modern websites and powerful mobile
            applications to grow your business.
        </p>
        <a href="#services" class="btn">Explore Services</a>
    </div>

    <img src="https://images.unsplash.com/photo-1498050108023-c5249f4df085?w=800"
         alt="Software development workspace">
</div>

<section id="services">
    <h2>Our Services</h2>
    <p>We provide innovative technology solutions.</p>

    <div class="services">

        <div class="card">
            <img src="https://images.unsplash.com/photo-1547658719-da2b51169166?w=500"
                 alt="Web development">
            <h3>Web Development</h3>
            <p>Creative and responsive websites for modern businesses.</p>
        </div>

        <div class="card">
            <img src="https://images.unsplash.com/photo-1512941937669-90a1b58e7e9?w=500"
                 alt="Mobile application">
            <h3>App Development</h3>
            <p>Smart and user-friendly mobile applications.</p>
        </div>

        <div class="card">
            <img src="https://images.unsplash.com/photo-1555949963-aa79dcee981c?w=500"
                 alt="Software programming">
            <h3>Software Solutions</h3>
            <p>Reliable software to simplify business activities.</p>
        </div>

    </div>
</section>

<section class="about" id="about">
    <h2>About TechNova</h2>
    <p>
        TechNova is a modern software company focused
        on creativity, technology and innovation.
        Our mission is to provide quality digital
        solutions and help businesses succeed.
    </p>
</section>

<section>
    <h2>Our Technology</h2>
    <p>Discover how technology creates a better future.</p>

    <video class="video" controls poster="https://images.unsplash.com/photo-1519389950473-47ba0277781c?w=900">
        <source src="https://www.w3schools.com/html/mov_bbb.mp4"
                type="video/mp4">
        Your browser does not support video.
    </video>
    <p>Sample video – replace with your company's promotional video.</p>
</section>

<section class="contact" id="contact">
    <h2>Contact Us</h2>
    <p>Email: technova@example.com</p>
    <p>Phone: +91 98765 43210</p>
    <p>Location: Tamil Nadu, India</p>
    <a href="mailto:technova@example.com" class="btn">
        Send Email
    </a>
</section>

<footer>
    <p>© 2026 TechNova Software Solutions. All Rights Reserved.</p>
</footer>

</body>
</html>
