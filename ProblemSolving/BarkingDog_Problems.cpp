#include <iostream>
#include <vector>
#include <map>
#include <queue>
#include <stack>
#include <utility>
#include <algorithm>
#include <cmath>

using namespace std;

using ll = long long;

// BFS
#pragma region 1926_BFS_성공

// 상 하 좌 우
//int dirX[4] = {0, 0, -1, 1};
//int dirY[4] = {-1, 1, 0, 0};
//
//
//int main()
//{
//
//	int n, m;
//	cin >> n >> m;
//
//	vector<vector<int>> map = vector<vector<int>>(n, vector<int>(m));
//
//	for (int i = 0; i < n; i++)
//	{
//		for (int j = 0; j < m; j++)
//		{
//			cin >> map[i][j];
//		}
//	}
//
//	vector<vector<bool>> vis = vector<vector<bool>>(n, vector<bool>(m, false));
//	queue<pair<int, int>> q;
//	int maxSize = 0;
//	int picCount = 0;
//
//	for (int i = 0; i < n; i++)
//	{
//		for (int j = 0; j < m; j++)
//		{
//			if (vis[i][j] || map[i][j] == 0) continue;
//
//			q.push({ i, j });
//			vis[i][j] = true;
//			picCount++;
//			int curPicSize = 0;
//
//			while (!q.empty())
//			{
//				pair<int, int> cur = q.front();
//				q.pop();
//				curPicSize++;
//
//				for (int dir = 0; dir < 4; dir++)
//				{
//					int nextX = cur.second + dirX[dir];
//					int nextY = cur.first + dirY[dir];
//
//					if (nextX < 0 || nextY < 0 || nextX >= m || nextY >= n || vis[nextY][nextX] || map[nextY][nextX] == 0)
//						continue;
//
//					q.push({ nextY, nextX });
//					vis[nextY][nextX] = true;
//				}
//			}
//
//			maxSize = max(maxSize, curPicSize);
//		}
//	}
//
//	cout << picCount << '\n' << maxSize;
//}
// 그림의 개수, 그림 중 넓이가 가장 넓은 것
// 연결된 거 하나를 한 그림으로
// 넓이는 연결된 거 수

// n x m 크기, 각각 500
#pragma endregion
#pragma region 2178_BFS_성공

#pragma endregion
#pragma region 7576_BFS_성공
// 0 = 익지 않은 토마토, 1 = 익은 토마토, -1 = 토마토 없는 경우

// 모두 익는 최소 날짜
// 모두 익을 수 없으면 -1

// =============================================
// BFS는 Queue를 사용하기 때문에 맨 처음에 방문한 노드 근처를 퍼지면서 방문하게 됨
// 따라서 시작점마다 다시 돌릴 필요 없이
// Queue에 시작점을 모두 넣고 시작하면 된다~~
// ㅠㅠㅠㅠㅠㅠㅠㅠㅠㅠㅠㅠㅠㅠㅠㅠㅠㅠㅠㅠㅠㅠㅠ
// =============================================

//int dirW[4] = { 0, 0, -1, 1 };
//int dirH[4] = { -1, 1, 0, 0 };
//
//int main()
//{
//	int m, n;
//	cin >> m >> n;
//
//	vector<vector<int>> box = vector<vector<int>>(n, vector<int>(m));
//	queue<pair<int, int>> q;
//
//	for (int i = 0; i < n; i++)
//	{
//		for (int j = 0; j < m; j++)
//		{
//			cin >> box[i][j];
//
//			if (box[i][j] == 1)
//			{
//				q.push({ i, j });
//			}
//		}
//	}
//
//	while (!q.empty())
//	{
//		pair<int, int> cur = q.front();
//		q.pop();
//
//		for (int dir = 0; dir < 4; dir++)
//		{
//			int nextW = cur.second + dirW[dir];
//			int nextH = cur.first + dirH[dir];
//
//			if (nextW < 0 || nextH < 0 || nextW >= m || nextH >= n)
//				continue;
//			if (box[nextH][nextW] == -1 || box[nextH][nextW] > 0)
//				continue;
//
//			box[nextH][nextW] = box[cur.first][cur.second] + 1;
//			q.push({ nextH, nextW });
//		}
//
//	}
//
//	int result = 0;
//
//	for (int i = 0; i < n; i++)
//	{
//		for (int j = 0; j < m; j++)
//		{
//			if (box[i][j] == -1)
//				continue;
//
//			if (box[i][j] == 0)
//			{
//				cout << -1;
//				return 0;
//			}
//
//			result = max(result, box[i][j]);
//		}
//	}
//
//	cout << result - 1;
//}

#pragma endregion
#pragma region 2146_BFS_

