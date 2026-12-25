<h2><a href="https://www.geeksforgeeks.org/problems/search-for-traitor5950/1?source=explore">Find Safe Position</a></h2><h3>Difficulty Level : Difficulty: Basic</h3><hr><div class="problems_problem_content__Xm_eO" style="--text-color: var(--problem-text-color);"><p><span style="font-size: 18px;">Given a group of <strong>n </strong>soldiers standing in a circle, numbered from <strong>1 to n</strong>. </span></p>
<ul>
<li><span style="font-size: 18px;">Starting from soldier 1, every alternate soldier is eliminated in a clockwise direction - soldier 1 eliminates soldier 2, soldier 3 eliminates soldier 4, and so on. </span></li>
<li><span style="font-size: 18px;">This process continues around the circle until only one soldier remains.</span></li>
</ul>
<p><span style="font-size: 18px;">Find the position of the soldier who survives till the end.</span></p>
<p><span style="font-size: 18px;"><strong>Examples:</strong></span></p>
<pre><span style="font-size: 18px;"><strong>Input: </strong>n = 10
<strong>Output: </strong>5
<strong>Explanation: </strong>1 kills 2, 3 kills 4, 5 kills 6, 7 kills 8, 9 kills 10. Now 1 kills 3, 5 kills 7, 9 kills 1. Now 5 kills 9. Surviving position = 5 </span>
</pre>
<pre><span style="font-size: 18px;"><strong>Input: </strong>n = 7<strong>
Output: </strong>7<strong>
Explanation: </strong>1 kills 2, 3 kills 4, 5 kills 6. Now 7 kills 1, 3 kills 5. Now 7 kills 3. Surviving position = 7</span>
</pre>
</div><br><p><span style=font-size:18px><strong>Topic Tags : </strong><br><code>Mathematics</code>&nbsp;