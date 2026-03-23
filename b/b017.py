# Python 的整數沒有上限
# 炫技方法，極致壓縮成一行
#print(int.__mul__(*map(int, input().split())))
# 正常方法
l, w = map(int, input().split())
print(l * w)