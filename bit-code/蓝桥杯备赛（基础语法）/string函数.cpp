#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
//
//int main()
//{
//	string s;
//	getline(cin, s);
//	for (int i = (int)s.length() - 1; i >= 0; --i)
//	{
//		cout << s[i];
//	}
//	return 0;
//}
//#include <iostream>
//#include <queue>
//
//int main() {
//    // 创建一个整数队列
//    std::queue<int> q;
//
//    // 向队列中添加元素
//    q.push(10);
//    q.push(20);
//    q.push(30);
//
//    // 打印队列中的元素数量
//    std::cout << "队列中的元素数量: " << q.size() << std::endl;
//
//    // 打印队首元素
//    std::cout << "队首元素: " << q.front() << std::endl;
//
//    // 打印队尾元素
//    std::cout << "队尾元素: " << q.back() << std::endl;
//
//    // 移除队首元素
//    q.pop();
//    std::cout << "移除队首元素后，队首元素: " << q.front() << std::endl;
//
//    // 再次打印队列中的元素数量
//    std::cout << "队列中的元素数量: " << q.size() << std::endl;
//
//    return 0;
//}

//#include <iostream>
//#include <queue>
//
//int main() {
//    // 创建一个整型优先队列
//    std::priority_queue<int> pq;
//
//    // 向优先队列中添加元素
//    pq.push(30);
//    pq.push(10);
//    pq.push(50);
//    pq.push(20);
//
//    // 输出队列中的元素
//    std::cout << "队列中的元素：" << std::endl;
//    while (!pq.empty()) {
//        std::cout << pq.top() << std::endl;
//        pq.pop();
//    }
//
//    return 0;
//}
//#include<iostream>
//#include<stack>
//using namespace std;
//int main()
//{
//    stack<char> arr;
//    int num; cin >> num;
//
//    while (num--)
//    {
//        char temp; cin >> temp;
//        if (temp == '(')   arr.push(temp);
//        else
//        {
//            if (arr.empty())
//            {
//                cout << "No"; return 0;
//            }
//            else
//                arr.pop();//配对并去除
//        }
//
//    }
//    cout << (arr.empty() ? "Yes" : "No");
//    return 0;
//
//}
//#include<iostream>
//using namespace std;
//int main()
//{
//	int arr[5] = { 1,2,3,4,5 };
//	int sum[6];
//	sum[0] = 0;
//
//	for (int i = 1; i < 6; i++) sum[i] = arr[i - 1] + sum[i - 1];
//
//	for (auto i : sum) cout << i << ' ';
//
//	return 0;
//}
//const int N = 1010;
//long long a[N];
//int main()
//{
//	string s;
//	cin >> s;
//	int n = s.length();
//	for (int i = 0; i < n; i++)
//	{
//		a[i + 1] = a[i] + (s[i] == 'L' ? 1: -1);
//	}
//	int ans = 0;
//	for (int i = 1; i <= n; i++)
//	{
//		for (int j = i + 1; j <= n; j++)
//		{
//			if (a[j] - a[i -1] == 0) {
//				ans = max(ans, j - i + 1);
//			}
//		}
//	}
//	cout << ans << " ";
//	return 0;
//}
//const int N = 1e5 + 9;
//int a[N], diff[N];
//int main()
//{
//	ios::sync_with_stdio(0);
//	cin.tie(0), cout.tie(0);
//	int n, m;
//	while (cin >> n >> m)
//	{
//		for (int i = 1; i <= n; i++) cin >> a[i];
//		for (int i = 0; i <= n; i++) diff[i] = a[i] - a[i - 1];
//		while (m--) {
//			int x, y, z;
//			cin >> x >> y >> z;
//			diff[x] += z;
//			diff[y + 1] -= z;
//		}
//		for (int i = 1; i <= n; i++)
//		{
//			a[i] = diff[i] + a[i - 1];
//		}
//		for (int i = 1; i <= n; i++)
//		{
//			cout << a[i] << " ";
//		}
//		cout << endl;
//	}
//	return 0;
//}

//
//#include <stdio.h>
//
//long fibonacci(long num)
//{
//    if (num == 0 || num == 1)
//    {
//        return num;
//    }
//    else
//    {
//        return fibonacci(num - 1) + fibonacci(num - 2);
//    }
//}
//
//void main()
//{
//    long number;
//    puts("请输入一个正整数: ");
//    scanf("%ld", &number);
//    printf("斐波那契数列第%ld项为: %ld\n", number, fibonacci(number));
//
//}

