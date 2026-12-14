---
layout: notes
title: Technical Notes
permalink: /
---

# A notebook for things learned

This is my personal knowledge base: notes I write while learning computer science, engineering, mathematics, physics, and product design. The source stays in Markdown; the site turns it into readable pages.

{% include latest-twil.html %}

<span id="browse"></span>

## Browse by topic

<div class="topic-card-grid">
  <a class="topic-card" href="{{ '/topics/computer-science/' | relative_url }}">
    <span class="topic-card-number">01 / CS</span>
    <strong>Computer science</strong>
    <small>Programming, AI, architecture, and distributed systems</small>
  </a>
  <a class="topic-card" href="{{ '/topics/engineering/' | relative_url }}">
    <span class="topic-card-number">02 / ENG</span>
    <strong>Engineering</strong>
    <small>Systems, tools, and engineering practice</small>
  </a>
  <a class="topic-card" href="{{ '/topics/mathematics/' | relative_url }}">
    <span class="topic-card-number">03 / MATH</span>
    <strong>Mathematics</strong>
    <small>Concepts, derivations, and worked examples</small>
  </a>
  <a class="topic-card" href="{{ '/topics/physics/' | relative_url }}">
    <span class="topic-card-number">04 / PHY</span>
    <strong>Physics</strong>
    <small>Models, explanations, and equations</small>
  </a>
  <a class="topic-card" href="{{ '/topics/product-notes/' | relative_url }}">
    <span class="topic-card-number">05 / PRODUCT</span>
    <strong>Product notes</strong>
    <small>Product thinking, methods, and observations</small>
  </a>
  <a class="topic-card" href="{{ '/topics/reference-docs/' | relative_url }}">
    <span class="topic-card-number">06 / DOCS</span>
    <strong>Reference docs</strong>
    <small>Collected guides and learning references</small>
  </a>
</div>

## Writing notes

Keep writing in Markdown. Use headings for structure, and fenced code blocks for examples. A language label such as xml, java, or rust adds syntax highlighting while preserving indentation and line breaks.

For example, the nested XML and Java note can live in one fenced xml block. The tags will display as text, and the source will remain easy to edit in the Markdown file.
