# Function: `FUN_004185c5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4185c5` |
| **Signature** | `undefined FUN_004185c5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 244 | **Edges:** 420

```mermaid
flowchart TD
    BB0["Block 0\n0x4185c5\n0x4185cd"]
    BB1["Block 1\n0x4185cf\n0x4185d2"]
    BB2["Block 2\n0x4185d7\n0x4185d9"]
    BB3["Block 3\n0x4185db\n0x4185de"]
    BB4["Block 4\n0x4185e3\n0x4185e5"]
    BB5["Block 5\n0x4185e7\n0x4185ea"]
    BB6["Block 6\n0x4185ef\n0x4185f1"]
    BB7["Block 7\n0x4185f3\n0x418616"]
    BB8["Block 8\n0x418619\n0x41861b"]
    BB9["Block 9\n0x41861d\n0x41863b"]
    BB10["Block 10\n0x41863e\n0x41865c"]
    BB11["Block 11\n0x418662\n0x418664"]
    BB12["Block 12\n0x41866a\n0x4186e4"]
    BB13["Block 13\n0x4186ea\n0x418722"]
    BB14["Block 14\n0x418724\n0x418726"]
    BB15["Block 15\n0x418730\n0x418795"]
    BB16["Block 16\n0x418797\n0x4187a1"]
    BB17["Block 17\n0x4187a3\n0x4187a8"]
    BB18["Block 18\n0x4187b0\n0x4187c3"]
    BB19["Block 19\n0x4187c5\n0x4187d1"]
    BB20["Block 20\n0x4187d5\n0x4187df"]
    BB21["Block 21\n0x4187e1\n0x4187ed"]
    BB22["Block 22\n0x4187ef\n0x4187ef"]
    BB23["Block 23\n0x4187f1\n0x418855"]
    BB24["Block 24\n0x418857\n0x418862"]
    BB25["Block 25\n0x418864\n0x41886b"]
    BB26["Block 26\n0x418870\n0x41887c"]
    BB27["Block 27\n0x41887e\n0x41888b"]
    BB28["Block 28\n0x41888d\n0x41889a"]
    BB29["Block 29\n0x41889c\n0x4188a9"]
    BB30["Block 30\n0x4188ab\n0x4188b8"]
    BB31["Block 31\n0x4188ba\n0x4188c7"]
    BB32["Block 32\n0x4188c9\n0x4188d0"]
    BB33["Block 33\n0x4188d1\n0x4188da"]
    BB34["Block 34\n0x4188e0\n0x4188e6"]
    BB35["Block 35\n0x4188e8\n0x4188ed"]
    BB36["Block 36\n0x4188ef\n0x4188f1"]
    BB37["Block 37\n0x4188f7\n0x418902"]
    BB38["Block 38\n0x418908\n0x41890d"]
    BB39["Block 39\n0x418913\n0x418917"]
    BB40["Block 40\n0x41891d\n0x41891d"]
    BB41["Block 41\n0x418920\n0x41899c"]
    BB42["Block 42\n0x41899e\n0x4189a5"]
    BB43["Block 43\n0x4189ab\n0x4189b2"]
    BB44["Block 44\n0x4189b7\n0x4189d2"]
    BB45["Block 45\n0x4189d4\n0x4189e1"]
    BB46["Block 46\n0x4189e3\n0x4189f1"]
    BB47["Block 47\n0x4189f3\n0x418a01"]
    BB48["Block 48\n0x418a03\n0x418a11"]
    BB49["Block 49\n0x418a13\n0x418a21"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB18
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB34
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB26
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB41
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 194 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4185c5 | 0x4185cd | 0 | 2 |
| 1 | 0x4185cf | 0x4185d2 | 1 | 1 |
| 2 | 0x4185d7 | 0x4185d9 | 2 | 2 |
| 3 | 0x4185db | 0x4185de | 1 | 1 |
| 4 | 0x4185e3 | 0x4185e5 | 2 | 2 |
| 5 | 0x4185e7 | 0x4185ea | 1 | 1 |
| 6 | 0x4185ef | 0x4185f1 | 2 | 2 |
| 7 | 0x4185f3 | 0x418616 | 1 | 1 |
| 8 | 0x418619 | 0x41861b | 2 | 2 |
| 9 | 0x41861d | 0x41863b | 1 | 1 |
| 10 | 0x41863e | 0x41865c | 2 | 2 |
| 11 | 0x418662 | 0x418664 | 1 | 2 |
| 12 | 0x41866a | 0x4186e4 | 1 | 2 |
| 13 | 0x4186ea | 0x418722 | 1 | 2 |
| 14 | 0x418724 | 0x418726 | 1 | 1 |
| 15 | 0x418730 | 0x418795 | 2 | 2 |
| 16 | 0x418797 | 0x4187a1 | 2 | 2 |
| 17 | 0x4187a3 | 0x4187a8 | 1 | 1 |
| 18 | 0x4187b0 | 0x4187c3 | 2 | 2 |
| 19 | 0x4187c5 | 0x4187d1 | 1 | 1 |
| 20 | 0x4187d5 | 0x4187df | 2 | 2 |
| 21 | 0x4187e1 | 0x4187ed | 2 | 2 |
| 22 | 0x4187ef | 0x4187ef | 1 | 1 |
| 23 | 0x4187f1 | 0x418855 | 2 | 2 |
| 24 | 0x418857 | 0x418862 | 2 | 2 |
| 25 | 0x418864 | 0x41886b | 1 | 1 |
| 26 | 0x418870 | 0x41887c | 2 | 2 |
| 27 | 0x41887e | 0x41888b | 1 | 2 |
| 28 | 0x41888d | 0x41889a | 1 | 2 |
| 29 | 0x41889c | 0x4188a9 | 1 | 2 |
| 30 | 0x4188ab | 0x4188b8 | 1 | 2 |
| 31 | 0x4188ba | 0x4188c7 | 1 | 2 |
| 32 | 0x4188c9 | 0x4188d0 | 1 | 1 |
| 33 | 0x4188d1 | 0x4188da | 7 | 2 |
| 34 | 0x4188e0 | 0x4188e6 | 2 | 2 |
| 35 | 0x4188e8 | 0x4188ed | 1 | 2 |
| 36 | 0x4188ef | 0x4188f1 | 1 | 2 |
| 37 | 0x4188f7 | 0x418902 | 3 | 2 |
| 38 | 0x418908 | 0x41890d | 1 | 2 |
| 39 | 0x418913 | 0x418917 | 1 | 2 |
| 40 | 0x41891d | 0x41891d | 1 | 1 |
| 41 | 0x418920 | 0x41899c | 2 | 2 |
| 42 | 0x41899e | 0x4189a5 | 2 | 2 |
| 43 | 0x4189ab | 0x4189b2 | 1 | 1 |
| 44 | 0x4189b7 | 0x4189d2 | 2 | 2 |
| 45 | 0x4189d4 | 0x4189e1 | 1 | 2 |
| 46 | 0x4189e3 | 0x4189f1 | 1 | 2 |
| 47 | 0x4189f3 | 0x418a01 | 1 | 2 |
| 48 | 0x418a03 | 0x418a11 | 1 | 2 |
| 49 | 0x418a13 | 0x418a21 | 1 | 2 |
| 50 | 0x418a23 | 0x418a2f | 1 | 2 |
| 51 | 0x418a31 | 0x418a38 | 7 | 2 |
| 52 | 0x418a42 | 0x418a4e | 5 | 2 |
| 53 | 0x418a54 | 0x418a5e | 1 | 1 |
| 54 | 0x418a62 | 0x418a73 | 2 | 2 |
| 55 | 0x418a75 | 0x418a85 | 1 | 2 |
| 56 | 0x418a87 | 0x418a97 | 1 | 2 |
| 57 | 0x418a99 | 0x418aa9 | 1 | 2 |
| 58 | 0x418aab | 0x418abb | 1 | 2 |
| 59 | 0x418abd | 0x418acd | 1 | 2 |
| 60 | 0x418acf | 0x418ada | 1 | 2 |
| 61 | 0x418adc | 0x418ae6 | 7 | 2 |
| 62 | 0x418af0 | 0x418b0f | 3 | 2 |
| 63 | 0x418b15 | 0x418b19 | 1 | 2 |
| 64 | 0x418c3b | 0x418c3e | 1 | 2 |
| 65 | 0x418c40 | 0x418c40 | 1 | 1 |
| 66 | 0x418c42 | 0x418c62 | 2 | 2 |
| 67 | 0x418c64 | 0x418c72 | 1 | 2 |
| 68 | 0x418c74 | 0x418c7e | 2 | 2 |
| 69 | 0x418b1f | 0x418b23 | 1 | 1 |
| 70 | 0x418b27 | 0x418b2b | 2 | 2 |
| 71 | 0x418b35 | 0x418b35 | 1 | 1 |
| 72 | 0x418b2d | 0x418b33 | 1 | 1 |
| 73 | 0x418b37 | 0x418b3b | 2 | 2 |
| 74 | 0x418b41 | 0x418b5c | 1 | 2 |
| 75 | 0x418b62 | 0x418b72 | 1 | 2 |
| 76 | 0x418b78 | 0x418b88 | 1 | 2 |
| 77 | 0x418b8e | 0x418b9e | 1 | 2 |
| 78 | 0x418ba0 | 0x418bb0 | 1 | 2 |
| 79 | 0x418bb2 | 0x418bc2 | 1 | 2 |
| 80 | 0x418bc4 | 0x418bce | 1 | 2 |
| 81 | 0x418bd0 | 0x418bd3 | 1 | 1 |
| 82 | 0x418bd5 | 0x418bf5 | 2 | 2 |
| 83 | 0x418bf7 | 0x418c0c | 1 | 2 |
| 84 | 0x418c0e | 0x418c18 | 2 | 2 |
| 85 | 0x418c1a | 0x418c36 | 9 | 1 |
| 86 | 0x418c88 | 0x418c90 | 5 | 2 |
| 87 | 0x418c92 | 0x418c94 | 1 | 2 |
| 88 | 0x418c96 | 0x418c98 | 1 | 2 |
| 89 | 0x418c9e | 0x418cb8 | 3 | 2 |
| 90 | 0x418cbe | 0x418cc7 | 1 | 1 |
| 91 | 0x418cd0 | 0x418cf9 | 2 | 2 |
| 92 | 0x418d00 | 0x418d0c | 2 | 2 |
| 93 | 0x418d27 | 0x418d2b | 1 | 2 |
| 94 | 0x418d2d | 0x418d32 | 1 | 2 |
| 95 | 0x418d34 | 0x418d4a | 1 | 1 |
| 96 | 0x418d0e | 0x418d25 | 1 | 1 |
| 97 | 0x418d4d | 0x418d6a | 2 | 2 |
| 98 | 0x418d6c | 0x418d6c | 1 | 1 |
| 99 | 0x418d71 | 0x418d78 | 4 | 2 |
| 100 | 0x418d7a | 0x418d86 | 2 | 2 |
| 101 | 0x418d8c | 0x418d9b | 1 | 1 |
| 102 | 0x418da0 | 0x418dcc | 2 | 2 |
| 103 | 0x418dce | 0x418ded | 1 | 2 |
| 104 | 0x418def | 0x418df7 | 1 | 2 |
| 105 | 0x418df9 | 0x418dfc | 1 | 2 |
| 106 | 0x418e18 | 0x418e18 | 3 | 1 |
| 107 | 0x418dfe | 0x418e16 | 1 | 1 |
| 108 | 0x418e1d | 0x418e30 | 3 | 2 |
| 109 | 0x418e36 | 0x418e44 | 2 | 2 |
| 110 | 0x418e4a | 0x418e5f | 1 | 1 |
| 111 | 0x418e70 | 0x418eae | 2 | 2 |
| 112 | 0x418eb0 | 0x418eb9 | 1 | 2 |
| 113 | 0x418ebb | 0x418ec3 | 1 | 2 |
| 114 | 0x418ec5 | 0x418ec8 | 1 | 2 |
| 115 | 0x418ee8 | 0x418ee8 | 3 | 1 |
| 116 | 0x418eca | 0x418ee6 | 1 | 1 |
| 117 | 0x418eed | 0x418efc | 3 | 2 |
| 118 | 0x418f02 | 0x418f08 | 2 | 2 |
| 119 | 0x418f0a | 0x418f0d | 1 | 2 |
| 120 | 0x418f0f | 0x418f1c | 1 | 1 |
| 121 | 0x418f24 | 0x418f3a | 2 | 2 |
| 122 | 0x418f44 | 0x418f4c | 3 | 2 |
| 123 | 0x4196b2 | 0x4196b9 | 1 | 2 |
| 124 | 0x4196bf | 0x4196c3 | 1 | 1 |
| 125 | 0x4196c5 | 0x419731 | 2 | 2 |
| 126 | 0x419733 | 0x419742 | 2 | 2 |
| 127 | 0x419744 | 0x419752 | 2 | 2 |
| 128 | 0x419758 | 0x419762 | 2 | 2 |
| 129 | 0x419768 | 0x41977b | 1 | 1 |
| 130 | 0x419780 | 0x419799 | 2 | 2 |
| 131 | 0x4197a0 | 0x4197d7 | 2 | 2 |
| 132 | 0x4197d9 | 0x4197dd | 1 | 1 |
| 133 | 0x4197e4 | 0x4197f3 | 2 | 2 |
| 134 | 0x4197f5 | 0x419803 | 2 | 2 |
| 135 | 0x419805 | 0x41983b | 2 | 2 |
| 136 | 0x41983d | 0x419841 | 1 | 1 |
| 137 | 0x419848 | 0x419857 | 2 | 2 |
| 138 | 0x419859 | 0x419865 | 2 | 2 |
| 139 | 0x419870 | 0x4198b1 | 2 | 2 |
| 140 | 0x4198b3 | 0x4198b7 | 1 | 1 |
| 141 | 0x4198be | 0x4198d4 | 2 | 2 |
| 142 | 0x4198d6 | 0x4198e2 | 2 | 2 |
| 143 | 0x4198e4 | 0x41994d | 1 | 1 |
| 144 | 0x419950 | 0x419962 | 2 | 2 |
| 145 | 0x418f52 | 0x418f59 | 1 | 2 |
| 146 | 0x418f5b | 0x418f5d | 1 | 1 |
| 147 | 0x418f60 | 0x418f7b | 2 | 2 |
| 148 | 0x418f7d | 0x418f8a | 2 | 2 |
| 149 | 0x418f90 | 0x418f9b | 1 | 1 |
| 150 | 0x418fa0 | 0x419002 | 2 | 2 |
| 151 | 0x419004 | 0x419015 | 2 | 2 |
| 152 | 0x41901b | 0x419058 | 1 | 1 |
| 153 | 0x419060 | 0x419091 | 2 | 2 |
| 154 | 0x419097 | 0x4190aa | 1 | 2 |
| 155 | 0x4190b0 | 0x4190c3 | 1 | 2 |
| 156 | 0x4190c9 | 0x4190da | 1 | 2 |
| 157 | 0x4190e0 | 0x4190f3 | 1 | 2 |
| 158 | 0x4190f9 | 0x41910a | 1 | 2 |
| 159 | 0x419110 | 0x419144 | 1 | 2 |
| 160 | 0x419150 | 0x41917d | 2 | 2 |
| 161 | 0x419183 | 0x41921d | 1 | 2 |
| 162 | 0x41921f | 0x419255 | 1 | 1 |
| 163 | 0x419259 | 0x419259 | 2 | 1 |
| 164 | 0x419261 | 0x419270 | 2 | 2 |
| 165 | 0x419276 | 0x419284 | 2 | 2 |
| 166 | 0x419290 | 0x4192bc | 2 | 2 |
| 167 | 0x4192c2 | 0x419346 | 1 | 2 |
| 168 | 0x41934c | 0x41935e | 1 | 2 |
| 169 | 0x419419 | 0x419426 | 2 | 2 |
| 170 | 0x419428 | 0x419447 | 1 | 1 |
| 171 | 0x419364 | 0x4193a6 | 1 | 2 |
| 172 | 0x4193ac | 0x4193c0 | 1 | 2 |
| 173 | 0x4193c2 | 0x4193de | 1 | 1 |
| 174 | 0x4193e1 | 0x419417 | 2 | 1 |
| 175 | 0x41944b | 0x419462 | 5 | 2 |
| 176 | 0x419468 | 0x419473 | 2 | 1 |
| 177 | 0x41947a | 0x41947a | 2 | 2 |
| 178 | 0x41947a | 0x41947a | 1 | 1 |
| 179 | 0x41947c | 0x419480 | 1 | 2 |
| 180 | 0x419490 | 0x4194d6 | 2 | 2 |
| 181 | 0x4194dc | 0x41953a | 1 | 2 |
| 182 | 0x41953c | 0x419551 | 1 | 2 |
| 183 | 0x419553 | 0x41956d | 1 | 1 |
| 184 | 0x419574 | 0x4195ae | 3 | 2 |
| 185 | 0x4195b0 | 0x4195b0 | 1 | 1 |
| 186 | 0x4195b5 | 0x4195bc | 3 | 2 |
| 187 | 0x4195c2 | 0x4195c8 | 2 | 2 |
| 188 | 0x4195ca | 0x4195d1 | 1 | 2 |
| 189 | 0x4195d3 | 0x4195ec | 1 | 1 |
| 190 | 0x4195f2 | 0x419604 | 3 | 2 |
| 191 | 0x41965e | 0x419662 | 1 | 1 |
| 192 | 0x419606 | 0x41965c | 1 | 1 |
| 193 | 0x419668 | 0x4196a7 | 8 | 2 |
| 194 | 0x419968 | 0x41996e | 4 | 2 |
| 195 | 0x419970 | 0x419980 | 1 | 1 |
| 196 | 0x419984 | 0x4199d3 | 2 | 2 |
| 197 | 0x4199d5 | 0x4199e9 | 2 | 2 |
| 198 | 0x4199ef | 0x4199f7 | 1 | 2 |
| 199 | 0x4199f9 | 0x4199fd | 1 | 2 |
| 200 | 0x419a03 | 0x419a45 | 2 | 2 |
| 201 | 0x419a47 | 0x419a53 | 1 | 2 |
| 202 | 0x419a55 | 0x419a5b | 1 | 1 |
| 203 | 0x419a5e | 0x419a64 | 2 | 2 |
| 204 | 0x419a66 | 0x419a66 | 1 | 1 |
| 205 | 0x419a68 | 0x419a8b | 2 | 2 |
| 206 | 0x419a8d | 0x419aa2 | 1 | 2 |
| 207 | 0x419aa4 | 0x419aae | 2 | 2 |
| 208 | 0x419ab0 | 0x419ab6 | 4 | 2 |
| 209 | 0x419abc | 0x419acd | 1 | 1 |
| 210 | 0x419ad0 | 0x419add | 2 | 2 |
| 211 | 0x419ae3 | 0x419af6 | 1 | 2 |
| 212 | 0x419af8 | 0x419b0b | 1 | 2 |
| 213 | 0x419b0d | 0x419b20 | 1 | 2 |
| 214 | 0x419b22 | 0x419b38 | 1 | 2 |
| 215 | 0x419b3a | 0x419b50 | 1 | 2 |
| 216 | 0x419b52 | 0x419b59 | 1 | 1 |
| 217 | 0x419b5a | 0x419b64 | 7 | 2 |
| 218 | 0x419b70 | 0x419b76 | 2 | 2 |
| 219 | 0x419b7c | 0x419baa | 1 | 2 |
| 220 | 0x419bb0 | 0x419bbc | 1 | 1 |
| 221 | 0x419bc0 | 0x419bd5 | 2 | 2 |
| 222 | 0x419be0 | 0x419c1d | 2 | 2 |
| 223 | 0x419c1f | 0x419c1f | 1 | 1 |
| 224 | 0x419c24 | 0x419c2b | 2 | 2 |
| 225 | 0x419c2d | 0x419c33 | 1 | 2 |
| 226 | 0x419c35 | 0x419c7a | 1 | 2 |
| 227 | 0x419c7c | 0x419c97 | 1 | 1 |
| 228 | 0x419c9e | 0x419cb8 | 3 | 2 |
| 229 | 0x419cbe | 0x419cc4 | 4 | 2 |
| 230 | 0x419cca | 0x419cd4 | 1 | 2 |
| 231 | 0x419cda | 0x419ce2 | 1 | 1 |
| 232 | 0x419ce6 | 0x419d09 | 2 | 2 |
| 233 | 0x419d0f | 0x419d24 | 1 | 1 |
| 234 | 0x419d30 | 0x419d61 | 2 | 2 |
| 235 | 0x419d67 | 0x419de1 | 1 | 2 |
| 236 | 0x419de3 | 0x419dfe | 1 | 1 |
| 237 | 0x419e05 | 0x419e0c | 2 | 2 |
| 238 | 0x419e12 | 0x419e26 | 3 | 2 |
| 239 | 0x419e2c | 0x419e3a | 5 | 2 |
| 240 | 0x419e40 | 0x419e56 | 1 | 1 |
| 241 | 0x419e5a | 0x419edc | 2 | 2 |
| 242 | 0x419ee2 | 0x419ef0 | 2 | 0 |
| 243 | 0x419ef1 | 0x419efd | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `cVar9` | local | 23 |
| `fStack_4c` | local | 118 |
| `fStack_50` | local | 118 |
| `fStack_54` | local | 118 |
| `fStack_68` | local | 115 |
| `fStack_74` | local | 116 |
| `fStack_78` | local | 116 |
| `fStack_7c` | local | 116 |
| `fStack_84` | local | 115 |
| `fStack_88` | local | 114 |
| `fStack_8c` | local | 114 |
| `fStack_90` | local | 114 |
| `fStack_94` | local | 118 |
| `fStack_98` | local | 118 |
| `fStack_9c` | local | 118 |
| `fStack_a0` | local | 107 |
| `fStack_a4` | local | 106 |
| `fStack_a8` | local | 106 |
| `fStack_ac` | local | 106 |
| `fStack_b0` | local | 31 |
| `fVar2` | local | 3 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `iStack_bc` | local | 93 |
| `iStack_c0` | local | 96 |
| `iStack_c4` | local | 90 |
| `iStack_cc` | local | 116 |
| `iStack_d0` | local | 95 |
| `iStack_f0` | local | 15 |
| `iVar15` | local | 31 |
| `iVar16` | local | 11 |
| `iVar19` | local | 66 |
| `iVar21` | local | 3 |
| `iVar22` | local | 86 |
| `in_EAX` | local | 10 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pfStack_c8` | local | 112 |
| `pfStack_ec` | local | 124 |
| `pfVar11` | local | 4 |
| `pfVar14` | local | 6 |
| `piStack_b8` | local | 100 |
| `piStack_d4` | local | 125 |
| `piStack_d8` | local | 118 |
| `piStack_dc` | local | 122 |
| `piStack_e4` | local | 131 |
| `piStack_e8` | local | 87 |
| `piVar17` | local | 28 |
| `piVar18` | local | 9 |
| `piVar20` | local | 16 |
| `psVar6` | local | 1 |
| `puStack_e0` | local | 105 |
| `puVar1` | local | 7 |
| `puVar12` | local | 34 |
| `puVar13` | local | 6 |
| `sVar4` | local | 1 |
| `uStack_3c` | local | 116 |
| `uStack_4` | local | 116 |
| `uStack_6c` | local | 115 |
| `uStack_70` | local | 115 |
| `uStack_b4` | local | 89 |
| `uVar10` | local | 49 |
| `uVar5` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | char |
| parameter | param_5 | float * |
| parameter | param_4 | int |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | float * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821d1e, 8) |
| call_arg | callee: (ram, 0x821d1e, 8) |
| call_arg | callee: (ram, 0x59b920, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x411a80, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x4120c0, 8) |
| call_arg | callee: (ram, 0x59b920, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x411a80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4120c0, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (unique, 0x6f00, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004185c5["FUN_004185c5"]
    FUN_00401c9d_caller["FUN_00401c9d"]
    FUN_00401c9d_caller --> FUN_004185c5
    _atexit_callee["_atexit"]
    FUN_004185c5 -->|"call"| _atexit_callee
    _atexit_callee["_atexit"]
    FUN_004185c5 -->|"call"| _atexit_callee
    FUN_0059b920_callee["FUN_0059b920"]
    FUN_004185c5 -->|"call"| FUN_0059b920_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_004185c5 -->|"call"| FUN_0059bbc0_callee
    thunk_FUN_0156ff00_callee["thunk_FUN_0156ff00"]
    FUN_004185c5 -->|"call"| thunk_FUN_0156ff00_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_004185c5 -->|"call"| FUN_0059c890_callee
    FUN_004120c0_callee["FUN_004120c0"]
    FUN_004185c5 -->|"call"| FUN_004120c0_callee
    FUN_0059b920_callee["FUN_0059b920"]
    FUN_004185c5 -->|"call"| FUN_0059b920_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_004185c5 -->|"call"| FUN_0059bbc0_callee
    thunk_FUN_0156ff00_callee["thunk_FUN_0156ff00"]
    FUN_004185c5 -->|"call"| thunk_FUN_0156ff00_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_004185c5 -->|"call"| FUN_0059c890_callee
    FUN_004120c0_callee["FUN_004120c0"]
    FUN_004185c5 -->|"call"| FUN_004120c0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_004185c5 -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_004185c5 -->|"call"| FUN_0059c890_callee
    FUN_00416330_callee["FUN_00416330"]
    FUN_004185c5 -->|"call"| FUN_00416330_callee
    thunk_FUN_00401487_callee["thunk_FUN_00401487"]
    FUN_004185c5 -->|"call"| thunk_FUN_00401487_callee
    thunk_FUN_00401487_callee["thunk_FUN_00401487"]
    FUN_004185c5 -->|"call"| thunk_FUN_00401487_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401c9d` | `—` | `0x401c9d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_atexit` | `—` | `0x821d1e` | `0x41860c` | No | No |  |
| `_atexit` | `—` | `0x821d1e` | `0x418636` | No | No |  |
| `FUN_0059b920` | `—` | `0x59b920` | `0x418677` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x418685` | No | No |  |
| `thunk_FUN_0156ff00` | `—` | `0x411a80` | `0x418697` | No | Yes | FUN_0156ff00 |
| `FUN_0059c890` | `—` | `0x59c890` | `0x4186b4` | No | No |  |
| `FUN_004120c0` | `—` | `0x4120c0` | `0x4186da` | No | No |  |
| `FUN_0059b920` | `—` | `0x59b920` | `0x4186f7` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x418705` | No | No |  |
| `thunk_FUN_0156ff00` | `—` | `0x411a80` | `0x418710` | No | Yes | FUN_0156ff00 |
| `FUN_0059c890` | `—` | `0x59c890` | `0x418753` | No | No |  |
| `FUN_004120c0` | `—` | `0x4120c0` | `0x4187b9` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x418814` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x418949` | No | No |  |
| `FUN_00416330` | `—` | `0x416330` | `0x418af1` | No | No |  |
| `thunk_FUN_00401487` | `—` | `0x4165b0` | `0x418beb` | No | Yes | FUN_00401487 |
| `thunk_FUN_00401487` | `—` | `0x4165b0` | `0x418c58` | No | Yes | FUN_00401487 |
| `FUN_00416450` | `—` | `0x416450` | `0x418d60` | No | No |  |
| `FUN_00412130` | `—` | `0x412130` | `0x418dc2` | No | No |  |
| `FUN_00416ba0` | `—` | `0x416ba0` | `0x418ea4` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x418fbd` | No | No |  |
| `FUN_00416450` | `—` | `0x416450` | `0x419173` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x419191` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x4191c4` | No | No |  |
| `thunk_FUN_015637e0` | `—` | `0x40fc80` | `0x419236` | No | Yes | FUN_015637e0 |
| `FUN_00412130` | `—` | `0x412130` | `0x4192b2` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x4192d0` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x419303` | No | No |  |
| `thunk_FUN_015637e0` | `—` | `0x40fc80` | `0x4193f8` | No | Yes | FUN_015637e0 |
| `FUN_00416ba0` | `—` | `0x416ba0` | `0x4194cc` | No | No |  |
| `FUN_00413960` | `—` | `0x413960` | `0x4195a4` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x41961e` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x419644` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x4196d5` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x419705` | No | No |  |
| `FUN_00412aa0` | `—` | `0x412aa0` | `0x4197cd` | No | No |  |
| `FUN_00413100` | `—` | `0x413100` | `0x419831` | No | No |  |
| `FUN_004140f0` | `—` | `0x4140f0` | `0x4198a7` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x4198f9` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x41992f` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x41998b` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x4199af` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x419a22` | No | No |  |
| `FUN_00416330` | `—` | `0x416330` | `0x419a56` | No | No |  |
| `thunk_FUN_00401487` | `—` | `0x4165b0` | `0x419a81` | No | Yes | FUN_00401487 |
| `FUN_00416ba0` | `—` | `0x416ba0` | `0x419c13` | No | No |  |
| `FUN_00412130` | `—` | `0x412130` | `0x419d57` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x419e6b` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x419e8d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401cae` | FUN_00401c9d | — | UNCONDITIONAL_CALL | Yes | Yes |
