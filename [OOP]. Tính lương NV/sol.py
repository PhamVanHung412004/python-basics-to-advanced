class Nhanvien:
    def __init__(self, ma, ten, luong, nc, cv):
        self.ma = ma
        self.ten = ten
        self.luong = luong      # lương cơ bản mỗi ngày
        self.nc = nc            # số ngày công
        self.cv = cv            # chức vụ
    
    def luongchuan(self):
        return self.luong * self.nc

    def thuong(self):
        if self.nc >= 25:
            return int(self.luongchuan() * 0.2)
        elif self.nc >= 22:
            return int(self.luongchuan() * 0.1)
        else:
            return 0
    
    def phucap(self):
        if self.cv == "GD":
            return 250000
        elif self.cv == "PGD":
            return 200000
        elif self.cv == "TP":
            return 180000
        else:  # NV
            return 150000

    def thu_nhap(self):
        return self.luongchuan() + self.thuong() + self.phucap()

    def __str__(self):
        return f"{self.ma} {self.ten} {self.luongchuan()} {self.thuong()} {self.phucap()} {self.thu_nhap()}"
    

def main():
    ma = "NV01"    # chỉ có 1 nhân viên nên mã mặc định là NV01
    ten = input().strip()
    luong = int(input().strip())
    nc = int(input().strip())
    chuc = input().strip()
    nv = Nhanvien(ma, ten, luong, nc, chuc)
    print(nv)

if __name__ == "__main__":
    main()