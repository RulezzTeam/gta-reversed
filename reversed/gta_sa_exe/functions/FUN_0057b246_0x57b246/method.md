# Function: `FUN_0057b246`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57b246` |
| **Signature** | `undefined FUN_0057b246(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 229 | **Edges:** 386

```mermaid
flowchart TD
    BB0["Block 0\n0x57b246\n0x57b25e"]
    BB1["Block 1\n0x57b26e\n0x57b283"]
    BB2["Block 2\n0x57b293\n0x57b29f"]
    BB3["Block 3\n0x57b2a5\n0x57b2b8"]
    BB4["Block 4\n0x57b2bf\n0x57b2c3"]
    BB5["Block 5\n0x57b2c8\n0x57b2d2"]
    BB6["Block 6\n0x5798f0\n0x57991a"]
    BB7["Block 7\n0x579920\n0x579922"]
    BB8["Block 8\n0x5799ac\n0x579a2d"]
    BB9["Block 9\n0x579928\n0x5799a7"]
    BB10["Block 10\n0x579a34\n0x579a54"]
    BB11["Block 11\n0x579a56\n0x579a5b"]
    BB12["Block 12\n0x579a82\n0x579a9b"]
    BB13["Block 13\n0x579a5d\n0x579a80"]
    BB14["Block 14\n0x579a9c\n0x579ae9"]
    BB15["Block 15\n0x579aeb\n0x579af3"]
    BB16["Block 16\n0x579af5\n0x579afc"]
    BB17["Block 17\n0x579afe\n0x579b00"]
    BB18["Block 18\n0x579b02\n0x579b05"]
    BB19["Block 19\n0x579b07\n0x579b0b"]
    BB20["Block 20\n0x579b40\n0x579b56"]
    BB21["Block 21\n0x579b0d\n0x579b3e"]
    BB22["Block 22\n0x579b60\n0x579b7e"]
    BB23["Block 23\n0x579b84\n0x579b92"]
    BB24["Block 24\n0x579b98\n0x579bae"]
    BB25["Block 25\n0x579bb4\n0x579bb7"]
    BB26["Block 26\n0x579cd8\n0x579cdb"]
    BB27["Block 27\n0x579d50\n0x579d78"]
    BB28["Block 28\n0x579cdd\n0x579cf2"]
    BB29["Block 29\n0x579d27\n0x579d4e"]
    BB30["Block 30\n0x579cf4\n0x579d25"]
    BB31["Block 31\n0x579bbd\n0x579bde"]
    BB32["Block 32\n0x579c29\n0x579c2c"]
    BB33["Block 33\n0x579c2e\n0x579c3f"]
    BB34["Block 34\n0x579be0\n0x579bfd"]
    BB35["Block 35\n0x579bff\n0x579c19"]
    BB36["Block 36\n0x579c1c\n0x579c27"]
    BB37["Block 37\n0x579c43\n0x579c45"]
    BB38["Block 38\n0x579c47\n0x579c4a"]
    BB39["Block 39\n0x579c50\n0x579ca8"]
    BB40["Block 40\n0x579cbe\n0x579cd3"]
    BB41["Block 41\n0x579caa\n0x579cb9"]
    BB42["Block 42\n0x579d7e\n0x579daa"]
    BB43["Block 43\n0x579e6f\n0x579e75"]
    BB44["Block 44\n0x579f4f\n0x579f55"]
    BB45["Block 45\n0x579e7a\n0x579e84"]
    BB46["Block 46\n0x579e86\n0x579e87"]
    BB47["Block 47\n0x579e89\n0x579e8a"]
    BB48["Block 48\n0x57a005\n0x57a02d"]
    BB49["Block 49\n0x57a033\n0x57a055"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch"| BB4
    BB3 -->|"branch"| BB5
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB2
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB2
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB42
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB42
    BB30 -->|"fallthrough"| BB42
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB39
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB37
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB42
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"switch case"| BB48
    BB42 -->|"switch case"| BB45
    BB42 -->|"switch case"| BB44
    BB42 -->|"switch case"| BB43
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 179 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57b246 | 0x57b25e | 0 | 1 |
| 1 | 0x57b26e | 0x57b283 | 2 | 1 |
| 2 | 0x57b293 | 0x57b29f | 3 | 2 |
| 3 | 0x57b2a5 | 0x57b2b8 | 1 | 2 |
| 4 | 0x57b2bf | 0x57b2c3 | 1 | 1 |
| 5 | 0x57b2c8 | 0x57b2d2 | 2 | 0 |
| 6 | 0x5798f0 | 0x57991a | 1 | 2 |
| 7 | 0x579920 | 0x579922 | 1 | 2 |
| 8 | 0x5799ac | 0x579a2d | 2 | 1 |
| 9 | 0x579928 | 0x5799a7 | 1 | 1 |
| 10 | 0x579a34 | 0x579a54 | 2 | 2 |
| 11 | 0x579a56 | 0x579a5b | 1 | 2 |
| 12 | 0x579a82 | 0x579a9b | 2 | 1 |
| 13 | 0x579a5d | 0x579a80 | 1 | 1 |
| 14 | 0x579a9c | 0x579ae9 | 2 | 2 |
| 15 | 0x579aeb | 0x579af3 | 1 | 2 |
| 16 | 0x579af5 | 0x579afc | 2 | 2 |
| 17 | 0x579afe | 0x579b00 | 2 | 2 |
| 18 | 0x579b02 | 0x579b05 | 1 | 2 |
| 19 | 0x579b07 | 0x579b0b | 1 | 2 |
| 20 | 0x579b40 | 0x579b56 | 2 | 1 |
| 21 | 0x579b0d | 0x579b3e | 2 | 1 |
| 22 | 0x579b60 | 0x579b7e | 3 | 2 |
| 23 | 0x579b84 | 0x579b92 | 1 | 2 |
| 24 | 0x579b98 | 0x579bae | 1 | 2 |
| 25 | 0x579bb4 | 0x579bb7 | 1 | 2 |
| 26 | 0x579cd8 | 0x579cdb | 2 | 2 |
| 27 | 0x579d50 | 0x579d78 | 1 | 1 |
| 28 | 0x579cdd | 0x579cf2 | 1 | 2 |
| 29 | 0x579d27 | 0x579d4e | 1 | 1 |
| 30 | 0x579cf4 | 0x579d25 | 1 | 1 |
| 31 | 0x579bbd | 0x579bde | 1 | 2 |
| 32 | 0x579c29 | 0x579c2c | 1 | 2 |
| 33 | 0x579c2e | 0x579c3f | 1 | 1 |
| 34 | 0x579be0 | 0x579bfd | 1 | 2 |
| 35 | 0x579bff | 0x579c19 | 1 | 1 |
| 36 | 0x579c1c | 0x579c27 | 2 | 1 |
| 37 | 0x579c43 | 0x579c45 | 2 | 2 |
| 38 | 0x579c47 | 0x579c4a | 1 | 2 |
| 39 | 0x579c50 | 0x579ca8 | 3 | 2 |
| 40 | 0x579cbe | 0x579cd3 | 1 | 1 |
| 41 | 0x579caa | 0x579cb9 | 1 | 1 |
| 42 | 0x579d7e | 0x579daa | 6 | 28 |
| 43 | 0x579e6f | 0x579e75 | 1 | 1 |
| 44 | 0x579f4f | 0x579f55 | 1 | 1 |
| 45 | 0x579e7a | 0x579e84 | 1 | 2 |
| 46 | 0x579e86 | 0x579e87 | 1 | 2 |
| 47 | 0x579e89 | 0x579e8a | 1 | 2 |
| 48 | 0x57a005 | 0x57a02d | 1 | 2 |
| 49 | 0x57a033 | 0x57a055 | 1 | 1 |
| 50 | 0x579fb0 | 0x579fd8 | 1 | 2 |
| 51 | 0x579fde | 0x57a000 | 1 | 1 |
| 52 | 0x57a141 | 0x57a14b | 1 | 2 |
| 53 | 0x57a14d | 0x57a14e | 1 | 2 |
| 54 | 0x57a05a | 0x57a084 | 1 | 2 |
| 55 | 0x57a086 | 0x57a08e | 2 | 2 |
| 56 | 0x57a0aa | 0x57a0aa | 2 | 2 |
| 57 | 0x57a0b4 | 0x57a0b8 | 1 | 2 |
| 58 | 0x57a0ba | 0x57a0bd | 1 | 1 |
| 59 | 0x57a0bf | 0x57a0bf | 2 | 1 |
| 60 | 0x57a090 | 0x57a09a | 1 | 2 |
| 61 | 0x57a09c | 0x57a0a3 | 1 | 1 |
| 62 | 0x57a0c7 | 0x57a0ce | 2 | 1 |
| 63 | 0x579f97 | 0x579f97 | 1 | 1 |
| 64 | 0x579f8f | 0x579f95 | 1 | 1 |
| 65 | 0x579f87 | 0x579f8d | 1 | 1 |
| 66 | 0x579f7f | 0x579f85 | 1 | 1 |
| 67 | 0x579f77 | 0x579f7d | 1 | 1 |
| 68 | 0x579f6f | 0x579f75 | 1 | 1 |
| 69 | 0x579f57 | 0x579f63 | 1 | 1 |
| 70 | 0x57a0d3 | 0x57a0ec | 1 | 2 |
| 71 | 0x57a0ee | 0x57a11b | 1 | 0 |
| 72 | 0x57a125 | 0x57a137 | 1 | 0 |
| 73 | 0x579ef8 | 0x579f22 | 1 | 2 |
| 74 | 0x579f28 | 0x579f4a | 1 | 1 |
| 75 | 0x579eae | 0x579ec1 | 1 | 5 |
| 76 | 0x579ee6 | 0x579eeb | 1 | 1 |
| 77 | 0x579edc | 0x579ee1 | 1 | 1 |
| 78 | 0x579ed2 | 0x579ed7 | 1 | 1 |
| 79 | 0x579ec8 | 0x579ecd | 1 | 1 |
| 80 | 0x579dee | 0x579dfe | 1 | 6 |
| 81 | 0x579e2d | 0x579e32 | 1 | 1 |
| 82 | 0x579e23 | 0x579e28 | 1 | 1 |
| 83 | 0x579e19 | 0x579e1e | 1 | 1 |
| 84 | 0x579e0f | 0x579e14 | 1 | 1 |
| 85 | 0x579e05 | 0x579e0a | 1 | 1 |
| 86 | 0x579e67 | 0x579e6a | 1 | 1 |
| 87 | 0x579e37 | 0x579e3d | 1 | 2 |
| 88 | 0x579e3f | 0x579e40 | 1 | 2 |
| 89 | 0x579e42 | 0x579e43 | 1 | 2 |
| 90 | 0x57a161 | 0x57a161 | 18 | 1 |
| 91 | 0x579dd6 | 0x579dd9 | 1 | 1 |
| 92 | 0x579dc1 | 0x579dd1 | 1 | 1 |
| 93 | 0x579db1 | 0x579db4 | 1 | 1 |
| 94 | 0x579db9 | 0x579dbc | 1 | 1 |
| 95 | 0x57a168 | 0x57a16f | 16 | 2 |
| 96 | 0x57a175 | 0x57a1ff | 1 | 1 |
| 97 | 0x57a202 | 0x57a204 | 2 | 2 |
| 98 | 0x57a20a | 0x57a40a | 1 | 1 |
| 99 | 0x57a40d | 0x57a40f | 2 | 2 |
| 100 | 0x57a415 | 0x57a41c | 1 | 2 |
| 101 | 0x57a422 | 0x57a42a | 1 | 2 |
| 102 | 0x57a430 | 0x57a432 | 1 | 2 |
| 103 | 0x57a438 | 0x57a43e | 1 | 2 |
| 104 | 0x57a444 | 0x57a461 | 1 | 2 |
| 105 | 0x57a4d7 | 0x57a4ff | 1 | 1 |
| 106 | 0x57a463 | 0x57a464 | 1 | 2 |
| 107 | 0x57a4af | 0x57a4d5 | 1 | 1 |
| 108 | 0x57a466 | 0x57a4ad | 1 | 1 |
| 109 | 0x57a503 | 0x57a508 | 3 | 1 |
| 110 | 0x57a50c | 0x57a511 | 2 | 2 |
| 111 | 0x57a517 | 0x57a51f | 1 | 2 |
| 112 | 0x57a525 | 0x57a527 | 1 | 2 |
| 113 | 0x57a52d | 0x57a52f | 1 | 2 |
| 114 | 0x57a535 | 0x57a5ec | 1 | 1 |
| 115 | 0x57a5f1 | 0x57a5fd | 9 | 2 |
| 116 | 0x57a5ff | 0x57a623 | 1 | 1 |
| 117 | 0x57a625 | 0x57a625 | 2 | 2 |
| 118 | 0x57a625 | 0x57a625 | 1 | 2 |
| 119 | 0x57a627 | 0x57a627 | 2 | 2 |
| 120 | 0x57a629 | 0x57a630 | 1 | 2 |
| 121 | 0x57a632 | 0x57a634 | 1 | 1 |
| 122 | 0x57a639 | 0x57a645 | 4 | 2 |
| 123 | 0x57a647 | 0x57a66b | 1 | 1 |
| 124 | 0x57a66d | 0x57a66d | 2 | 2 |
| 125 | 0x57a66d | 0x57a66d | 1 | 2 |
| 126 | 0x57a66f | 0x57a66f | 2 | 2 |
| 127 | 0x57a671 | 0x57a678 | 1 | 2 |
| 128 | 0x57a67a | 0x57a67c | 1 | 1 |
| 129 | 0x57a681 | 0x57a68d | 4 | 2 |
| 130 | 0x57a68f | 0x57a6b3 | 1 | 1 |
| 131 | 0x57a6b5 | 0x57a6b5 | 2 | 2 |
| 132 | 0x57a6b5 | 0x57a6b5 | 1 | 2 |
| 133 | 0x57a6b7 | 0x57a6b7 | 2 | 2 |
| 134 | 0x57a6b9 | 0x57a6bd | 1 | 1 |
| 135 | 0x57a6c2 | 0x57a6ce | 3 | 2 |
| 136 | 0x57a6d0 | 0x57a6f4 | 1 | 1 |
| 137 | 0x57a6f6 | 0x57a6f6 | 2 | 2 |
| 138 | 0x57a6f6 | 0x57a6f6 | 1 | 2 |
| 139 | 0x57a6f8 | 0x57a6f8 | 2 | 2 |
| 140 | 0x57a6fa | 0x57a6fe | 1 | 1 |
| 141 | 0x57a703 | 0x57a70f | 3 | 2 |
| 142 | 0x57a711 | 0x57a737 | 1 | 1 |
| 143 | 0x57a739 | 0x57a739 | 2 | 2 |
| 144 | 0x57a739 | 0x57a739 | 1 | 2 |
| 145 | 0x57a73b | 0x57a73b | 2 | 2 |
| 146 | 0x57a73d | 0x57a740 | 1 | 2 |
| 147 | 0x57a742 | 0x57a745 | 1 | 2 |
| 148 | 0x57a747 | 0x57a751 | 2 | 1 |
| 149 | 0x57a756 | 0x57a762 | 4 | 2 |
| 150 | 0x57a764 | 0x57a78a | 1 | 1 |
| 151 | 0x57a78c | 0x57a78c | 2 | 2 |
| 152 | 0x57a78c | 0x57a78c | 1 | 2 |
| 153 | 0x57a78e | 0x57a78e | 2 | 2 |
| 154 | 0x57a790 | 0x57a793 | 1 | 2 |
| 155 | 0x57a795 | 0x57a798 | 1 | 2 |
| 156 | 0x57a79a | 0x57a7a4 | 2 | 1 |
| 157 | 0x57a7a9 | 0x57a7db | 4 | 6 |
| 158 | 0x57b042 | 0x57b082 | 1 | 2 |
| 159 | 0x57b0a1 | 0x57b0c5 | 1 | 1 |
| 160 | 0x57b084 | 0x57b09f | 1 | 1 |
| 161 | 0x57b0cc | 0x57b0d2 | 2 | 2 |
| 162 | 0x57b0de | 0x57b0ea | 1 | 1 |
| 163 | 0x57b0d4 | 0x57b0dc | 1 | 1 |
| 164 | 0x57b0ee | 0x57b132 | 2 | 2 |
| 165 | 0x57b138 | 0x57b13e | 1 | 2 |
| 166 | 0x57b144 | 0x57b191 | 1 | 2 |
| 167 | 0x57b193 | 0x57b19d | 1 | 1 |
| 168 | 0x57b1a2 | 0x57b1fc | 1 | 2 |
| 169 | 0x57b1fe | 0x57b227 | 1 | 2 |
| 170 | 0x57ae14 | 0x57ae54 | 1 | 2 |
| 171 | 0x57ae70 | 0x57ae94 | 1 | 1 |
| 172 | 0x57ae56 | 0x57ae6e | 1 | 1 |
| 173 | 0x57ae98 | 0x57ae9e | 2 | 2 |
| 174 | 0x57aeaa | 0x57aeb6 | 1 | 1 |
| 175 | 0x57aea0 | 0x57aea8 | 1 | 1 |
| 176 | 0x57aeba | 0x57aefe | 2 | 2 |
| 177 | 0x57af04 | 0x57af0a | 1 | 2 |
| 178 | 0x57af10 | 0x57af5d | 1 | 2 |
| 179 | 0x57af5f | 0x57af69 | 1 | 1 |
| 180 | 0x57af6e | 0x57afc8 | 1 | 2 |
| 181 | 0x57afce | 0x57afee | 1 | 1 |
| 182 | 0x57ac0a | 0x57ac50 | 1 | 2 |
| 183 | 0x57ac75 | 0x57ac9f | 1 | 1 |
| 184 | 0x57ac52 | 0x57ac73 | 1 | 1 |
| 185 | 0x57aca6 | 0x57acac | 2 | 2 |
| 186 | 0x57acb8 | 0x57acc4 | 1 | 1 |
| 187 | 0x57acae | 0x57acb6 | 1 | 1 |
| 188 | 0x57acc8 | 0x57ad1b | 2 | 2 |
| 189 | 0x57ad21 | 0x57ad27 | 1 | 2 |
| 190 | 0x57ad2d | 0x57ad7a | 1 | 2 |
| 191 | 0x57ad7c | 0x57ad86 | 1 | 1 |
| 192 | 0x57ad8b | 0x57ade5 | 1 | 2 |
| 193 | 0x57adeb | 0x57ae0f | 1 | 1 |
| 194 | 0x57a9dc | 0x57aa1c | 1 | 2 |
| 195 | 0x57aa3b | 0x57aa62 | 1 | 1 |
| 196 | 0x57aa1e | 0x57aa39 | 1 | 1 |
| 197 | 0x57aa66 | 0x57aa6c | 2 | 2 |
| 198 | 0x57aa7b | 0x57aa87 | 1 | 1 |
| 199 | 0x57aa6e | 0x57aa79 | 1 | 1 |
| 200 | 0x57aa8e | 0x57aade | 2 | 2 |
| 201 | 0x57aae4 | 0x57aaea | 1 | 2 |
| 202 | 0x57aaf0 | 0x57ab3d | 1 | 2 |
| 203 | 0x57ab3f | 0x57ab49 | 1 | 1 |
| 204 | 0x57ab4e | 0x57aba8 | 1 | 2 |
| 205 | 0x57abae | 0x57abd7 | 1 | 2 |
| 206 | 0x57abdd | 0x57abfa | 1 | 2 |
| 207 | 0x57a7e2 | 0x57a828 | 1 | 2 |
| 208 | 0x57a847 | 0x57a86e | 1 | 1 |
| 209 | 0x57a82a | 0x57a845 | 1 | 1 |
| 210 | 0x57a872 | 0x57a878 | 2 | 2 |
| 211 | 0x57a887 | 0x57a893 | 1 | 1 |
| 212 | 0x57a87a | 0x57a885 | 1 | 1 |
| 213 | 0x57a89a | 0x57a8e3 | 2 | 2 |
| 214 | 0x57a8e9 | 0x57a8ef | 1 | 2 |
| 215 | 0x57a8f5 | 0x57a942 | 1 | 2 |
| 216 | 0x57a944 | 0x57a94e | 1 | 1 |
| 217 | 0x57a953 | 0x57a9ad | 1 | 2 |
| 218 | 0x57a9b3 | 0x57a9d7 | 1 | 1 |
| 219 | 0x57aff2 | 0x57aff7 | 3 | 2 |
| 220 | 0x57affd | 0x57b01c | 1 | 2 |
| 221 | 0x57b027 | 0x57b037 | 2 | 2 |
| 222 | 0x57b229 | 0x57b229 | 11 | 1 |
| 223 | 0x57b233 | 0x57b239 | 19 | 2 |
| 224 | 0x57b23b | 0x57b241 | 1 | 0 |
| 225 | 0x579de6 | 0x579de9 | 1 | 1 |
| 226 | 0x579dde | 0x579de1 | 1 | 1 |
| 227 | 0x579ef0 | 0x579ef3 | 1 | 1 |
| 228 | 0x579f9d | 0x579f9f | 15 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `bVar9` | local | 24 |
| `cVar1` | local | 17 |
| `fStack00000034` | local | 3 |
| `fStack00000044` | local | 4 |
| `fStack00000048` | local | 3 |
| `fStack00000058` | local | 3 |
| `fStack00000060` | local | 3 |
| `fStack00000068` | local | 4 |
| `fStack0000006c` | local | 3 |
| `fStack00000070` | local | 3 |
| `fStack00000074` | local | 4 |
| `fStack00000080` | local | 3 |
| `fStack00000084` | local | 3 |
| `fStack00000088` | local | 3 |
| `fStack0000008c` | local | 3 |
| `fStack00000090` | local | 4 |
| `fStack00000094` | local | 3 |
| `fStack0000009c` | local | 4 |
| `fStack000000b0` | local | 3 |
| `fStack000000b4` | local | 3 |
| `fStack000000b8` | local | 3 |
| `fStack000000c0` | local | 3 |
| `fVar11` | local | 8 |
| `iVar4` | local | 38 |
| `iVar7` | local | 1 |
| `in_stack_00000024` | local | 1 |
| `in_stack_00000030` | local | 4 |
| `in_stack_0000003c` | local | 1 |
| `in_stack_000000fc` | local | 198 |
| `pcStack00000028` | local | 8 |
| `pcVar6` | local | 19 |
| `pcVar8` | local | 18 |
| `puVar5` | local | 13 |
| `sStack00000020` | local | 1 |
| `sStack0000002c` | local | 4 |
| `uVar10` | local | 4 |
| `uVar2` | local | 1 |
| `uVar3` | local | 6 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719510, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| global_write | addr: (unique, 0x10001187, 4) |
| global_write | addr: (unique, 0x10001193, 4) |
| global_write | addr: (unique, 0x10001177, 4) |
| global_write | addr: (unique, 0x1000117f, 4) |
| global_write | addr: (unique, 0x100011b3, 4) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x5d0f40, 8) |
| call_arg | callee: (ram, 0x718690, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x718630, 8) |
| call_arg | callee: (ram, 0x618d00, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| global_write | addr: (unique, 0x100011cb, 4) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0057b246["FUN_0057b246"]
    FUN_00409b33_caller["FUN_00409b33"]
    FUN_00409b33_caller --> FUN_0057b246
    FUN_00719490_callee["FUN_00719490"]
    FUN_0057b246 -->|"call"| FUN_00719490_callee
    FUN_00719590_callee["FUN_00719590"]
    FUN_0057b246 -->|"call"| FUN_00719590_callee
    FUN_00719380_callee["FUN_00719380"]
    FUN_0057b246 -->|"call"| FUN_00719380_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_0057b246 -->|"call"| FUN_00719490_callee
    FUN_00719380_callee["FUN_00719380"]
    FUN_0057b246 -->|"call"| FUN_00719380_callee
    FUN_00719590_callee["FUN_00719590"]
    FUN_0057b246 -->|"call"| FUN_00719590_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0057b246 -->|"call"| FUN_007170c0_callee
    FUN_00719510_callee["FUN_00719510"]
    FUN_0057b246 -->|"call"| FUN_00719510_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0057b246 -->|"call"| FUN_007170c0_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0057b246 -->|"call"| FUN_007170c0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_0057b246 -->|"call"| FUN_00719430_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_0057b246 -->|"call"| FUN_00719610_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_0057b246 -->|"call"| FUN_00719610_callee
    FUN_005d0f40_callee["FUN_005d0f40"]
    FUN_0057b246 -->|"call"| FUN_005d0f40_callee
    FUN_00718690_callee["FUN_00718690"]
    FUN_0057b246 -->|"call"| FUN_00718690_callee
    FUN_00718600_callee["FUN_00718600"]
    FUN_0057b246 -->|"call"| FUN_00718600_callee
    FUN_00718630_callee["FUN_00718630"]
    FUN_0057b246 -->|"call"| FUN_00718630_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00409b33` | `—` | `0x409b33` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00719490` | `—` | `0x719490` | `0x57992a` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x579931` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x579998` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x5799ae` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x579a1e` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x579a25` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x579a3f` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x579a47` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x579a78` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x579a94` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x579a9c` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x579ac9` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x579bc9` | No | No |  |
| `FUN_005d0f40` | `—` | `0x5d0f40` | `0x579be4` | No | No |  |
| `FUN_00718690` | `—` | `0x718690` | `0x579bf0` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x579c09` | No | No |  |
| `FUN_00718630` | `—` | `0x718630` | `0x579c14` | No | No |  |
| `FUN_00618d00` | `—` | `0x618d00` | `0x579c1d` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x579c38` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x579c5f` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x579c66` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x579c93` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x579cb0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x579cca` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x579cff` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x579d73` | No | No |  |
| `FUN_00507000` | `—` | `0x507000` | `0x579dcc` | No | No |  |
| `FUN_0049ea50` | `—` | `0x49ea50` | `0x579eb3` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x579f13` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x579f3a` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x579f42` | No | No |  |
| `FUN_00403a5c` | `—` | `0x403a5c` | `0x579f9f` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x579fca` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x579ff0` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x579ff8` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57a01f` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57a045` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x57a04d` | No | No |  |
| `thunk_FUN_00402012` | `—` | `0x745af0` | `0x57a05a` | No | Yes | FUN_00402012 |
| `FUN_00718600` | `—` | `0x718600` | `0x57a071` | No | No |  |
| `FUN_0072f460` | `—` | `0x72f460` | `0x57a0d9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x57a0fc` | Yes | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x57a10b` | No | No |  |
| `_free` | `—` | `0x72f430` | `0x57a11b` | No | Yes | _free |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57a12f` | No | No |  |
| `_free` | `—` | `0x72f430` | `0x57a137` | No | Yes | _free |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57a161` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x57a1fa` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x57a20c` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x57a213` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x57a21a` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x57a385` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x57a405` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57a489` | No | Yes | FUN_005733ea |
| `thunk_FUN_004016b9` | `—` | `0x71a0e0` | `0x57a49b` | No | Yes | FUN_004016b9 |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57a4b1` | No | Yes | FUN_005733ea |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57a4fa` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57a503` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57a583` | No | Yes | FUN_005733ea |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57a598` | No | Yes | FUN_005733ea |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57a5ad` | No | Yes | FUN_005733ea |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57a5d8` | No | No |  |
| `FUN_00728350` | `—` | `0x728350` | `0x57a5ec` | No | No |  |
| `FUN_0057cd30` | `—` | `0x57cd30` | `0x57a634` | No | No |  |
| `FUN_0057cd30` | `—` | `0x57cd30` | `0x57a67c` | No | No |  |
| `FUN_0057cd10` | `—` | `0x57cd10` | `0x57a6bd` | No | No |  |
| `FUN_0057cd10` | `—` | `0x57cd10` | `0x57a6fe` | No | No |  |
| `FUN_0057cd10` | `—` | `0x57cd10` | `0x57a751` | No | No |  |
| `FUN_0057cd10` | `—` | `0x57cd10` | `0x57a7a4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57a89a` | No | No |  |
| `FUN_00576860` | `—` | `0x576860` | `0x57a8d1` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57a904` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57a909` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57a916` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57a91b` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57a928` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57a931` | No | No |  |
| `thunk_FUN_0040178c` | `—` | `0x57c4f0` | `0x57a93b` | No | Yes | FUN_0040178c |
| `FUN_00573410` | `—` | `0x573410` | `0x57a95a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57a95f` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57a96c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57a971` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57a983` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57a988` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57a995` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57a99e` | No | No |  |
| `thunk_FUN_0040178c` | `—` | `0x57c4f0` | `0x57a9a6` | No | Yes | FUN_0040178c |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57a9ce` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57aa8e` | No | No |  |
| `FUN_00576860` | `—` | `0x576860` | `0x57aace` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57aaff` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57ab04` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57ab11` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57ab16` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57ab23` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57ab2c` | No | No |  |
| `thunk_FUN_0040178c` | `—` | `0x57c4f0` | `0x57ab36` | No | Yes | FUN_0040178c |
| `FUN_00573410` | `—` | `0x573410` | `0x57ab55` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57ab5a` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57ab67` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57ab6c` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57ab7e` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57ab83` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57ab90` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57ab99` | No | No |  |
| `thunk_FUN_0040178c` | `—` | `0x57c4f0` | `0x57aba1` | No | Yes | FUN_0040178c |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57abc9` | No | Yes | FUN_005733ea |
| `FUN_00573410` | `—` | `0x573410` | `0x57abec` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57acc8` | No | No |  |
| `FUN_00576860` | `—` | `0x576860` | `0x57ad0b` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57ad3c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57ad41` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57ad4e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57ad53` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57ad60` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57ad69` | No | No |  |
| `thunk_FUN_0040178c` | `—` | `0x57c4f0` | `0x57ad73` | No | Yes | FUN_0040178c |
| `FUN_00573410` | `—` | `0x573410` | `0x57ad92` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57ad97` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57ada4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57ada9` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57adbb` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57adc0` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57adcd` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57add6` | No | No |  |
| `thunk_FUN_0040178c` | `—` | `0x57c4f0` | `0x57adde` | No | Yes | FUN_0040178c |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57ae06` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57aeba` | No | No |  |
| `FUN_00576860` | `—` | `0x576860` | `0x57aeee` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57af1f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57af24` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57af31` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57af36` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57af43` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57af4c` | No | No |  |
| `thunk_FUN_0040178c` | `—` | `0x57c4f0` | `0x57af56` | No | Yes | FUN_0040178c |
| `FUN_00573410` | `—` | `0x573410` | `0x57af75` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57af7a` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57af87` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57af8c` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57af9e` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57afa3` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57afb0` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57afb9` | No | No |  |
| `thunk_FUN_0040178c` | `—` | `0x57c4f0` | `0x57afc1` | No | Yes | FUN_0040178c |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57afe9` | No | Yes | FUN_005733ea |
| `FUN_00573410` | `—` | `0x573410` | `0x57b00e` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57b029` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57b0ee` | No | No |  |
| `FUN_00576860` | `—` | `0x576860` | `0x57b122` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57b153` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57b158` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57b165` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57b16a` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57b177` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57b180` | No | No |  |
| `thunk_FUN_0040178c` | `—` | `0x57c4f0` | `0x57b18a` | No | Yes | FUN_0040178c |
| `FUN_00573410` | `—` | `0x573410` | `0x57b1a9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57b1ae` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57b1bb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57b1c0` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57b1d2` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57b1d7` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57b1e4` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57b1ed` | No | No |  |
| `thunk_FUN_0040178c` | `—` | `0x57c4f0` | `0x57b1f5` | No | Yes | FUN_0040178c |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57b219` | No | Yes | FUN_005733ea |
| `FUN_00409b33` | `—` | `0x409b33` | `0x57b241` | No | No |  |
| `FUN_0071a5e0` | `—` | `0x71a5e0` | `0x57b246` | No | No |  |
| `FUN_0057e240` | `—` | `0x57e240` | `0x57b2c3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x409b46` | FUN_00409b33 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x71a5e0` | FUN_0071a5e0 | FUN_0057b246 | — | UNCONDITIONAL_CALL | No | Yes |