//struct GridInfo
//{
//	pair<int, int> pos;
//	int island;
//};
//
//int main()
//{
//	int N;
//	cin >> N;
//
//	// 0은 바다, 1은 방문 안함, 2부터 섬 종류 나눔
//	vector<vector<int>> map = vector<vector<int>>(N, vector<int>(N));
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < N; j++)
//		{
//			cin >> map[i][j];
//		}
//	}
//
//	// 일단 섬 별로 구분하고
//	// 각 섬 별로 BFS로 하나씩 넓혀가되
//	// 처음으로 서로 만나는 지점이 있을 경우 해당 지점이 가장 짧은 지점
//	// 
//
//	// 먼저 각 섬의 종류를 설정
//	queue<pair<int, int>> q;
//	queue<GridInfo> qIslandStart;
//
//	int curClass = 1;
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < N; j++)
//		{
//			if (map[i][j] != 1)
//				continue;
//			
//
//			map[i][j] = 2;
//			q.push({ i, j });
//			qIslandStart.push({ {i, j}, curClass });
//
//			while (!q.empty())
//			{
//				pair<int, int> cur = q.front();
//				q.pop();
//
//				for (int dir = 0; dir < 4; dir++)
//				{
//					int nextW = cur.second + dirW[dir];
//					int nextH = cur.first + dirH[dir];
//
//					if (nextW < 0 || nextH < 0 || nextW >= N || nextH >= N)
//						continue;
//					if (map[nextH][nextW] != 1)
//						continue;
//					map[nextH][nextW] = 2;
//					q.push({ nextH, nextW });
//					qIslandStart.push({ {nextH, nextW}, curClass });
//				}
//			}
//
//			++curClass;
//		}
//	}
//
//	// 길이, 시작 섬 종류
//	vector<vector<pair<int, int>>> vis = vector<vector<pair<int, int>>>(N, vector<pair<int, int>>(N, {0,0}));
//
//	while (!qIslandStart.empty())
//	{
//		GridInfo cur = qIslandStart.front();
//		qIslandStart.pop();
//
//		for (int dir = 0; dir < 4; dir++)
//		{
//			int nextW = cur.pos.second + dirW[dir];
//			int nextH = cur.pos.first + dirH[dir];
//
//			if (nextW < 0 || nextH < 0 || nextW >= N || nextH >= N)
//				continue;
//			if (map[nextH][nextW] != 0) // 바다로만 체크 가능
//				continue;
//			if ((vis[nextH][nextW].second != 0) && (vis[nextH][nextW].second != cur.island))
//			{
//				// 이번에 갱신되는 길이로 출력
//				cout << vis[cur.pos.first][cur.pos.second].first + vis[nextH][nextW].first;
//				return 0;
//			}
//			
//			if (vis[nextH][nextW].first != 0) // 방문하지 않은 곳이면 방문
//				continue;
//
//			vis[nextH][nextW] = { vis[cur.pos.first][cur.pos.second].first + 1, cur.island};
//			qIslandStart.push({ {nextH, nextW}, cur.island });
//		}
//	}
//}

#pragma endregion
#pragma region 2206_BFS_성공

//int main()
//{
//	ios_base::sync_with_stdio(false); cin.tie(NULL); std::cout.tie(NULL);
//	int N, M;
//	cin >> N >> M;
//
//	vector<vector<int>> map = vector<vector<int>>(N, vector<int>(M));
//	string row;
//
//	for (int i = 0; i < N; i++)
//	{
//		cin >> row;
//
//		for (int j = 0; j < M; j++)
//		{
//			map[i][j] = row[j] - '0';
//		}
//	}
//
//	vector<vector<int>> vis(N, vector<int>(M, -1));
//	vector<vector<bool>> isBroken(N, vector<bool>(M, false));
//	queue<pair<int, int>> q;
//
//	q.push({ 0,0 });
//	vis[0][0] = 1;
//
//	while (!q.empty())
//	{
//		pair<int, int> cur = q.front();
//		q.pop();
//
//		if (cur.first == N - 1 && cur.second == M - 1) break;
//
//		for (int dir = 0; dir < 4; dir++)
//		{
//			int nextH = cur.first + dirH[dir];
//			int nextW = cur.second + dirW[dir];
//
//			if (nextH < 0 || nextW < 0 || nextH >= N || nextW >= M)
//				continue;
//
//			if (vis[nextH][nextW] != -1 && !(isBroken[cur.first][cur.second] == false && isBroken[nextH][nextW] == true))
//				continue;
//
//			if (map[nextH][nextW] == 1)
//				if (isBroken[cur.first][cur.second]) continue; // 이미 벽 부쉈으면 
//				else isBroken[nextH][nextW] = true;
//			else
//				isBroken[nextH][nextW] = isBroken[cur.first][cur.second];
//
//			vis[nextH][nextW] = vis[cur.first][cur.second] + 1;
//			q.push({ nextH, nextW });
//		}
//	}
//
//	std::cout << vis[N-1][M-1];
//}


#pragma endregion
#pragma region 9466_BFS_골3_

//int main()
//{
//	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
//
//
//}

#pragma endregion
#pragma region 14442_BFS_골3_성공

//struct info
//{
//	int n;
//	int m;
//	int c;
//};
//int main()
//{
//	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
//
//	int N, M, K;
//	cin >> N >> M >> K;
//
//	string row;
//	vector<vector<int>> map(N, vector<int>(M));
//
//	for (int i = 0; i < N; i++)
//	{
//		cin >> row;
//		for (int j = 0; j < row.length(); j++)
//		{
//			map[i][j] = row[j] - '0';
//		}
//	}
//
//	vector<vector<vector<int>>> vis(N, vector<vector<int>>(M, vector<int>(K + 1, -1)));
//	queue<info> q;
//
//	q.push({ 0,0,0 });
//	vis[0][0][0] = 1;
//
//	while (!q.empty())
//	{
//		info cur = q.front();
//		q.pop();
//
//		if (cur.n == N - 1 && cur.m == M - 1)
//		{
//			cout << vis[cur.n][cur.m][cur.c];
//			return 0;
//		}
//
//		for (int dir = 0; dir < 4; dir++)
//		{
//			int nextN = cur.n + dirN[dir];
//			int nextM = cur.m + dirM[dir];
//
//			if (nextN < 0 || nextM < 0 || nextN >= N || nextM >= M)
//				continue;
//
//			if (map[nextN][nextM] == 1)
//			{
//				if (cur.c >= K) continue;
//				if (vis[nextN][nextM][cur.c + 1] != -1) continue;
//
//				vis[nextN][nextM][cur.c + 1] = vis[cur.n][cur.m][cur.c] + 1;
//				q.push({ nextN, nextM, cur.c + 1 });
//			}
//			else
//			{
//				if (vis[nextN][nextM][cur.c] != -1) continue;
//
//				vis[nextN][nextM][cur.c] = vis[cur.n][cur.m][cur.c] + 1;
//				q.push({ nextN, nextM, cur.c });
//			}
//		}
//	}
//	cout << -1;
//}

#pragma endregion
#pragma region 16933_BFS_골1_
// 이동하지 않고 같은 칸에 머물러있어도 된다.
// 머무를 경우 방문한 개수 하나 증가한다.
// 낮밤 번갈아감
// 벽은 낮에만 부술 수 있다?!?!

//struct info
//{
//	int n;
//	int m;
//	int cnt;
//};
//
//int main()
//{
//	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
//
//	int N, M, K;
//	cin >> N >> M >> K;
//	
//	string row;
//
//	vector<vector<int>> map(N, vector<int>(M));
//
//	for (int i = 0; i < N; i++)
//	{
//		cin >> row;
//		for (int j = 0; j < row.length(); j++)
//		{
//			map[i][j] = row[j] - '0';
//		}
//	}
//
//	vector<vector<vector<int>>> vis(N, vector<vector<int>>(M, vector<int>(K + 1, -1)));
//	queue<info> q;
//
//	q.push({ 0,0,0 });
//	vis[0][0][0] = 1;
//
//	while (!q.empty())
//	{
//		info cur = q.front();
//		q.pop();
//
//		if (cur.n == N - 1 && cur.m == M - 1)
//		{
//			cout << vis[cur.n][cur.m][cur.cnt];
//			return 0;
//		}
//
//		for (int dir = 0; dir < 4; dir++)
//		{
//			int nextN = cur.n + dirN[dir];
//			int nextM = cur.m + dirM[dir];
//
//			if (nextN < 0 || nextM < 0 || nextN >= N || nextM >= M) continue;
//			
//			if (map[nextN][nextM] == 1)
//			{
//				if (cur.cnt >= K) continue;
//				if (vis[nextN][nextM][cur.cnt + 1] != -1) continue;
//				if (vis[cur.n][cur.m][cur.cnt] % 2 != 0) // 낮
//				{
//					vis[nextN][nextM][cur.cnt + 1] = vis[cur.n][cur.m][cur.cnt] + 1;
//					q.push({ nextN, nextM, cur.cnt + 1 });
//				}
//				else //밤
//				{
//					vis[cur.n][cur.m][cur.cnt]++;
//					q.push({ cur.n, cur.m, cur.cnt });
//				}
//			}
//			else
//			{
//				if (vis[nextN][nextM][cur.cnt] != -1) continue;
//				vis[nextN][nextM][cur.cnt] = vis[cur.n][cur.m][cur.cnt] + 1;
//				q.push({ nextN, nextM, cur.cnt });
//			}
//		}
//	}
//	cout << -1;
//}

#pragma endregion

// 재귀
#pragma region 1629_재귀_실1_

// (A * A) % C == (A % C) * (A % C) % C
// 인데, 최대 2억번 연산하는 걸 그대로 하면 시간초과, 스택 오버플로우 발생하니까
// 최적화가 필요함


//long long func(int a, int c, int cnt)
//{
//	// 종료 조건
//	if (cnt <= 1)
//		return ((a % c) * (a % c)) % c;
//	
//	long long resultMod = func(a, c, cnt / 2);
//	if (cnt % 2)
//		return (resultMod * resultMod) % c;
//	else
//		return (resultMod * resultMod * resultMod) % c;
//}

//int pow(ll a, ll b, ll c)
//{
//	if (b == 0) return 1;
//	ll tmp = pow(a, b / 2, c);
//	ll result = (tmp * tmp) % c;
//	if (b % 2)
//		result = (result * a) % c;
//
//	return result;
//}
//
//int main()
//{
//	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
//
//	ll a, b, c;
//	cin >> a >> b >> c;
//
//	cout << pow(a, b, c);
//}

#pragma endregion
#pragma region 11729_재귀_골5_

// 너무 어렵게 생각했어
// 1) 내 위에 아무도 없어야 하고
// 2) 내가 갈 곳에 나보다 작은게 없어야 하고

// 1)
// 내 위에 있는 애를 현재 위치와 내가 갈 곳이 아닌 다른 위치로 옮김
// 2)
// 내가 갈 곳에 있는 애 중 가장 아래에 있는 애를 현재 위치와 내가 갈 곳이 아닌 다른 위치로 옮김


