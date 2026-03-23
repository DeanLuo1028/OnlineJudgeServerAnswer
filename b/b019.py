# 印出 排序後  列表     輸入的數字轉成整數  第一個數不要 降序排列
print(*sorted(list(map(int, input().split()))[1:],reverse=True))
# 極致壓縮成一行的感覺好爽