# Minimum time to collect all coins

## Difficulty: Medium

## Platform: Manual

## Problem Link
[View Problem](https://www.codechef.com/learn/course/trees-new/TREESP02/problems/TREECOINS?tab=statement)

## Solved On
03 Dec 2026 at 03:48 pm

<p>Given an undirected connected tree with <code>N</code> nodes, numbered from <code>1</code> to <code>N</code>, and rooted at node <code>1</code>. Some of the nodes have gold coins in them. It takes <code>1</code> minute to walk over one edge of the tree. Determine the minimum time in minutes you have to spend to collect all coins in the tree, starting at root node <code>1</code> and coming back to it.</p>

<p>For example, in the following tree, it will take <code>8</code> minutes to collect the gold coins from nodes <code>3</code>, <code>4</code> and <code>5</code>.</p>

<p> </p>
<p><strong>Input</strong></p>
<p>The first line of the input contains a single integer <code>N</code> — the number of nodes.</p>
<p>The second line contains <code>N</code> space-separated integers <code>C<sub>i</sub></code> (<code>1</code> if there is a gold coin at node <code>i</code>, else <code>0</code>).</p>
<p>The next <code>N - 1</code> lines describe the edges. The <code>i<sup>th</sup></code> of these <code>N - 1</code> lines contains two space-separated integers <code>u<sub>i</sub></code> and <code>v<sub>i</sub></code>, denoting a bidirectional edge between <code>u<sub>i</sub></code> and <code>v<sub>i</sub></code>.</p>

<p> </p>
<p><strong>Output</strong></p>
<p>Output on a single line, the minimum time it will take to collect all gold coins if you start from root node <code>1</code> and return back to it.</p>

<p> </p>
<p><strong class="example">Example 1:</strong></p>

<pre>
<strong>Input:</strong>
7
0 0 1 1 1 0 0
1 2
1 3
2 4
2 5
3 6
3 7
<strong>Output:</strong>
8
</pre>

<p> </p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 <= N <= 10<sup>5</sup></code></li>
	<li><code>1 <= u<sub>i</sub>, v<sub>i</sub> <= N</code></li>
	<li><code>0 <= C<sub>i</sub> <= 1</code></li>
</ul>

## My Notes / Approach:
Difficulty:  1450 or 2-star