//int top[4][21] = {-1};
//
//int hano(pair<int,int> currentPos, int movePos, int curCnt)
//{
//	int resultCnt = 0;
//
//	// 바로 위에 블럭이 있으면 위에 있는 애들 모두 치움
//	while (top[currentPos.first][currentPos.second + 1] != -1)
//	{
//		if(currentPos.first != 0 && movePos != 0)
//			resultCnt += hano({ currentPos.first, currentPos.second + 1 }, 0, curCnt);
//
//		else if(currentPos.first != 1 && movePos != 1)
//			resultCnt += hano({ currentPos.first, currentPos.second + 1 }, 1, curCnt);
//
//		else if(currentPos.first != 2 && movePos != 2)
//			resultCnt += hano({ currentPos.first, currentPos.second + 1 }, 2, curCnt);
//	}
//
//	for (int i = 0; i < 21; i++)
//	{
//		// -1을 포함해서 나보다 작은 블럭 찾기
//		if (top[currentPos.first][currentPos.second] > top[movePos][i])
//		{
//			if (top[movePos][i] != -1)
//			{
//				// 가야 할 곳에 나보다 작은 블럭이 있으면 치움
//				if (currentPos.first != 0 && movePos != 0)
//					resultCnt += hano({ movePos, i }, 0, curCnt);
//
//				else if (currentPos.first != 1 && movePos != 1)
//					resultCnt += hano({ movePos, i }, 1, curCnt);
//
//				else if (currentPos.first != 2 && movePos != 2)
//					resultCnt += hano({ movePos, i }, 2, curCnt);
//			}
//
//			top[movePos][i] = top[currentPos.first][currentPos.second];
//			break;
//		}
//	}
//
//	top[currentPos.first][currentPos.second] = -1;
//	cout << currentPos.first + 1 << ' ' << movePos + 1 << '\n';
//	return resultCnt + 1;
//}
//
//int main()
//{
//	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
//
//	int K;
//	cin >> K;
//
//	for (int i = 0; i < 3; i++)
//		for (int j = 0; j < 21; j++)
//			top[i][j] = -1;
//
//	for (int i = K -1; i >= 0; i--)
//	{
//		top[0][K - i - 1] = i;
//	}
//
//	int totalMoveCnt = 0;
//	for (int i = K -1; i >= 0; i--)
//	{
//		pair<int, int> curPos = {};
//		for (int w = 0; w < 3; w++)
//		{
//			for (int k = 0; k < 21; k++)
//			{
//				if (top[w][k] == i)
//				{
//					curPos = { w, k };
//					break;
//				}
//				else if (top[w][k] == -1)
//					break;
//			}
//		}
//		totalMoveCnt += hano(curPos, 2, 0);
//	}
//
//	cout << totalMoveCnt << '\n';
//}
#pragma endregion
#pragma region 1074_재귀_골5_성공

// r행 c열을 몇 번째로 방문했는지 출력
// r, c 는 2^15까지
// int는 4byte

// 계속 나누면서 내려가기.
// 나눴을 때 0 나올 때까지

// 행 계산
// 1) 나눴을 때 몫보다 r이 크거나 같을 때
	// 전체의 반을 더함

// 2) 나눴을 때 몫보다 r이 작을 때
	// 더하지 않음

// 열 계산
// 1) 나눴을 때 몫보다 c가 크거나 같을 때
	// 전체의 반의 반을 더함
// 2) 나눴을 때 몫보다 c가 작을 때
	// 더하지 않음

// 작은 크기로 다시 계산
// 위 반복

//int func(int N, int r, int c)
//{
//	// 종료 조건
//	if (N == 0)
//		return 0;
//
//	int result = 0;
//
//	int nextR = r;
//	int nextC = c;
//
//	// 행 계산
//	if (pow(2, N - 1) <= r)
//	{
//		result += pow(2, (2 * N) - 1);
//		nextR = r - pow(2, N - 1);
//	}
//	
//	// 열 계산
//	if (pow(2, N - 1) <= c)
//	{
//		result += pow(2, (2 * N) - 2);
//		nextC = c - pow(2, N - 1);
//	}
//
//	result += func(N - 1, nextR, nextC);
//
//	return result;
//}
//
//int main()
//{
//	int N, r, c;
//	cin >> N >> r >> c;
//
//	cout << func(N, r, c);
//}
//
//
//// ========== 바킹독 답 ========== //
//int func(int n, int r, int c) {
//	if (n == 0) return 0;
//	int half = 1 << (n - 1);
//	if (r < half && c < half) return func(n - 1, r, c);
//	if (r < half && c >= half) return half * half + func(n - 1, r, c - half);
//	if (r >= half && c < half) return 2 * half * half + func(n - 1, r - half, c);
//	return 3 * half * half + func(n - 1, r - half, c - half);
//}
//
//int main(void) {
//	ios::sync_with_stdio(0);
//	cin.tie(0);
//	int n, r, c;
//	cin >> n >> r >> c;
//	cout << func(n, r, c);
//}
//// =============================== //


#pragma endregion
#pragma region 17478_재귀_실2_성공

// 종이 가로, 세로 길이는 항상 2의 거듭제곱

// 자식 4개의 사각형의 형태를 보고 내 사각형의 종류를 결정
// -1 : 통일되지 않음
//  0 : white로 통일
//  1 : blue로 통일

// 자식이 통일되지 않은 경우 각 자식의 유형별로 cnt를 증가
// 자식이 통일된 경우 cnt를 증가시키지 않고 위에서 해결하게 함

