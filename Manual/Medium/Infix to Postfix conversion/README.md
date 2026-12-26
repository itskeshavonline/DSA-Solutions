# Infix to Postfix conversion

## Difficulty: Medium

## Platform: Manual

## Problem Link
[View Problem](https://www.codechef.com/learn/course/stacks-and-queues-new/STACKQUE02/problems/STACK07)

## Solved On
26 Dec 2026 at 10:46 pm

<p>Reverse Polish Notation (RPN) is a mathematical notation where every operator follows all of its operands. For instance, to add three and four, one would write <code>"3 4 +"</code> rather than <code>"3 + 4"</code>. If there are multiple operations, the operator is given immediately after its second operand; so the expression written <code>"3 - 4 + 5"</code> would be written <code>"3 4 - 5 +"</code>: first subtract <code>4</code> from <code>3</code>, then add <code>5</code> to that.</p>

<p>Reverse Polish notations are easier to parse for computers and you don't need parentheses to denote precedence of operations.</p>

<p>Transform the algebraic expression with brackets into RPN form.</p>

<p>You can assume that for the test cases below only single letters will be used, brackets <code>[]</code> will not be used, and each expression has only one RPN form (no expressions like <code>a*b*c</code>).</p>

<p> </p>
<p><strong>Input</strong></p>
<p>The first line contains <code>t</code>, the number of test cases (less than <code>100</code>).</p>
<p>Followed by <code>t</code> lines, containing an expression to be translated to RPN form, where the length of the expression is less than <code>400</code>.</p>

<p> </p>
<p><strong>Output</strong></p>
<p>The expressions in RPN form, one per line.</p>

<p> </p>
<p><strong class="example">Example 1:</strong></p>

<pre>
<strong>Input:</strong>
3
(a+(b*c))
((a+b)*(z+x))
((a+t)*((b+(a+c))^(c+d)))
<strong>Output:</strong>
abc*+
ab+zx+*
at+bac++cd+^*
</pre>

<p><strong>Explanation:</strong></p>
<p><strong>Test case 1:</strong> <code>(a+(b*c))</code></p>
<ul>
	<li>Start with innermost brackets: <code>b*c</code> becomes <code>bc*</code>.</li>
	<li>Replace <code>(b*c)</code> in the original expression: it becomes <code>(a+bc*)</code>.</li>
	<li>Process the addition: <code>a+bc*</code> becomes <code>abc*+</code>.</li>
	<li>Result: <code>abc*+</code>.</li>
</ul>

<p><strong>Test case 2:</strong> <code>((a+b)*(z+x))</code></p>
<ul>
	<li>Start with the first set of brackets: <code>a+b</code> becomes <code>ab+</code>.</li>
	<li>Process the second set of brackets: <code>z+x</code> becomes <code>zx+</code>.</li>
	<li>Combine with the multiplication: <code>(ab+)*(zx+)</code> becomes <code>ab+zx+*</code>.</li>
	<li>Result: <code>ab+zx+*</code>.</li>
</ul>

<p><strong>Test case 3:</strong> <code>((a+t)*((b+(a+c))^(c+d)))</code></p>
<ul>
	<li>Start with the innermost brackets:
		<ul>
			<li><code>a+c</code> becomes <code>ac+</code>.</li>
			<li><code>b+(a+c)</code> becomes <code>bac++</code>.</li>
		</ul>
	</li>
	<li>Process the next set of brackets: <code>bac++^(c+d)</code>:
		<ul>
			<li><code>c+d</code> becomes <code>cd+</code>.</li>
			<li><code>bac++^cd+</code> combines to <code>bac++cd+^</code>.</li>
		</ul>
	</li>
	<li>Finally, handle the outermost multiplication: <code>(a+t)</code> becomes <code>at+</code>, so <code>(at+)*(bac++cd+^)</code> becomes <code>at+bac++cd+^*</code>.</li>
	<li>Result: <code>at+bac++cd+^*</code>.</li>
</ul>

<p> </p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>t < 100</code></li>
	<li>The length of each expression is less than <code>400</code>.</li>
</ul>

## My Notes / Approach:
