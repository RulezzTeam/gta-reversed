# Function: `FUN_0052a012`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52a012` |
| **Signature** | `undefined FUN_0052a012(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 394 | **Edges:** 682

```mermaid
flowchart TD
    BB0["Block 0\n0x52a012\n0x52a014"]
    BB1["Block 1\n0x52a01a\n0x52a022"]
    BB2["Block 2\n0x52a028\n0x52a035"]
    BB3["Block 3\n0x52a03b\n0x52a041"]
    BB4["Block 4\n0x52a047\n0x52a04f"]
    BB5["Block 5\n0x52a055\n0x52a05d"]
    BB6["Block 6\n0x52a0ed\n0x52a0ed"]
    BB7["Block 7\n0x52a063\n0x52a06b"]
    BB8["Block 8\n0x52a0e7\n0x52a0eb"]
    BB9["Block 9\n0x52a06d\n0x52a072"]
    BB10["Block 10\n0x52a0e1\n0x52a0e5"]
    BB11["Block 11\n0x52a074\n0x52a078"]
    BB12["Block 12\n0x52a0f8\n0x52a11a"]
    BB13["Block 13\n0x52a125\n0x52a12d"]
    BB14["Block 14\n0x52a12f\n0x52a134"]
    BB15["Block 15\n0x52a11c\n0x52a123"]
    BB16["Block 16\n0x52a13b\n0x52a142"]
    BB17["Block 17\n0x52a144\n0x52a147"]
    BB18["Block 18\n0x52a168\n0x52a168"]
    BB19["Block 19\n0x52a149\n0x52a151"]
    BB20["Block 20\n0x52a153\n0x52a162"]
    BB21["Block 21\n0x52a164\n0x52a166"]
    BB22["Block 22\n0x52a16a\n0x52a172"]
    BB23["Block 23\n0x52a195\n0x52a198"]
    BB24["Block 24\n0x52a19a\n0x52a19a"]
    BB25["Block 25\n0x52a174\n0x52a193"]
    BB26["Block 26\n0x52a1a8\n0x52a1c2"]
    BB27["Block 27\n0x52a1c8\n0x52a1e2"]
    BB28["Block 28\n0x52a1e8\n0x52a1ec"]
    BB29["Block 29\n0x52a1ee\n0x52a1f1"]
    BB30["Block 30\n0x52a1f6\n0x52a205"]
    BB31["Block 31\n0x52a20b\n0x52a220"]
    BB32["Block 32\n0x52a226\n0x52a22b"]
    BB33["Block 33\n0x52a22d\n0x52a242"]
    BB34["Block 34\n0x52a244\n0x52a253"]
    BB35["Block 35\n0x52a255\n0x52a25d"]
    BB36["Block 36\n0x52a25f\n0x52a25f"]
    BB37["Block 37\n0x52a262\n0x52a267"]
    BB38["Block 38\n0x52a26e\n0x52a26e"]
    BB39["Block 39\n0x52a269\n0x52a26c"]
    BB40["Block 40\n0x52a271\n0x52a292"]
    BB41["Block 41\n0x52a4e3\n0x52a4f9"]
    BB42["Block 42\n0x52a298\n0x52a2a4"]
    BB43["Block 43\n0x52a2aa\n0x52a2b4"]
    BB44["Block 44\n0x52a2bc\n0x52a2bc"]
    BB45["Block 45\n0x52a2c7\n0x52a2cb"]
    BB46["Block 46\n0x52a2d1\n0x52a2d5"]
    BB47["Block 47\n0x52a2d7\n0x52a2db"]
    BB48["Block 48\n0x52a2dd\n0x52a2e1"]
    BB49["Block 49\n0x52a2e3\n0x52a2e7"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB45
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB44
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB45
    BB30 -->|"branch false"| BB43
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB42
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB42
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB42
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB45
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB32
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 344 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52a012 | 0x52a014 | 0 | 2 |
| 1 | 0x52a01a | 0x52a022 | 1 | 2 |
| 2 | 0x52a028 | 0x52a035 | 1 | 2 |
| 3 | 0x52a03b | 0x52a041 | 1 | 2 |
| 4 | 0x52a047 | 0x52a04f | 1 | 2 |
| 5 | 0x52a055 | 0x52a05d | 1 | 2 |
| 6 | 0x52a0ed | 0x52a0ed | 4 | 1 |
| 7 | 0x52a063 | 0x52a06b | 1 | 2 |
| 8 | 0x52a0e7 | 0x52a0eb | 1 | 1 |
| 9 | 0x52a06d | 0x52a072 | 1 | 2 |
| 10 | 0x52a0e1 | 0x52a0e5 | 1 | 1 |
| 11 | 0x52a074 | 0x52a078 | 1 | 1 |
| 12 | 0x52a0f8 | 0x52a11a | 6 | 2 |
| 13 | 0x52a125 | 0x52a12d | 1 | 2 |
| 14 | 0x52a12f | 0x52a134 | 1 | 1 |
| 15 | 0x52a11c | 0x52a123 | 1 | 1 |
| 16 | 0x52a13b | 0x52a142 | 3 | 2 |
| 17 | 0x52a144 | 0x52a147 | 1 | 2 |
| 18 | 0x52a168 | 0x52a168 | 2 | 1 |
| 19 | 0x52a149 | 0x52a151 | 1 | 2 |
| 20 | 0x52a153 | 0x52a162 | 1 | 2 |
| 21 | 0x52a164 | 0x52a166 | 2 | 1 |
| 22 | 0x52a16a | 0x52a172 | 3 | 2 |
| 23 | 0x52a195 | 0x52a198 | 1 | 2 |
| 24 | 0x52a19a | 0x52a19a | 1 | 1 |
| 25 | 0x52a174 | 0x52a193 | 1 | 1 |
| 26 | 0x52a1a8 | 0x52a1c2 | 3 | 2 |
| 27 | 0x52a1c8 | 0x52a1e2 | 1 | 2 |
| 28 | 0x52a1e8 | 0x52a1ec | 1 | 2 |
| 29 | 0x52a1ee | 0x52a1f1 | 1 | 1 |
| 30 | 0x52a1f6 | 0x52a205 | 1 | 2 |
| 31 | 0x52a20b | 0x52a220 | 1 | 1 |
| 32 | 0x52a226 | 0x52a22b | 2 | 2 |
| 33 | 0x52a22d | 0x52a242 | 1 | 2 |
| 34 | 0x52a244 | 0x52a253 | 1 | 2 |
| 35 | 0x52a255 | 0x52a25d | 1 | 2 |
| 36 | 0x52a25f | 0x52a25f | 1 | 1 |
| 37 | 0x52a262 | 0x52a267 | 2 | 2 |
| 38 | 0x52a26e | 0x52a26e | 1 | 1 |
| 39 | 0x52a269 | 0x52a26c | 1 | 1 |
| 40 | 0x52a271 | 0x52a292 | 2 | 2 |
| 41 | 0x52a4e3 | 0x52a4f9 | 1 | 1 |
| 42 | 0x52a298 | 0x52a2a4 | 4 | 2 |
| 43 | 0x52a2aa | 0x52a2b4 | 2 | 1 |
| 44 | 0x52a2bc | 0x52a2bc | 2 | 1 |
| 45 | 0x52a2c7 | 0x52a2cb | 4 | 2 |
| 46 | 0x52a2d1 | 0x52a2d5 | 1 | 2 |
| 47 | 0x52a2d7 | 0x52a2db | 1 | 2 |
| 48 | 0x52a2dd | 0x52a2e1 | 1 | 2 |
| 49 | 0x52a2e3 | 0x52a2e7 | 1 | 2 |
| 50 | 0x52a2e9 | 0x52a2ed | 1 | 2 |
| 51 | 0x52a2ef | 0x52a2f3 | 1 | 2 |
| 52 | 0x52a2f5 | 0x52a2f9 | 1 | 2 |
| 53 | 0x52a2fb | 0x52a2ff | 1 | 2 |
| 54 | 0x52a301 | 0x52a305 | 1 | 2 |
| 55 | 0x52a307 | 0x52a30b | 1 | 2 |
| 56 | 0x52a30d | 0x52a311 | 1 | 2 |
| 57 | 0x52a313 | 0x52a31a | 1 | 2 |
| 58 | 0x52a31c | 0x52a31e | 1 | 1 |
| 59 | 0x52a323 | 0x52a399 | 13 | 2 |
| 60 | 0x52a39b | 0x52a39c | 1 | 1 |
| 61 | 0x52a3a1 | 0x52a4a6 | 2 | 1 |
| 62 | 0x52a4aa | 0x52a4b1 | 2 | 2 |
| 63 | 0x52a4b3 | 0x52a4b3 | 1 | 1 |
| 64 | 0x52a4bc | 0x52a4c9 | 2 | 2 |
| 65 | 0x52a4cb | 0x52a4d2 | 1 | 2 |
| 66 | 0x52a4fe | 0x52a505 | 1 | 2 |
| 67 | 0x52a507 | 0x52a507 | 1 | 1 |
| 68 | 0x52a4d4 | 0x52a4db | 1 | 2 |
| 69 | 0x52a4dd | 0x52a4e1 | 1 | 1 |
| 70 | 0x52a50b | 0x52a519 | 5 | 2 |
| 71 | 0x52a51b | 0x52a530 | 1 | 2 |
| 72 | 0x52a532 | 0x52a532 | 1 | 1 |
| 73 | 0x52a536 | 0x52a53e | 3 | 2 |
| 74 | 0x52a540 | 0x52a549 | 1 | 2 |
| 75 | 0x52a54b | 0x52a557 | 1 | 2 |
| 76 | 0x52a559 | 0x52a562 | 1 | 2 |
| 77 | 0x52a564 | 0x52a567 | 1 | 2 |
| 78 | 0x52a569 | 0x52a57b | 2 | 2 |
| 79 | 0x52a58a | 0x52a58d | 1 | 2 |
| 80 | 0x52a59c | 0x52a59c | 5 | 1 |
| 81 | 0x52a58f | 0x52a59a | 1 | 1 |
| 82 | 0x52a57d | 0x52a588 | 1 | 1 |
| 83 | 0x52a5a3 | 0x52a5a7 | 3 | 2 |
| 84 | 0x52a5ad | 0x52a5b1 | 1 | 2 |
| 85 | 0x52a5b7 | 0x52a5bb | 1 | 2 |
| 86 | 0x52a5c1 | 0x52a5c5 | 1 | 2 |
| 87 | 0x52a5cb | 0x52a5cf | 1 | 2 |
| 88 | 0x52a5d5 | 0x52a5d9 | 1 | 2 |
| 89 | 0x52a5df | 0x52a5e3 | 1 | 2 |
| 90 | 0x52a5e9 | 0x52a5ed | 1 | 2 |
| 91 | 0x52a5f3 | 0x52a5f7 | 1 | 2 |
| 92 | 0x52a5f9 | 0x52a5fd | 1 | 2 |
| 93 | 0x52a5ff | 0x52a603 | 1 | 2 |
| 94 | 0x52a605 | 0x52a609 | 1 | 2 |
| 95 | 0x52a60b | 0x52a60f | 1 | 2 |
| 96 | 0x52a611 | 0x52a615 | 1 | 2 |
| 97 | 0x52a617 | 0x52a61b | 1 | 2 |
| 98 | 0x52a61d | 0x52a621 | 1 | 2 |
| 99 | 0x52a623 | 0x52a627 | 1 | 2 |
| 100 | 0x52a629 | 0x52a62d | 1 | 2 |
| 101 | 0x52a62f | 0x52a633 | 1 | 2 |
| 102 | 0x52a635 | 0x52a639 | 1 | 2 |
| 103 | 0x52a63b | 0x52a63f | 1 | 2 |
| 104 | 0x52a641 | 0x52a64e | 1 | 2 |
| 105 | 0x52a650 | 0x52a655 | 1 | 2 |
| 106 | 0x52a657 | 0x52a65c | 1 | 2 |
| 107 | 0x52a65e | 0x52a671 | 1 | 2 |
| 108 | 0x52a673 | 0x52a678 | 25 | 1 |
| 109 | 0x52a67d | 0x52a685 | 2 | 2 |
| 110 | 0x52a687 | 0x52a68b | 1 | 1 |
| 111 | 0x52a690 | 0x52a695 | 2 | 2 |
| 112 | 0x52a697 | 0x52a69c | 1 | 2 |
| 113 | 0x52a6a2 | 0x52a6a7 | 2 | 2 |
| 114 | 0x52a6ad | 0x52a6b2 | 1 | 2 |
| 115 | 0x52a73b | 0x52a740 | 2 | 2 |
| 116 | 0x52a742 | 0x52a744 | 1 | 2 |
| 117 | 0x52a746 | 0x52a746 | 1 | 1 |
| 118 | 0x52a74b | 0x52a750 | 3 | 1 |
| 119 | 0x52a6b8 | 0x52a6cc | 1 | 2 |
| 120 | 0x52a6d2 | 0x52a6db | 1 | 2 |
| 121 | 0x52a6ed | 0x52a6f7 | 1 | 2 |
| 122 | 0x52a707 | 0x52a70a | 1 | 2 |
| 123 | 0x52a71a | 0x52a71d | 1 | 2 |
| 124 | 0x52a72d | 0x52a739 | 1 | 1 |
| 125 | 0x52a71f | 0x52a72b | 1 | 1 |
| 126 | 0x52a70c | 0x52a718 | 1 | 1 |
| 127 | 0x52a6f9 | 0x52a705 | 1 | 1 |
| 128 | 0x52a6dd | 0x52a6eb | 1 | 1 |
| 129 | 0x52a757 | 0x52a75b | 8 | 2 |
| 130 | 0x52b215 | 0x52b220 | 1 | 2 |
| 131 | 0x52b222 | 0x52b226 | 1 | 2 |
| 132 | 0x52b22c | 0x52b230 | 2 | 2 |
| 133 | 0x52b251 | 0x52b25c | 1 | 2 |
| 134 | 0x52b25e | 0x52b262 | 1 | 2 |
| 135 | 0x52b264 | 0x52b268 | 1 | 2 |
| 136 | 0x52b26a | 0x52b26e | 1 | 2 |
| 137 | 0x52b270 | 0x52b283 | 4 | 2 |
| 138 | 0x52b285 | 0x52b28a | 1 | 2 |
| 139 | 0x52b28c | 0x52b292 | 1 | 1 |
| 140 | 0x52b294 | 0x52b2ad | 3 | 2 |
| 141 | 0x52b2af | 0x52b2c6 | 1 | 1 |
| 142 | 0x52b2cd | 0x52b2cd | 3 | 1 |
| 143 | 0x52b232 | 0x52b244 | 1 | 2 |
| 144 | 0x52b24a | 0x52b24c | 1 | 1 |
| 145 | 0x52b2d4 | 0x52b2d9 | 4 | 2 |
| 146 | 0x52b30a | 0x52b30e | 1 | 2 |
| 147 | 0x52b310 | 0x52b317 | 1 | 2 |
| 148 | 0x52b319 | 0x52b334 | 1 | 1 |
| 149 | 0x52b2db | 0x52b2df | 1 | 2 |
| 150 | 0x52b2e1 | 0x52b2e8 | 1 | 2 |
| 151 | 0x52b2ea | 0x52b301 | 1 | 1 |
| 152 | 0x52b339 | 0x52b33d | 3 | 2 |
| 153 | 0x52b33f | 0x52b347 | 1 | 2 |
| 154 | 0x52b349 | 0x52b34b | 3 | 2 |
| 155 | 0x52b351 | 0x52b35d | 2 | 2 |
| 156 | 0x52b35f | 0x52b363 | 1 | 2 |
| 157 | 0x52b379 | 0x52b37f | 2 | 2 |
| 158 | 0x52b39c | 0x52b3ad | 1 | 1 |
| 159 | 0x52b381 | 0x52b39a | 1 | 1 |
| 160 | 0x52b365 | 0x52b377 | 1 | 1 |
| 161 | 0x52b3b5 | 0x52b407 | 3 | 2 |
| 162 | 0x52b409 | 0x52b40a | 1 | 1 |
| 163 | 0x52b40f | 0x52b4f5 | 2 | 1 |
| 164 | 0x52a761 | 0x52a764 | 1 | 2 |
| 165 | 0x52a766 | 0x52a76a | 1 | 2 |
| 166 | 0x52a76c | 0x52a770 | 1 | 2 |
| 167 | 0x52a772 | 0x52a776 | 1 | 2 |
| 168 | 0x52a778 | 0x52a77c | 1 | 2 |
| 169 | 0x52a7a6 | 0x52a7b9 | 2 | 2 |
| 170 | 0x52a7bb | 0x52a7be | 1 | 2 |
| 171 | 0x52a7c0 | 0x52a7c3 | 1 | 2 |
| 172 | 0x52a7c5 | 0x52a7c5 | 6 | 1 |
| 173 | 0x52a77e | 0x52a782 | 1 | 2 |
| 174 | 0x52a7ca | 0x52a7ce | 3 | 2 |
| 175 | 0x52a7d0 | 0x52a7d4 | 1 | 2 |
| 176 | 0x52a7d6 | 0x52a7da | 1 | 2 |
| 177 | 0x52a7e0 | 0x52a7e8 | 3 | 2 |
| 178 | 0x52a7ee | 0x52a7f7 | 1 | 2 |
| 179 | 0x52a7fd | 0x52a818 | 1 | 2 |
| 180 | 0x52a81e | 0x52a834 | 1 | 2 |
| 181 | 0x52a83a | 0x52a83c | 1 | 2 |
| 182 | 0x52a842 | 0x52a850 | 1 | 2 |
| 183 | 0x52a88b | 0x52a88d | 1 | 1 |
| 184 | 0x52a852 | 0x52a85a | 1 | 2 |
| 185 | 0x52a85c | 0x52a85c | 1 | 1 |
| 186 | 0x52a85f | 0x52a864 | 2 | 2 |
| 187 | 0x52a86b | 0x52a86b | 1 | 1 |
| 188 | 0x52a866 | 0x52a869 | 1 | 1 |
| 189 | 0x52a86e | 0x52a889 | 2 | 1 |
| 190 | 0x52a892 | 0x52a8ad | 2 | 2 |
| 191 | 0x52a8b7 | 0x52a8cc | 1 | 2 |
| 192 | 0x52a8ce | 0x52a8ce | 1 | 1 |
| 193 | 0x52a8af | 0x52a8b5 | 1 | 1 |
| 194 | 0x52a8d4 | 0x52a8ef | 3 | 2 |
| 195 | 0x52a8f1 | 0x52a8f6 | 1 | 2 |
| 196 | 0x52a8fd | 0x52a8fd | 1 | 1 |
| 197 | 0x52a8f8 | 0x52a8fb | 1 | 1 |
| 198 | 0x52a900 | 0x52a935 | 2 | 2 |
| 199 | 0x52a937 | 0x52a937 | 2 | 1 |
| 200 | 0x52a93c | 0x52a943 | 2 | 2 |
| 201 | 0x52a945 | 0x52a94a | 1 | 1 |
| 202 | 0x52a94c | 0x52a953 | 3 | 1 |
| 203 | 0x52a958 | 0x52a95c | 4 | 2 |
| 204 | 0x52a976 | 0x52a97a | 1 | 2 |
| 205 | 0x52a97c | 0x52a98e | 1 | 1 |
| 206 | 0x52a95e | 0x52a974 | 1 | 1 |
| 207 | 0x52a992 | 0x52a992 | 2 | 2 |
| 208 | 0x52a784 | 0x52a796 | 1 | 2 |
| 209 | 0x52a79c | 0x52a7a1 | 1 | 1 |
| 210 | 0x52a994 | 0x52a9b1 | 6 | 2 |
| 211 | 0x52a9b3 | 0x52a9b7 | 1 | 2 |
| 212 | 0x52a9b9 | 0x52a9bd | 2 | 2 |
| 213 | 0x52a9bf | 0x52a9c3 | 1 | 2 |
| 214 | 0x52a9c5 | 0x52a9c5 | 3 | 1 |
| 215 | 0x52a9ca | 0x52a9ce | 3 | 2 |
| 216 | 0x52a9d6 | 0x52a9da | 1 | 2 |
| 217 | 0x52a9dc | 0x52a9dc | 1 | 1 |
| 218 | 0x52a9f6 | 0x52a9fa | 1 | 2 |
| 219 | 0x52a9fc | 0x52aa00 | 1 | 2 |
| 220 | 0x52aa02 | 0x52aa06 | 1 | 2 |
| 221 | 0x52aa08 | 0x52aa0c | 1 | 2 |
| 222 | 0x52aa0e | 0x52aa12 | 1 | 2 |
| 223 | 0x52aa14 | 0x52aa18 | 1 | 2 |
| 224 | 0x52aa1a | 0x52aa1e | 1 | 2 |
| 225 | 0x52aa20 | 0x52aa24 | 1 | 2 |
| 226 | 0x52aa26 | 0x52aa2a | 1 | 2 |
| 227 | 0x52aa2c | 0x52aa30 | 1 | 2 |
| 228 | 0x52aa32 | 0x52aa36 | 1 | 2 |
| 229 | 0x52aa38 | 0x52aa3c | 1 | 2 |
| 230 | 0x52aa3e | 0x52aa42 | 1 | 2 |
| 231 | 0x52aa44 | 0x52aa48 | 1 | 2 |
| 232 | 0x52aa4a | 0x52aa4e | 1 | 2 |
| 233 | 0x52aa50 | 0x52aa5f | 15 | 2 |
| 234 | 0x52aa65 | 0x52aa69 | 2 | 2 |
| 235 | 0x52aa6f | 0x52aa73 | 1 | 2 |
| 236 | 0x52aa79 | 0x52aa7d | 1 | 2 |
| 237 | 0x52aa7f | 0x52aa83 | 1 | 2 |
| 238 | 0x52aa85 | 0x52aa89 | 1 | 2 |
| 239 | 0x52aa8b | 0x52aa8f | 1 | 2 |
| 240 | 0x52aa91 | 0x52aa95 | 1 | 2 |
| 241 | 0x52aa97 | 0x52aa9b | 1 | 2 |
| 242 | 0x52aa9d | 0x52aaa3 | 1 | 2 |
| 243 | 0x52aaa5 | 0x52aaa9 | 1 | 2 |
| 244 | 0x52aaab | 0x52aaaf | 1 | 2 |
| 245 | 0x52aab1 | 0x52aab5 | 1 | 2 |
| 246 | 0x52aab7 | 0x52aabb | 1 | 2 |
| 247 | 0x52aabd | 0x52aac1 | 1 | 2 |
| 248 | 0x52aac3 | 0x52aac7 | 1 | 2 |
| 249 | 0x52aac9 | 0x52aacd | 1 | 2 |
| 250 | 0x52aacf | 0x52aad3 | 1 | 2 |
| 251 | 0x52aad9 | 0x52aae1 | 15 | 2 |
| 252 | 0x52aae7 | 0x52aaee | 1 | 1 |
| 253 | 0x52aaf3 | 0x52aaf7 | 1 | 2 |
| 254 | 0x52adb3 | 0x52adb7 | 1 | 2 |
| 255 | 0x52adb9 | 0x52adbd | 1 | 2 |
| 256 | 0x52adbf | 0x52adc3 | 1 | 2 |
| 257 | 0x52adc5 | 0x52adc9 | 1 | 2 |
| 258 | 0x52aafd | 0x52ab03 | 1 | 2 |
| 259 | 0x52ab09 | 0x52ab16 | 1 | 2 |
| 260 | 0x52ab1c | 0x52ab2c | 1 | 2 |
| 261 | 0x52abc5 | 0x52abc5 | 2 | 1 |
| 262 | 0x52ab32 | 0x52ab66 | 1 | 2 |
| 263 | 0x52ab70 | 0x52ab81 | 1 | 2 |
| 264 | 0x52ab83 | 0x52ab83 | 1 | 1 |
| 265 | 0x52ab68 | 0x52ab6e | 1 | 1 |
| 266 | 0x52ab89 | 0x52aba0 | 3 | 2 |
| 267 | 0x52aba2 | 0x52aba9 | 1 | 2 |
| 268 | 0x52abab | 0x52abab | 2 | 1 |
| 269 | 0x52abad | 0x52abbb | 2 | 2 |
| 270 | 0x52abbd | 0x52abc3 | 1 | 1 |
| 271 | 0x52abcc | 0x52abe4 | 4 | 2 |
| 272 | 0x52abe6 | 0x52abea | 1 | 2 |
| 273 | 0x52abec | 0x52abf0 | 1 | 2 |
| 274 | 0x52abf2 | 0x52abf6 | 1 | 2 |
| 275 | 0x52abf8 | 0x52abfc | 1 | 2 |
| 276 | 0x52abfe | 0x52ac02 | 1 | 2 |
| 277 | 0x52ac04 | 0x52ac08 | 1 | 2 |
| 278 | 0x52ac0a | 0x52ac0e | 1 | 2 |
| 279 | 0x52ac10 | 0x52ac14 | 1 | 2 |
| 280 | 0x52ac16 | 0x52ac1a | 1 | 2 |
| 281 | 0x52ac1c | 0x52ac20 | 1 | 2 |
| 282 | 0x52ac22 | 0x52ac26 | 1 | 2 |
| 283 | 0x52ac28 | 0x52ac2c | 1 | 2 |
| 284 | 0x52ac2e | 0x52ac32 | 1 | 2 |
| 285 | 0x52ac34 | 0x52ac38 | 1 | 2 |
| 286 | 0x52ac3a | 0x52ac3e | 1 | 2 |
| 287 | 0x52ac40 | 0x52ac44 | 1 | 2 |
| 288 | 0x52ac46 | 0x52ac4a | 1 | 2 |
| 289 | 0x52ac4c | 0x52ac50 | 1 | 2 |
| 290 | 0x52ac52 | 0x52ac54 | 1 | 2 |
| 291 | 0x52ac56 | 0x52ac5c | 1 | 2 |
| 292 | 0x52ac62 | 0x52ac67 | 21 | 2 |
| 293 | 0x52ac6d | 0x52ac71 | 1 | 2 |
| 294 | 0x52ac73 | 0x52ac77 | 1 | 2 |
| 295 | 0x52ac79 | 0x52ac7d | 1 | 2 |
| 296 | 0x52ac7f | 0x52ac83 | 1 | 2 |
| 297 | 0x52ac85 | 0x52ac89 | 1 | 2 |
| 298 | 0x52ac8b | 0x52ac8f | 1 | 2 |
| 299 | 0x52ac91 | 0x52ac95 | 1 | 2 |
| 300 | 0x52ac97 | 0x52ac9b | 1 | 2 |
| 301 | 0x52ac9d | 0x52aca1 | 1 | 2 |
| 302 | 0x52aca3 | 0x52aca7 | 1 | 2 |
| 303 | 0x52aca9 | 0x52acad | 1 | 2 |
| 304 | 0x52acaf | 0x52acb3 | 1 | 2 |
| 305 | 0x52acb5 | 0x52acb9 | 1 | 2 |
| 306 | 0x52acbb | 0x52ace9 | 13 | 1 |
| 307 | 0x52acef | 0x52ad0c | 2 | 2 |
| 308 | 0x52ad98 | 0x52adb1 | 1 | 1 |
| 309 | 0x52ad12 | 0x52ad21 | 1 | 2 |
| 310 | 0x52ad28 | 0x52ad28 | 1 | 1 |
| 311 | 0x52ad23 | 0x52ad26 | 1 | 1 |
| 312 | 0x52ad2b | 0x52ad76 | 2 | 1 |
| 313 | 0x52ad7b | 0x52ad96 | 2 | 1 |
| 314 | 0x52a9d0 | 0x52a9d4 | 1 | 1 |
| 315 | 0x52a9e0 | 0x52a9e0 | 2 | 2 |
| 316 | 0x52a9e2 | 0x52a9e6 | 1 | 2 |
| 317 | 0x52a9ec | 0x52a9f1 | 2 | 1 |
| 318 | 0x52adcb | 0x52adcb | 3 | 1 |
| 319 | 0x52adcf | 0x52adcf | 2 | 2 |
| 320 | 0x52add1 | 0x52add1 | 6 | 1 |
| 321 | 0x52add6 | 0x52adee | 8 | 2 |
| 322 | 0x52adf0 | 0x52adf8 | 1 | 2 |
| 323 | 0x52adfa | 0x52adfa | 1 | 1 |
| 324 | 0x52adff | 0x52ae04 | 3 | 2 |
| 325 | 0x52ae0a | 0x52ae12 | 1 | 2 |
| 326 | 0x52ae14 | 0x52ae19 | 1 | 2 |
| 327 | 0x52ae1b | 0x52ae1d | 1 | 2 |
| 328 | 0x52ae1f | 0x52ae21 | 1 | 2 |
| 329 | 0x52ae23 | 0x52ae32 | 3 | 2 |
| 330 | 0x52ae34 | 0x52ae3a | 1 | 2 |
| 331 | 0x52ae3c | 0x52ae3f | 1 | 2 |
| 332 | 0x52ae41 | 0x52ae41 | 1 | 1 |
| 333 | 0x52ae46 | 0x52ae4e | 6 | 2 |
| 334 | 0x52ae50 | 0x52ae55 | 1 | 2 |
| 335 | 0x52ae5c | 0x52ae5c | 1 | 1 |
| 336 | 0x52ae57 | 0x52ae5a | 1 | 1 |
| 337 | 0x52ae5f | 0x52ae7e | 2 | 2 |
| 338 | 0x52ae85 | 0x52ae85 | 1 | 1 |
| 339 | 0x52ae80 | 0x52ae83 | 1 | 1 |
| 340 | 0x52ae88 | 0x52aec1 | 2 | 2 |
| 341 | 0x52aec3 | 0x52aec3 | 1 | 1 |
| 342 | 0x52aec8 | 0x52aecb | 4 | 2 |
| 343 | 0x52aecd | 0x52aed6 | 1 | 2 |
| 344 | 0x52af23 | 0x52af25 | 1 | 2 |
| 345 | 0x52b0f8 | 0x52b0fd | 1 | 2 |
| 346 | 0x52b103 | 0x52b10b | 1 | 1 |
| 347 | 0x52aed8 | 0x52aeda | 1 | 2 |
| 348 | 0x52af2b | 0x52af2d | 2 | 2 |
| 349 | 0x52af2f | 0x52af34 | 1 | 2 |
| 350 | 0x52af36 | 0x52af3a | 2 | 2 |
| 351 | 0x52af3c | 0x52af40 | 1 | 2 |
| 352 | 0x52af42 | 0x52af46 | 1 | 2 |
| 353 | 0x52af48 | 0x52af4c | 1 | 2 |
| 354 | 0x52af4e | 0x52af52 | 1 | 2 |
| 355 | 0x52af54 | 0x52af58 | 1 | 2 |
| 356 | 0x52af5a | 0x52af5e | 1 | 2 |
| 357 | 0x52af60 | 0x52af64 | 1 | 2 |
| 358 | 0x52af66 | 0x52af6a | 1 | 2 |
| 359 | 0x52af6c | 0x52af70 | 1 | 2 |
| 360 | 0x52af72 | 0x52af79 | 1 | 2 |
| 361 | 0x52af7b | 0x52af82 | 1 | 1 |
| 362 | 0x52af89 | 0x52afe0 | 13 | 2 |
| 363 | 0x52afe2 | 0x52afe3 | 1 | 1 |
| 364 | 0x52afe8 | 0x52b0f3 | 2 | 1 |
| 365 | 0x52aedc | 0x52aee1 | 2 | 2 |
| 366 | 0x52aee7 | 0x52aeea | 1 | 2 |
| 367 | 0x52b1d1 | 0x52b1d5 | 2 | 2 |
| 368 | 0x52b1db | 0x52b1e7 | 1 | 2 |
| 369 | 0x52b1ed | 0x52b1ef | 1 | 2 |
| 370 | 0x52b1f5 | 0x52b1fb | 1 | 2 |
| 371 | 0x52b207 | 0x52b210 | 1 | 1 |
| 372 | 0x52b1fd | 0x52b202 | 1 | 1 |
| 373 | 0x52aef0 | 0x52aef5 | 1 | 2 |
| 374 | 0x52aefb | 0x52af00 | 1 | 2 |
| 375 | 0x52af06 | 0x52af15 | 1 | 2 |
| 376 | 0x52b110 | 0x52b110 | 1 | 1 |
| 377 | 0x52af1b | 0x52af1e | 1 | 1 |
| 378 | 0x52b113 | 0x52b12e | 2 | 2 |
| 379 | 0x52b135 | 0x52b135 | 1 | 1 |
| 380 | 0x52b130 | 0x52b133 | 1 | 1 |
| 381 | 0x52b138 | 0x52b154 | 2 | 2 |
| 382 | 0x52b15b | 0x52b15b | 1 | 1 |
| 383 | 0x52b156 | 0x52b159 | 1 | 1 |
| 384 | 0x52b15e | 0x52b173 | 2 | 2 |
| 385 | 0x52b175 | 0x52b17c | 1 | 2 |
| 386 | 0x52b17e | 0x52b192 | 1 | 2 |
| 387 | 0x52b1ad | 0x52b1af | 3 | 1 |
| 388 | 0x52b194 | 0x52b19f | 1 | 2 |
| 389 | 0x52b1a1 | 0x52b1a5 | 1 | 2 |
| 390 | 0x52b1a7 | 0x52b1ab | 2 | 1 |
| 391 | 0x52b1b6 | 0x52b1ba | 5 | 2 |
| 392 | 0x52b1c0 | 0x52b1cc | 1 | 1 |
| 393 | 0x52b4fb | 0x52b500 | 14 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar17` | local | 32 |
| `bVar5` | local | 7 |
| `cStack00000010` | local | 1 |
| `cStack00000011` | local | 1 |
| `cVar4` | local | 1 |
| `cVar6` | local | 3 |
| `extraout_var` | local | 1 |
| `extraout_var_00` | local | 1 |
| `extraout_var_01` | local | 1 |
| `extraout_var_02` | local | 1 |
| `extraout_var_03` | local | 1 |
| `extraout_var_04` | local | 1 |
| `extraout_var_05` | local | 1 |
| `extraout_var_06` | local | 1 |
| `extraout_var_07` | local | 1 |
| `extraout_var_08` | local | 1 |
| `extraout_var_09` | local | 1 |
| `extraout_var_10` | local | 1 |
| `extraout_var_11` | local | 1 |
| `fVar18` | local | 20 |
| `iVar10` | local | 9 |
| `iVar13` | local | 36 |
| `iVar16` | local | 9 |
| `iVar7` | local | 4 |
| `in_EAX` | local | 1 |
| `in_stack_00000014` | local | 83 |
| `in_stack_00000018` | local | 83 |
| `in_stack_0000001c` | local | 83 |
| `in_stack_00000020` | local | 83 |
| `in_stack_0000003c` | local | 82 |
| `pfVar8` | local | 7 |
| `pfVar9` | local | 3 |
| `piVar3` | local | 1 |
| `puVar1` | local | 12 |
| `puVar2` | local | 3 |
| `sVar11` | local | 12 |
| `sVar12` | local | 3 |
| `uVar14` | local | 27 |
| `uVar15` | local | 8 |
| `uVar19` | local | 1 |
| `unaff_DI` | local | 13 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x50bd40, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0052a012["FUN_0052a012"]
    FUN_00403817_caller["FUN_00403817"]
    FUN_00403817_caller --> FUN_0052a012
    FUN_00681740_callee["FUN_00681740"]
    FUN_0052a012 -->|"call"| FUN_00681740_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0052a012 -->|"call"| FUN_0056e210_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_0052a012 -->|"call"| FUN_0040fe60_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_0052a012 -->|"call"| FUN_004082c0_callee
    FUN_0050bd40_callee["FUN_0050bd40"]
    FUN_0052a012 -->|"call"| FUN_0050bd40_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0052a012 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0052a012 -->|"call"| FUN_00571b70_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0052a012 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0052a012 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0052a012 -->|"call"| FUN_0056e210_callee
    FUN_00526c80_callee["FUN_00526c80"]
    FUN_0052a012 -->|"call"| FUN_00526c80_callee
    FUN_006d1080_callee["FUN_006d1080"]
    FUN_0052a012 -->|"call"| FUN_006d1080_callee
    FUN_00526ae0_callee["FUN_00526ae0"]
    FUN_0052a012 -->|"call"| FUN_00526ae0_callee
    FUN_00526e20_callee["FUN_00526e20"]
    FUN_0052a012 -->|"call"| FUN_00526e20_callee
    FUN_00526950_callee["FUN_00526950"]
    FUN_0052a012 -->|"call"| FUN_00526950_callee
    FUN_005267c0_callee["FUN_005267c0"]
    FUN_0052a012 -->|"call"| FUN_005267c0_callee
    FUN_00601110_callee["FUN_00601110"]
    FUN_0052a012 -->|"call"| FUN_00601110_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403817` | `—` | `0x403817` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681740` | `—` | `0x681740` | `0x52a23b` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x52a249` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x52a278` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x52a282` | No | No |  |
| `FUN_0050bd40` | `—` | `0x50bd40` | `0x52a31e` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x52a39c` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x52a3d1` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x52a50f` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x52a51f` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x52a54d` | No | No |  |
| `FUN_00526c80` | `—` | `0x526c80` | `0x52a6df` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x52a6ed` | No | No |  |
| `FUN_00526ae0` | `—` | `0x526ae0` | `0x52a6f9` | No | No |  |
| `FUN_00526e20` | `—` | `0x526e20` | `0x52a70c` | No | No |  |
| `FUN_00526950` | `—` | `0x526950` | `0x52a71f` | No | No |  |
| `FUN_005267c0` | `—` | `0x5267c0` | `0x52a72d` | No | No |  |
| `FUN_00601110` | `—` | `0x601110` | `0x52a805` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x52a875` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x52a887` | No | No |  |
| `FUN_00441db0` | `—` | `0x441db0` | `0x52a88d` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x52a90d` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x52a917` | No | No |  |
| `FUN_005e88e0` | `—` | `0x5e88e0` | `0x52ab0f` | No | No |  |
| `FUN_00441db0` | `—` | `0x441db0` | `0x52ab34` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x52acc9` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x52ad14` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x52ad43` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52ad57` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x52ad76` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x52ada6` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x52af08` | No | No |  |
| `FUN_0050bd40` | `—` | `0x50bd40` | `0x52af7d` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x52afe3` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x52b018` | No | No |  |
| `FUN_00515200` | `—` | `0x515200` | `0x52b106` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x52b121` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x52b147` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x52b182` | No | No |  |
| `FUN_00515200` | `—` | `0x515200` | `0x52b1c7` | No | No |  |
| `FUN_00515200` | `—` | `0x515200` | `0x52b1fd` | No | No |  |
| `FUN_00515200` | `—` | `0x515200` | `0x52b20b` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52b272` | No | No |  |
| `FUN_00540670` | `—` | `0x540670` | `0x52b27c` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52b2be` | No | No |  |
| `FUN_00515200` | `—` | `0x515200` | `0x52b2fc` | No | No |  |
| `FUN_00515200` | `—` | `0x515200` | `0x52b32f` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x52b40a` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x52b43a` | No | No |  |
| `FUN_00403cba` | `—` | `0x403cba` | `0x52b500` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403828` | FUN_00403817 | — | UNCONDITIONAL_CALL | Yes | Yes |