//int whiteCnt = 0;
//int blueCnt = 0;
//vector<vector<int>> paper;
//
//// 사각형 크기, 시작 행, 시작 열
//int func(int n, int r, int c)
//{
//	// 종료 조건
//	if (n == 1)
//		return paper[r][c];
//
//	int curWhite = 0;
//	int curBlue = 0;
//	for (int i = 0; i < 2 ; i++)
//	{
//		for (int j = 0; j < 2; j++)
//		{
//			int childClass = func(n / 2, r + (i * (n / 2)), c + (j * (n / 2)));
//
//			if (childClass == 0) curWhite++;
//			else if (childClass == 1) curBlue++;
//		}
//	}
//	
//	if (curWhite == 4)
//		return 0;
//	else if (curBlue == 4)
//		return 1;
//	else
//	{
//		// 통일되지 않는 경우 cnt 증가시키기
//		whiteCnt += curWhite;
//		blueCnt += curBlue;
//		return -1;
//	}
//}
//
//int main()
//{
//	ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0);
//
//	int N;
//	cin >> N;
//
//	paper = vector<vector<int>>(N, vector<int>(N));
//
//	for (int i = 0; i < N; i++)
//		for (int j = 0; j < N; j++)
//			cin >> paper[i][j];
//
//	int last = func(N, 0, 0);
//	if (last == 0)
//		whiteCnt++;
//	else if(last ==1)
//		blueCnt++;
//
//	cout << whiteCnt << '\n' << blueCnt;
//}

#pragma endregion
#pragma region 1992_재귀_실1_
// -1 : 통일되지 않음
// 0
// 1

// 자식 4개를 확인함
// 만약, 자식 4개가 통일되지 않았으면

//stack<char> quad;
//vector<vector<char>> image;
//
//// 크기, 시작 행, 시작 열
//char func(int n, int r, int c)
//{
//	if (n == 1)
//		return image[r][c];
//
//	char child[4] = {};
//	int zeroCnt = 0;
//	int valCnt = 0;
//	quad.push('(');
//
//	for (int i = 0; i < 2; i++)
//	{
//		for (int j = 0; j < 2; j++)
//		{
//			child[i + j] = func(n/2, r + (i * n / 2), c + (j * n / 2));
//			if (child[i + j] == '0') zeroCnt++;
//			else if (child[i + j] == '1') valCnt++;
//		}
//	}
//
//	if (quad.top() == '(')
//		quad.pop();
//
//	if (zeroCnt == 4)
//	{
//		return '0';
//	}
//	else if (valCnt == 4)
//	{
//		return '1';
//	}
//	else
//	{
//		for (int i = 0; i < 4; i++)
//		{
//			if()
//			quad.push(child[i]);
//		}
//		quad.push(')');
//		return '-1';
//	}
//}
//
//int main()
//{
//	int N;
//	cin >> N;
//
//	image = vector<vector<char>>(N, vector<char>(N));
//
//	string row;
//
//	for (int i = 0; i < N; i++)
//	{
//		cin >> row;
//		for (int j = 0; j < N; j++)
//			image[i][j] = row[j];
//	}
//
//	char result = func(N, 0, 0);
//
//	while (!quad.empty())
//	{
//		cout << quad.top();
//		quad.pop();
//	}
//}

#pragma endregion

// 백트래킹
#pragma region 9663_백트래킹_골4_실패

// 1) 순서가 중요하지 않기 때문에 이미 방문한 곳은 다시 방문하지 않아도 됨
// 2) 노드가 놓인 부분의 가로, 세로 대각 방향은 건너뛰어야 함
// 3) 이 때, 가로 행은 노드가 하나 선택되면 바로 다음 행부터 찾으면 되므로 열과 대각방향만 확인

//bool col[15] = { false };
//bool diag[30] = { false };
//bool diag2[30] = { false };
//
//int depth = 0;
//int result = 0;
//
//void func(int n, int startR)
//{
//	if (depth == n)
//	{
//		result++;
//		return;
//	}
//
//	for (int i = 0; i < n; i++)
//	{
//		if (col[i] || diag[startR + i] || diag2[startR - i + (n - 1)])
//			continue;
//
//		col[i] = true;
//		diag[startR + i] = true;
//		diag2[startR - i + (n - 1)] = true;
//		depth++;
//		func(n, startR + 1);
//		depth--;
//		col[i] = false;
//		diag[startR + i] = false;
//		diag2[startR - i + (n - 1)] = false;
//	}
//}
//
//int main()
//{
//	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
//
//	int N;
//	cin >> N;
//
//	func(N, 0);
//
//	cout << result;
//}
#pragma endregion
#pragma region 1182_백트래킹_실2_
// N개의 정수
// 크기 양수인 부분수열 중
// 각 수를 수열에 추가할지 말지를 선택하면 됨


//int arr[20];
//
//int main()
//{
//	int N, S;
//	cin >> N >> S;
//
//	for (int i = 0; i < N; i++)
//		cin >> arr[i];
//
//
//}

#pragma endregion

// Simulation
#pragma region 18808_시뮬레이션_골3_
// 회전 X
// 스티커 모양이 들어왔을 때, 붙일 수 있는지 여부와 회전 등을 어떻ㄱ[ 표현하진?

// 스티커의 가장 앞부분이 왼쪽 위에서 부터 붙여보는중
// 그리고 붙을 수 있으면 다른 거 안보고 그냥 붙임

// 안 붙을 때만 회전
// 전체를 확인하지 않아도 댔어

