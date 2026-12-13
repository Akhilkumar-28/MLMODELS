

🎬 Movie Recommendation System (MovieLens 100K)

Dataset Url:https://grouplens.org/datasets/movielens/100k/

This project builds a Movie Recommendation System using the MovieLens 100K dataset.
It explores multiple machine learning techniques including:

* ✅ User-Based Collaborative Filtering (KNN)
* ✅ Linear Regression
* ✅ Neural Networks
* ✅ KNN Regression
* ✅ Data Visualization & Correlation Analysis

⸻

📂 Dataset

We use the MovieLens 100K dataset from GroupLens:

* 100,000 ratings
* 943 users
* 1682 movies

Files used:

* u.data → Ratings data
* u.user → User demographics
* u.item → Movie details & genres

⸻

⚙️ Technologies Used

* Python 🐍
* Pandas
* NumPy
* Scikit-learn
* Matplotlib
* Seaborn

⸻

📊 Data Preprocessing

* Loaded datasets from URLs
* Merged:
    * User data
    * Movie data
    * Ratings data
* Cleaned and renamed genre columns
* Removed unnecessary columns (e.g., timestamp)

⸻

🤖 Models Implemented

1. KNN Recommender System (Collaborative Filtering)

* Created user-item matrix
* Used cosine similarity
* Found similar users
* Recommended movies based on neighbors

📌 Example Recommendations:

* Star Wars (1977)
* Pulp Fiction (1994)
* Fargo (1996)
* The Usual Suspects (1995)

⸻

2. Linear Regression

* Used genre features to predict ratings
* Tested with:
    * 3 features
    * 5 features
    * 10 features

📉 RMSE Results:

* 3 Features → 1.1176
* 5 Features → 1.1164
* 10 Features → 1.1139

⸻

3. Neural Network (MLP Regressor)

* Architecture: (64, 32)
* Standardized input features

📉 RMSE Results:

* 3 Features → 1.1172
* 5 Features → 1.1096
* 10 Features → 1.0987 (Best)

⸻

4. KNN Regression

* Used Euclidean distance
* Compared different feature sizes

📉 RMSE Results:

* 3 Features → 1.2277
* 5 Features → 1.2061
* 10 Features → 1.1629

⸻

📈 Evaluation Metric

We used:

RMSE (Root Mean Squared Error)

* Lower RMSE → Better performance

⸻

📊 Visualizations

* 📌 RMSE Comparison Graph
* 📌 Actual vs Predicted Ratings
* 📌 Error Distribution
* 📌 K vs RMSE Plot
* 📌 Correlation Heatmaps (3, 5, 10 features)

⸻

🔍 Key Insights

* Neural Networks performed best among all models
* Increasing number of features improved performance
* KNN Collaborative Filtering gives meaningful recommendations
* Genre features alone have limited predictive power

⸻

🚀 How to Run

# Clone repository
git clone https://github.com/your-username/movie-recommender.git
# Install dependencies
pip install pandas numpy scikit-learn matplotlib seaborn
# Run notebook / script
python main.py

Or open in Google Colab and run all cells.

⸻

📌 Future Improvements

* Add Content-Based Filtering
* Hybrid Recommendation System
* Use Deep Learning (Autoencoders)
* Deploy as Web App (React + Flask)

⸻

🙌 Acknowledgements

* GroupLens Research for the dataset
* Scikit-learn library


<!---LeetCode Topics Start-->
# LeetCode Topics
## Array
|  |
| ------- |
| [0001-two-sum](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0001-two-sum) |
| [0011-container-with-most-water](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0011-container-with-most-water) |
| [0015-3sum](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0015-3sum) |
| [0033-search-in-rotated-sorted-array](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0033-search-in-rotated-sorted-array) |
| [0035-search-insert-position](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0035-search-insert-position) |
| [0055-jump-game](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0055-jump-game) |
| [0056-merge-intervals](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0056-merge-intervals) |
| [0121-best-time-to-buy-and-sell-stock](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0121-best-time-to-buy-and-sell-stock) |
| [0134-gas-station](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0134-gas-station) |
| [0153-find-minimum-in-rotated-sorted-array](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0153-find-minimum-in-rotated-sorted-array) |
| [0167-two-sum-ii-input-array-is-sorted](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0167-two-sum-ii-input-array-is-sorted) |
| [0198-house-robber](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0198-house-robber) |
| [0200-number-of-islands](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0200-number-of-islands) |
| [0215-kth-largest-element-in-an-array](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0215-kth-largest-element-in-an-array) |
| [0217-contains-duplicate](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0217-contains-duplicate) |
| [0238-product-of-array-except-self](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0238-product-of-array-except-self) |
| [0300-longest-increasing-subsequence](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0300-longest-increasing-subsequence) |
| [0322-coin-change](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0322-coin-change) |
| [0347-top-k-frequent-elements](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0347-top-k-frequent-elements) |
| [0416-partition-equal-subset-sum](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0416-partition-equal-subset-sum) |
| [0560-subarray-sum-equals-k](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0560-subarray-sum-equals-k) |
| [0695-max-area-of-island](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0695-max-area-of-island) |
| [0704-binary-search](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0704-binary-search) |
| [0875-koko-eating-bananas](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0875-koko-eating-bananas) |
| [0994-rotting-oranges](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0994-rotting-oranges) |
## Hash Table
|  |
| ------- |
| [0001-two-sum](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0001-two-sum) |
| [0003-longest-substring-without-repeating-characters](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0003-longest-substring-without-repeating-characters) |
| [0127-word-ladder](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0127-word-ladder) |
| [0133-clone-graph](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0133-clone-graph) |
| [0141-linked-list-cycle](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0141-linked-list-cycle) |
| [0146-lru-cache](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0146-lru-cache) |
| [0217-contains-duplicate](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0217-contains-duplicate) |
| [0347-top-k-frequent-elements](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0347-top-k-frequent-elements) |
| [0560-subarray-sum-equals-k](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0560-subarray-sum-equals-k) |
## Dynamic Programming
|  |
| ------- |
| [0055-jump-game](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0055-jump-game) |
| [0070-climbing-stairs](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0070-climbing-stairs) |
| [0072-edit-distance](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0072-edit-distance) |
| [0121-best-time-to-buy-and-sell-stock](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0121-best-time-to-buy-and-sell-stock) |
| [0198-house-robber](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0198-house-robber) |
| [0300-longest-increasing-subsequence](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0300-longest-increasing-subsequence) |
| [0322-coin-change](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0322-coin-change) |
| [0416-partition-equal-subset-sum](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0416-partition-equal-subset-sum) |
| [1143-longest-common-subsequence](https://github.com/Akhilkumar-28/MLMODELS/tree/master/1143-longest-common-subsequence) |
| [2086-minimum-number-of-food-buckets-to-feed-the-hamsters](https://github.com/Akhilkumar-28/MLMODELS/tree/master/2086-minimum-number-of-food-buckets-to-feed-the-hamsters) |
## Prefix Sum
|  |
| ------- |
| [0238-product-of-array-except-self](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0238-product-of-array-except-self) |
| [0560-subarray-sum-equals-k](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0560-subarray-sum-equals-k) |
## String
|  |
| ------- |
| [0003-longest-substring-without-repeating-characters](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0003-longest-substring-without-repeating-characters) |
| [0020-valid-parentheses](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0020-valid-parentheses) |
| [0072-edit-distance](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0072-edit-distance) |
| [0125-valid-palindrome](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0125-valid-palindrome) |
| [0127-word-ladder](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0127-word-ladder) |
| [1143-longest-common-subsequence](https://github.com/Akhilkumar-28/MLMODELS/tree/master/1143-longest-common-subsequence) |
| [2086-minimum-number-of-food-buckets-to-feed-the-hamsters](https://github.com/Akhilkumar-28/MLMODELS/tree/master/2086-minimum-number-of-food-buckets-to-feed-the-hamsters) |
## Sliding Window
|  |
| ------- |
| [0003-longest-substring-without-repeating-characters](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0003-longest-substring-without-repeating-characters) |
## Two Pointers
|  |
| ------- |
| [0011-container-with-most-water](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0011-container-with-most-water) |
| [0015-3sum](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0015-3sum) |
| [0125-valid-palindrome](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0125-valid-palindrome) |
| [0141-linked-list-cycle](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0141-linked-list-cycle) |
| [0167-two-sum-ii-input-array-is-sorted](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0167-two-sum-ii-input-array-is-sorted) |
| [0295-find-median-from-data-stream](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0295-find-median-from-data-stream) |
## Binary Search
|  |
| ------- |
| [0033-search-in-rotated-sorted-array](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0033-search-in-rotated-sorted-array) |
| [0035-search-insert-position](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0035-search-insert-position) |
| [0153-find-minimum-in-rotated-sorted-array](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0153-find-minimum-in-rotated-sorted-array) |
| [0167-two-sum-ii-input-array-is-sorted](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0167-two-sum-ii-input-array-is-sorted) |
| [0300-longest-increasing-subsequence](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0300-longest-increasing-subsequence) |
| [0704-binary-search](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0704-binary-search) |
| [0875-koko-eating-bananas](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0875-koko-eating-bananas) |
## Sorting
|  |
| ------- |
| [0015-3sum](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0015-3sum) |
| [0056-merge-intervals](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0056-merge-intervals) |
| [0215-kth-largest-element-in-an-array](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0215-kth-largest-element-in-an-array) |
| [0217-contains-duplicate](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0217-contains-duplicate) |
| [0295-find-median-from-data-stream](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0295-find-median-from-data-stream) |
| [0347-top-k-frequent-elements](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0347-top-k-frequent-elements) |
## Greedy
|  |
| ------- |
| [0011-container-with-most-water](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0011-container-with-most-water) |
| [0055-jump-game](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0055-jump-game) |
| [0134-gas-station](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0134-gas-station) |
| [2086-minimum-number-of-food-buckets-to-feed-the-hamsters](https://github.com/Akhilkumar-28/MLMODELS/tree/master/2086-minimum-number-of-food-buckets-to-feed-the-hamsters) |
## Math
|  |
| ------- |
| [0009-palindrome-number](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0009-palindrome-number) |
| [0070-climbing-stairs](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0070-climbing-stairs) |
## Quicksort
|  |
| ------- |
| [0056-merge-intervals](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0056-merge-intervals) |
## Database
|  |
| ------- |
| [0175-combine-two-tables](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0175-combine-two-tables) |
| [0176-second-highest-salary](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0176-second-highest-salary) |
| [0180-consecutive-numbers](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0180-consecutive-numbers) |
| [0182-duplicate-emails](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0182-duplicate-emails) |
| [0183-customers-who-never-order](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0183-customers-who-never-order) |
| [0184-department-highest-salary](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0184-department-highest-salary) |
| [0185-department-top-three-salaries](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0185-department-top-three-salaries) |
| [0196-delete-duplicate-emails](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0196-delete-duplicate-emails) |
| [0577-employee-bonus](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0577-employee-bonus) |
| [0584-find-customer-referee](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0584-find-customer-referee) |
| [0586-customer-placing-the-largest-number-of-orders](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0586-customer-placing-the-largest-number-of-orders) |
| [0595-big-countries](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0595-big-countries) |
| [1148-article-views-i](https://github.com/Akhilkumar-28/MLMODELS/tree/master/1148-article-views-i) |
| [1193-monthly-transactions-i](https://github.com/Akhilkumar-28/MLMODELS/tree/master/1193-monthly-transactions-i) |
| [1251-average-selling-price](https://github.com/Akhilkumar-28/MLMODELS/tree/master/1251-average-selling-price) |
| [1683-invalid-tweets](https://github.com/Akhilkumar-28/MLMODELS/tree/master/1683-invalid-tweets) |
| [1729-find-followers-count](https://github.com/Akhilkumar-28/MLMODELS/tree/master/1729-find-followers-count) |
| [1757-recyclable-and-low-fat-products](https://github.com/Akhilkumar-28/MLMODELS/tree/master/1757-recyclable-and-low-fat-products) |
## Linked List
|  |
| ------- |
| [0141-linked-list-cycle](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0141-linked-list-cycle) |
| [0146-lru-cache](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0146-lru-cache) |
| [0206-reverse-linked-list](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0206-reverse-linked-list) |
## Recursion
|  |
| ------- |
| [0206-reverse-linked-list](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0206-reverse-linked-list) |
## Stack
|  |
| ------- |
| [0020-valid-parentheses](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0020-valid-parentheses) |
| [0094-binary-tree-inorder-traversal](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0094-binary-tree-inorder-traversal) |
## Bracket Sequences
|  |
| ------- |
| [0020-valid-parentheses](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0020-valid-parentheses) |
## Divide and Conquer
|  |
| ------- |
| [0215-kth-largest-element-in-an-array](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0215-kth-largest-element-in-an-array) |
| [0347-top-k-frequent-elements](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0347-top-k-frequent-elements) |
## Heap (Priority Queue)
|  |
| ------- |
| [0215-kth-largest-element-in-an-array](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0215-kth-largest-element-in-an-array) |
| [0295-find-median-from-data-stream](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0295-find-median-from-data-stream) |
| [0347-top-k-frequent-elements](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0347-top-k-frequent-elements) |
## Bucket Sort
|  |
| ------- |
| [0347-top-k-frequent-elements](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0347-top-k-frequent-elements) |
## Counting
|  |
| ------- |
| [0347-top-k-frequent-elements](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0347-top-k-frequent-elements) |
## Quickselect
|  |
| ------- |
| [0215-kth-largest-element-in-an-array](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0215-kth-largest-element-in-an-array) |
| [0347-top-k-frequent-elements](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0347-top-k-frequent-elements) |
## Floyd's Cycle Finding Algorithm
|  |
| ------- |
| [0141-linked-list-cycle](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0141-linked-list-cycle) |
## Tree
|  |
| ------- |
| [0094-binary-tree-inorder-traversal](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0094-binary-tree-inorder-traversal) |
| [0098-validate-binary-search-tree](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0098-validate-binary-search-tree) |
| [0100-same-tree](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0100-same-tree) |
| [0104-maximum-depth-of-binary-tree](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0104-maximum-depth-of-binary-tree) |
| [0226-invert-binary-tree](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0226-invert-binary-tree) |
| [0230-kth-smallest-element-in-a-bst](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0230-kth-smallest-element-in-a-bst) |
| [0543-diameter-of-binary-tree](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0543-diameter-of-binary-tree) |
## Depth-First Search
|  |
| ------- |
| [0094-binary-tree-inorder-traversal](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0094-binary-tree-inorder-traversal) |
| [0098-validate-binary-search-tree](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0098-validate-binary-search-tree) |
| [0100-same-tree](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0100-same-tree) |
| [0104-maximum-depth-of-binary-tree](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0104-maximum-depth-of-binary-tree) |
| [0133-clone-graph](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0133-clone-graph) |
| [0200-number-of-islands](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0200-number-of-islands) |
| [0207-course-schedule](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0207-course-schedule) |
| [0226-invert-binary-tree](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0226-invert-binary-tree) |
| [0230-kth-smallest-element-in-a-bst](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0230-kth-smallest-element-in-a-bst) |
| [0543-diameter-of-binary-tree](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0543-diameter-of-binary-tree) |
| [0695-max-area-of-island](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0695-max-area-of-island) |
| [1971-find-if-path-exists-in-graph](https://github.com/Akhilkumar-28/MLMODELS/tree/master/1971-find-if-path-exists-in-graph) |
## Breadth-First Search
|  |
| ------- |
| [0100-same-tree](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0100-same-tree) |
| [0104-maximum-depth-of-binary-tree](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0104-maximum-depth-of-binary-tree) |
| [0127-word-ladder](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0127-word-ladder) |
| [0133-clone-graph](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0133-clone-graph) |
| [0200-number-of-islands](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0200-number-of-islands) |
| [0207-course-schedule](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0207-course-schedule) |
| [0226-invert-binary-tree](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0226-invert-binary-tree) |
| [0322-coin-change](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0322-coin-change) |
| [0695-max-area-of-island](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0695-max-area-of-island) |
| [0994-rotting-oranges](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0994-rotting-oranges) |
| [1971-find-if-path-exists-in-graph](https://github.com/Akhilkumar-28/MLMODELS/tree/master/1971-find-if-path-exists-in-graph) |
## Binary Tree
|  |
| ------- |
| [0094-binary-tree-inorder-traversal](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0094-binary-tree-inorder-traversal) |
| [0098-validate-binary-search-tree](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0098-validate-binary-search-tree) |
| [0100-same-tree](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0100-same-tree) |
| [0104-maximum-depth-of-binary-tree](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0104-maximum-depth-of-binary-tree) |
| [0226-invert-binary-tree](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0226-invert-binary-tree) |
| [0230-kth-smallest-element-in-a-bst](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0230-kth-smallest-element-in-a-bst) |
| [0543-diameter-of-binary-tree](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0543-diameter-of-binary-tree) |
## Binary Search Tree
|  |
| ------- |
| [0098-validate-binary-search-tree](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0098-validate-binary-search-tree) |
| [0230-kth-smallest-element-in-a-bst](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0230-kth-smallest-element-in-a-bst) |
## DP on Trees
|  |
| ------- |
| [0543-diameter-of-binary-tree](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0543-diameter-of-binary-tree) |
## Union-Find
|  |
| ------- |
| [0200-number-of-islands](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0200-number-of-islands) |
| [0695-max-area-of-island](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0695-max-area-of-island) |
| [1971-find-if-path-exists-in-graph](https://github.com/Akhilkumar-28/MLMODELS/tree/master/1971-find-if-path-exists-in-graph) |
## Matrix
|  |
| ------- |
| [0200-number-of-islands](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0200-number-of-islands) |
| [0695-max-area-of-island](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0695-max-area-of-island) |
| [0994-rotting-oranges](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0994-rotting-oranges) |
## Graph Theory
|  |
| ------- |
| [0133-clone-graph](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0133-clone-graph) |
| [0207-course-schedule](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0207-course-schedule) |
| [1971-find-if-path-exists-in-graph](https://github.com/Akhilkumar-28/MLMODELS/tree/master/1971-find-if-path-exists-in-graph) |
## Topological Sort
|  |
| ------- |
| [0207-course-schedule](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0207-course-schedule) |
## Directed Acyclic Graph
|  |
| ------- |
| [0207-course-schedule](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0207-course-schedule) |
## Bidirectional Search
|  |
| ------- |
| [0127-word-ladder](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0127-word-ladder) |
## Design
|  |
| ------- |
| [0146-lru-cache](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0146-lru-cache) |
| [0295-find-median-from-data-stream](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0295-find-median-from-data-stream) |
## Doubly-Linked List
|  |
| ------- |
| [0146-lru-cache](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0146-lru-cache) |
## Data Stream
|  |
| ------- |
| [0295-find-median-from-data-stream](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0295-find-median-from-data-stream) |
## Memoization
|  |
| ------- |
| [0070-climbing-stairs](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0070-climbing-stairs) |
## Knapsack Problem
|  |
| ------- |
| [0322-coin-change](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0322-coin-change) |
| [0416-partition-equal-subset-sum](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0416-partition-equal-subset-sum) |
## Complete Knapsack
|  |
| ------- |
| [0322-coin-change](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0322-coin-change) |
## Longest Increasing Subsequence
|  |
| ------- |
| [0300-longest-increasing-subsequence](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0300-longest-increasing-subsequence) |
## Longest Common Subsequence
|  |
| ------- |
| [1143-longest-common-subsequence](https://github.com/Akhilkumar-28/MLMODELS/tree/master/1143-longest-common-subsequence) |
## 0-1 Knapsack
|  |
| ------- |
| [0416-partition-equal-subset-sum](https://github.com/Akhilkumar-28/MLMODELS/tree/master/0416-partition-equal-subset-sum) |
<!---LeetCode Topics End-->