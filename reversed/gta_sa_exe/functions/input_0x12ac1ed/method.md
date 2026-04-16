# Function: `__input`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12ac1ed` |
| **Signature** | `undefined __input(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __input

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 281 | **Edges:** 455

```mermaid
flowchart TD
    BB0["Block 0\n0x12ac1ed\n0x12ac22a"]
    BB1["Block 1\n0x12ac233\n0x12ac237"]
    BB2["Block 2\n0x12ac23d\n0x12ac247"]
    BB3["Block 3\n0x12ac255\n0x12ac25f"]
    BB4["Block 4\n0x12ac249\n0x12ac253"]
    BB5["Block 5\n0x12ac262\n0x12ac266"]
    BB6["Block 6\n0x12ac2af\n0x12ac2b5"]
    BB7["Block 7\n0x12acf77\n0x12acf96"]
    BB8["Block 8\n0x12acf98\n0x12acfa6"]
    BB9["Block 9\n0x12acfa8\n0x12acfbf"]
    BB10["Block 10\n0x12acfc1\n0x12acfc4"]
    BB11["Block 11\n0x12acfc6\n0x12acfd0"]
    BB12["Block 12\n0x12acfe8\n0x12acfe8"]
    BB13["Block 13\n0x12ac2bb\n0x12ac30b"]
    BB14["Block 14\n0x12ac311\n0x12ac31f"]
    BB15["Block 15\n0x12ac32d\n0x12ac337"]
    BB16["Block 16\n0x12ac321\n0x12ac32b"]
    BB17["Block 17\n0x12ac33a\n0x12ac33c"]
    BB18["Block 18\n0x12ac350\n0x12ac353"]
    BB19["Block 19\n0x12ac3de\n0x12ac3e1"]
    BB20["Block 20\n0x12ac403\n0x12ac409"]
    BB21["Block 21\n0x12ac3e3\n0x12ac3e6"]
    BB22["Block 22\n0x12ac3f5\n0x12ac3f5"]
    BB23["Block 23\n0x12ac3e8\n0x12ac3eb"]
    BB24["Block 24\n0x12ac3fb\n0x12ac401"]
    BB25["Block 25\n0x12ac359\n0x12ac359"]
    BB26["Block 26\n0x12ac35f\n0x12ac362"]
    BB27["Block 27\n0x12ac3d6\n0x12ac3dc"]
    BB28["Block 28\n0x12ac364\n0x12ac367"]
    BB29["Block 29\n0x12ac36d\n0x12ac370"]
    BB30["Block 30\n0x12ac382\n0x12ac388"]
    BB31["Block 31\n0x12ac38a\n0x12ac390"]
    BB32["Block 32\n0x12ac3aa\n0x12ac3ad"]
    BB33["Block 33\n0x12ac3af\n0x12ac3b5"]
    BB34["Block 34\n0x12ac3bb\n0x12ac3be"]
    BB35["Block 35\n0x12ac3c0\n0x12ac3c3"]
    BB36["Block 36\n0x12ac3c5\n0x12ac3c8"]
    BB37["Block 37\n0x12ac3ca\n0x12ac3cd"]
    BB38["Block 38\n0x12ac3cf\n0x12ac3d2"]
    BB39["Block 39\n0x12ac392\n0x12ac3a8"]
    BB40["Block 40\n0x12ac372\n0x12ac375"]
    BB41["Block 41\n0x12ac3ed\n0x12ac3f3"]
    BB42["Block 42\n0x12ac377\n0x12ac37d"]
    BB43["Block 43\n0x12ac33e\n0x12ac34b"]
    BB44["Block 44\n0x12ac40f\n0x12ac416"]
    BB45["Block 45\n0x12ac41c\n0x12ac42c"]
    BB46["Block 46\n0x12ac42e\n0x12ac446"]
    BB47["Block 47\n0x12ac44e\n0x12ac45c"]
    BB48["Block 48\n0x12ac45e\n0x12ac462"]
    BB49["Block 49\n0x12ac464\n0x12ac46d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB8
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch true"| BB11
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB43
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB25
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB44
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB41
    BB24 -->|"fallthrough"| BB44
    BB25 -->|"branch false"| BB44
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB44
    BB28 -->|"branch false"| BB44
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB40
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB39
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB44
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB44
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB44
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB44
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB44
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB44
    BB38 -->|"branch true"| BB41
    BB39 -->|"fallthrough"| BB44
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB44
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB14
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 231 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12ac1ed | 0x12ac22a | 0 | 1 |
| 1 | 0x12ac233 | 0x12ac237 | 4 | 2 |
| 2 | 0x12ac23d | 0x12ac247 | 1 | 2 |
| 3 | 0x12ac255 | 0x12ac25f | 1 | 1 |
| 4 | 0x12ac249 | 0x12ac253 | 1 | 1 |
| 5 | 0x12ac262 | 0x12ac266 | 2 | 2 |
| 6 | 0x12ac2af | 0x12ac2b5 | 1 | 2 |
| 7 | 0x12acf77 | 0x12acf96 | 1 | 2 |
| 8 | 0x12acf98 | 0x12acfa6 | 1 | 2 |
| 9 | 0x12acfa8 | 0x12acfbf | 1 | 2 |
| 10 | 0x12acfc1 | 0x12acfc4 | 1 | 2 |
| 11 | 0x12acfc6 | 0x12acfd0 | 1 | 1 |
| 12 | 0x12acfe8 | 0x12acfe8 | 1 | 1 |
| 13 | 0x12ac2bb | 0x12ac30b | 1 | 1 |
| 14 | 0x12ac311 | 0x12ac31f | 2 | 2 |
| 15 | 0x12ac32d | 0x12ac337 | 1 | 1 |
| 16 | 0x12ac321 | 0x12ac32b | 1 | 1 |
| 17 | 0x12ac33a | 0x12ac33c | 2 | 2 |
| 18 | 0x12ac350 | 0x12ac353 | 1 | 2 |
| 19 | 0x12ac3de | 0x12ac3e1 | 1 | 2 |
| 20 | 0x12ac403 | 0x12ac409 | 1 | 1 |
| 21 | 0x12ac3e3 | 0x12ac3e6 | 1 | 2 |
| 22 | 0x12ac3f5 | 0x12ac3f5 | 1 | 1 |
| 23 | 0x12ac3e8 | 0x12ac3eb | 1 | 2 |
| 24 | 0x12ac3fb | 0x12ac401 | 2 | 1 |
| 25 | 0x12ac359 | 0x12ac359 | 1 | 2 |
| 26 | 0x12ac35f | 0x12ac362 | 1 | 2 |
| 27 | 0x12ac3d6 | 0x12ac3dc | 1 | 1 |
| 28 | 0x12ac364 | 0x12ac367 | 1 | 2 |
| 29 | 0x12ac36d | 0x12ac370 | 1 | 2 |
| 30 | 0x12ac382 | 0x12ac388 | 1 | 2 |
| 31 | 0x12ac38a | 0x12ac390 | 1 | 2 |
| 32 | 0x12ac3aa | 0x12ac3ad | 2 | 2 |
| 33 | 0x12ac3af | 0x12ac3b5 | 1 | 2 |
| 34 | 0x12ac3bb | 0x12ac3be | 2 | 2 |
| 35 | 0x12ac3c0 | 0x12ac3c3 | 1 | 2 |
| 36 | 0x12ac3c5 | 0x12ac3c8 | 1 | 2 |
| 37 | 0x12ac3ca | 0x12ac3cd | 1 | 2 |
| 38 | 0x12ac3cf | 0x12ac3d2 | 1 | 2 |
| 39 | 0x12ac392 | 0x12ac3a8 | 1 | 1 |
| 40 | 0x12ac372 | 0x12ac375 | 1 | 2 |
| 41 | 0x12ac3ed | 0x12ac3f3 | 3 | 1 |
| 42 | 0x12ac377 | 0x12ac37d | 1 | 1 |
| 43 | 0x12ac33e | 0x12ac34b | 1 | 1 |
| 44 | 0x12ac40f | 0x12ac416 | 15 | 2 |
| 45 | 0x12ac41c | 0x12ac42c | 1 | 2 |
| 46 | 0x12ac42e | 0x12ac446 | 1 | 1 |
| 47 | 0x12ac44e | 0x12ac45c | 2 | 2 |
| 48 | 0x12ac45e | 0x12ac462 | 1 | 2 |
| 49 | 0x12ac464 | 0x12ac46d | 1 | 2 |
| 50 | 0x12ac46f | 0x12ac46f | 2 | 1 |
| 51 | 0x12ac476 | 0x12ac485 | 3 | 2 |
| 52 | 0x12ac487 | 0x12ac48a | 1 | 2 |
| 53 | 0x12ac48c | 0x12ac48f | 1 | 2 |
| 54 | 0x12ac4b7 | 0x12ac4c5 | 2 | 1 |
| 55 | 0x12ac491 | 0x12ac4aa | 2 | 2 |
| 56 | 0x12ac4cb | 0x12ac4d3 | 3 | 2 |
| 57 | 0x12ac4d5 | 0x12ac4dc | 1 | 2 |
| 58 | 0x12ac4e2 | 0x12ac4e5 | 2 | 2 |
| 59 | 0x12ac7dd | 0x12ac7e2 | 1 | 2 |
| 60 | 0x12acbf9 | 0x12acbf9 | 1 | 1 |
| 61 | 0x12ac7e8 | 0x12ac7eb | 1 | 2 |
| 62 | 0x12ac7ed | 0x12ac7ef | 1 | 2 |
| 63 | 0x12ac7f5 | 0x12ac7f8 | 1 | 2 |
| 64 | 0x12ac7fe | 0x12ac801 | 1 | 2 |
| 65 | 0x12ac83b | 0x12ac842 | 1 | 2 |
| 66 | 0x12ac844 | 0x12ac844 | 1 | 1 |
| 67 | 0x12ac84b | 0x12ac85b | 2 | 2 |
| 68 | 0x12ac85d | 0x12ac864 | 1 | 1 |
| 69 | 0x12ac86b | 0x12ac873 | 2 | 2 |
| 70 | 0x12ac875 | 0x12ac88f | 1 | 1 |
| 71 | 0x12ac8d2 | 0x12ac8e6 | 2 | 2 |
| 72 | 0x12ac8e8 | 0x12ac8eb | 1 | 2 |
| 73 | 0x12ac8ed | 0x12ac8f4 | 1 | 1 |
| 74 | 0x12ac965 | 0x12ac969 | 5 | 2 |
| 75 | 0x12ac8f6 | 0x12ac8f9 | 1 | 2 |
| 76 | 0x12ac8fb | 0x12ac8fd | 1 | 2 |
| 77 | 0x12ac8ff | 0x12ac904 | 1 | 2 |
| 78 | 0x12ac946 | 0x12ac95d | 3 | 1 |
| 79 | 0x12ac906 | 0x12ac909 | 1 | 2 |
| 80 | 0x12ac90b | 0x12ac90d | 1 | 1 |
| 81 | 0x12ac913 | 0x12ac915 | 2 | 2 |
| 82 | 0x12ac917 | 0x12ac921 | 1 | 1 |
| 83 | 0x12ac927 | 0x12ac940 | 2 | 2 |
| 84 | 0x12ac942 | 0x12ac944 | 2 | 1 |
| 85 | 0x12ac96b | 0x12ac980 | 1 | 2 |
| 86 | 0x12ac982 | 0x12ac982 | 1 | 1 |
| 87 | 0x12ac4eb | 0x12ac4eb | 1 | 2 |
| 88 | 0x12ac4f1 | 0x12ac4f4 | 1 | 2 |
| 89 | 0x12ac4fa | 0x12ac4fd | 1 | 2 |
| 90 | 0x12acc00 | 0x12acc09 | 4 | 2 |
| 91 | 0x12acc14 | 0x12acc17 | 1 | 2 |
| 92 | 0x12acc0b | 0x12acc12 | 1 | 1 |
| 93 | 0x12acc19 | 0x12acc1f | 2 | 2 |
| 94 | 0x12acc21 | 0x12acc23 | 1 | 2 |
| 95 | 0x12acc2e | 0x12acc3c | 2 | 1 |
| 96 | 0x12acc25 | 0x12acc2c | 1 | 1 |
| 97 | 0x12ac503 | 0x12ac503 | 1 | 2 |
| 98 | 0x12ac509 | 0x12ac50c | 1 | 2 |
| 99 | 0x12ac50e | 0x12ac511 | 1 | 2 |
| 100 | 0x12ac534 | 0x12ac536 | 1 | 1 |
| 101 | 0x12ac537 | 0x12ac540 | 2 | 2 |
| 102 | 0x12acaa9 | 0x12acaac | 1 | 2 |
| 103 | 0x12ac546 | 0x12ac54d | 1 | 1 |
| 104 | 0x12acaae | 0x12acab4 | 2 | 2 |
| 105 | 0x12acab6 | 0x12acab8 | 1 | 2 |
| 106 | 0x12acac3 | 0x12acad3 | 2 | 1 |
| 107 | 0x12acaba | 0x12acac1 | 1 | 1 |
| 108 | 0x12acad9 | 0x12acadc | 3 | 2 |
| 109 | 0x12acae2 | 0x12acafb | 1 | 2 |
| 110 | 0x12acafd | 0x12acb00 | 1 | 2 |
| 111 | 0x12acb4e | 0x12acb6b | 2 | 2 |
| 112 | 0x12acb6d | 0x12acb7b | 1 | 2 |
| 113 | 0x12acb7d | 0x12acb7d | 1 | 1 |
| 114 | 0x12acb83 | 0x12acb85 | 3 | 1 |
| 115 | 0x12acb02 | 0x12acb0f | 1 | 2 |
| 116 | 0x12acb30 | 0x12acb39 | 1 | 2 |
| 117 | 0x12acb3b | 0x12acb45 | 1 | 1 |
| 118 | 0x12acb46 | 0x12acb49 | 2 | 1 |
| 119 | 0x12acb11 | 0x12acb18 | 1 | 2 |
| 120 | 0x12acb1a | 0x12acb20 | 1 | 2 |
| 121 | 0x12acb22 | 0x12acb22 | 1 | 1 |
| 122 | 0x12acb28 | 0x12acb28 | 3 | 1 |
| 123 | 0x12acc44 | 0x12acc4b | 7 | 2 |
| 124 | 0x12acdeb | 0x12acdeb | 5 | 2 |
| 125 | 0x12acdf6 | 0x12acdf9 | 1 | 2 |
| 126 | 0x12acdfb | 0x12acdfe | 1 | 2 |
| 127 | 0x12ace4b | 0x12ace52 | 2 | 2 |
| 128 | 0x12ace5f | 0x12ace68 | 1 | 1 |
| 129 | 0x12ace54 | 0x12ace5d | 1 | 1 |
| 130 | 0x12ace6a | 0x12ace6c | 2 | 2 |
| 131 | 0x12ace6e | 0x12ace7e | 1 | 1 |
| 132 | 0x12ace00 | 0x12ace07 | 1 | 2 |
| 133 | 0x12ace15 | 0x12ace1e | 1 | 1 |
| 134 | 0x12ace09 | 0x12ace13 | 1 | 1 |
| 135 | 0x12ace21 | 0x12ace23 | 2 | 2 |
| 136 | 0x12ace25 | 0x12ace28 | 1 | 2 |
| 137 | 0x12ace38 | 0x12ace49 | 1 | 1 |
| 138 | 0x12ace2a | 0x12ace2d | 1 | 2 |
| 139 | 0x12ace80 | 0x12ace80 | 3 | 1 |
| 140 | 0x12ace2f | 0x12ace36 | 1 | 1 |
| 141 | 0x12ace86 | 0x12ace8d | 4 | 2 |
| 142 | 0x12aced1 | 0x12aceda | 1 | 2 |
| 143 | 0x12acedc | 0x12acee6 | 1 | 1 |
| 144 | 0x12ace8f | 0x12aceac | 1 | 2 |
| 145 | 0x12aceae | 0x12aceb4 | 1 | 2 |
| 146 | 0x12acebf | 0x12acecf | 2 | 1 |
| 147 | 0x12aceb6 | 0x12acebd | 1 | 1 |
| 148 | 0x12acefa | 0x12acf01 | 1 | 2 |
| 149 | 0x12acf03 | 0x12acf03 | 1 | 1 |
| 150 | 0x12acda7 | 0x12acda7 | 5 | 2 |
| 151 | 0x12acc63 | 0x12acc66 | 1 | 2 |
| 152 | 0x12acc6c | 0x12acc6f | 1 | 2 |
| 153 | 0x12accec | 0x12accf3 | 2 | 2 |
| 154 | 0x12acd00 | 0x12acd09 | 1 | 1 |
| 155 | 0x12accf5 | 0x12accfe | 1 | 1 |
| 156 | 0x12acd0b | 0x12acd0d | 2 | 2 |
| 157 | 0x12acd0f | 0x12acd37 | 1 | 1 |
| 158 | 0x12acc71 | 0x12acc78 | 1 | 2 |
| 159 | 0x12acc86 | 0x12acc8f | 1 | 1 |
| 160 | 0x12acc7a | 0x12acc84 | 1 | 1 |
| 161 | 0x12acc92 | 0x12acc94 | 2 | 2 |
| 162 | 0x12acc9a | 0x12acc9d | 1 | 2 |
| 163 | 0x12accc9 | 0x12accea | 1 | 1 |
| 164 | 0x12acc9f | 0x12acca2 | 1 | 2 |
| 165 | 0x12acd39 | 0x12acd39 | 3 | 1 |
| 166 | 0x12acca8 | 0x12accc7 | 1 | 1 |
| 167 | 0x12acd3f | 0x12acd46 | 4 | 2 |
| 168 | 0x12acd8a | 0x12acd93 | 1 | 2 |
| 169 | 0x12acd95 | 0x12acd9f | 1 | 1 |
| 170 | 0x12acd48 | 0x12acd65 | 1 | 2 |
| 171 | 0x12acd67 | 0x12acd6d | 1 | 2 |
| 172 | 0x12acd78 | 0x12acd88 | 2 | 1 |
| 173 | 0x12acd6f | 0x12acd76 | 1 | 1 |
| 174 | 0x12acdb3 | 0x12acdba | 1 | 2 |
| 175 | 0x12acdc0 | 0x12acddf | 1 | 1 |
| 176 | 0x12acf09 | 0x12acf0c | 4 | 2 |
| 177 | 0x12acf0e | 0x12acf0e | 1 | 1 |
| 178 | 0x12acf15 | 0x12acf1c | 2 | 2 |
| 179 | 0x12acf22 | 0x12acf29 | 1 | 2 |
| 180 | 0x12acf2b | 0x12acf37 | 1 | 1 |
| 181 | 0x12ac513 | 0x12ac516 | 1 | 2 |
| 182 | 0x12ac803 | 0x12ac80c | 3 | 2 |
| 183 | 0x12acfd4 | 0x12acfd4 | 5 | 2 |
| 184 | 0x12acfd6 | 0x12acfe6 | 1 | 1 |
| 185 | 0x12ac81a | 0x12ac827 | 1 | 2 |
| 186 | 0x12ac82d | 0x12ac836 | 1 | 1 |
| 187 | 0x12ac51c | 0x12ac529 | 1 | 2 |
| 188 | 0x12acf3d | 0x12acf44 | 2 | 2 |
| 189 | 0x12acf59 | 0x12acf60 | 1 | 2 |
| 190 | 0x12acf66 | 0x12acf66 | 1 | 1 |
| 191 | 0x12acf62 | 0x12acf64 | 1 | 1 |
| 192 | 0x12acf46 | 0x12acf57 | 1 | 1 |
| 193 | 0x12ac552 | 0x12ac561 | 1 | 2 |
| 194 | 0x12ac571 | 0x12ac574 | 1 | 2 |
| 195 | 0x12ac563 | 0x12ac56f | 1 | 1 |
| 196 | 0x12ac576 | 0x12ac594 | 2 | 1 |
| 197 | 0x12ac599 | 0x12ac5a0 | 2 | 2 |
| 198 | 0x12ac5a2 | 0x12ac5ac | 1 | 2 |
| 199 | 0x12ac5ae | 0x12ac5ae | 2 | 1 |
| 200 | 0x12ac5b8 | 0x12ac5bf | 3 | 2 |
| 201 | 0x12ac5cd | 0x12ac5d6 | 1 | 1 |
| 202 | 0x12ac5c1 | 0x12ac5cb | 1 | 1 |
| 203 | 0x12ac5d9 | 0x12ac5db | 2 | 2 |
| 204 | 0x12ac5dd | 0x12ac5eb | 1 | 2 |
| 205 | 0x12ac60d | 0x12ac613 | 2 | 2 |
| 206 | 0x12ac615 | 0x12ac623 | 1 | 2 |
| 207 | 0x12ac625 | 0x12ac63b | 1 | 1 |
| 208 | 0x12ac63c | 0x12ac649 | 2 | 2 |
| 209 | 0x12ac657 | 0x12ac660 | 1 | 1 |
| 210 | 0x12ac64b | 0x12ac655 | 1 | 1 |
| 211 | 0x12ac663 | 0x12ac665 | 2 | 2 |
| 212 | 0x12ac667 | 0x12ac675 | 1 | 2 |
| 213 | 0x12ac677 | 0x12ac68f | 1 | 1 |
| 214 | 0x12ac691 | 0x12ac698 | 4 | 2 |
| 215 | 0x12ac69e | 0x12ac6a1 | 1 | 2 |
| 216 | 0x12ac6a3 | 0x12ac6a6 | 1 | 2 |
| 217 | 0x12ac6ac | 0x12ac6ba | 2 | 2 |
| 218 | 0x12ac6c0 | 0x12ac6dc | 1 | 2 |
| 219 | 0x12ac6e3 | 0x12ac6e6 | 1 | 2 |
| 220 | 0x12ac6de | 0x12ac6e1 | 1 | 1 |
| 221 | 0x12ac6e8 | 0x12ac6f6 | 2 | 2 |
| 222 | 0x12ac6f8 | 0x12ac6fe | 1 | 1 |
| 223 | 0x12ac715 | 0x12ac71c | 3 | 2 |
| 224 | 0x12ac72a | 0x12ac733 | 1 | 1 |
| 225 | 0x12ac71e | 0x12ac728 | 1 | 1 |
| 226 | 0x12ac736 | 0x12ac738 | 2 | 2 |
| 227 | 0x12ac73a | 0x12ac748 | 1 | 2 |
| 228 | 0x12ac74a | 0x12ac753 | 1 | 1 |
| 229 | 0x12ac700 | 0x12ac70f | 2 | 1 |
| 230 | 0x12ac755 | 0x12ac75e | 5 | 2 |
| 231 | 0x12ac760 | 0x12ac768 | 1 | 1 |
| 232 | 0x12ac769 | 0x12ac770 | 2 | 2 |
| 233 | 0x12ac776 | 0x12ac77d | 1 | 2 |
| 234 | 0x12ac783 | 0x12ac7ab | 1 | 1 |
| 235 | 0x12ac5ed | 0x12ac60b | 1 | 1 |
| 236 | 0x12ac7b0 | 0x12ac7b2 | 1 | 2 |
| 237 | 0x12ac7b4 | 0x12ac7be | 1 | 1 |
| 238 | 0x12ac7c4 | 0x12ac7cb | 3 | 2 |
| 239 | 0x12ac7d1 | 0x12ac7d8 | 1 | 1 |
| 240 | 0x12ac98b | 0x12ac99a | 4 | 2 |
| 241 | 0x12ac99c | 0x12ac9ab | 1 | 1 |
| 242 | 0x12ac9ac | 0x12ac9b3 | 5 | 2 |
| 243 | 0x12ac9b5 | 0x12ac9c3 | 1 | 2 |
| 244 | 0x12ac9c9 | 0x12ac9e0 | 2 | 2 |
| 245 | 0x12ac9e6 | 0x12ac9e9 | 1 | 2 |
| 246 | 0x12ac9eb | 0x12ac9ee | 1 | 2 |
| 247 | 0x12ac9f0 | 0x12ac9f3 | 1 | 2 |
| 248 | 0x12ac9f5 | 0x12ac9f8 | 1 | 2 |
| 249 | 0x12ac9fa | 0x12ac9fd | 2 | 2 |
| 250 | 0x12ac9ff | 0x12aca02 | 3 | 2 |
| 251 | 0x12aca08 | 0x12aca2c | 1 | 2 |
| 252 | 0x12acb9b | 0x12acba4 | 3 | 2 |
| 253 | 0x12acba6 | 0x12acbb0 | 1 | 1 |
| 254 | 0x12acbb1 | 0x12acbb3 | 3 | 2 |
| 255 | 0x12acbb9 | 0x12acbc0 | 1 | 2 |
| 256 | 0x12acbc6 | 0x12acbd3 | 1 | 2 |
| 257 | 0x12acbd9 | 0x12acbe6 | 1 | 2 |
| 258 | 0x12acbf1 | 0x12acbf4 | 1 | 1 |
| 259 | 0x12acbe8 | 0x12acbec | 1 | 1 |
| 260 | 0x12acf69 | 0x12acf75 | 13 | 1 |
| 261 | 0x12acfee | 0x12acff5 | 3 | 2 |
| 262 | 0x12acffb | 0x12acffe | 1 | 2 |
| 263 | 0x12ad000 | 0x12ad007 | 1 | 2 |
| 264 | 0x12ad00d | 0x12ad02f | 8 | 2 |
| 265 | 0x12ad031 | 0x12ad033 | 1 | 2 |
| 266 | 0x12ad035 | 0x12ad03b | 1 | 2 |
| 267 | 0x12ad03d | 0x12ad03d | 1 | 1 |
| 268 | 0x12ad040 | 0x12ad053 | 4 | 0 |
| 269 | 0x12aca38 | 0x12aca3f | 3 | 2 |
| 270 | 0x12acb95 | 0x12acb96 | 1 | 1 |
| 271 | 0x12aca45 | 0x12aca4c | 1 | 2 |
| 272 | 0x12acb87 | 0x12acb89 | 1 | 1 |
| 273 | 0x12aca52 | 0x12aca66 | 1 | 2 |
| 274 | 0x12aca68 | 0x12aca76 | 1 | 1 |
| 275 | 0x12aca7c | 0x12acaa4 | 2 | 1 |
| 276 | 0x12ac268 | 0x12ac268 | 1 | 1 |
| 277 | 0x12ac26e | 0x12ac287 | 2 | 2 |
| 278 | 0x12ac289 | 0x12ac28c | 1 | 2 |
| 279 | 0x12ac28e | 0x12ac298 | 1 | 1 |
| 280 | 0x12ac299 | 0x12ac2ab | 3 | 2 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `awStack_1d0` | local | 91 |
| `bStack_19c` | local | 96 |
| `bStack_1a5` | local | 97 |
| `bStack_1c8` | local | 95 |
| `bVar1` | local | 1 |
| `bVar16` | local | 7 |
| `bVar7` | local | 4 |
| `bVar8` | local | 10 |
| `cStack_180` | local | 100 |
| `cStack_181` | local | 108 |
| `cStack_189` | local | 101 |
| `cStack_191` | local | 102 |
| `cStack_192` | local | 97 |
| `cStack_199` | local | 97 |
| `cStack_19a` | local | 98 |
| `cStack_19b` | local | 99 |
| `iStack_188` | local | 121 |
| `iStack_190` | local | 127 |
| `iStack_1a0` | local | 103 |
| `iStack_1a4` | local | 100 |
| `iStack_1b8` | local | 99 |
| `iStack_1bc` | local | 100 |
| `iStack_1cc` | local | 97 |
| `iVar14` | local | 16 |
| `iVar4` | local | 1 |
| `lVar17` | local | 25 |
| `param_1` | param | 1 |
| `param_2` | param | 21 |
| `param_3` | param | 7 |
| `pbVar10` | local | 2 |
| `pbVar15` | local | 16 |
| `pcVar11` | local | 9 |
| `pcVar12` | local | 8 |
| `puStack_1e0` | local | 5 |
| `puStack_8` | local | 104 |
| `puVar2` | local | 1 |
| `pwStack_1b4` | local | 101 |
| `pwVar13` | local | 3 |
| `pwVar9` | local | 11 |
| `uStack_198` | local | 109 |
| `uStack_1b0` | local | 101 |
| `uStack_1c4` | local | 95 |
| `uStack_1c7` | local | 95 |
| `uStack_1d8` | local | 3 |
| `uStack_20` | local | 102 |
| `uStack_c` | local | 102 |
| `uVar3` | local | 36 |
| `uVar5` | local | 28 |
| `uVar6` | local | 12 |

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
| call_arg | callee: (ram, 0x1160a50, 8) |
| call_arg | callee: (ram, 0x12ac1d7, 8) |
| call_arg | callee: (ram, 0x115cde2, 8) |
| call_arg | callee: (ram, 0x12ad364, 8) |
| call_arg | callee: (ram, 0x115cde2, 8) |
| call_arg | callee: (ram, 0x1160a50, 8) |
| call_arg | callee: (ram, 0x12ac1d7, 8) |
| call_arg | callee: (ram, 0x115cde2, 8) |
| call_arg | callee: (ram, 0x12ac1d7, 8) |
| call_arg | callee: (ram, 0x12ac1d7, 8) |
| call_arg | callee: (ram, 0x1160a50, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x12ac1d7, 8) |
| call_arg | callee: (ram, 0x12ac1d7, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x1160a50, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x12ac1d7, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x12ac1d7, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x12ac1d7, 8) |
| call_arg | callee: (ram, 0x1160a50, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x12ad364, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (unique, 0x10000e79, 4) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |

## Call Graph

```mermaid
flowchart LR
    __input["__input"]
    _sscanf_caller["_sscanf"]
    _sscanf_caller --> __input
    __isctype_callee["__isctype"]
    __input -->|"call"| __isctype_callee
    __inc_callee["__inc"]
    __input -->|"call"| __inc_callee
    _isspace_callee["_isspace"]
    __input -->|"call"| _isspace_callee
    _ungetc_callee["_ungetc"]
    __input -->|"call"| _ungetc_callee
    _isspace_callee["_isspace"]
    __input -->|"call"| _isspace_callee
    __isctype_callee["__isctype"]
    __input -->|"call"| __isctype_callee
    __inc_callee["__inc"]
    __input -->|"call"| __inc_callee
    _isspace_callee["_isspace"]
    __input -->|"call"| _isspace_callee
    __inc_callee["__inc"]
    __input -->|"call"| __inc_callee
    __inc_callee["__inc"]
    __input -->|"call"| __inc_callee
    __isctype_callee["__isctype"]
    __input -->|"call"| __isctype_callee
    __inc_callee["__inc"]
    __input -->|"call"| __inc_callee
    __inc_callee["__inc"]
    __input -->|"call"| __inc_callee
    __isctype_callee["__isctype"]
    __input -->|"call"| __isctype_callee
    __inc_callee["__inc"]
    __input -->|"call"| __inc_callee
    __inc_callee["__inc"]
    __input -->|"call"| __inc_callee
    __inc_callee["__inc"]
    __input -->|"call"| __inc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_sscanf` | `—` | `0x12aad25` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__isctype` | `—` | `0x1160a50` | `0x12ac24c` | No | No |  |
| `__inc` | `—` | `0x12ac1d7` | `0x12ac277` | No | No |  |
| `_isspace` | `—` | `0x115cde2` | `0x12ac27f` | No | No |  |
| `_ungetc` | `—` | `0x12ad364` | `0x12ac292` | No | No |  |
| `_isspace` | `—` | `0x115cde2` | `0x12ac2a3` | No | No |  |
| `__isctype` | `—` | `0x1160a50` | `0x12ac324` | No | No |  |
| `__inc` | `—` | `0x12ac1d7` | `0x12ac49a` | No | No |  |
| `_isspace` | `—` | `0x115cde2` | `0x12ac4a2` | No | No |  |
| `__inc` | `—` | `0x12ac1d7` | `0x12ac4c0` | No | No |  |
| `__inc` | `—` | `0x12ac1d7` | `0x12ac587` | No | No |  |
| `__isctype` | `—` | `0x1160a50` | `0x12ac5c4` | No | No |  |
| `__inc` | `—` | `0x12ac1d7` | `0x12ac5fe` | No | No |  |
| `__inc` | `—` | `0x12ac1d7` | `0x12ac62d` | No | No |  |
| `__isctype` | `—` | `0x1160a50` | `0x12ac64e` | No | No |  |
| `__inc` | `—` | `0x12ac1d7` | `0x12ac688` | No | No |  |
| `__inc` | `—` | `0x12ac1d7` | `0x12ac6cc` | No | No |  |
| `__inc` | `—` | `0x12ac1d7` | `0x12ac708` | No | No |  |
| `__isctype` | `—` | `0x1160a50` | `0x12ac721` | No | No |  |
| `_ungetc` | `—` | `0x12ad364` | `0x12ac762` | No | No |  |
| `(unique, 0x10000e79, 4)` | `—` | `(unique, 0x10000e79, 4)` | `0x12ac7a2` | Yes | No |  |
| `_memset` | `—` | `0x115ae00` | `0x12ac8d7` | No | No |  |
| `_ungetc` | `—` | `0x12ad364` | `0x12ac9a5` | No | No |  |
| `__inc` | `—` | `0x12ac1d7` | `0x12ac9d2` | No | No |  |
| `__inc` | `—` | `0x12ac1d7` | `0x12aca71` | No | No |  |
| `_mbtowc` | `—` | `0x12ad29c` | `0x12aca90` | No | No |  |
| `__inc` | `—` | `0x12ac1d7` | `0x12acacc` | No | No |  |
| `__inc` | `—` | `0x12ac1d7` | `0x12acaeb` | No | No |  |
| `_ungetc` | `—` | `0x12ad364` | `0x12acb3f` | No | No |  |
| `__inc` | `—` | `0x12ac1d7` | `0x12acb57` | No | No |  |
| `_ungetc` | `—` | `0x12ad364` | `0x12acbaa` | No | No |  |
| `__inc` | `—` | `0x12ac1d7` | `0x12acc37` | No | No |  |
| `__isctype` | `—` | `0x1160a50` | `0x12acc7d` | No | No |  |
| `__allmul` | `—` | `0x1161a90` | `0x12accd9` | No | No |  |
| `__isctype` | `—` | `0x1160a50` | `0x12accf7` | No | No |  |
| `__hextodec` | `—` | `0x12ac1a5` | `0x12acd30` | No | No |  |
| `__inc` | `—` | `0x12ac1d7` | `0x12acd81` | No | No |  |
| `_ungetc` | `—` | `0x12ad364` | `0x12acd99` | No | No |  |
| `__isctype` | `—` | `0x1160a50` | `0x12ace0c` | No | No |  |
| `__isctype` | `—` | `0x1160a50` | `0x12ace56` | No | No |  |
| `__hextodec` | `—` | `0x12ac1a5` | `0x12ace77` | No | No |  |
| `__inc` | `—` | `0x12ac1d7` | `0x12acec8` | No | No |  |
| `_ungetc` | `—` | `0x12ad364` | `0x12acee0` | No | No |  |
| `__inc` | `—` | `0x12ac1d7` | `0x12acf80` | No | No |  |
| `__inc` | `—` | `0x12ac1d7` | `0x12acfb1` | No | No |  |
| `_ungetc` | `—` | `0x12ad364` | `0x12acfca` | No | No |  |
| `_ungetc` | `—` | `0x12ad364` | `0x12acfdf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12aad4f` | _sscanf | — | UNCONDITIONAL_CALL | Yes | Yes |