//#include <stdio.h>
//int main()
//{
//    int n, i, j, k, s = 0;
//    scanf("%d", &n);
//    for (i = 1; i <= n; i++)
//    {
//        j = i;
//        while (j)
//        {
//            k = j % 10;
//            if (k == 2 || k == 0 || k == 1 || k == 9)
//            {
//                s = s + i;
//                break;
//            }
//            j = j / 10;
//        }
//    }
//    printf("%d", s);
//}
//
//int main()
//{
//    int n, i, j, k, s = 0;
//    cout << "请输入数字：";
//    cin >> n;
//    for (i = 1; i <= n; i++)
//    {
//        j = i;
//        while (j)
//        {
//            k = j % 10;
//            if (k == 1 || k == 0 || k == 2 || k == 9)
//            {
//                s = s + i;
//                break;
//            }
//            j = j / 10;
//        }
//    }
//    cout << "和为：" << s << endl;
//    return 0;
//}

//int main()
//{
//	int x, n, k, j,i,cnt = 0;
//	cin >> n;
//	cin >> k >> j >>x;
//	for (i = 1; i <= n; i++)
//	{
//		if (i % k != 0 && i % j != 0 && i % x != 0)
//		{
//			cnt++;
//		}
//	}
//	cout << cnt;
//	return 0;
//}

//const int N = 1e6 + 9;
//int a[N];
//int main()
//{
//	int n, m;
//	int k = 0;
//	cin >> n >> m;
//	for (int i = 0; i <= n; i++)
//		for (int j = 0; j <= m; j++)
//		{
//			cin >> a[k++];
//		}
//	sort(a, a + k);
//	cout << a[k / 2];
//	return 0;
//}

//const int N = 1e6 + 9;
//int a[N];
//int main()
//{
//	int n;
//	cin >> n;
//	for (int i = 1; i <= n; i++)
//	{
//		cin >> a[i];
//	}
//	sort(a + 1, a + 1 + n);
//	int ans = a[2] - a[1];
//	for (int i = 1; i < n; i++)
//	{
//		ans = min(ans, a[i + 1] - a[i]);
//	}
//	cout << ans;
//	return 0;
//}

//#include<queue>
//int main() {
//    int n, cnt = 0;
//    priority_queue<int, vector<int>, greater<int> >pq;
//    cin >> n;
//    for (int i = 0; i < n; ++i) {
//        int a;
//        cin >> a;
//        pq.push(a);
//    }
//
//    if (n == 1) {
//        cout << pq.top();
//        return 0;
//    }
//
//    while (pq.size() != 1) {
//        int x = pq.top();
//        pq.pop();
//        int y = pq.top();
//        pq.pop();
//        pq.push(x + y);
//        cnt += x + y;
//    }
//    cout << cnt << endl;
//    return 0;
//}


//#include <vector>
//using namespace std;
//
//int main() {
//    int n, limit;
//
//    cin >> limit;
//    cin >> n;
//    vector<int> prices(n);
//    for (int i = 0; i < n; i++) {
//        cin >> prices[i];
//    }
//
//    sort(prices.begin(), prices.end());
//
//    int left = 0;
//    int right = n - 1;
//    int groups = 0;
//
//    while (left <= right) {
//        if (prices[left] + prices[right] <= limit) {
//            left++;
//        }
//        right--;
//        groups++;
//    }
//
//    cout << groups << endl;
//
//    return 0;
//}


//int main()
//{
//    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
//    string s;
//    cin >> s;
//    for (int l = 0, r = s.size() - 1; l < r; l++, r--)
//    {
//        if (s[l] != s[r])
//        {
//            cout << 'N' << '\n';
//            return 0;
//        }
//    }
//    cout << 'Y' << '\n';
//    return 0;
//}


#include <vector>
#include <climits>
int main() {
    int n, S;
    cin >> n >> S;

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int min_length = INT_MAX;
    int current_sum = 0;
    int left = 0;

    for (int right = 0; right < n; right++) {
        current_sum += a[right];

        // 尝试缩小窗口
        while (current_sum >= S) {
            min_length = min(min_length, right - left + 1);
            current_sum -= a[left];
            left++;
        }
    }

    if (min_length == INT_MAX) {
        cout << 0 << endl;
    }
    else {
        cout << min_length << endl;
    }

    return 0;
}