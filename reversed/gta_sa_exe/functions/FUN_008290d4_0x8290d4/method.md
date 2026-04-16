# Function: `FUN_008290d4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8290d4` |
| **Signature** | `undefined FUN_008290d4(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 259 | **Edges:** 426

```mermaid
flowchart TD
    BB0["Block 0\n0x8290d4\n0x8290ff"]
    BB1["Block 1\n0x829102\n0x829109"]
    BB2["Block 2\n0x82910f\n0x82911b"]
    BB3["Block 3\n0x82915e\n0x829164"]
    BB4["Block 4\n0x829abd\n0x829ad6"]
    BB5["Block 5\n0x829ad8\n0x829ae6"]
    BB6["Block 6\n0x829ae8\n0x829afc"]
    BB7["Block 7\n0x829afe\n0x829b01"]
    BB8["Block 8\n0x829b03\n0x829b0d"]
    BB9["Block 9\n0x829b22\n0x829b22"]
    BB10["Block 10\n0x82916a\n0x829198"]
    BB11["Block 11\n0x82919b\n0x8291ab"]
    BB12["Block 12\n0x8291bc\n0x8291bf"]
    BB13["Block 13\n0x829234\n0x829237"]
    BB14["Block 14\n0x829250\n0x829253"]
    BB15["Block 15\n0x829239\n0x82923c"]
    BB16["Block 16\n0x829248\n0x829248"]
    BB17["Block 17\n0x82923e\n0x829241"]
    BB18["Block 18\n0x82924b\n0x82924e"]
    BB19["Block 19\n0x8291c1\n0x8291c1"]
    BB20["Block 20\n0x8291c7\n0x8291ca"]
    BB21["Block 21\n0x82922f\n0x829232"]
    BB22["Block 22\n0x8291cc\n0x8291cf"]
    BB23["Block 23\n0x8291d5\n0x8291d8"]
    BB24["Block 24\n0x8291e4\n0x8291ea"]
    BB25["Block 25\n0x8291ec\n0x8291f2"]
    BB26["Block 26\n0x829203\n0x829206"]
    BB27["Block 27\n0x829208\n0x82920e"]
    BB28["Block 28\n0x829214\n0x829217"]
    BB29["Block 29\n0x829219\n0x82921c"]
    BB30["Block 30\n0x82921e\n0x829221"]
    BB31["Block 31\n0x829223\n0x829226"]
    BB32["Block 32\n0x829228\n0x82922b"]
    BB33["Block 33\n0x8291f4\n0x829201"]
    BB34["Block 34\n0x8291da\n0x8291dd"]
    BB35["Block 35\n0x829243\n0x829246"]
    BB36["Block 36\n0x8291df\n0x8291e2"]
    BB37["Block 37\n0x8291ad\n0x8291b7"]
    BB38["Block 38\n0x829256\n0x82925a"]
    BB39["Block 39\n0x829260\n0x82926a"]
    BB40["Block 40\n0x82926c\n0x82927e"]
    BB41["Block 41\n0x829283\n0x82928b"]
    BB42["Block 42\n0x82928d\n0x829291"]
    BB43["Block 43\n0x829293\n0x829295"]
    BB44["Block 44\n0x82929d\n0x82929d"]
    BB45["Block 45\n0x829297\n0x82929b"]
    BB46["Block 46\n0x8292a1\n0x8292ad"]
    BB47["Block 47\n0x8292af\n0x8292b2"]
    BB48["Block 48\n0x8292b8\n0x8292bb"]
    BB49["Block 49\n0x829338\n0x829348"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB5
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch true"| BB8
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB37
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB38
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB35
    BB18 -->|"fallthrough"| BB38
    BB19 -->|"branch false"| BB38
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB38
    BB22 -->|"branch false"| BB38
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB34
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB33
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB38
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB38
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB38
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB38
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB35
    BB33 -->|"fallthrough"| BB38
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB11
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch true"| BB49
    MORE["... 209 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8290d4 | 0x8290ff | 0 | 1 |
| 1 | 0x829102 | 0x829109 | 4 | 2 |
| 2 | 0x82910f | 0x82911b | 1 | 2 |
| 3 | 0x82915e | 0x829164 | 1 | 2 |
| 4 | 0x829abd | 0x829ad6 | 1 | 2 |
| 5 | 0x829ad8 | 0x829ae6 | 1 | 2 |
| 6 | 0x829ae8 | 0x829afc | 1 | 2 |
| 7 | 0x829afe | 0x829b01 | 1 | 2 |
| 8 | 0x829b03 | 0x829b0d | 1 | 1 |
| 9 | 0x829b22 | 0x829b22 | 1 | 1 |
| 10 | 0x82916a | 0x829198 | 1 | 1 |
| 11 | 0x82919b | 0x8291ab | 2 | 2 |
| 12 | 0x8291bc | 0x8291bf | 1 | 2 |
| 13 | 0x829234 | 0x829237 | 1 | 2 |
| 14 | 0x829250 | 0x829253 | 1 | 1 |
| 15 | 0x829239 | 0x82923c | 1 | 2 |
| 16 | 0x829248 | 0x829248 | 1 | 1 |
| 17 | 0x82923e | 0x829241 | 1 | 2 |
| 18 | 0x82924b | 0x82924e | 2 | 1 |
| 19 | 0x8291c1 | 0x8291c1 | 1 | 2 |
| 20 | 0x8291c7 | 0x8291ca | 1 | 2 |
| 21 | 0x82922f | 0x829232 | 1 | 1 |
| 22 | 0x8291cc | 0x8291cf | 1 | 2 |
| 23 | 0x8291d5 | 0x8291d8 | 1 | 2 |
| 24 | 0x8291e4 | 0x8291ea | 1 | 2 |
| 25 | 0x8291ec | 0x8291f2 | 1 | 2 |
| 26 | 0x829203 | 0x829206 | 2 | 2 |
| 27 | 0x829208 | 0x82920e | 1 | 2 |
| 28 | 0x829214 | 0x829217 | 2 | 2 |
| 29 | 0x829219 | 0x82921c | 1 | 2 |
| 30 | 0x82921e | 0x829221 | 1 | 2 |
| 31 | 0x829223 | 0x829226 | 1 | 2 |
| 32 | 0x829228 | 0x82922b | 1 | 2 |
| 33 | 0x8291f4 | 0x829201 | 1 | 1 |
| 34 | 0x8291da | 0x8291dd | 1 | 2 |
| 35 | 0x829243 | 0x829246 | 3 | 1 |
| 36 | 0x8291df | 0x8291e2 | 1 | 1 |
| 37 | 0x8291ad | 0x8291b7 | 1 | 1 |
| 38 | 0x829256 | 0x82925a | 15 | 2 |
| 39 | 0x829260 | 0x82926a | 1 | 2 |
| 40 | 0x82926c | 0x82927e | 1 | 1 |
| 41 | 0x829283 | 0x82928b | 2 | 2 |
| 42 | 0x82928d | 0x829291 | 1 | 2 |
| 43 | 0x829293 | 0x829295 | 1 | 2 |
| 44 | 0x82929d | 0x82929d | 2 | 1 |
| 45 | 0x829297 | 0x82929b | 1 | 1 |
| 46 | 0x8292a1 | 0x8292ad | 3 | 2 |
| 47 | 0x8292af | 0x8292b2 | 1 | 2 |
| 48 | 0x8292b8 | 0x8292bb | 1 | 2 |
| 49 | 0x829338 | 0x829348 | 2 | 1 |
| 50 | 0x8292bd | 0x8292d3 | 2 | 2 |
| 51 | 0x8292db | 0x8292e0 | 3 | 2 |
| 52 | 0x8292e2 | 0x8292e6 | 1 | 2 |
| 53 | 0x8292ec | 0x8292ef | 2 | 2 |
| 54 | 0x829510 | 0x829515 | 1 | 2 |
| 55 | 0x82987f | 0x82987f | 1 | 1 |
| 56 | 0x82951b | 0x82951e | 1 | 2 |
| 57 | 0x829520 | 0x829522 | 1 | 2 |
| 58 | 0x829528 | 0x82952b | 1 | 2 |
| 59 | 0x829531 | 0x829534 | 1 | 2 |
| 60 | 0x829562 | 0x829566 | 1 | 2 |
| 61 | 0x829568 | 0x829568 | 1 | 1 |
| 62 | 0x82956c | 0x82957c | 2 | 2 |
| 63 | 0x82957e | 0x829585 | 1 | 1 |
| 64 | 0x829589 | 0x82958e | 2 | 2 |
| 65 | 0x829590 | 0x8295a7 | 1 | 1 |
| 66 | 0x8295e1 | 0x8295f2 | 2 | 2 |
| 67 | 0x8295f4 | 0x8295f7 | 1 | 2 |
| 68 | 0x8295f9 | 0x829600 | 1 | 1 |
| 69 | 0x82966b | 0x82966f | 5 | 2 |
| 70 | 0x829602 | 0x829605 | 1 | 2 |
| 71 | 0x829607 | 0x829609 | 1 | 2 |
| 72 | 0x82960b | 0x829610 | 1 | 2 |
| 73 | 0x829652 | 0x829666 | 3 | 1 |
| 74 | 0x829612 | 0x829615 | 1 | 2 |
| 75 | 0x829617 | 0x829619 | 1 | 1 |
| 76 | 0x82961f | 0x829621 | 2 | 2 |
| 77 | 0x829623 | 0x82962d | 1 | 1 |
| 78 | 0x829633 | 0x82964c | 2 | 2 |
| 79 | 0x82964e | 0x829650 | 2 | 1 |
| 80 | 0x829671 | 0x829680 | 1 | 2 |
| 81 | 0x829682 | 0x829682 | 1 | 1 |
| 82 | 0x8292f5 | 0x8292f5 | 1 | 2 |
| 83 | 0x8292fb | 0x8292fe | 1 | 2 |
| 84 | 0x829304 | 0x829307 | 1 | 2 |
| 85 | 0x829883 | 0x829889 | 4 | 2 |
| 86 | 0x829891 | 0x829894 | 1 | 2 |
| 87 | 0x82988b | 0x82988f | 1 | 1 |
| 88 | 0x829896 | 0x829899 | 2 | 2 |
| 89 | 0x82989b | 0x82989d | 1 | 2 |
| 90 | 0x8298a5 | 0x8298af | 2 | 1 |
| 91 | 0x82989f | 0x8298a3 | 1 | 1 |
| 92 | 0x82930d | 0x82930d | 1 | 2 |
| 93 | 0x829313 | 0x829316 | 1 | 2 |
| 94 | 0x829318 | 0x82931b | 1 | 2 |
| 95 | 0x82934a | 0x82934c | 1 | 1 |
| 96 | 0x82934d | 0x829353 | 2 | 2 |
| 97 | 0x82977c | 0x82977f | 1 | 2 |
| 98 | 0x829359 | 0x82935d | 1 | 1 |
| 99 | 0x829781 | 0x829784 | 2 | 2 |
| 100 | 0x829786 | 0x829788 | 1 | 2 |
| 101 | 0x829790 | 0x82979c | 2 | 1 |
| 102 | 0x82978a | 0x82978e | 1 | 1 |
| 103 | 0x82979f | 0x8297a2 | 3 | 2 |
| 104 | 0x8297a8 | 0x8297ba | 1 | 2 |
| 105 | 0x8297bc | 0x8297bf | 1 | 2 |
| 106 | 0x8297fc | 0x82980f | 2 | 2 |
| 107 | 0x829811 | 0x829819 | 1 | 2 |
| 108 | 0x82981b | 0x82981b | 1 | 1 |
| 109 | 0x82981e | 0x829820 | 3 | 1 |
| 110 | 0x8297c1 | 0x8297cb | 1 | 2 |
| 111 | 0x8297e3 | 0x8297e9 | 1 | 2 |
| 112 | 0x8297eb | 0x8297f3 | 1 | 1 |
| 113 | 0x8297f4 | 0x8297f7 | 2 | 1 |
| 114 | 0x8297cd | 0x8297d1 | 1 | 2 |
| 115 | 0x8297d3 | 0x8297d6 | 1 | 2 |
| 116 | 0x8297d8 | 0x8297d8 | 1 | 1 |
| 117 | 0x8297db | 0x8297db | 3 | 1 |
| 118 | 0x8298b4 | 0x8298b8 | 7 | 2 |
| 119 | 0x8299bd | 0x8299bd | 5 | 2 |
| 120 | 0x8299c3 | 0x8299c6 | 1 | 2 |
| 121 | 0x8299c8 | 0x8299cb | 1 | 2 |
| 122 | 0x8299f5 | 0x8299fe | 2 | 2 |
| 123 | 0x829a00 | 0x829a0d | 1 | 2 |
| 124 | 0x829a0f | 0x829a15 | 1 | 1 |
| 125 | 0x8299cd | 0x8299d6 | 1 | 2 |
| 126 | 0x8299d8 | 0x8299db | 1 | 2 |
| 127 | 0x8299e8 | 0x8299f3 | 1 | 1 |
| 128 | 0x8299dd | 0x8299e0 | 1 | 2 |
| 129 | 0x829a17 | 0x829a17 | 3 | 1 |
| 130 | 0x8299e2 | 0x8299e6 | 1 | 1 |
| 131 | 0x829a1a | 0x829a1e | 5 | 2 |
| 132 | 0x829a4c | 0x829a52 | 1 | 2 |
| 133 | 0x829a54 | 0x829a5c | 1 | 1 |
| 134 | 0x829a20 | 0x829a31 | 1 | 2 |
| 135 | 0x829a33 | 0x829a36 | 1 | 2 |
| 136 | 0x829a3e | 0x829a4a | 2 | 1 |
| 137 | 0x829a38 | 0x829a3c | 1 | 1 |
| 138 | 0x829a6a | 0x829a6e | 1 | 2 |
| 139 | 0x829a70 | 0x829a70 | 1 | 1 |
| 140 | 0x82998e | 0x82998e | 5 | 2 |
| 141 | 0x8298c8 | 0x8298cb | 1 | 2 |
| 142 | 0x8298cd | 0x8298d0 | 1 | 2 |
| 143 | 0x829913 | 0x82991c | 2 | 2 |
| 144 | 0x82991e | 0x82993a | 1 | 2 |
| 145 | 0x82993c | 0x829942 | 1 | 1 |
| 146 | 0x8298d2 | 0x8298db | 1 | 2 |
| 147 | 0x8298dd | 0x8298e0 | 1 | 2 |
| 148 | 0x8298fc | 0x829911 | 1 | 1 |
| 149 | 0x8298e2 | 0x8298e5 | 1 | 2 |
| 150 | 0x829944 | 0x829944 | 3 | 1 |
| 151 | 0x8298e7 | 0x8298fa | 1 | 1 |
| 152 | 0x829947 | 0x82994b | 5 | 2 |
| 153 | 0x829979 | 0x82997f | 1 | 2 |
| 154 | 0x829981 | 0x829989 | 1 | 1 |
| 155 | 0x82994d | 0x82995e | 1 | 2 |
| 156 | 0x829960 | 0x829963 | 1 | 2 |
| 157 | 0x82996b | 0x829977 | 2 | 1 |
| 158 | 0x829965 | 0x829969 | 1 | 1 |
| 159 | 0x829997 | 0x82999b | 1 | 2 |
| 160 | 0x8299a1 | 0x8299b4 | 1 | 1 |
| 161 | 0x829a73 | 0x829a76 | 4 | 2 |
| 162 | 0x829a78 | 0x829a78 | 1 | 1 |
| 163 | 0x829a7c | 0x829a80 | 2 | 2 |
| 164 | 0x829a86 | 0x829a8a | 1 | 2 |
| 165 | 0x829a8c | 0x829a92 | 1 | 1 |
| 166 | 0x82931d | 0x829320 | 1 | 2 |
| 167 | 0x829536 | 0x82953f | 3 | 2 |
| 168 | 0x829b11 | 0x829b11 | 5 | 2 |
| 169 | 0x829b13 | 0x829b20 | 1 | 1 |
| 170 | 0x82954a | 0x829551 | 1 | 2 |
| 171 | 0x829557 | 0x82955d | 1 | 1 |
| 172 | 0x829326 | 0x82932d | 1 | 2 |
| 173 | 0x829a95 | 0x829a99 | 2 | 2 |
| 174 | 0x829aa8 | 0x829aac | 1 | 2 |
| 175 | 0x829ab2 | 0x829ab2 | 1 | 1 |
| 176 | 0x829aae | 0x829ab0 | 1 | 1 |
| 177 | 0x829a9b | 0x829aa6 | 1 | 1 |
| 178 | 0x829362 | 0x82936e | 1 | 2 |
| 179 | 0x82937e | 0x829381 | 1 | 2 |
| 180 | 0x829370 | 0x82937c | 1 | 1 |
| 181 | 0x829383 | 0x829398 | 2 | 1 |
| 182 | 0x82939d | 0x8293a1 | 2 | 2 |
| 183 | 0x8293a3 | 0x8293aa | 1 | 2 |
| 184 | 0x8293ac | 0x8293b3 | 2 | 1 |
| 185 | 0x8293d4 | 0x8293dd | 3 | 2 |
| 186 | 0x8293b5 | 0x8293bd | 1 | 2 |
| 187 | 0x8293df | 0x8293e5 | 2 | 2 |
| 188 | 0x8293e7 | 0x8293ef | 1 | 2 |
| 189 | 0x8293f1 | 0x829405 | 1 | 1 |
| 190 | 0x829423 | 0x82942f | 2 | 2 |
| 191 | 0x829407 | 0x82940f | 1 | 2 |
| 192 | 0x829411 | 0x829421 | 1 | 1 |
| 193 | 0x829431 | 0x829435 | 4 | 2 |
| 194 | 0x829437 | 0x82943a | 1 | 2 |
| 195 | 0x82943c | 0x82943f | 1 | 2 |
| 196 | 0x829441 | 0x829449 | 2 | 2 |
| 197 | 0x82944b | 0x829461 | 1 | 2 |
| 198 | 0x829468 | 0x82946b | 1 | 2 |
| 199 | 0x829463 | 0x829466 | 1 | 1 |
| 200 | 0x82946d | 0x829475 | 2 | 2 |
| 201 | 0x829477 | 0x82947a | 1 | 1 |
| 202 | 0x82949b | 0x8294a4 | 3 | 2 |
| 203 | 0x82947c | 0x829484 | 1 | 2 |
| 204 | 0x829486 | 0x82948b | 1 | 1 |
| 205 | 0x82948c | 0x829498 | 2 | 1 |
| 206 | 0x8294a6 | 0x8294ac | 5 | 2 |
| 207 | 0x8294ae | 0x8294b6 | 1 | 1 |
| 208 | 0x8294b7 | 0x8294bb | 2 | 2 |
| 209 | 0x8294c1 | 0x8294c5 | 1 | 2 |
| 210 | 0x8294cb | 0x8294ea | 1 | 1 |
| 211 | 0x8293bf | 0x8293d1 | 1 | 1 |
| 212 | 0x8294ef | 0x8294f1 | 1 | 2 |
| 213 | 0x8294f3 | 0x8294fa | 1 | 1 |
| 214 | 0x8294fd | 0x829501 | 3 | 2 |
| 215 | 0x829507 | 0x82950b | 1 | 1 |
| 216 | 0x829688 | 0x829691 | 4 | 2 |
| 217 | 0x829693 | 0x82969f | 1 | 1 |
| 218 | 0x8296a0 | 0x8296a4 | 5 | 2 |
| 219 | 0x8296a6 | 0x8296ae | 1 | 2 |
| 220 | 0x8296b4 | 0x8296c5 | 2 | 2 |
| 221 | 0x8296cb | 0x8296ce | 1 | 2 |
| 222 | 0x8296d0 | 0x8296d3 | 1 | 2 |
| 223 | 0x8296d5 | 0x8296d8 | 1 | 2 |
| 224 | 0x8296da | 0x8296dd | 1 | 2 |
| 225 | 0x8296df | 0x8296e2 | 2 | 2 |
| 226 | 0x8296e4 | 0x8296e7 | 3 | 2 |
| 227 | 0x8296ed | 0x82970b | 1 | 2 |
| 228 | 0x829833 | 0x829839 | 3 | 2 |
| 229 | 0x82983b | 0x829845 | 1 | 1 |
| 230 | 0x829846 | 0x829848 | 3 | 2 |
| 231 | 0x82984e | 0x829852 | 1 | 2 |
| 232 | 0x829858 | 0x82985f | 1 | 2 |
| 233 | 0x829865 | 0x82986c | 1 | 2 |
| 234 | 0x829877 | 0x82987a | 1 | 1 |
| 235 | 0x82986e | 0x829872 | 1 | 1 |
| 236 | 0x829ab5 | 0x829abb | 13 | 1 |
| 237 | 0x829b25 | 0x829b29 | 3 | 2 |
| 238 | 0x829b2f | 0x829b35 | 1 | 2 |
| 239 | 0x829b37 | 0x829b3b | 1 | 2 |
| 240 | 0x829b41 | 0x829b45 | 8 | 2 |
| 241 | 0x829b50 | 0x829b57 | 1 | 2 |
| 242 | 0x829b59 | 0x829b5b | 1 | 2 |
| 243 | 0x829b5d | 0x829b60 | 1 | 2 |
| 244 | 0x829b62 | 0x829b62 | 1 | 1 |
| 245 | 0x829b65 | 0x829b7b | 4 | 0 |
| 246 | 0x829b47 | 0x829b4a | 1 | 0 |
| 247 | 0x829714 | 0x829718 | 3 | 2 |
| 248 | 0x82982d | 0x82982e | 1 | 1 |
| 249 | 0x82971e | 0x829722 | 1 | 2 |
| 250 | 0x829822 | 0x829824 | 1 | 1 |
| 251 | 0x829728 | 0x82973c | 1 | 2 |
| 252 | 0x82973e | 0x829749 | 1 | 1 |
| 253 | 0x82974f | 0x829777 | 2 | 1 |
| 254 | 0x82911d | 0x82911d | 1 | 1 |
| 255 | 0x829120 | 0x829136 | 2 | 2 |
| 256 | 0x829138 | 0x82913b | 1 | 2 |
| 257 | 0x82913d | 0x829147 | 1 | 1 |
| 258 | 0x829148 | 0x82915a | 3 | 2 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `awStack_1dc` | local | 82 |
| `bStack_1d8` | local | 88 |
| `bStack_3d` | local | 97 |
| `bStack_4d` | local | 98 |
| `bVar1` | local | 1 |
| `bVar15` | local | 7 |
| `bVar5` | local | 4 |
| `bVar6` | local | 9 |
| `cStack_1cc` | local | 93 |
| `cStack_2d` | local | 97 |
| `cStack_4e` | local | 100 |
| `cStack_4f` | local | 98 |
| `cStack_50` | local | 109 |
| `cStack_51` | local | 99 |
| `cStack_52` | local | 102 |
| `cStack_53` | local | 103 |
| `iStack_28` | local | 95 |
| `iStack_34` | local | 122 |
| `iStack_38` | local | 100 |
| `iStack_3c` | local | 101 |
| `iStack_44` | local | 104 |
| `iStack_48` | local | 100 |
| `iStack_4c` | local | 129 |
| `iStack_58` | local | 98 |
| `iVar3` | local | 26 |
| `iVar4` | local | 2 |
| `lVar16` | local | 48 |
| `param_1` | param | 1 |
| `param_2` | param | 21 |
| `param_3` | param | 7 |
| `pbStack_1d0` | local | 88 |
| `pbVar14` | local | 16 |
| `pbVar9` | local | 2 |
| `pcVar10` | local | 9 |
| `pcVar11` | local | 8 |
| `puStack_64` | local | 97 |
| `puStack_8` | local | 97 |
| `puVar2` | local | 1 |
| `pwStack_68` | local | 102 |
| `pwVar12` | local | 3 |
| `pwVar8` | local | 11 |
| `uStack_1d4` | local | 90 |
| `uStack_1d7` | local | 88 |
| `uStack_20` | local | 95 |
| `uStack_2c` | local | 109 |
| `uStack_60` | local | 99 |
| `uStack_6c` | local | 97 |
| `uStack_c` | local | 95 |
| `uVar13` | local | 16 |
| `uVar7` | local | 35 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | byte * |
| parameter | param_1 | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x822802, 8) |
| call_arg | callee: (ram, 0x829094, 8) |
| call_arg | callee: (ram, 0x822802, 8) |
| call_arg | callee: (ram, 0x83375d, 8) |
| call_arg | callee: (ram, 0x822802, 8) |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x829094, 8) |
| call_arg | callee: (ram, 0x822802, 8) |
| call_arg | callee: (ram, 0x829094, 8) |
| call_arg | callee: (ram, 0x829094, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x829094, 8) |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x829094, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x829094, 8) |
| call_arg | callee: (ram, 0x822789, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x829094, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x829094, 8) |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x83375d, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (unique, 0x10000ea0, 4) |
| call_arg | callee: (ram, 0x82d4c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_008290d4["FUN_008290d4"]
    _sscanf_caller["_sscanf"]
    _sscanf_caller --> FUN_008290d4
    _isspace_callee["_isspace"]
    FUN_008290d4 -->|"call"| _isspace_callee
    __inc_callee["__inc"]
    FUN_008290d4 -->|"call"| __inc_callee
    _isspace_callee["_isspace"]
    FUN_008290d4 -->|"call"| _isspace_callee
    FID_conflict__ungetc_callee["FID_conflict:_ungetc"]
    FUN_008290d4 -->|"call"| FID_conflict__ungetc_callee
    _isspace_callee["_isspace"]
    FUN_008290d4 -->|"call"| _isspace_callee
    _isdigit_callee["_isdigit"]
    FUN_008290d4 -->|"call"| _isdigit_callee
    __inc_callee["__inc"]
    FUN_008290d4 -->|"call"| __inc_callee
    _isspace_callee["_isspace"]
    FUN_008290d4 -->|"call"| _isspace_callee
    __inc_callee["__inc"]
    FUN_008290d4 -->|"call"| __inc_callee
    __inc_callee["__inc"]
    FUN_008290d4 -->|"call"| __inc_callee
    __inc_callee["__inc"]
    FUN_008290d4 -->|"call"| __inc_callee
    _isdigit_callee["_isdigit"]
    FUN_008290d4 -->|"call"| _isdigit_callee
    __inc_callee["__inc"]
    FUN_008290d4 -->|"call"| __inc_callee
    __inc_callee["__inc"]
    FUN_008290d4 -->|"call"| __inc_callee
    _isdigit_callee["_isdigit"]
    FUN_008290d4 -->|"call"| _isdigit_callee
    __inc_callee["__inc"]
    FUN_008290d4 -->|"call"| __inc_callee
    __inc_callee["__inc"]
    FUN_008290d4 -->|"call"| __inc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_sscanf` | `—` | `0x8220ad` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_isspace` | `—` | `0x822802` | `0x829113` | No | No |  |
| `__inc` | `—` | `0x829094` | `0x829126` | No | No |  |
| `_isspace` | `—` | `0x822802` | `0x82912e` | No | No |  |
| `FID_conflict:_ungetc` | `—` | `0x83375d` | `0x829141` | No | No |  |
| `_isspace` | `—` | `0x822802` | `0x829152` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x8291a3` | No | No |  |
| `__inc` | `—` | `0x829094` | `0x8292c3` | No | No |  |
| `_isspace` | `—` | `0x822802` | `0x8292cb` | No | No |  |
| `__inc` | `—` | `0x829094` | `0x829340` | No | No |  |
| `__inc` | `—` | `0x829094` | `0x82938e` | No | No |  |
| `__inc` | `—` | `0x829094` | `0x8293ca` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x8293d5` | No | No |  |
| `__inc` | `—` | `0x829094` | `0x8293f6` | No | No |  |
| `__inc` | `—` | `0x829094` | `0x82941c` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x829427` | No | No |  |
| `__inc` | `—` | `0x829094` | `0x829454` | No | No |  |
| `__inc` | `—` | `0x829094` | `0x829491` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x82949c` | No | No |  |
| `FID_conflict:_ungetc` | `—` | `0x83375d` | `0x8294b0` | No | No |  |
| `(unique, 0x10000ea0, 4)` | `—` | `(unique, 0x10000ea0, 4)` | `0x8294e1` | Yes | No |  |
| `_memset` | `—` | `0x82d4c0` | `0x8295e6` | No | No |  |
| `FID_conflict:_ungetc` | `—` | `0x83375d` | `0x829699` | No | No |  |
| `__inc` | `—` | `0x829094` | `0x8296ba` | No | No |  |
| `__inc` | `—` | `0x829094` | `0x829744` | No | No |  |
| `_mbtowc` | `—` | `0x8338ce` | `0x829763` | No | No |  |
| `__inc` | `—` | `0x829094` | `0x829795` | No | No |  |
| `__inc` | `—` | `0x829094` | `0x8297ad` | No | No |  |
| `FID_conflict:_ungetc` | `—` | `0x83375d` | `0x8297ed` | No | No |  |
| `__inc` | `—` | `0x829094` | `0x829801` | No | No |  |
| `FID_conflict:_ungetc` | `—` | `0x83375d` | `0x82983f` | No | No |  |
| `__inc` | `—` | `0x829094` | `0x8298aa` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x8298d3` | No | No |  |
| `__allmul` | `—` | `0x82ab80` | `0x829906` | No | No |  |
| `_isxdigit` | `—` | `0x8227c3` | `0x829914` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x829932` | No | No |  |
| `__inc` | `—` | `0x829094` | `0x829970` | No | No |  |
| `FID_conflict:_ungetc` | `—` | `0x83375d` | `0x829983` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x8299ce` | No | No |  |
| `_isxdigit` | `—` | `0x8227c3` | `0x8299f6` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x829a05` | No | No |  |
| `__inc` | `—` | `0x829094` | `0x829a43` | No | No |  |
| `FID_conflict:_ungetc` | `—` | `0x83375d` | `0x829a56` | No | No |  |
| `__inc` | `—` | `0x829094` | `0x829ac3` | No | No |  |
| `__inc` | `—` | `0x829094` | `0x829aee` | No | No |  |
| `FID_conflict:_ungetc` | `—` | `0x83375d` | `0x829b07` | No | No |  |
| `FID_conflict:_ungetc` | `—` | `0x83375d` | `0x829b19` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x829b4a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8220d7` | _sscanf | — | UNCONDITIONAL_CALL | Yes | Yes |