// 

//int arr[20];
//
//int main()
//{
//	int N, M, K;
//	cin >> N >> M >> K;
//
//	for (int i = 0; i < K; i++)
//	{
//		int n, m;
//		cin >> n >> m;
//
//	}
//}

#pragma endregion
#pragma region 12100_시뮬레이션_골1_
// 최대 5번 이동해서 만들 수 있는 가장 큰 블록의 값

// 4진법 (00000)
// 각 차례에서 어느 방향으로 밀지를 결정

//int main()
//{
//	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
//	int maxNum = 0;
//	int N;
//	cin >> N;
//
//	vector<vector<int>> board(N, vector<int>(N));
//
//	for (int i = 0; i < N; i++)
//		for (int j = 0; j < N; j++)
//			cin >> board[i][j];
//
//	int cnt = pow(4, 5);
//	for (int i = 0; i < cnt - 1; i++)
//	{
//		vector<vector<int>> tmpBoard = board;
//
//		int curMaxNum = 0;
//		int brute = i;
//		for (int k = 0; k < 5; k++)
//		{
//			int digit = brute % 4;
//
//			// 각 방향으로 블럭 밀기
//			switch (digit)
//			{
//			case 0:
//				// 아래 -> 위
//				// 맨 위에서 한 칸씩 내려오면서 위로 올리기임
//				for (int m = 0; m < N; m++)
//				{
//					int n = 1;
//					int pre = 0;
//					while (n < N)
//					{
//						if (tmpBoard[n][m] == 0) {
//							n += 1;
//							continue;
//						}
//
//						if (tmpBoard[pre][m] == 0) {
//							// 그냥 넣기
//							tmpBoard[pre][m] = tmpBoard[n][m];
//							curMaxNum = max(curMaxNum, tmpBoard[pre][m]);
//						}
//						else if (tmpBoard[pre][m] == tmpBoard[n][m]) {
//							// 오 같아! 합쳐!
//							tmpBoard[pre][m] *= 2;
//							curMaxNum = max(curMaxNum, tmpBoard[pre][m]);
//							pre += 1;
//						}
//						else {
//							// 아잇 다른거야. 건너뛰어!
//							tmpBoard[pre + 1][m] = tmpBoard[n][m];
//							pre += 1;
//							curMaxNum = max(curMaxNum, tmpBoard[pre][m]);
//						}
//						tmpBoard[n][m] = 0;
//						n += 1;
//					}
//				}
//				break;
//
//			case 1:
//				// 아래 -> 위
//				for (int m = 0; m < N; m++)
//				{
//					int n = N - 2;
//					int pre = N - 1;
//					while (n >= 0)
//					{
//						if (tmpBoard[n][m] == 0) {
//							n -= 1;
//							continue;
//						}
//
//						if (tmpBoard[pre][m] == 0) {
//							// 그냥 넣기
//							tmpBoard[pre][m] = tmpBoard[n][m];
//							curMaxNum = max(curMaxNum, tmpBoard[pre][m]);
//						}
//						else if (tmpBoard[pre][m] == tmpBoard[n][m]) {
//							// 오 같아! 합쳐!
//							tmpBoard[pre][m] *= 2;
//							curMaxNum = max(curMaxNum, tmpBoard[pre][m]);
//							pre -= 1;
//						}
//						else {
//							// 아잇 다른거야. 건너뛰어!
//							tmpBoard[pre - 1][m] = tmpBoard[n][m];
//							pre -= 1;
//							curMaxNum = max(curMaxNum, tmpBoard[pre][m]);
//						}
//						tmpBoard[n][m] = 0;
//						n -= 1;
//					}
//				}
//				break;
//
//			case 2:
//				// 왼 -> 오
//				for (int n = 0; n < N; n++)
//				{
//					int m = 1;
//					int pre = 0;
//					while (m < N)
//					{
//						if (tmpBoard[n][m] == 0) {
//							m += 1;
//							continue;
//						}
//
//						if (tmpBoard[n][pre] == 0) {
//							// 그냥 넣기
//							tmpBoard[n][pre] = tmpBoard[n][m];
//							curMaxNum = max(curMaxNum, tmpBoard[pre][m]);
//						}
//						else if (tmpBoard[n][pre] == tmpBoard[n][m]) {
//							// 오 같아! 합쳐!
//							tmpBoard[n][pre] *= 2;
//							curMaxNum = max(curMaxNum, tmpBoard[pre][m]);
//							pre += 1;
//						}
//						else {
//							// 아잇 다른거야. 건너뛰어!
//							tmpBoard[n][pre + 1] = tmpBoard[n][m];
//							pre += 1;
//							curMaxNum = max(curMaxNum, tmpBoard[pre][m]);
//						}
//						tmpBoard[n][m] = 0;
//						m += 1;
//					}
//				}
//				break;
//
//			case 3:
//				// 오 -> 왼
//				for (int n = 0; n < N; n++)
//				{
//					int m = N - 2;
//					int pre = N - 1;
//					while (m >= 0)
//					{
//						if (tmpBoard[n][m] == 0) {
//							m -= 1;
//							continue;
//						}
//
//						if (tmpBoard[n][pre] == 0) {
//							// 그냥 넣기
//							tmpBoard[n][pre] = tmpBoard[n][m];
//							curMaxNum = max(curMaxNum, tmpBoard[pre][m]);
//						}
//						else if (tmpBoard[n][pre] == tmpBoard[n][m]) {
//							// 오 같아! 합쳐!
//							tmpBoard[n][pre] *= 2;
//							curMaxNum = max(curMaxNum, tmpBoard[pre][m]);
//							pre -= 1;
//						}
//						else {
//							// 아잇 다른거야. 건너뛰어!
//							tmpBoard[n][pre - 1] = tmpBoard[n][m];
//							pre -= 1;
//							curMaxNum = max(curMaxNum, tmpBoard[pre][m]);
//						}
//						tmpBoard[n][m] = 0;
//						m -= 1;
//					}
//				}
//				break;
//			}
//
//			brute /= 4;
//		}
//		maxNum = max(maxNum, curMaxNum);
//	}
//
//	cout << maxNum;
//}
#pragma endregion

