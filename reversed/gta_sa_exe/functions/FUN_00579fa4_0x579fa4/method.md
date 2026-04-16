# Function: `FUN_00579fa4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x579fa4` |
| **Signature** | `undefined FUN_00579fa4(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 320 | **Edges:** 509

```mermaid
flowchart TD
    BB0["Block 0\n0x579fa4\n0x579fa4"]
    BB1["Block 1\n0x579fa6\n0x579fab"]
    BB2["Block 2\n0x57a161\n0x57a161"]
    BB3["Block 3\n0x57a168\n0x57a16f"]
    BB4["Block 4\n0x57a175\n0x57a19e"]
    BB5["Block 5\n0x57a1a6\n0x57a1b8"]
    BB6["Block 6\n0x57a1a0\n0x57a1a4"]
    BB7["Block 7\n0x57a1ba\n0x57a1d3"]
    BB8["Block 8\n0x57a1db\n0x57a1ed"]
    BB9["Block 9\n0x57a1d5\n0x57a1d9"]
    BB10["Block 10\n0x57a1ef\n0x57a1ff"]
    BB11["Block 11\n0x57a202\n0x57a204"]
    BB12["Block 12\n0x57a20a\n0x57a23e"]
    BB13["Block 13\n0x57a240\n0x57a242"]
    BB14["Block 14\n0x57a2b4\n0x57a2b7"]
    BB15["Block 15\n0x57a2b9\n0x57a2be"]
    BB16["Block 16\n0x57a32a\n0x57a330"]
    BB17["Block 17\n0x57a33f\n0x57a34b"]
    BB18["Block 18\n0x57a332\n0x57a33d"]
    BB19["Block 19\n0x57a352\n0x57a35c"]
    BB20["Block 20\n0x57a368\n0x57a374"]
    BB21["Block 21\n0x57a35e\n0x57a366"]
    BB22["Block 22\n0x57a2c0\n0x57a2c6"]
    BB23["Block 23\n0x57a2d5\n0x57a2e1"]
    BB24["Block 24\n0x57a2c8\n0x57a2d3"]
    BB25["Block 25\n0x57a2e8\n0x57a2f2"]
    BB26["Block 26\n0x57a30b\n0x57a328"]
    BB27["Block 27\n0x57a2f4\n0x57a309"]
    BB28["Block 28\n0x57a244\n0x57a24a"]
    BB29["Block 29\n0x57a259\n0x57a265"]
    BB30["Block 30\n0x57a24c\n0x57a257"]
    BB31["Block 31\n0x57a26c\n0x57a276"]
    BB32["Block 32\n0x57a292\n0x57a2af"]
    BB33["Block 33\n0x57a278\n0x57a28d"]
    BB34["Block 34\n0x57a385\n0x57a3b5"]
    BB35["Block 35\n0x57a3bd\n0x57a3cf"]
    BB36["Block 36\n0x57a3b7\n0x57a3bb"]
    BB37["Block 37\n0x57a3d1\n0x57a3db"]
    BB38["Block 38\n0x57a3e5\n0x57a3eb"]
    BB39["Block 39\n0x57a3dd\n0x57a3e3"]
    BB40["Block 40\n0x57a3f1\n0x57a40a"]
    BB41["Block 41\n0x57a40d\n0x57a40f"]
    BB42["Block 42\n0x57a415\n0x57a41c"]
    BB43["Block 43\n0x57a422\n0x57a42a"]
    BB44["Block 44\n0x57a430\n0x57a432"]
    BB45["Block 45\n0x57a438\n0x57a43e"]
    BB46["Block 46\n0x57a444\n0x57a461"]
    BB47["Block 47\n0x57a4d7\n0x57a4ff"]
    BB48["Block 48\n0x57a463\n0x57a464"]
    BB49["Block 49\n0x57a4af\n0x57a4d5"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB41
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB28
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB22
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB34
    BB21 -->|"fallthrough"| BB34
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB34
    BB27 -->|"fallthrough"| BB34
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 270 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x579fa4 | 0x579fa4 | 0 | 2 |
| 1 | 0x579fa6 | 0x579fab | 2 | 1 |
| 2 | 0x57a161 | 0x57a161 | 19 | 1 |
| 3 | 0x57a168 | 0x57a16f | 16 | 2 |
| 4 | 0x57a175 | 0x57a19e | 1 | 2 |
| 5 | 0x57a1a6 | 0x57a1b8 | 1 | 1 |
| 6 | 0x57a1a0 | 0x57a1a4 | 1 | 1 |
| 7 | 0x57a1ba | 0x57a1d3 | 2 | 2 |
| 8 | 0x57a1db | 0x57a1ed | 1 | 1 |
| 9 | 0x57a1d5 | 0x57a1d9 | 1 | 1 |
| 10 | 0x57a1ef | 0x57a1ff | 2 | 1 |
| 11 | 0x57a202 | 0x57a204 | 2 | 2 |
| 12 | 0x57a20a | 0x57a23e | 1 | 2 |
| 13 | 0x57a240 | 0x57a242 | 1 | 2 |
| 14 | 0x57a2b4 | 0x57a2b7 | 2 | 2 |
| 15 | 0x57a2b9 | 0x57a2be | 1 | 2 |
| 16 | 0x57a32a | 0x57a330 | 2 | 2 |
| 17 | 0x57a33f | 0x57a34b | 1 | 1 |
| 18 | 0x57a332 | 0x57a33d | 1 | 1 |
| 19 | 0x57a352 | 0x57a35c | 2 | 2 |
| 20 | 0x57a368 | 0x57a374 | 1 | 1 |
| 21 | 0x57a35e | 0x57a366 | 1 | 1 |
| 22 | 0x57a2c0 | 0x57a2c6 | 1 | 2 |
| 23 | 0x57a2d5 | 0x57a2e1 | 1 | 1 |
| 24 | 0x57a2c8 | 0x57a2d3 | 1 | 1 |
| 25 | 0x57a2e8 | 0x57a2f2 | 2 | 2 |
| 26 | 0x57a30b | 0x57a328 | 1 | 1 |
| 27 | 0x57a2f4 | 0x57a309 | 1 | 1 |
| 28 | 0x57a244 | 0x57a24a | 1 | 2 |
| 29 | 0x57a259 | 0x57a265 | 1 | 1 |
| 30 | 0x57a24c | 0x57a257 | 1 | 1 |
| 31 | 0x57a26c | 0x57a276 | 2 | 2 |
| 32 | 0x57a292 | 0x57a2af | 1 | 1 |
| 33 | 0x57a278 | 0x57a28d | 1 | 1 |
| 34 | 0x57a385 | 0x57a3b5 | 6 | 2 |
| 35 | 0x57a3bd | 0x57a3cf | 1 | 1 |
| 36 | 0x57a3b7 | 0x57a3bb | 1 | 1 |
| 37 | 0x57a3d1 | 0x57a3db | 2 | 2 |
| 38 | 0x57a3e5 | 0x57a3eb | 1 | 1 |
| 39 | 0x57a3dd | 0x57a3e3 | 1 | 1 |
| 40 | 0x57a3f1 | 0x57a40a | 2 | 1 |
| 41 | 0x57a40d | 0x57a40f | 2 | 2 |
| 42 | 0x57a415 | 0x57a41c | 1 | 2 |
| 43 | 0x57a422 | 0x57a42a | 1 | 2 |
| 44 | 0x57a430 | 0x57a432 | 1 | 2 |
| 45 | 0x57a438 | 0x57a43e | 1 | 2 |
| 46 | 0x57a444 | 0x57a461 | 1 | 2 |
| 47 | 0x57a4d7 | 0x57a4ff | 1 | 1 |
| 48 | 0x57a463 | 0x57a464 | 1 | 2 |
| 49 | 0x57a4af | 0x57a4d5 | 1 | 1 |
| 50 | 0x57a466 | 0x57a4ad | 1 | 1 |
| 51 | 0x57a503 | 0x57a508 | 3 | 1 |
| 52 | 0x57a50c | 0x57a511 | 2 | 2 |
| 53 | 0x57a517 | 0x57a51f | 1 | 2 |
| 54 | 0x57a525 | 0x57a527 | 1 | 2 |
| 55 | 0x57a52d | 0x57a52f | 1 | 2 |
| 56 | 0x57a535 | 0x57a5ec | 1 | 1 |
| 57 | 0x57a5f1 | 0x57a5fd | 9 | 2 |
| 58 | 0x57a5ff | 0x57a623 | 1 | 1 |
| 59 | 0x57a625 | 0x57a625 | 2 | 2 |
| 60 | 0x57a625 | 0x57a625 | 1 | 2 |
| 61 | 0x57a627 | 0x57a627 | 2 | 2 |
| 62 | 0x57a629 | 0x57a630 | 1 | 2 |
| 63 | 0x57a632 | 0x57a634 | 1 | 1 |
| 64 | 0x57a639 | 0x57a645 | 4 | 2 |
| 65 | 0x57a647 | 0x57a66b | 1 | 1 |
| 66 | 0x57a66d | 0x57a66d | 2 | 2 |
| 67 | 0x57a66d | 0x57a66d | 1 | 2 |
| 68 | 0x57a66f | 0x57a66f | 2 | 2 |
| 69 | 0x57a671 | 0x57a678 | 1 | 2 |
| 70 | 0x57a67a | 0x57a67c | 1 | 1 |
| 71 | 0x57a681 | 0x57a68d | 4 | 2 |
| 72 | 0x57a68f | 0x57a6b3 | 1 | 1 |
| 73 | 0x57a6b5 | 0x57a6b5 | 2 | 2 |
| 74 | 0x57a6b5 | 0x57a6b5 | 1 | 2 |
| 75 | 0x57a6b7 | 0x57a6b7 | 2 | 2 |
| 76 | 0x57a6b9 | 0x57a6bd | 1 | 1 |
| 77 | 0x57a6c2 | 0x57a6ce | 3 | 2 |
| 78 | 0x57a6d0 | 0x57a6f4 | 1 | 1 |
| 79 | 0x57a6f6 | 0x57a6f6 | 2 | 2 |
| 80 | 0x57a6f6 | 0x57a6f6 | 1 | 2 |
| 81 | 0x57a6f8 | 0x57a6f8 | 2 | 2 |
| 82 | 0x57a6fa | 0x57a6fe | 1 | 1 |
| 83 | 0x57a703 | 0x57a70f | 3 | 2 |
| 84 | 0x57a711 | 0x57a737 | 1 | 1 |
| 85 | 0x57a739 | 0x57a739 | 2 | 2 |
| 86 | 0x57a739 | 0x57a739 | 1 | 2 |
| 87 | 0x57a73b | 0x57a73b | 2 | 2 |
| 88 | 0x57a73d | 0x57a740 | 1 | 2 |
| 89 | 0x57a742 | 0x57a745 | 1 | 2 |
| 90 | 0x57a747 | 0x57a751 | 2 | 1 |
| 91 | 0x57a756 | 0x57a762 | 4 | 2 |
| 92 | 0x57a764 | 0x57a78a | 1 | 1 |
| 93 | 0x57a78c | 0x57a78c | 2 | 2 |
| 94 | 0x57a78c | 0x57a78c | 1 | 2 |
| 95 | 0x57a78e | 0x57a78e | 2 | 2 |
| 96 | 0x57a790 | 0x57a793 | 1 | 2 |
| 97 | 0x57a795 | 0x57a798 | 1 | 2 |
| 98 | 0x57a79a | 0x57a7a4 | 2 | 1 |
| 99 | 0x57a7a9 | 0x57a7db | 4 | 6 |
| 100 | 0x57b042 | 0x57b048 | 1 | 2 |
| 101 | 0x57b05a | 0x57b074 | 1 | 1 |
| 102 | 0x57b04a | 0x57b058 | 1 | 1 |
| 103 | 0x57b078 | 0x57b082 | 2 | 2 |
| 104 | 0x57b0a1 | 0x57b0c5 | 1 | 1 |
| 105 | 0x57b084 | 0x57b09f | 1 | 1 |
| 106 | 0x57b0cc | 0x57b0d2 | 2 | 2 |
| 107 | 0x57b0de | 0x57b0ea | 1 | 1 |
| 108 | 0x57b0d4 | 0x57b0dc | 1 | 1 |
| 109 | 0x57b0ee | 0x57b132 | 2 | 2 |
| 110 | 0x57b138 | 0x57b13e | 1 | 2 |
| 111 | 0x57b144 | 0x57b191 | 1 | 2 |
| 112 | 0x57b1a2 | 0x57b1fc | 1 | 2 |
| 113 | 0x57b1fe | 0x57b227 | 1 | 2 |
| 114 | 0x57b193 | 0x57b19d | 1 | 1 |
| 115 | 0x57ae14 | 0x57ae1a | 1 | 2 |
| 116 | 0x57ae2c | 0x57ae46 | 1 | 1 |
| 117 | 0x57ae1c | 0x57ae2a | 1 | 1 |
| 118 | 0x57ae4a | 0x57ae54 | 2 | 2 |
| 119 | 0x57ae70 | 0x57ae94 | 1 | 1 |
| 120 | 0x57ae56 | 0x57ae6e | 1 | 1 |
| 121 | 0x57ae98 | 0x57ae9e | 2 | 2 |
| 122 | 0x57aeaa | 0x57aeb6 | 1 | 1 |
| 123 | 0x57aea0 | 0x57aea8 | 1 | 1 |
| 124 | 0x57aeba | 0x57aefe | 2 | 2 |
| 125 | 0x57af04 | 0x57af0a | 1 | 2 |
| 126 | 0x57af10 | 0x57af5d | 1 | 2 |
| 127 | 0x57af6e | 0x57afc8 | 1 | 2 |
| 128 | 0x57afce | 0x57afee | 1 | 1 |
| 129 | 0x57af5f | 0x57af69 | 1 | 1 |
| 130 | 0x57ac0a | 0x57ac10 | 1 | 2 |
| 131 | 0x57ac25 | 0x57ac3f | 1 | 1 |
| 132 | 0x57ac12 | 0x57ac23 | 1 | 1 |
| 133 | 0x57ac46 | 0x57ac50 | 2 | 2 |
| 134 | 0x57ac75 | 0x57ac9f | 1 | 1 |
| 135 | 0x57ac52 | 0x57ac73 | 1 | 1 |
| 136 | 0x57aca6 | 0x57acac | 2 | 2 |
| 137 | 0x57acb8 | 0x57acc4 | 1 | 1 |
| 138 | 0x57acae | 0x57acb6 | 1 | 1 |
| 139 | 0x57acc8 | 0x57ad1b | 2 | 2 |
| 140 | 0x57ad21 | 0x57ad27 | 1 | 2 |
| 141 | 0x57ad2d | 0x57ad7a | 1 | 2 |
| 142 | 0x57ad8b | 0x57ade5 | 1 | 2 |
| 143 | 0x57adeb | 0x57ae0f | 1 | 1 |
| 144 | 0x57ad7c | 0x57ad86 | 1 | 1 |
| 145 | 0x57a9dc | 0x57a9e2 | 1 | 2 |
| 146 | 0x57a9f4 | 0x57aa0e | 1 | 1 |
| 147 | 0x57a9e4 | 0x57a9f2 | 1 | 1 |
| 148 | 0x57aa12 | 0x57aa1c | 2 | 2 |
| 149 | 0x57aa3b | 0x57aa62 | 1 | 1 |
| 150 | 0x57aa1e | 0x57aa39 | 1 | 1 |
| 151 | 0x57aa66 | 0x57aa6c | 2 | 2 |
| 152 | 0x57aa7b | 0x57aa87 | 1 | 1 |
| 153 | 0x57aa6e | 0x57aa79 | 1 | 1 |
| 154 | 0x57aa8e | 0x57aade | 2 | 2 |
| 155 | 0x57aae4 | 0x57aaea | 1 | 2 |
| 156 | 0x57aaf0 | 0x57ab3d | 1 | 2 |
| 157 | 0x57ab4e | 0x57aba8 | 1 | 2 |
| 158 | 0x57abae | 0x57abd7 | 1 | 2 |
| 159 | 0x57abdd | 0x57abfa | 1 | 2 |
| 160 | 0x57ac00 | 0x57ac05 | 1 | 1 |
| 161 | 0x57ab3f | 0x57ab49 | 1 | 1 |
| 162 | 0x57a7e2 | 0x57a7e8 | 1 | 2 |
| 163 | 0x57a7fd | 0x57a817 | 1 | 1 |
| 164 | 0x57a7ea | 0x57a7fb | 1 | 1 |
| 165 | 0x57a81e | 0x57a828 | 2 | 2 |
| 166 | 0x57a847 | 0x57a86e | 1 | 1 |
| 167 | 0x57a82a | 0x57a845 | 1 | 1 |
| 168 | 0x57a872 | 0x57a878 | 2 | 2 |
| 169 | 0x57a887 | 0x57a893 | 1 | 1 |
| 170 | 0x57a87a | 0x57a885 | 1 | 1 |
| 171 | 0x57a89a | 0x57a8e3 | 2 | 2 |
| 172 | 0x57a8e9 | 0x57a8ef | 1 | 2 |
| 173 | 0x57a8f5 | 0x57a942 | 1 | 2 |
| 174 | 0x57a953 | 0x57a9ad | 1 | 2 |
| 175 | 0x57a9b3 | 0x57a9d7 | 1 | 1 |
| 176 | 0x57aff2 | 0x57aff7 | 3 | 2 |
| 177 | 0x57affd | 0x57b01c | 1 | 2 |
| 178 | 0x57b022 | 0x57b022 | 1 | 1 |
| 179 | 0x57b027 | 0x57b037 | 2 | 2 |
| 180 | 0x57b229 | 0x57b229 | 11 | 1 |
| 181 | 0x57a944 | 0x57a94e | 1 | 1 |
| 182 | 0x57b233 | 0x57b239 | 19 | 2 |
| 183 | 0x57b23b | 0x57b241 | 1 | 0 |
| 184 | 0x57b26e | 0x57b283 | 1 | 1 |
| 185 | 0x57b293 | 0x57b29f | 3 | 2 |
| 186 | 0x57b2a5 | 0x57b2b8 | 1 | 2 |
| 187 | 0x57b2bf | 0x57b2c3 | 1 | 1 |
| 188 | 0x57b2c8 | 0x57b2d2 | 2 | 0 |
| 189 | 0x5798f0 | 0x57991a | 1 | 2 |
| 190 | 0x579920 | 0x579922 | 1 | 2 |
| 191 | 0x5799ac | 0x5799c0 | 2 | 2 |
| 192 | 0x5799cf | 0x5799db | 1 | 1 |
| 193 | 0x5799c2 | 0x5799cd | 1 | 1 |
| 194 | 0x5799e2 | 0x5799ec | 2 | 2 |
| 195 | 0x5799fb | 0x579a07 | 1 | 1 |
| 196 | 0x5799ee | 0x5799f9 | 1 | 1 |
| 197 | 0x579a0e | 0x579a2d | 2 | 1 |
| 198 | 0x579928 | 0x579943 | 1 | 2 |
| 199 | 0x579952 | 0x57995e | 1 | 1 |
| 200 | 0x579945 | 0x579950 | 1 | 1 |
| 201 | 0x579965 | 0x57996f | 2 | 2 |
| 202 | 0x57997b | 0x579987 | 1 | 1 |
| 203 | 0x579971 | 0x579979 | 1 | 1 |
| 204 | 0x57998b | 0x5799a7 | 2 | 1 |
| 205 | 0x579a34 | 0x579a54 | 2 | 2 |
| 206 | 0x579a56 | 0x579a5b | 1 | 2 |
| 207 | 0x579a82 | 0x579a9b | 2 | 1 |
| 208 | 0x579a5d | 0x579a80 | 1 | 1 |
| 209 | 0x579a9c | 0x579aba | 2 | 2 |
| 210 | 0x579ac7 | 0x579ac7 | 1 | 1 |
| 211 | 0x579abc | 0x579abd | 1 | 2 |
| 212 | 0x579ac3 | 0x579ac5 | 1 | 1 |
| 213 | 0x579abf | 0x579ac1 | 1 | 1 |
| 214 | 0x579ac9 | 0x579ae9 | 3 | 2 |
| 215 | 0x579aeb | 0x579af3 | 1 | 2 |
| 216 | 0x579af5 | 0x579afc | 2 | 2 |
| 217 | 0x579afe | 0x579b00 | 2 | 2 |
| 218 | 0x579b02 | 0x579b05 | 1 | 2 |
| 219 | 0x579b07 | 0x579b0b | 1 | 2 |
| 220 | 0x579b40 | 0x579b56 | 2 | 1 |
| 221 | 0x579b0d | 0x579b3e | 2 | 1 |
| 222 | 0x579b60 | 0x579b7e | 3 | 2 |
| 223 | 0x579b84 | 0x579b92 | 1 | 2 |
| 224 | 0x579b98 | 0x579bae | 1 | 2 |
| 225 | 0x579bb4 | 0x579bb7 | 1 | 2 |
| 226 | 0x579cd8 | 0x579cdb | 2 | 2 |
| 227 | 0x579d50 | 0x579d58 | 1 | 2 |
| 228 | 0x579d5a | 0x579d62 | 1 | 2 |
| 229 | 0x579d6b | 0x579d70 | 1 | 1 |
| 230 | 0x579d64 | 0x579d69 | 1 | 1 |
| 231 | 0x579d73 | 0x579d78 | 3 | 1 |
| 232 | 0x579cdd | 0x579cf2 | 1 | 2 |
| 233 | 0x579d27 | 0x579d4e | 1 | 1 |
| 234 | 0x579cf4 | 0x579d25 | 1 | 1 |
| 235 | 0x579bbd | 0x579bde | 1 | 2 |
| 236 | 0x579c29 | 0x579c2c | 1 | 2 |
| 237 | 0x579c2e | 0x579c3f | 1 | 1 |
| 238 | 0x579be0 | 0x579bfd | 1 | 2 |
| 239 | 0x579bff | 0x579c19 | 1 | 1 |
| 240 | 0x579c1c | 0x579c27 | 2 | 1 |
| 241 | 0x579c43 | 0x579c45 | 2 | 2 |
| 242 | 0x579c47 | 0x579c4a | 1 | 2 |
| 243 | 0x579c50 | 0x579ca8 | 3 | 2 |
| 244 | 0x579cbe | 0x579cd3 | 1 | 1 |
| 245 | 0x579caa | 0x579cb9 | 1 | 1 |
| 246 | 0x579d7e | 0x579daa | 6 | 28 |
| 247 | 0x579e6f | 0x579e75 | 1 | 1 |
| 248 | 0x579f4f | 0x579f55 | 1 | 1 |
| 249 | 0x579e7a | 0x579e84 | 1 | 2 |
| 250 | 0x579ea4 | 0x579ea9 | 1 | 1 |
| 251 | 0x579e86 | 0x579e87 | 1 | 2 |
| 252 | 0x579e9a | 0x579e9f | 1 | 1 |
| 253 | 0x579e89 | 0x579e8a | 1 | 2 |
| 254 | 0x579e90 | 0x579e95 | 1 | 1 |
| 255 | 0x57a005 | 0x57a011 | 1 | 2 |
| 256 | 0x57a01a | 0x57a01a | 1 | 1 |
| 257 | 0x57a013 | 0x57a018 | 1 | 1 |
| 258 | 0x57a01f | 0x57a02d | 2 | 2 |
| 259 | 0x57a033 | 0x57a055 | 1 | 1 |
| 260 | 0x579fb0 | 0x579fbc | 1 | 2 |
| 261 | 0x579fc5 | 0x579fc5 | 1 | 1 |
| 262 | 0x579fbe | 0x579fc3 | 1 | 1 |
| 263 | 0x579fca | 0x579fd8 | 2 | 2 |
| 264 | 0x579fde | 0x57a000 | 1 | 1 |
| 265 | 0x57a141 | 0x57a14b | 1 | 2 |
| 266 | 0x57a157 | 0x57a157 | 1 | 1 |
| 267 | 0x57a14d | 0x57a14e | 1 | 2 |
| 268 | 0x57a150 | 0x57a155 | 1 | 1 |
| 269 | 0x57a05a | 0x57a084 | 1 | 2 |
| 270 | 0x57a086 | 0x57a08e | 2 | 2 |
| 271 | 0x57a0aa | 0x57a0aa | 2 | 2 |
| 272 | 0x57a0b4 | 0x57a0b8 | 1 | 2 |
| 273 | 0x57a0ba | 0x57a0bd | 1 | 1 |
| 274 | 0x57a0bf | 0x57a0bf | 2 | 1 |
| 275 | 0x57a0c7 | 0x57a0ce | 2 | 1 |
| 276 | 0x57a090 | 0x57a09a | 1 | 2 |
| 277 | 0x57a09c | 0x57a0a3 | 1 | 1 |
| 278 | 0x579f97 | 0x579f97 | 1 | 1 |
| 279 | 0x579f8f | 0x579f95 | 1 | 1 |
| 280 | 0x579f87 | 0x579f8d | 1 | 1 |
| 281 | 0x579f7f | 0x579f85 | 1 | 1 |
| 282 | 0x579f77 | 0x579f7d | 1 | 1 |
| 283 | 0x579f6f | 0x579f75 | 1 | 1 |
| 284 | 0x579f57 | 0x579f63 | 1 | 2 |
| 285 | 0x579f65 | 0x579f6a | 2 | 1 |
| 286 | 0x57a0d3 | 0x57a0ec | 1 | 2 |
| 287 | 0x57a0ee | 0x57a11b | 1 | 0 |
| 288 | 0x57a125 | 0x57a137 | 1 | 0 |
| 289 | 0x579ef8 | 0x579f05 | 1 | 2 |
| 290 | 0x579f0e | 0x579f0e | 1 | 1 |
| 291 | 0x579f07 | 0x579f0c | 1 | 1 |
| 292 | 0x579f13 | 0x579f22 | 2 | 2 |
| 293 | 0x579f28 | 0x579f4a | 1 | 1 |
| 294 | 0x579eae | 0x579ec1 | 1 | 5 |
| 295 | 0x579ee6 | 0x579eeb | 1 | 1 |
| 296 | 0x579edc | 0x579ee1 | 1 | 1 |
| 297 | 0x579ed2 | 0x579ed7 | 1 | 1 |
| 298 | 0x579ec8 | 0x579ecd | 1 | 1 |
| 299 | 0x579dee | 0x579dfe | 1 | 6 |
| 300 | 0x579e2d | 0x579e32 | 1 | 1 |
| 301 | 0x579e23 | 0x579e28 | 1 | 1 |
| 302 | 0x579e19 | 0x579e1e | 1 | 1 |
| 303 | 0x579e0f | 0x579e14 | 1 | 1 |
| 304 | 0x579e05 | 0x579e0a | 1 | 1 |
| 305 | 0x579e67 | 0x579e6a | 1 | 1 |
| 306 | 0x579e37 | 0x579e3d | 1 | 2 |
| 307 | 0x579e5d | 0x579e62 | 1 | 1 |
| 308 | 0x579e3f | 0x579e40 | 1 | 2 |
| 309 | 0x579e53 | 0x579e58 | 1 | 1 |
| 310 | 0x579e42 | 0x579e43 | 1 | 2 |
| 311 | 0x579e49 | 0x579e4e | 1 | 1 |
| 312 | 0x579dd6 | 0x579dd9 | 1 | 1 |
| 313 | 0x579dc1 | 0x579dd1 | 1 | 1 |
| 314 | 0x579db1 | 0x579db4 | 1 | 1 |
| 315 | 0x579db9 | 0x579dbc | 1 | 1 |
| 316 | 0x579de6 | 0x579de9 | 1 | 1 |
| 317 | 0x579dde | 0x579de1 | 1 | 1 |
| 318 | 0x579ef0 | 0x579ef3 | 1 | 1 |
| 319 | 0x579f9d | 0x579f9f | 15 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `bVar10` | local | 24 |
| `cVar2` | local | 17 |
| `fStack00000028` | local | 3 |
| `fStack00000034` | local | 3 |
| `fStack00000038` | local | 4 |
| `fStack0000003c` | local | 3 |
| `fStack00000040` | local | 3 |
| `fStack00000044` | local | 3 |
| `fStack0000004c` | local | 3 |
| `fStack00000054` | local | 3 |
| `fStack00000058` | local | 7 |
| `fStack0000005c` | local | 4 |
| `fStack00000060` | local | 3 |
| `fStack00000064` | local | 3 |
| `fStack00000068` | local | 4 |
| `fStack0000006c` | local | 3 |
| `fStack00000070` | local | 3 |
| `fStack00000074` | local | 3 |
| `fStack00000078` | local | 3 |
| `fStack0000007c` | local | 3 |
| `fStack00000080` | local | 3 |
| `fStack00000084` | local | 4 |
| `fStack00000088` | local | 3 |
| `fStack0000008c` | local | 3 |
| `fStack00000090` | local | 4 |
| `fStack00000094` | local | 3 |
| `fStack00000098` | local | 3 |
| `fStack0000009c` | local | 3 |
| `fStack000000a0` | local | 3 |
| `fStack000000a4` | local | 3 |
| `fStack000000a8` | local | 3 |
| `fStack000000ac` | local | 3 |
| `fStack000000b0` | local | 6 |
| `fStack000000b4` | local | 3 |
| `fStack000000b8` | local | 3 |
| `fStack000000bc` | local | 3 |
| `fVar1` | local | 4 |
| `fVar12` | local | 11 |
| `iVar6` | local | 39 |
| `iVar8` | local | 6 |
| `in_ZF` | local | 1 |
| `in_stack_00000010` | local | 6 |
| `in_stack_00000018` | local | 1 |
| `in_stack_0000001c` | local | 13 |
| `in_stack_00000020` | local | 11 |
| `in_stack_00000024` | local | 12 |
| `in_stack_00000030` | local | 1 |
| `in_stack_000000c0` | local | 197 |
| `in_stack_000000c4` | local | 197 |
| `in_stack_000000c8` | local | 197 |
| `in_stack_000000cc` | local | 197 |
| `in_stack_000000f0` | local | 198 |
| `pcVar13` | local | 43 |
| `pcVar9` | local | 18 |
| `puVar3` | local | 15 |
| `puVar5` | local | 13 |
| `sStack00000014` | local | 6 |
| `uVar11` | local | 4 |
| `uVar4` | local | 1 |
| `uVar7` | local | 77 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 7 |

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
| global_write | addr: (unique, 0x100014c6, 4) |
| global_write | addr: (unique, 0x100014d2, 4) |
| global_write | addr: (unique, 0x100014b6, 4) |
| global_write | addr: (unique, 0x100014be, 4) |
| global_write | addr: (unique, 0x100014f6, 4) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x5d0f40, 8) |
| call_arg | callee: (ram, 0x718690, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x718630, 8) |
| call_arg | callee: (ram, 0x618d00, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| global_write | addr: (unique, 0x1000150e, 4) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00579fa4["FUN_00579fa4"]
    FUN_00403a5c_caller["FUN_00403a5c"]
    FUN_00403a5c_caller --> FUN_00579fa4
    FUN_00719490_callee["FUN_00719490"]
    FUN_00579fa4 -->|"call"| FUN_00719490_callee
    FUN_00719590_callee["FUN_00719590"]
    FUN_00579fa4 -->|"call"| FUN_00719590_callee
    FUN_00719380_callee["FUN_00719380"]
    FUN_00579fa4 -->|"call"| FUN_00719380_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_00579fa4 -->|"call"| FUN_00719490_callee
    FUN_00719380_callee["FUN_00719380"]
    FUN_00579fa4 -->|"call"| FUN_00719380_callee
    FUN_00719590_callee["FUN_00719590"]
    FUN_00579fa4 -->|"call"| FUN_00719590_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00579fa4 -->|"call"| FUN_007170c0_callee
    FUN_00719510_callee["FUN_00719510"]
    FUN_00579fa4 -->|"call"| FUN_00719510_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00579fa4 -->|"call"| FUN_007170c0_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00579fa4 -->|"call"| FUN_007170c0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_00579fa4 -->|"call"| FUN_00719430_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_00579fa4 -->|"call"| FUN_00719610_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_00579fa4 -->|"call"| FUN_00719610_callee
    FUN_005d0f40_callee["FUN_005d0f40"]
    FUN_00579fa4 -->|"call"| FUN_005d0f40_callee
    FUN_00718690_callee["FUN_00718690"]
    FUN_00579fa4 -->|"call"| FUN_00718690_callee
    FUN_00718600_callee["FUN_00718600"]
    FUN_00579fa4 -->|"call"| FUN_00718600_callee
    FUN_00718630_callee["FUN_00718630"]
    FUN_00579fa4 -->|"call"| FUN_00718630_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403a5c` | `—` | `0x403a5c` |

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
| `FUN_0057e240` | `—` | `0x57e240` | `0x57b2c3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403a61` | FUN_00403a5c | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x579f65` | FUN_005794a0 | FUN_00579fa4 | — | CONDITIONAL_JUMP | No | Yes |
