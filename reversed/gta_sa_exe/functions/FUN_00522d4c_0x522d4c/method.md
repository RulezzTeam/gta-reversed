# Function: `FUN_00522d4c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x522d4c` |
| **Signature** | `undefined FUN_00522d4c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 250 | **Edges:** 396

```mermaid
flowchart TD
    BB0["Block 0\n0x522d4c\n0x522d53"]
    BB1["Block 1\n0x5245a2\n0x5245a6"]
    BB2["Block 2\n0x522d59\n0x522d60"]
    BB3["Block 3\n0x5245a2\n0x5245a6"]
    BB4["Block 4\n0x522d66\n0x522d84"]
    BB5["Block 5\n0x522d86\n0x522d90"]
    BB6["Block 6\n0x522d94\n0x522de4"]
    BB7["Block 7\n0x522de6\n0x522def"]
    BB8["Block 8\n0x522df1\n0x522dfe"]
    BB9["Block 9\n0x522e00\n0x522e06"]
    BB10["Block 10\n0x522e10\n0x522e51"]
    BB11["Block 11\n0x522e53\n0x522e53"]
    BB12["Block 12\n0x522e57\n0x522e6a"]
    BB13["Block 13\n0x522e78\n0x522e7b"]
    BB14["Block 14\n0x522e7d\n0x522e84"]
    BB15["Block 15\n0x522e8e\n0x522e94"]
    BB16["Block 16\n0x522e86\n0x522e8c"]
    BB17["Block 17\n0x522e96\n0x522e99"]
    BB18["Block 18\n0x522e9b\n0x522e9f"]
    BB19["Block 19\n0x522e6c\n0x522e76"]
    BB20["Block 20\n0x522ea9\n0x522ecc"]
    BB21["Block 21\n0x522eee\n0x522ef5"]
    BB22["Block 22\n0x522ef7\n0x522f06"]
    BB23["Block 23\n0x522f08\n0x522f0e"]
    BB24["Block 24\n0x522ece\n0x522ee0"]
    BB25["Block 25\n0x522ee2\n0x522eec"]
    BB26["Block 26\n0x522f12\n0x522f19"]
    BB27["Block 27\n0x522f1b\n0x522f20"]
    BB28["Block 28\n0x522f22\n0x522f45"]
    BB29["Block 29\n0x522f4f\n0x522f68"]
    BB30["Block 30\n0x522f74\n0x522f74"]
    BB31["Block 31\n0x522f6a\n0x522f70"]
    BB32["Block 32\n0x522f47\n0x522f4d"]
    BB33["Block 33\n0x522f7e\n0x522f99"]
    BB34["Block 34\n0x522fa5\n0x522fa9"]
    BB35["Block 35\n0x522fad\n0x522fb2"]
    BB36["Block 36\n0x522fb8\n0x522fbf"]
    BB37["Block 37\n0x522fc5\n0x522fcc"]
    BB38["Block 38\n0x5230e4\n0x5230ed"]
    BB39["Block 39\n0x522fd2\n0x522fdb"]
    BB40["Block 40\n0x5230f3\n0x5230f8"]
    BB41["Block 41\n0x5230ff\n0x5230ff"]
    BB42["Block 42\n0x5230fa\n0x5230fd"]
    BB43["Block 43\n0x523102\n0x523155"]
    BB44["Block 44\n0x52315c\n0x52315c"]
    BB45["Block 45\n0x523157\n0x52315a"]
    BB46["Block 46\n0x52315f\n0x523181"]
    BB47["Block 47\n0x523185\n0x5231a6"]
    BB48["Block 48\n0x5231a8\n0x5231aa"]
    BB49["Block 49\n0x5231ac\n0x5231b3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB47
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 200 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x522d4c | 0x522d53 | 0 | 2 |
| 1 | 0x5245a2 | 0x5245a6 | 1 | 0 |
| 2 | 0x522d59 | 0x522d60 | 1 | 2 |
| 3 | 0x5245a2 | 0x5245a6 | 1 | 0 |
| 4 | 0x522d66 | 0x522d84 | 1 | 2 |
| 5 | 0x522d86 | 0x522d90 | 1 | 1 |
| 6 | 0x522d94 | 0x522de4 | 2 | 2 |
| 7 | 0x522de6 | 0x522def | 1 | 2 |
| 8 | 0x522df1 | 0x522dfe | 1 | 2 |
| 9 | 0x522e00 | 0x522e06 | 1 | 1 |
| 10 | 0x522e10 | 0x522e51 | 4 | 2 |
| 11 | 0x522e53 | 0x522e53 | 1 | 1 |
| 12 | 0x522e57 | 0x522e6a | 2 | 2 |
| 13 | 0x522e78 | 0x522e7b | 1 | 2 |
| 14 | 0x522e7d | 0x522e84 | 1 | 2 |
| 15 | 0x522e8e | 0x522e94 | 1 | 1 |
| 16 | 0x522e86 | 0x522e8c | 1 | 1 |
| 17 | 0x522e96 | 0x522e99 | 1 | 2 |
| 18 | 0x522e9b | 0x522e9f | 1 | 1 |
| 19 | 0x522e6c | 0x522e76 | 1 | 1 |
| 20 | 0x522ea9 | 0x522ecc | 5 | 2 |
| 21 | 0x522eee | 0x522ef5 | 1 | 2 |
| 22 | 0x522ef7 | 0x522f06 | 1 | 2 |
| 23 | 0x522f08 | 0x522f0e | 1 | 1 |
| 24 | 0x522ece | 0x522ee0 | 1 | 2 |
| 25 | 0x522ee2 | 0x522eec | 1 | 1 |
| 26 | 0x522f12 | 0x522f19 | 5 | 2 |
| 27 | 0x522f1b | 0x522f20 | 1 | 2 |
| 28 | 0x522f22 | 0x522f45 | 1 | 2 |
| 29 | 0x522f4f | 0x522f68 | 1 | 2 |
| 30 | 0x522f74 | 0x522f74 | 2 | 1 |
| 31 | 0x522f6a | 0x522f70 | 1 | 1 |
| 32 | 0x522f47 | 0x522f4d | 1 | 1 |
| 33 | 0x522f7e | 0x522f99 | 4 | 2 |
| 34 | 0x522fa5 | 0x522fa9 | 1 | 1 |
| 35 | 0x522fad | 0x522fb2 | 2 | 2 |
| 36 | 0x522fb8 | 0x522fbf | 1 | 2 |
| 37 | 0x522fc5 | 0x522fcc | 1 | 2 |
| 38 | 0x5230e4 | 0x5230ed | 3 | 2 |
| 39 | 0x522fd2 | 0x522fdb | 1 | 2 |
| 40 | 0x5230f3 | 0x5230f8 | 2 | 2 |
| 41 | 0x5230ff | 0x5230ff | 1 | 1 |
| 42 | 0x5230fa | 0x5230fd | 1 | 1 |
| 43 | 0x523102 | 0x523155 | 2 | 2 |
| 44 | 0x52315c | 0x52315c | 1 | 1 |
| 45 | 0x523157 | 0x52315a | 1 | 1 |
| 46 | 0x52315f | 0x523181 | 2 | 1 |
| 47 | 0x523185 | 0x5231a6 | 2 | 2 |
| 48 | 0x5231a8 | 0x5231aa | 1 | 2 |
| 49 | 0x5231ac | 0x5231b3 | 1 | 2 |
| 50 | 0x5231c1 | 0x5231c1 | 1 | 1 |
| 51 | 0x5231b5 | 0x5231bf | 1 | 1 |
| 52 | 0x5231c4 | 0x5231d7 | 2 | 2 |
| 53 | 0x5231d9 | 0x5231e5 | 1 | 1 |
| 54 | 0x5231ed | 0x523212 | 4 | 2 |
| 55 | 0x523214 | 0x523222 | 1 | 1 |
| 56 | 0x523226 | 0x52322d | 2 | 2 |
| 57 | 0x52322f | 0x523231 | 1 | 2 |
| 58 | 0x523233 | 0x523240 | 1 | 2 |
| 59 | 0x523242 | 0x523265 | 1 | 2 |
| 60 | 0x523282 | 0x52328c | 1 | 1 |
| 61 | 0x523267 | 0x523274 | 1 | 2 |
| 62 | 0x52328e | 0x52328e | 1 | 1 |
| 63 | 0x523276 | 0x523280 | 1 | 1 |
| 64 | 0x523292 | 0x52329d | 3 | 1 |
| 65 | 0x5232a3 | 0x5233ba | 4 | 2 |
| 66 | 0x5233bc | 0x5233be | 1 | 2 |
| 67 | 0x5233c0 | 0x5233c6 | 1 | 1 |
| 68 | 0x5233cc | 0x5233d9 | 3 | 2 |
| 69 | 0x5233db | 0x5233eb | 1 | 2 |
| 70 | 0x5233f5 | 0x523402 | 2 | 2 |
| 71 | 0x523404 | 0x523404 | 1 | 1 |
| 72 | 0x5233ed | 0x5233f3 | 1 | 1 |
| 73 | 0x52340a | 0x523410 | 2 | 1 |
| 74 | 0x523416 | 0x523421 | 2 | 1 |
| 75 | 0x522fe1 | 0x522fe9 | 1 | 2 |
| 76 | 0x522fef | 0x522ffd | 1 | 2 |
| 77 | 0x522fff | 0x523005 | 1 | 2 |
| 78 | 0x523007 | 0x52300f | 2 | 2 |
| 79 | 0x523015 | 0x52301e | 1 | 2 |
| 80 | 0x523024 | 0x52302a | 1 | 2 |
| 81 | 0x523030 | 0x5230df | 2 | 1 |
| 82 | 0x523426 | 0x5234b8 | 6 | 2 |
| 83 | 0x5234ba | 0x5234c9 | 1 | 2 |
| 84 | 0x5234cb | 0x5234d8 | 1 | 2 |
| 85 | 0x5234da | 0x5234e2 | 1 | 1 |
| 86 | 0x5234ec | 0x523525 | 4 | 2 |
| 87 | 0x523527 | 0x523531 | 1 | 1 |
| 88 | 0x523535 | 0x52353a | 2 | 2 |
| 89 | 0x523548 | 0x523548 | 1 | 1 |
| 90 | 0x52353c | 0x523546 | 1 | 1 |
| 91 | 0x52354b | 0x523564 | 2 | 2 |
| 92 | 0x523574 | 0x52357f | 1 | 2 |
| 93 | 0x523581 | 0x523585 | 1 | 1 |
| 94 | 0x523566 | 0x523572 | 1 | 1 |
| 95 | 0x52358f | 0x52359c | 3 | 2 |
| 96 | 0x5235a7 | 0x5235ae | 1 | 2 |
| 97 | 0x5235b0 | 0x5235da | 1 | 2 |
| 98 | 0x5235dc | 0x5235f1 | 1 | 2 |
| 99 | 0x5235f3 | 0x5235fe | 1 | 2 |
| 100 | 0x523600 | 0x52360b | 1 | 2 |
| 101 | 0x52360d | 0x52360d | 4 | 1 |
| 102 | 0x52359e | 0x5235a5 | 1 | 1 |
| 103 | 0x523614 | 0x52362d | 4 | 2 |
| 104 | 0x52362f | 0x523636 | 1 | 2 |
| 105 | 0x523638 | 0x523647 | 1 | 2 |
| 106 | 0x52364d | 0x523674 | 3 | 2 |
| 107 | 0x52367a | 0x523689 | 1 | 2 |
| 108 | 0x52372f | 0x523746 | 2 | 2 |
| 109 | 0x523748 | 0x523752 | 1 | 1 |
| 110 | 0x523758 | 0x523775 | 2 | 2 |
| 111 | 0x523777 | 0x52378b | 1 | 1 |
| 112 | 0x52368f | 0x523697 | 1 | 2 |
| 113 | 0x5236f9 | 0x523712 | 1 | 2 |
| 114 | 0x52371e | 0x52372d | 1 | 1 |
| 115 | 0x523714 | 0x52371c | 1 | 1 |
| 116 | 0x523699 | 0x5236c7 | 1 | 2 |
| 117 | 0x5236d6 | 0x5236f4 | 1 | 1 |
| 118 | 0x5236c9 | 0x5236d1 | 1 | 1 |
| 119 | 0x52378f | 0x5237a0 | 6 | 2 |
| 120 | 0x5237aa | 0x5237bd | 1 | 2 |
| 121 | 0x5237bf | 0x5237c5 | 1 | 1 |
| 122 | 0x5237cb | 0x5237ee | 4 | 2 |
| 123 | 0x5237fc | 0x52380d | 1 | 2 |
| 124 | 0x52380f | 0x523813 | 1 | 1 |
| 125 | 0x5237f0 | 0x5237fa | 1 | 1 |
| 126 | 0x52381d | 0x52382e | 3 | 2 |
| 127 | 0x523830 | 0x523836 | 1 | 1 |
| 128 | 0x52383e | 0x52385d | 2 | 2 |
| 129 | 0x52385f | 0x523874 | 1 | 2 |
| 130 | 0x523880 | 0x523891 | 2 | 2 |
| 131 | 0x52389d | 0x5238a3 | 1 | 1 |
| 132 | 0x523893 | 0x52389b | 1 | 1 |
| 133 | 0x523876 | 0x52387e | 1 | 1 |
| 134 | 0x5238a7 | 0x5238cd | 3 | 2 |
| 135 | 0x5238d3 | 0x5238fd | 1 | 2 |
| 136 | 0x523903 | 0x52392e | 1 | 2 |
| 137 | 0x523930 | 0x523932 | 1 | 1 |
| 138 | 0x523938 | 0x523970 | 2 | 2 |
| 139 | 0x52398c | 0x52399b | 1 | 2 |
| 140 | 0x52399d | 0x5239b1 | 1 | 1 |
| 141 | 0x523972 | 0x52398a | 1 | 1 |
| 142 | 0x5239b7 | 0x5239cc | 5 | 2 |
| 143 | 0x5239ce | 0x5239d5 | 1 | 2 |
| 144 | 0x5239db | 0x5239e2 | 1 | 2 |
| 145 | 0x5239e8 | 0x5239ff | 2 | 2 |
| 146 | 0x523a0c | 0x523a19 | 1 | 2 |
| 147 | 0x523a26 | 0x523a2d | 1 | 2 |
| 148 | 0x523aa2 | 0x523aa2 | 1 | 1 |
| 149 | 0x523a2f | 0x523a52 | 1 | 2 |
| 150 | 0x523a7a | 0x523a8f | 1 | 1 |
| 151 | 0x523a54 | 0x523a61 | 1 | 2 |
| 152 | 0x523a91 | 0x523aa0 | 1 | 1 |
| 153 | 0x523a63 | 0x523a78 | 1 | 1 |
| 154 | 0x523a1b | 0x523a21 | 1 | 1 |
| 155 | 0x523a01 | 0x523a07 | 1 | 1 |
| 156 | 0x523aa6 | 0x523abd | 6 | 2 |
| 157 | 0x523abf | 0x523ac1 | 1 | 1 |
| 158 | 0x523ac7 | 0x523ae4 | 2 | 2 |
| 159 | 0x523ae6 | 0x523af2 | 1 | 1 |
| 160 | 0x523af6 | 0x523b07 | 2 | 2 |
| 161 | 0x523b11 | 0x523b24 | 1 | 2 |
| 162 | 0x523b26 | 0x523b28 | 1 | 1 |
| 163 | 0x523b09 | 0x523b0f | 1 | 1 |
| 164 | 0x523b2c | 0x523b49 | 5 | 2 |
| 165 | 0x523b55 | 0x523b66 | 1 | 2 |
| 166 | 0x523b68 | 0x523b6c | 1 | 1 |
| 167 | 0x523b4b | 0x523b53 | 1 | 1 |
| 168 | 0x523b70 | 0x523bb6 | 3 | 2 |
| 169 | 0x523bc2 | 0x523bd3 | 1 | 2 |
| 170 | 0x523bd5 | 0x523bd9 | 1 | 1 |
| 171 | 0x523bdd | 0x523c1e | 3 | 2 |
| 172 | 0x523c24 | 0x523c34 | 1 | 2 |
| 173 | 0x523c36 | 0x523c38 | 1 | 2 |
| 174 | 0x523c3a | 0x523c4a | 2 | 2 |
| 175 | 0x523c4c | 0x523c61 | 1 | 2 |
| 176 | 0x523c63 | 0x523c8a | 1 | 2 |
| 177 | 0x523c8c | 0x523ca2 | 1 | 1 |
| 178 | 0x523ca6 | 0x523cb5 | 6 | 2 |
| 179 | 0x523cb7 | 0x523cc6 | 1 | 2 |
| 180 | 0x523ccc | 0x523cd8 | 2 | 2 |
| 181 | 0x523cde | 0x523cea | 1 | 2 |
| 182 | 0x523cf0 | 0x523d51 | 1 | 2 |
| 183 | 0x523d57 | 0x523d8a | 1 | 2 |
| 184 | 0x523d91 | 0x523d91 | 1 | 1 |
| 185 | 0x523d8c | 0x523d8f | 1 | 1 |
| 186 | 0x523d94 | 0x523dd4 | 2 | 1 |
| 187 | 0x523dd9 | 0x523e3a | 5 | 2 |
| 188 | 0x523e5d | 0x523e77 | 1 | 2 |
| 189 | 0x523e79 | 0x523e9b | 1 | 1 |
| 190 | 0x523e3c | 0x523e5b | 1 | 1 |
| 191 | 0x523ea0 | 0x523ed8 | 3 | 2 |
| 192 | 0x523ee2 | 0x523ef5 | 1 | 2 |
| 193 | 0x523ef7 | 0x523ef9 | 1 | 1 |
| 194 | 0x523efd | 0x523f32 | 3 | 2 |
| 195 | 0x523f34 | 0x523f34 | 1 | 1 |
| 196 | 0x523f3e | 0x523f45 | 2 | 2 |
| 197 | 0x523f47 | 0x523f53 | 1 | 2 |
| 198 | 0x523f85 | 0x523f8b | 2 | 1 |
| 199 | 0x523f55 | 0x523f83 | 1 | 1 |
| 200 | 0x523f91 | 0x523fc3 | 2 | 2 |
| 201 | 0x523fd1 | 0x523fe2 | 1 | 2 |
| 202 | 0x523fe4 | 0x523fea | 1 | 1 |
| 203 | 0x523fc5 | 0x523fcf | 1 | 1 |
| 204 | 0x523fee | 0x524001 | 3 | 2 |
| 205 | 0x524003 | 0x524003 | 1 | 1 |
| 206 | 0x52400d | 0x524028 | 2 | 2 |
| 207 | 0x52402e | 0x52403a | 1 | 2 |
| 208 | 0x524040 | 0x524071 | 1 | 2 |
| 209 | 0x524073 | 0x524080 | 1 | 2 |
| 210 | 0x524082 | 0x524085 | 1 | 2 |
| 211 | 0x524087 | 0x52408a | 3 | 2 |
| 212 | 0x524090 | 0x5240a7 | 2 | 2 |
| 213 | 0x5240c2 | 0x5240d1 | 1 | 2 |
| 214 | 0x5240e7 | 0x5240f4 | 1 | 2 |
| 215 | 0x52410c | 0x524117 | 1 | 2 |
| 216 | 0x524131 | 0x524131 | 1 | 1 |
| 217 | 0x524119 | 0x52412f | 1 | 1 |
| 218 | 0x5240f6 | 0x52410a | 1 | 1 |
| 219 | 0x5240d3 | 0x5240e5 | 1 | 1 |
| 220 | 0x5240a9 | 0x5240bd | 1 | 1 |
| 221 | 0x524139 | 0x524145 | 2 | 1 |
| 222 | 0x52414d | 0x52415c | 7 | 2 |
| 223 | 0x52416c | 0x524179 | 1 | 2 |
| 224 | 0x52417b | 0x524183 | 1 | 1 |
| 225 | 0x52415e | 0x52416a | 1 | 1 |
| 226 | 0x524187 | 0x52419c | 3 | 2 |
| 227 | 0x52419e | 0x5241a3 | 1 | 1 |
| 228 | 0x5241a5 | 0x5241c2 | 2 | 2 |
| 229 | 0x5241c4 | 0x5241ca | 1 | 1 |
| 230 | 0x5241cc | 0x5243be | 2 | 2 |
| 231 | 0x5243c0 | 0x5243ce | 1 | 2 |
| 232 | 0x5243d0 | 0x5243e9 | 1 | 2 |
| 233 | 0x5243f3 | 0x5243fe | 1 | 2 |
| 234 | 0x524400 | 0x524400 | 1 | 1 |
| 235 | 0x5243eb | 0x5243f1 | 1 | 1 |
| 236 | 0x524406 | 0x52441b | 3 | 2 |
| 237 | 0x52441d | 0x524425 | 1 | 1 |
| 238 | 0x52442b | 0x52449c | 4 | 2 |
| 239 | 0x52449e | 0x5244e9 | 1 | 1 |
| 240 | 0x5244ec | 0x524530 | 2 | 2 |
| 241 | 0x524532 | 0x524539 | 1 | 2 |
| 242 | 0x52453b | 0x524542 | 1 | 2 |
| 243 | 0x524544 | 0x52454b | 1 | 2 |
| 244 | 0x52454d | 0x524554 | 1 | 2 |
| 245 | 0x524556 | 0x52455d | 1 | 2 |
| 246 | 0x52455f | 0x524566 | 1 | 2 |
| 247 | 0x524568 | 0x52457b | 1 | 2 |
| 248 | 0x52457d | 0x524590 | 1 | 0 |
| 249 | 0x524593 | 0x5245a6 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar13` | local | 3 |
| `cVar6` | local | 6 |
| `extraout_DL` | local | 1 |
| `fStack00000004` | local | 9 |
| `fStack00000008` | local | 12 |
| `fStack0000000c` | local | 9 |
| `fStack00000010` | local | 10 |
| `fStack00000014` | local | 7 |
| `fVar16` | local | 48 |
| `fVar17` | local | 17 |
| `fVar18` | local | 1 |
| `fVar19` | local | 29 |
| `fVar3` | local | 4 |
| `fVar4` | local | 6 |
| `fVar5` | local | 4 |
| `iVar14` | local | 25 |
| `iVar2` | local | 1 |
| `iVar8` | local | 5 |
| `in_ECX` | local | 1 |
| `in_stack_00000018` | local | 121 |
| `in_stack_0000001c` | local | 119 |
| `in_stack_00000020` | local | 116 |
| `in_stack_00000024` | local | 119 |
| `in_stack_00000028` | local | 120 |
| `in_stack_0000002c` | local | 120 |
| `in_stack_00000030` | local | 138 |
| `in_stack_00000034` | local | 116 |
| `in_stack_00000038` | local | 121 |
| `in_stack_0000003c` | local | 115 |
| `in_stack_00000040` | local | 116 |
| `in_stack_00000044` | local | 115 |
| `in_stack_00000048` | local | 114 |
| `in_stack_0000004c` | local | 118 |
| `in_stack_00000050` | local | 116 |
| `in_stack_00000054` | local | 116 |
| `in_stack_00000058` | local | 117 |
| `in_stack_0000005c` | local | 117 |
| `in_stack_00000060` | local | 117 |
| `in_stack_00000064` | local | 117 |
| `in_stack_00000068` | local | 115 |
| `in_stack_0000006c` | local | 115 |
| `in_stack_00000070` | local | 115 |
| `in_stack_00000084` | local | 114 |
| `in_stack_00000094` | local | 114 |
| `pfVar1` | local | 2 |
| `pfVar11` | local | 5 |
| `pfVar20` | local | 4 |
| `pfVar21` | local | 4 |
| `piVar12` | local | 1 |
| `puVar10` | local | 7 |
| `puVar22` | local | 4 |
| `sVar7` | local | 9 |
| `uVar15` | local | 2 |
| `uVar9` | local | 4 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x6011b0, 8) |
| call_arg | callee: (ram, 0x601070, 8) |
| call_arg | callee: (ram, 0x601070, 8) |
| call_arg | callee: (ram, 0x601110, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x420800, 8) |
| call_arg | callee: (ram, 0x420800, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x411a00, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x411a00, 8) |
| call_arg | callee: (ram, 0x50cef0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x40fdb0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00522d4c["FUN_00522d4c"]
    FUN_00406afc_caller["FUN_00406afc"]
    FUN_00406afc_caller --> FUN_00522d4c
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00522d4c -->|"call"| FUN_005df8f0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00522d4c -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00522d4c -->|"call"| FUN_0053fb70_callee
    FUN_006011b0_callee["FUN_006011b0"]
    FUN_00522d4c -->|"call"| FUN_006011b0_callee
    FUN_00601070_callee["FUN_00601070"]
    FUN_00522d4c -->|"call"| FUN_00601070_callee
    FUN_00601070_callee["FUN_00601070"]
    FUN_00522d4c -->|"call"| FUN_00601070_callee
    FUN_00601110_callee["FUN_00601110"]
    FUN_00522d4c -->|"call"| FUN_00601110_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_00522d4c -->|"call"| FUN_004082c0_callee
    FUN_00420800_callee["FUN_00420800"]
    FUN_00522d4c -->|"call"| FUN_00420800_callee
    FUN_00420800_callee["FUN_00420800"]
    FUN_00522d4c -->|"call"| FUN_00420800_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_00522d4c -->|"call"| FUN_0040fe90_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_00522d4c -->|"call"| FUN_0040fec0_callee
    FUN_00411a00_callee["FUN_00411a00"]
    FUN_00522d4c -->|"call"| FUN_00411a00_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_00522d4c -->|"call"| FUN_0040fe90_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_00522d4c -->|"call"| FUN_0040fec0_callee
    FUN_00411a00_callee["FUN_00411a00"]
    FUN_00522d4c -->|"call"| FUN_00411a00_callee
    FUN_0050cef0_callee["FUN_0050cef0"]
    FUN_00522d4c -->|"call"| FUN_0050cef0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00406afc` | `—` | `0x406afc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x522d59` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x522d6f` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x522d88` | No | No |  |
| `FUN_006011b0` | `—` | `0x6011b0` | `0x522df7` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x522ebf` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x522ed6` | No | No |  |
| `FUN_00601110` | `—` | `0x601110` | `0x522eee` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x523035` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x52304a` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x52305f` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x523081` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x52308f` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x52309e` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x5230ba` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x5230cb` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x5230da` | No | No |  |
| `FUN_0050cef0` | `—` | `0x50cef0` | `0x52318b` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x5231bd` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x523250` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x523296` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5232af` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5232b9` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5232cf` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5232e8` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x5233d2` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x5233e1` | No | No |  |
| `FUN_00601110` | `—` | `0x601110` | `0x5233fb` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x523417` | No | No |  |
| `FUN_00541bd0` | `—` | `0x541bd0` | `0x523421` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52346c` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x523506` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x523544` | No | No |  |
| `FUN_00540ae0` | `—` | `0x540ae0` | `0x523595` | No | No |  |
| `FUN_00541040` | `—` | `0x541040` | `0x5235f6` | No | No |  |
| `FUN_005410c0` | `—` | `0x5410c0` | `0x523603` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x5236a9` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x5236b3` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x5236dd` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x5236e7` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x5236fe` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x523720` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x5238ab` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x52395e` | No | No |  |
| `FUN_00601110` | `—` | `0x601110` | `0x5239f8` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x523a12` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x523a3d` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x523a71` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x523a88` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x523a99` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x523b96` | No | No |  |
| `FUN_00541040` | `—` | `0x541040` | `0x523be2` | No | No |  |
| `FUN_005410c0` | `—` | `0x5410c0` | `0x523bfd` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x523c17` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x523c2a` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x523c40` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x523c52` | No | No |  |
| `FUN_0053fc90` | `—` | `0x53fc90` | `0x523c67` | No | No |  |
| `FUN_0053fc90` | `—` | `0x53fc90` | `0x523c90` | No | No |  |
| `FUN_0053fc90` | `—` | `0x53fc90` | `0x523cd0` | No | No |  |
| `FUN_0053fd30` | `—` | `0x53fd30` | `0x523ce2` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x523cf2` | No | No |  |
| `FUN_0041ccb0` | `—` | `0x41ccb0` | `0x523d25` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x523d9f` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x523dd4` | No | No |  |
| `FUN_00601180` | `—` | `0x601180` | `0x523e33` | No | No |  |
| `FUN_00601180` | `—` | `0x601180` | `0x523e4f` | No | No |  |
| `FUN_0067a5d0` | `—` | `0x67a5d0` | `0x523e56` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x523e66` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x523e6f` | Yes | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x523e94` | No | No |  |
| `FUN_0063a380` | `—` | `0x63a380` | `0x523e9b` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x523eb0` | No | No |  |
| `FUN_00509c50` | `—` | `0x509c50` | `0x523f97` | No | No |  |
| `FUN_0050adf0` | `—` | `0x50adf0` | `0x524078` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5241d0` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5241df` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5241f1` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x524206` | No | No |  |
| `FUN_00509ce0` | `—` | `0x509ce0` | `0x524215` | No | No |  |
| `FUN_0050a0a0` | `—` | `0x50a0a0` | `0x524295` | No | No |  |
| `FUN_0050a0a0` | `—` | `0x50a0a0` | `0x5242a2` | No | No |  |
| `FUN_0050a0a0` | `—` | `0x50a0a0` | `0x5242b0` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5242c7` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5242cf` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5242dd` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5242eb` | No | No |  |
| `FUN_00540ae0` | `—` | `0x540ae0` | `0x5243b7` | No | No |  |
| `FUN_00541040` | `—` | `0x541040` | `0x5243c6` | No | No |  |
| `FUN_0050cfa0` | `—` | `0x50cfa0` | `0x524439` | No | No |  |
| `FUN_0050a0a0` | `—` | `0x50a0a0` | `0x52445d` | No | No |  |
| `FUN_0050a0a0` | `—` | `0x50a0a0` | `0x52446a` | No | No |  |
| `FUN_0050a0a0` | `—` | `0x50a0a0` | `0x524478` | No | No |  |
| `FUN_0050cc50` | `—` | `0x50cc50` | `0x52448c` | No | No |  |
| `FUN_0050cd30` | `—` | `0x50cd30` | `0x5244a4` | No | No |  |
| `FUN_00520190` | `—` | `0x520190` | `0x5244c9` | No | No |  |
| `FUN_00516b20` | `—` | `0x516b20` | `0x5244dc` | No | No |  |
| `FUN_0050a120` | `—` | `0x50a120` | `0x5244e4` | No | No |  |
| `FUN_0050a0a0` | `—` | `0x50a0a0` | `0x5244ff` | No | No |  |
| `FUN_0050a0a0` | `—` | `0x50a0a0` | `0x52450c` | No | No |  |
| `FUN_0050a0a0` | `—` | `0x50a0a0` | `0x52451a` | No | No |  |
| `FUN_00509ce0` | `—` | `0x509ce0` | `0x524527` | No | No |  |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x524544` | No | Yes | FUN_0156cf30 |
| `FUN_00406da0` | `—` | `0x406da0` | `0x52456b` | No | No |  |
| `FUN_00522c80` | `—` | `0x522c80` | `0x524582` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x406b02` | FUN_00406afc | — | UNCONDITIONAL_CALL | Yes | Yes |
