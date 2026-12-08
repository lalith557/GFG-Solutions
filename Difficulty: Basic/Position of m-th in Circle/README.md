<h2><a href="https://www.geeksforgeeks.org/problems/find-the-position-of-m-th-item1723/1?source=explore">Position of m-th in Circle</a></h2><h3>Difficulty Level : Difficulty: Basic</h3><hr><div class="problems_problem_content__Xm_eO" style="--text-color: var(--problem-text-color);"><p><span style="font-size: 14pt;">Given three integers <strong>n</strong>, <strong>m</strong>, and <strong>k</strong>, representing the number of positions in a circle, the number of items to be delivered, and the starting position respectively, find the position where the mth item will be delivered. </span></p>
<ul>
<li><span style="font-size: 14pt;">Items are delivered one by one to adjacent positions in clockwise order, starting from position k. </span></li>
<li><span style="font-size: 14pt;">After reaching position n, delivery continues again from position 1. </span></li>
</ul>
<p><span style="font-size: 14pt;">Return the position where the mth item is delivered.</span></p>
<p><span style="font-size: 14pt;"><strong>Examples:</strong></span></p>
<pre><span style="font-size: 18px;"><strong style="font-size: 18px;">Input:</strong> </span><span style="font-size: 18px;">n <strong>= </strong>5, m<strong> = </strong>2, k<strong> = </strong>1</span>
<span style="font-size: 18px;"><strong><span style="font-size: 18px;">Output:</span> </strong></span><span style="font-size: 18px;">2</span>
<span style="font-size: 18px;"><strong><span style="font-size: 18px;">Explanation: </span></strong></span><span style="font-size: 18px;">The 1st item is delivered at position 1, and the 2nd item is delivered at the next position, which is 2.</span></pre>
<pre><span style="font-size: 18px;"><strong><span style="font-size: 18px;">Input:</span> </strong></span><span style="font-size: 18px;">n <strong>= </strong>5, m<strong> = </strong>8, k<strong> = </strong>2</span>
<span style="font-size: 18px;"><strong><span style="font-size: 18px;">Output:</span> </strong></span><span style="font-size: 18px;">4</span>
<span style="font-size: 18px;"><strong><span style="font-size: 18px;">Explanation: </span></strong></span><span style="font-size: 18px;">Starting from position 2, the deliveries are made in the order 2, 3, 4, 5, 1, 2, 3, 4. Hence, the 8th item is delivered at position 4.</span></pre>
</div><br><p><span style=font-size:18px><strong>Topic Tags : </strong><br><code>Mathematics</code>&nbsp;