// Sort
#pragma region 2750_정렬_브2_성공

//int main()
//{
//	int N;
//
//	cin >> N;
//
//	vector<int> arr(N);
//	
//	for (int i = 0; i < N; i++)
//		cin >> arr[i];
//
//	sort(arr.begin(), arr.end());
//
//	for (int i = 0; i < N; i++)
//		cout << arr[i] << '\n';
//}

#pragma endregion
#pragma region 10980_정렬_브1_성공

//int main()
//{
//	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
//	int n;
//
//	cin >> n;
//
//	vector<int> arr(10001, 0);
//	
//	int num;
//	for (int i = 0; i < n; i++)
//	{
//		cin >> num;
//		arr[num]++;
//	}
//
//	for (int i = 0; i < 10001; i++)
//	{
//		while(arr[i]--)
//			cout << i << '\n';
//	}
//}

#pragma endregion
#pragma region 11931_정렬_실5_성공

//int main()
//{
//	int N;
//
//	cin >> N;
//
//	vector<int> arr(N);
//	
//	for (int i = 0; i < N; i++)
//		cin >> arr[i];
//
//	sort(arr.begin(), arr.end(), greater<>());
//
//	for (int i = 0; i < N; i++)
//		cout << arr[i] << '\n';
//}

#pragma endregion
#pragma region 15688_정렬_실5_성공

//int main()
//{
//	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
//	int N;
//
//	cin >> N;
//
//	vector<int> arr(N);
//	
//	for (int i = 0; i < N; i++)
//		cin >> arr[i];
//
//	sort(arr.begin(), arr.end());
//
//	for (int i = 0; i < N; i++)
//		cout << arr[i] << '\n';
//}

#pragma endregion
#pragma region 11652_정렬_실3_

// A가 B보다 큰 쌍의 개수
//int main()
//{
//	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
//	int T;
//	cin >> T;
//
//	while (T--)
//	{
//		int N, M;
//		cin >> N >> M;
//
//		vector<int> A(N);
//		vector<int> B(M);
//
//		for (int i = 0; i < N; i++)
//			cin >> A[i];
//		for (int i = 0; i < M; i++)
//			cin >> B[i];
//
//		sort(A.begin(), A.end());
//		sort(B.begin(), B.end());
//
//		int result = 0;
//		int b = 0;
//		for (int i = 0; i < N; i++)
//		{
//			while (b < B.size() && A[i] <= B[b])
//				b++;
//			if (b >= B.size())
//				break;
//			result += B.size() - b;
//		}
//		cout << result << '\n';
//	}
//}

#pragma endregion
#pragma region 11728_정렬_실5_성공
//int main()
//{
//	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
//
//	int N, M;
//	cin >> N >> M;
//
//	vector<int> A(N);
//	vector<int> B(M);
//	for (int i = 0; i < N; i++)
//		cin >> A[i];
//	for (int i = 0; i < M; i++)
//		cin >> B[i];
//
//	int b = 0, a = 0;
//
//	for (int i = 0; i < N + M; i++)
//	{
//		if (b >= B.size())
//			cout << A[a++] << ' ';
//		else if (a >= A.size())
//			cout << B[b++] << ' ';
//		else if (A[a] > B[b])
//			cout << B[b++] << ' ';
//		else
//			cout << A[a++] << ' ';
//	}
//}

#pragma endregion
#pragma region 11652_정렬_실4_성공_mergeSort

//int main()
//{
//	int n;
//	cin >> n;
//
//	vector<ll> card(n);
//
//	for (int i = 0; i < n; i++)
//		cin >> card[i];
//
//	// 수 범위가 넓기 때문에 누적하는 방식으로 구할 수 없음
//	// 정렬 후 같은 연속된 수가 많은 카드를 세어야 함
//
//	
//}
#pragma endregion

//DP
#pragma region 1003_DP_실3_성공
//0 1 2 3 4 5 6
//0 1 1 2 3 5 8 ...
//vector<int> dp(41, -1);
//vector<pair<int, int>> cnt(41);
//
//int fibo(int n)
//{
//	if (n == 0)
//	{
//		dp[0] = 0;
//		cnt[0] = { 1, 0 };
//		return dp[0];
//	}
//	if (n == 1)
//	{
//		dp[1] = 1;
//		cnt[1] = { 0, 1 };
//		return dp[1];
//	}
//
//	if (dp[n] == -1) dp[n] = fibo(n - 1) + fibo(n - 2);
//	cnt[n] = { cnt[n-1].first + cnt[n-2].first, cnt[n-1].second + cnt[n-2].second};
//	return dp[n];
//}
//
//int main()
//{
//	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
//	int T;
//	cin >> T;
//
//	fibo(40);
//
//	while (T--)
//	{
//		int N;
//		cin >> N;
//
//		cout << cnt[N].first << ' ' << cnt[N].second << '\n';
//	}
//}
#pragma endregion
#pragma region 1932_DP_실1_성공

