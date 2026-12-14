---
layout: notes
title: Weekly TWIL
permalink: /twil/
---

# This week I learned

Short weekly reflections on the notes I worked through, the ideas that connected, and questions I want to carry into next week.

{% assign twil_posts = site.posts | where: "section", "twil" | sort: "date" | reverse %}
{% assign latest_twil = twil_posts | first %}
{% if latest_twil %}
<div class="twil-feature">
  <p class="twil-eyebrow">LATEST ENTRY <span>·</span> {{ latest_twil.week_label }}</p>
  <h2><a href="{{ latest_twil.url | relative_url }}">{{ latest_twil.title }}</a></h2>
  <p>{{ latest_twil.summary }}</p>
  <a href="{{ latest_twil.url | relative_url }}">Read the weekly entry ↗</a>
</div>
{% endif %}

{% include twil-archive.html %}
