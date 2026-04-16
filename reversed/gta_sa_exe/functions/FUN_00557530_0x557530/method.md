# Function: `FUN_00557530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x557530` |
| **Signature** | `undefined FUN_00557530(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 241 | **Edges:** 420

```mermaid
flowchart TD
    BB0["Block 0\n0x557530\n0x557571"]
    BB1["Block 1\n0x557578\n0x557578"]
    BB2["Block 2\n0x557573\n0x557576"]
    BB3["Block 3\n0x55757d\n0x5575a2"]
    BB4["Block 4\n0x558cce\n0x558ce6"]
    BB5["Block 5\n0x5575a8\n0x5575b0"]
    BB6["Block 6\n0x5575b2\n0x5575be"]
    BB7["Block 7\n0x5575c0\n0x557609"]
    BB8["Block 8\n0x55760c\n0x55760e"]
    BB9["Block 9\n0x557610\n0x55761c"]
    BB10["Block 10\n0x55761e\n0x557638"]
    BB11["Block 11\n0x55763b\n0x557642"]
    BB12["Block 12\n0x557644\n0x55764c"]
    BB13["Block 13\n0x55764e\n0x557657"]
    BB14["Block 14\n0x557659\n0x557666"]
    BB15["Block 15\n0x557668\n0x557671"]
    BB16["Block 16\n0x557673\n0x55767c"]
    BB17["Block 17\n0x55767e\n0x557687"]
    BB18["Block 18\n0x557689\n0x557694"]
    BB19["Block 19\n0x55769b\n0x55769b"]
    BB20["Block 20\n0x557696\n0x557699"]
    BB21["Block 21\n0x55769e\n0x5576a7"]
    BB22["Block 22\n0x5576ad\n0x5576b8"]
    BB23["Block 23\n0x5576be\n0x5576df"]
    BB24["Block 24\n0x5576e1\n0x5577d4"]
    BB25["Block 25\n0x5577d6\n0x5577ef"]
    BB26["Block 26\n0x5577f1\n0x5577f3"]
    BB27["Block 27\n0x5577f7\n0x5577f7"]
    BB28["Block 28\n0x5577fd\n0x557927"]
    BB29["Block 29\n0x55792d\n0x557939"]
    BB30["Block 30\n0x55793b\n0x55793d"]
    BB31["Block 31\n0x55793f\n0x557941"]
    BB32["Block 32\n0x557943\n0x557945"]
    BB33["Block 33\n0x557947\n0x557949"]
    BB34["Block 34\n0x55794b\n0x55794d"]
    BB35["Block 35\n0x55794f\n0x557951"]
    BB36["Block 36\n0x557959\n0x55795f"]
    BB37["Block 37\n0x557961\n0x557964"]
    BB38["Block 38\n0x557966\n0x557968"]
    BB39["Block 39\n0x55796a\n0x55796d"]
    BB40["Block 40\n0x55796f\n0x557971"]
    BB41["Block 41\n0x557973\n0x557976"]
    BB42["Block 42\n0x557978\n0x55797a"]
    BB43["Block 43\n0x55797c\n0x55797f"]
    BB44["Block 44\n0x557981\n0x557983"]
    BB45["Block 45\n0x557989\n0x55798b"]
    BB46["Block 46\n0x55798d\n0x55798f"]
    BB47["Block 47\n0x557995\n0x557997"]
    BB48["Block 48\n0x55799d\n0x55799f"]
    BB49["Block 49\n0x5579a5\n0x5579a7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB22
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB24
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB47
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB47
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB47
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB47
    BB44 -->|"branch false"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 191 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x557530 | 0x557571 | 0 | 2 |
| 1 | 0x557578 | 0x557578 | 1 | 1 |
| 2 | 0x557573 | 0x557576 | 1 | 1 |
| 3 | 0x55757d | 0x5575a2 | 2 | 2 |
| 4 | 0x558cce | 0x558ce6 | 1 | 0 |
| 5 | 0x5575a8 | 0x5575b0 | 1 | 2 |
| 6 | 0x5575b2 | 0x5575be | 1 | 2 |
| 7 | 0x5575c0 | 0x557609 | 1 | 1 |
| 8 | 0x55760c | 0x55760e | 3 | 2 |
| 9 | 0x557610 | 0x55761c | 1 | 2 |
| 10 | 0x55761e | 0x557638 | 1 | 1 |
| 11 | 0x55763b | 0x557642 | 3 | 2 |
| 12 | 0x557644 | 0x55764c | 1 | 2 |
| 13 | 0x55764e | 0x557657 | 1 | 2 |
| 14 | 0x557659 | 0x557666 | 1 | 2 |
| 15 | 0x557668 | 0x557671 | 1 | 2 |
| 16 | 0x557673 | 0x55767c | 1 | 2 |
| 17 | 0x55767e | 0x557687 | 1 | 2 |
| 18 | 0x557689 | 0x557694 | 5 | 2 |
| 19 | 0x55769b | 0x55769b | 1 | 1 |
| 20 | 0x557696 | 0x557699 | 1 | 1 |
| 21 | 0x55769e | 0x5576a7 | 2 | 1 |
| 22 | 0x5576ad | 0x5576b8 | 4 | 2 |
| 23 | 0x5576be | 0x5576df | 1 | 1 |
| 24 | 0x5576e1 | 0x5577d4 | 2 | 2 |
| 25 | 0x5577d6 | 0x5577ef | 1 | 2 |
| 26 | 0x5577f1 | 0x5577f3 | 1 | 1 |
| 27 | 0x5577f7 | 0x5577f7 | 2 | 1 |
| 28 | 0x5577fd | 0x557927 | 2 | 2 |
| 29 | 0x55792d | 0x557939 | 2 | 2 |
| 30 | 0x55793b | 0x55793d | 1 | 2 |
| 31 | 0x55793f | 0x557941 | 1 | 2 |
| 32 | 0x557943 | 0x557945 | 1 | 2 |
| 33 | 0x557947 | 0x557949 | 1 | 2 |
| 34 | 0x55794b | 0x55794d | 1 | 2 |
| 35 | 0x55794f | 0x557951 | 1 | 2 |
| 36 | 0x557959 | 0x55795f | 7 | 2 |
| 37 | 0x557961 | 0x557964 | 1 | 2 |
| 38 | 0x557966 | 0x557968 | 2 | 2 |
| 39 | 0x55796a | 0x55796d | 1 | 2 |
| 40 | 0x55796f | 0x557971 | 2 | 2 |
| 41 | 0x557973 | 0x557976 | 1 | 2 |
| 42 | 0x557978 | 0x55797a | 2 | 2 |
| 43 | 0x55797c | 0x55797f | 1 | 2 |
| 44 | 0x557981 | 0x557983 | 2 | 2 |
| 45 | 0x557989 | 0x55798b | 1 | 2 |
| 46 | 0x55798d | 0x55798f | 1 | 2 |
| 47 | 0x557995 | 0x557997 | 6 | 2 |
| 48 | 0x55799d | 0x55799f | 1 | 2 |
| 49 | 0x5579a5 | 0x5579a7 | 1 | 2 |
| 50 | 0x557b04 | 0x557b18 | 4 | 2 |
| 51 | 0x557b1a | 0x557b22 | 1 | 2 |
| 52 | 0x557b27 | 0x557b27 | 2 | 2 |
| 53 | 0x557b29 | 0x557b31 | 1 | 2 |
| 54 | 0x557b33 | 0x557b5a | 2 | 1 |
| 55 | 0x557b60 | 0x557b73 | 3 | 2 |
| 56 | 0x557b75 | 0x557b77 | 1 | 1 |
| 57 | 0x557b7d | 0x557b7d | 2 | 1 |
| 58 | 0x5579ad | 0x5579b4 | 1 | 2 |
| 59 | 0x5579ba | 0x5579f4 | 1 | 2 |
| 60 | 0x5579f6 | 0x5579f8 | 1 | 2 |
| 61 | 0x5579fa | 0x5579fc | 1 | 2 |
| 62 | 0x5579fe | 0x557a00 | 1 | 2 |
| 63 | 0x557a02 | 0x557a11 | 4 | 2 |
| 64 | 0x557a13 | 0x557a28 | 1 | 2 |
| 65 | 0x557a2a | 0x557a3f | 1 | 1 |
| 66 | 0x557a44 | 0x557a52 | 4 | 1 |
| 67 | 0x557a58 | 0x557a5f | 2 | 2 |
| 68 | 0x557a65 | 0x557a9f | 1 | 2 |
| 69 | 0x557aa1 | 0x557aa3 | 1 | 2 |
| 70 | 0x557aa5 | 0x557aa7 | 1 | 2 |
| 71 | 0x557aa9 | 0x557aab | 1 | 2 |
| 72 | 0x557aad | 0x557abc | 4 | 2 |
| 73 | 0x557abe | 0x557ad3 | 1 | 2 |
| 74 | 0x557ad5 | 0x557aea | 1 | 1 |
| 75 | 0x557aef | 0x557aff | 4 | 1 |
| 76 | 0x557b87 | 0x557b9a | 4 | 2 |
| 77 | 0x557b9c | 0x557b9e | 1 | 1 |
| 78 | 0x557ba4 | 0x557bb7 | 2 | 2 |
| 79 | 0x557bb9 | 0x557bbb | 1 | 1 |
| 80 | 0x557bc1 | 0x557bd9 | 2 | 2 |
| 81 | 0x557c34 | 0x557c4a | 1 | 1 |
| 82 | 0x557bdb | 0x557be7 | 1 | 2 |
| 83 | 0x557be9 | 0x557beb | 1 | 1 |
| 84 | 0x557bf1 | 0x557c12 | 2 | 2 |
| 85 | 0x557c27 | 0x557c32 | 1 | 1 |
| 86 | 0x557c14 | 0x557c25 | 1 | 1 |
| 87 | 0x557c4d | 0x557c4f | 3 | 2 |
| 88 | 0x557c55 | 0x557c5a | 1 | 2 |
| 89 | 0x557c61 | 0x557c61 | 1 | 1 |
| 90 | 0x557c5c | 0x557c5f | 1 | 1 |
| 91 | 0x557c64 | 0x557c90 | 2 | 2 |
| 92 | 0x557c96 | 0x557c9b | 1 | 2 |
| 93 | 0x557cba | 0x557ccc | 1 | 1 |
| 94 | 0x557c9d | 0x557cb8 | 1 | 1 |
| 95 | 0x557ccf | 0x557cf3 | 2 | 2 |
| 96 | 0x557cfa | 0x557cfa | 1 | 1 |
| 97 | 0x557cf5 | 0x557cf8 | 1 | 1 |
| 98 | 0x557cfd | 0x557d44 | 2 | 2 |
| 99 | 0x557d46 | 0x557d48 | 1 | 2 |
| 100 | 0x557d4a | 0x557d4c | 1 | 2 |
| 101 | 0x557d4e | 0x557d50 | 1 | 2 |
| 102 | 0x557d52 | 0x557d7e | 4 | 1 |
| 103 | 0x557d82 | 0x557dab | 2 | 2 |
| 104 | 0x557db2 | 0x557db2 | 1 | 1 |
| 105 | 0x557dad | 0x557db0 | 1 | 1 |
| 106 | 0x557db5 | 0x557e07 | 2 | 2 |
| 107 | 0x557e09 | 0x557e39 | 1 | 1 |
| 108 | 0x557e3b | 0x557f1c | 2 | 2 |
| 109 | 0x5580e2 | 0x55811c | 1 | 1 |
| 110 | 0x557f22 | 0x5580e0 | 1 | 1 |
| 111 | 0x558121 | 0x558126 | 3 | 2 |
| 112 | 0x55812c | 0x5581ae | 1 | 2 |
| 113 | 0x5581c1 | 0x5581c7 | 1 | 1 |
| 114 | 0x5581b0 | 0x5581bf | 1 | 1 |
| 115 | 0x5581ca | 0x5581ec | 4 | 2 |
| 116 | 0x5581f2 | 0x558200 | 1 | 2 |
| 117 | 0x558202 | 0x558205 | 1 | 2 |
| 118 | 0x558207 | 0x558209 | 2 | 2 |
| 119 | 0x55820b | 0x55820e | 1 | 2 |
| 120 | 0x558210 | 0x558212 | 2 | 2 |
| 121 | 0x558214 | 0x558217 | 1 | 2 |
| 122 | 0x558219 | 0x55821b | 2 | 2 |
| 123 | 0x55821d | 0x558220 | 1 | 2 |
| 124 | 0x558222 | 0x558224 | 2 | 2 |
| 125 | 0x558226 | 0x558228 | 1 | 2 |
| 126 | 0x55822a | 0x55822c | 1 | 2 |
| 127 | 0x55822e | 0x558235 | 7 | 2 |
| 128 | 0x558237 | 0x55824b | 1 | 2 |
| 129 | 0x55824d | 0x55824f | 1 | 1 |
| 130 | 0x558254 | 0x558259 | 4 | 2 |
| 131 | 0x55825b | 0x558264 | 1 | 2 |
| 132 | 0x558266 | 0x55828c | 1 | 1 |
| 133 | 0x558293 | 0x558298 | 3 | 2 |
| 134 | 0x55829e | 0x5582a7 | 1 | 2 |
| 135 | 0x5582ad | 0x5582b4 | 1 | 2 |
| 136 | 0x5582ba | 0x5582c2 | 1 | 2 |
| 137 | 0x5582c8 | 0x5582cf | 1 | 1 |
| 138 | 0x5582d4 | 0x5582dc | 1 | 2 |
| 139 | 0x5582de | 0x5582e6 | 1 | 1 |
| 140 | 0x5582eb | 0x558324 | 1 | 7 |
| 141 | 0x558332 | 0x558337 | 1 | 1 |
| 142 | 0x55833c | 0x558341 | 1 | 1 |
| 143 | 0x55832b | 0x558330 | 1 | 1 |
| 144 | 0x558343 | 0x558357 | 1 | 1 |
| 145 | 0x5585a4 | 0x5585af | 1 | 2 |
| 146 | 0x5585b5 | 0x5585bd | 1 | 1 |
| 147 | 0x5585c0 | 0x5585d0 | 2 | 2 |
| 148 | 0x5585d6 | 0x5585db | 1 | 2 |
| 149 | 0x5585e1 | 0x5585e8 | 1 | 2 |
| 150 | 0x5585ea | 0x5585f3 | 1 | 2 |
| 151 | 0x5585f5 | 0x5585fe | 1 | 2 |
| 152 | 0x558600 | 0x558605 | 1 | 2 |
| 153 | 0x55860c | 0x55860c | 1 | 1 |
| 154 | 0x558607 | 0x55860a | 1 | 1 |
| 155 | 0x55860f | 0x55865e | 2 | 2 |
| 156 | 0x55866d | 0x5586f3 | 1 | 2 |
| 157 | 0x5586f9 | 0x558730 | 1 | 1 |
| 158 | 0x558660 | 0x558662 | 6 | 2 |
| 159 | 0x55835c | 0x558367 | 4 | 2 |
| 160 | 0x55836d | 0x55836f | 1 | 1 |
| 161 | 0x558375 | 0x558385 | 2 | 2 |
| 162 | 0x55838b | 0x55838f | 1 | 2 |
| 163 | 0x558395 | 0x55839d | 1 | 2 |
| 164 | 0x55839f | 0x5583a2 | 1 | 2 |
| 165 | 0x5583a4 | 0x5583ac | 1 | 2 |
| 166 | 0x5583ae | 0x5583b1 | 2 | 2 |
| 167 | 0x5583b3 | 0x5583bb | 1 | 2 |
| 168 | 0x5583bd | 0x5583c1 | 1 | 2 |
| 169 | 0x5583c7 | 0x5583ce | 5 | 2 |
| 170 | 0x5583d4 | 0x5583db | 1 | 2 |
| 171 | 0x5583e1 | 0x5583e7 | 1 | 2 |
| 172 | 0x5583e9 | 0x5583ef | 1 | 2 |
| 173 | 0x5583f5 | 0x5583fc | 2 | 2 |
| 174 | 0x558402 | 0x55848c | 1 | 2 |
| 175 | 0x55849b | 0x5584bd | 1 | 2 |
| 176 | 0x5584bf | 0x5584c3 | 1 | 1 |
| 177 | 0x5584c6 | 0x55851a | 2 | 2 |
| 178 | 0x55852d | 0x558533 | 1 | 1 |
| 179 | 0x55851c | 0x55852b | 1 | 1 |
| 180 | 0x558536 | 0x558558 | 2 | 2 |
| 181 | 0x55855e | 0x55858f | 1 | 2 |
| 182 | 0x558591 | 0x558593 | 1 | 1 |
| 183 | 0x558599 | 0x55859f | 2 | 1 |
| 184 | 0x55848e | 0x558490 | 8 | 2 |
| 185 | 0x55873b | 0x558741 | 4 | 2 |
| 186 | 0x558743 | 0x558749 | 1 | 2 |
| 187 | 0x55874b | 0x558751 | 1 | 2 |
| 188 | 0x558753 | 0x558759 | 1 | 2 |
| 189 | 0x55875b | 0x558761 | 1 | 2 |
| 190 | 0x558763 | 0x558769 | 1 | 2 |
| 191 | 0x55876f | 0x558773 | 7 | 2 |
| 192 | 0x558779 | 0x558788 | 1 | 2 |
| 193 | 0x55878e | 0x558790 | 1 | 1 |
| 194 | 0x558796 | 0x5587a8 | 2 | 2 |
| 195 | 0x5587ae | 0x5587b2 | 1 | 2 |
| 196 | 0x5587b8 | 0x5587c2 | 1 | 2 |
| 197 | 0x5587c8 | 0x5587ce | 1 | 2 |
| 198 | 0x5587d0 | 0x5587dd | 1 | 2 |
| 199 | 0x5587e3 | 0x5587ec | 1 | 2 |
| 200 | 0x5587f2 | 0x5587fb | 1 | 2 |
| 201 | 0x558801 | 0x55880a | 1 | 2 |
| 202 | 0x558810 | 0x558819 | 1 | 2 |
| 203 | 0x55881f | 0x558825 | 2 | 2 |
| 204 | 0x558827 | 0x558834 | 1 | 2 |
| 205 | 0x55883a | 0x558840 | 2 | 2 |
| 206 | 0x558842 | 0x55884f | 1 | 2 |
| 207 | 0x558851 | 0x55885a | 1 | 2 |
| 208 | 0x55885c | 0x558865 | 1 | 2 |
| 209 | 0x558867 | 0x558870 | 1 | 2 |
| 210 | 0x558872 | 0x55887a | 4 | 2 |
| 211 | 0x55887c | 0x558882 | 3 | 2 |
| 212 | 0x558884 | 0x558891 | 1 | 2 |
| 213 | 0x558893 | 0x558899 | 2 | 2 |
| 214 | 0x55889b | 0x5588a8 | 1 | 2 |
| 215 | 0x5588aa | 0x5588b0 | 2 | 2 |
| 216 | 0x5588b2 | 0x5588bf | 1 | 2 |
| 217 | 0x5588c1 | 0x5588c7 | 2 | 2 |
| 218 | 0x5588cd | 0x5588da | 1 | 2 |
| 219 | 0x5588e0 | 0x55893a | 11 | 2 |
| 220 | 0x55893c | 0x558945 | 1 | 2 |
| 221 | 0x558947 | 0x558950 | 1 | 2 |
| 222 | 0x558952 | 0x55895b | 1 | 2 |
| 223 | 0x558961 | 0x5589b3 | 4 | 2 |
| 224 | 0x5589b5 | 0x5589cd | 1 | 1 |
| 225 | 0x5589d2 | 0x558a41 | 2 | 2 |
| 226 | 0x558a43 | 0x558a57 | 1 | 1 |
| 227 | 0x558a5c | 0x558ac8 | 2 | 2 |
| 228 | 0x558aca | 0x558ade | 1 | 1 |
| 229 | 0x558ae3 | 0x558b1e | 3 | 2 |
| 230 | 0x558b35 | 0x558bad | 1 | 2 |
| 231 | 0x558baf | 0x558bb4 | 1 | 2 |
| 232 | 0x558bb6 | 0x558bc0 | 2 | 1 |
| 233 | 0x558bc5 | 0x558be7 | 2 | 2 |
| 234 | 0x558be9 | 0x558c1a | 1 | 2 |
| 235 | 0x558c1c | 0x558c1e | 1 | 1 |
| 236 | 0x558c24 | 0x558c2a | 2 | 1 |
| 237 | 0x558c30 | 0x558c30 | 3 | 2 |
| 238 | 0x558c32 | 0x558c9d | 1 | 1 |
| 239 | 0x558b28 | 0x558b2a | 6 | 2 |
| 240 | 0x558ca3 | 0x558ca9 | 17 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_c0` | local | 67 |
| `afStack_d8` | local | 67 |
| `afStack_e4` | local | 68 |
| `cStack_10d` | local | 68 |
| `cStack_10e` | local | 68 |
| `cStack_10f` | local | 68 |
| `cStack_110` | local | 68 |
| `cStack_111` | local | 68 |
| `cStack_112` | local | 68 |
| `cStack_fd` | local | 68 |
| `cStack_fe` | local | 67 |
| `cVar7` | local | 7 |
| `fStack_104` | local | 67 |
| `fStack_108` | local | 67 |
| `fStack_10c` | local | 67 |
| `fStack_118` | local | 71 |
| `fStack_120` | local | 76 |
| `fStack_124` | local | 76 |
| `fStack_128` | local | 74 |
| `fStack_130` | local | 80 |
| `fStack_134` | local | 80 |
| `fStack_138` | local | 81 |
| `fStack_13c` | local | 4 |
| `fStack_38` | local | 24 |
| `fStack_3c` | local | 24 |
| `fStack_40` | local | 24 |
| `fStack_48` | local | 24 |
| `fStack_4c` | local | 24 |
| `fStack_50` | local | 24 |
| `fStack_58` | local | 24 |
| `fStack_5c` | local | 24 |
| `fStack_60` | local | 24 |
| `fStack_80` | local | 24 |
| `fStack_84` | local | 24 |
| `fStack_88` | local | 24 |
| `fStack_90` | local | 24 |
| `fStack_94` | local | 24 |
| `fStack_98` | local | 24 |
| `fStack_a0` | local | 24 |
| `fStack_a4` | local | 24 |
| `fStack_a8` | local | 24 |
| `fStack_e8` | local | 66 |
| `fStack_f0` | local | 72 |
| `fStack_f4` | local | 72 |
| `fStack_f8` | local | 72 |
| `fStack_fc` | local | 67 |
| `fVar17` | local | 9 |
| `fVar18` | local | 37 |
| `fVar20` | local | 3 |
| `fVar5` | local | 1 |
| `iVar16` | local | 20 |
| `iVar19` | local | 15 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `pfStack_12c` | local | 52 |
| `pfStack_ec` | local | 63 |
| `pfVar1` | local | 2 |
| `pfVar12` | local | 6 |
| `pfVar13` | local | 11 |
| `pfVar9` | local | 15 |
| `piStack_11c` | local | 72 |
| `piVar15` | local | 10 |
| `piVar6` | local | 1 |
| `puStack_8` | local | 65 |
| `puVar11` | local | 5 |
| `puVar2` | local | 2 |
| `pvStack_c` | local | 65 |
| `sVar8` | local | 2 |
| `uStack_4` | local | 67 |
| `uVar10` | local | 14 |
| `uVar14` | local | 4 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x822130, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5696c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x5073b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x5073b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00557530["FUN_00557530"]
    FUN_00558d70_caller["FUN_00558d70"]
    FUN_00558d70_caller --> FUN_00557530
    FUN_00822130_callee["FUN_00822130"]
    FUN_00557530 -->|"call"| FUN_00822130_callee
    FUN_005696c0_callee["FUN_005696c0"]
    FUN_00557530 -->|"call"| FUN_005696c0_callee
    _rand_callee["_rand"]
    FUN_00557530 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00557530 -->|"call"| _rand_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00557530 -->|"call"| FUN_0053fb70_callee
    FUN_005073b0_callee["FUN_005073b0"]
    FUN_00557530 -->|"call"| FUN_005073b0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00557530 -->|"call"| FUN_0053fb70_callee
    FUN_005073b0_callee["FUN_005073b0"]
    FUN_00557530 -->|"call"| FUN_005073b0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00557530 -->|"call"| FUN_0053fb70_callee
    FUN_0053fc10_callee["FUN_0053fc10"]
    FUN_00557530 -->|"call"| FUN_0053fc10_callee
    FUN_005561b0_callee["FUN_005561b0"]
    FUN_00557530 -->|"call"| FUN_005561b0_callee
    FUN_00542ce0_callee["FUN_00542ce0"]
    FUN_00557530 -->|"call"| FUN_00542ce0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00557530 -->|"call"| FUN_0059c910_callee
    FUN_0059bcf0_callee["FUN_0059bcf0"]
    FUN_00557530 -->|"call"| FUN_0059bcf0_callee
    FUN_0059b7e0_callee["FUN_0059b7e0"]
    FUN_00557530 -->|"call"| FUN_0059b7e0_callee
    FUN_0059bcf0_callee["FUN_0059bcf0"]
    FUN_00557530 -->|"call"| FUN_0059bcf0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_00557530 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00558d70` | `—` | `0x558d70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00822130` | `—` | `0x822130` | `0x557561` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x55762d` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x557700` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x55771d` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5579c6` | No | No |  |
| `FUN_005073b0` | `—` | `0x5073b0` | `0x557a3f` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x557a71` | No | No |  |
| `FUN_005073b0` | `—` | `0x5073b0` | `0x557aea` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x557b06` | No | No |  |
| `FUN_0053fc10` | `—` | `0x53fc10` | `0x557b10` | No | No |  |
| `FUN_005561b0` | `—` | `0x5561b0` | `0x557c89` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x557d37` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x557dd5` | No | No |  |
| `FUN_0059bcf0` | `—` | `0x59bcf0` | `0x557f2d` | No | No |  |
| `FUN_0059b7e0` | `—` | `0x59b7e0` | `0x557f77` | No | No |  |
| `FUN_0059bcf0` | `—` | `0x59bcf0` | `0x557f87` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5580c4` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5580db` | No | No |  |
| `FUN_0059b7e0` | `—` | `0x59b7e0` | `0x55811c` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x558139` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x558193` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x558239` | No | No |  |
| `FUN_0053ffe0` | `—` | `0x53ffe0` | `0x558243` | No | No |  |
| `FUN_00556030` | `—` | `0x556030` | `0x55824f` | No | No |  |
| `FUN_00556030` | `—` | `0x556030` | `0x5582ca` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x558435` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x5584a4` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x5584fb` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x5585ec` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x558676` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x5586b9` | No | No |  |
| `FUN_004241c0` | `—` | `0x4241c0` | `0x5586cc` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x558722` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x55890f` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x55899e` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x558a14` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x558a9d` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x558b3b` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x558b83` | No | No |  |
| `FUN_004241c0` | `—` | `0x4241c0` | `0x558b96` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x558bba` | Yes | No |  |
| `FUN_00542800` | `—` | `0x542800` | `0x558bc0` | No | No |  |
| `FUN_00405fa5` | `—` | `0x405fa5` | `0x558ca9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x558d8c` | FUN_00558d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