//vector<vector<int>> tri;
//
//int main()
//{
//	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
//	
//	int n;
//	cin >> n;
//
//	tri = vector<vector<int>>(n, vector<int>(n ));
//	vector<vector<int>>dp(n, vector<int>(n));
//	for (int i = 0; i < n; i++)
//		for (int j = 0; j < i + 1; j++)
//			cin >> tri[i][j];
//
//	for (int i = 0; i < n; i++)
//		dp[n - 1][i] = tri[n - 1][i];
//	
//	for (int i = n - 2; i >= 0; --i)
//	{
//		for (int j = 0; j < i + 1; j++)
//		{
//			dp[i][j] = max(dp[i + 1][j], dp[i + 1][j + 1]) + tri[i][j];
//		}
//	}
//
//	cout << dp[0][0];
//}
#pragma endregion
#pragma region 14501_DP_실3_성공_복습X
//vector<int> T; // 걸리는 시간
//vector<int> P; // 가격
//
//int maxValue = 0;
//int n;
//
//void func(int curIdx, int curValue)
//{
//	if (curIdx >= n)
//	{
//		maxValue = max(curValue, maxValue);
//		return;
//	}
//
//	// 일 하는거
//	if (curIdx + T[curIdx] - 1 < n)
//		func(curIdx + T[curIdx], curValue + P[curIdx]);
//
//	// 일 안하는거
//	func(curIdx + 1, curValue);
//}
//
//int main()
//{
//	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
//	
//	cin >> n;
//
//	T = vector<int>(n); // 걸리는 시간
//	P = vector<int>(n); // 가격
//
//	for (int i = 0; i < n; i++)
//		cin >> T[i] >> P[i];
//
//	func(0, 0);
//	
//	cout << maxValue;
//
//}
#pragma endregion
#pragma region 15486_DP_골5_

//vector<int> T; // 걸리는 시간
//vector<int> P; // 가격
//
//int maxValue = 0;
//int n;
//
//void func(int curIdx, int curValue)
//{
//	if (curIdx >= n)
//	{
//		maxValue = max(curValue, maxValue);
//		return;
//	}
//
//	// 일 하는거
//	if (curIdx + T[curIdx] - 1 < n)
//		func(curIdx + T[curIdx], curValue + P[curIdx]);
//
//	// 일 안하는거
//	func(curIdx + 1, curValue);
//}
//
//int main()
//{
//	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
//	
//	cin >> n;
//
//	T = vector<int>(n); // 걸리는 시간
//	P = vector<int>(n); // 가격
//
//	for (int i = 0; i < n; i++)
//		cin >> T[i] >> P[i];
//
//	func(0, 0);
//	
//	cout << maxValue;
//
//}
#pragma endregion

// Greedy
#pragma region 2217_그리디_실버4_성공

//int main()
//{
//	int n;
//	cin >> n;
//
//	int minNum = numeric_limits<int>::max();
//	vector<int> lorp(n);
//	vector<int> output(n);
//
//	for (int i = 0; i < n; i++)
//	{
//		cin >> lorp[i];
//		minNum = min(minNum, lorp[i]);
//	}
//	
//	sort(lorp.begin(), lorp.end());
//	for (int i = 0; i < n; i++)
//	{
//		output[i] = lorp[i] * (n - i);
//	}
//
//	cout << *max_element(output.begin(), output.end());
//}

#pragma endregion
#pragma region 1026_그리디_실버4_성공

// N인 정수 배열 A, B
// S를 정의
// s = 

//int main()
//{
//	int n;
//	cin >> n;
//
//	vector<int> A(n);
//	vector<int> B(n);
//
//	for (int i = 0; i < n; i++)
//		cin >> A[i];
//	for (int i = 0; i < n; i++)
//		cin >> B[i];
//
//	sort(A.begin(), A.end());
//	sort(B.begin(), B.end(), greater<>());
//
//	int result = 0; 
//	for (int i = 0; i < n; i++)
//		result += A[i] * B[i];
//
//	cout << result;
//}

#pragma endregion

// 잘못된 그리디
#pragma region 12865_그리디인척하는데아닌배낭문제_골드5_

// N인 정수 배열 A, B
// S를 정의
// s = 

int main()
{
	ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

	int N, K;
	cin >> N >> K;

	vector<pair<int, int>> obj(N);

	for (int i = 0; i < N; i++)
		cin >> obj[i].first >> obj[i].second;


}

#pragma endregion

// 이분 탐색
#pragma region 10816_이분탐색_실4
vector<int> nums;
int main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

    int N;
    cin >> N;

    nums = vector<int>(N);

    for (int cnt = 0; cnt < N; cnt++)
        cin >> nums[cnt];

    int M;
    cin >> M;

    sort(nums.begin(), nums.end());
    while (M--)
    {
        int A;
        cin >> A;

        startIdx = -1;
        endIdx = -1;
        Search(0, N - 1, A);
        if (startIdx == -1) cout << 0 << ' ';
        else cout << endIdx - startIdx + 1 << ' ';
    }
}
#pragma endregion