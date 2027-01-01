from calendar import monthrange, SUNDAY

print(
    sum(
        monthrange(year, month)[0] == SUNDAY
        for year in range(1901, 2001)
        for month in range(1, 13)
    )
)
