# Function: `FUN_0113b040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113b040` |
| **Signature** | `undefined FUN_0113b040(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 234 | **Edges:** 388

```mermaid
flowchart TD
    BB0["Block 0\n0x113b040\n0x113b060"]
    BB1["Block 1\n0x113b062\n0x113b066"]
    BB2["Block 2\n0x113b068\n0x113b06c"]
    BB3["Block 3\n0x113b08a\n0x113b0a9"]
    BB4["Block 4\n0x113b0ab\n0x113b0e7"]
    BB5["Block 5\n0x113b0e9\n0x113b117"]
    BB6["Block 6\n0x113b11c\n0x113b135"]
    BB7["Block 7\n0x113b137\n0x113b172"]
    BB8["Block 8\n0x113b174\n0x113b1a2"]
    BB9["Block 9\n0x113b1a7\n0x113b1c0"]
    BB10["Block 10\n0x113b1c2\n0x113b1fd"]
    BB11["Block 11\n0x113b1ff\n0x113b22d"]
    BB12["Block 12\n0x113b232\n0x113b24b"]
    BB13["Block 13\n0x113b24d\n0x113b288"]
    BB14["Block 14\n0x113b28a\n0x113b2b8"]
    BB15["Block 15\n0x113b2bd\n0x113b2d6"]
    BB16["Block 16\n0x113b2d8\n0x113b313"]
    BB17["Block 17\n0x113b315\n0x113b343"]
    BB18["Block 18\n0x113b348\n0x113b361"]
    BB19["Block 19\n0x113b363\n0x113b39e"]
    BB20["Block 20\n0x113b3a0\n0x113b3ce"]
    BB21["Block 21\n0x113b3d3\n0x113b3ec"]
    BB22["Block 22\n0x113b3ee\n0x113b429"]
    BB23["Block 23\n0x113b42b\n0x113b459"]
    BB24["Block 24\n0x113b45e\n0x113b477"]
    BB25["Block 25\n0x113b479\n0x113b4b4"]
    BB26["Block 26\n0x113b4b6\n0x113b4e4"]
    BB27["Block 27\n0x113b4e9\n0x113b502"]
    BB28["Block 28\n0x113b504\n0x113b53f"]
    BB29["Block 29\n0x113b541\n0x113b56f"]
    BB30["Block 30\n0x113b574\n0x113b58d"]
    BB31["Block 31\n0x113b58f\n0x113b5ca"]
    BB32["Block 32\n0x113b5cc\n0x113b5fa"]
    BB33["Block 33\n0x113b5ff\n0x113b618"]
    BB34["Block 34\n0x113b61a\n0x113b655"]
    BB35["Block 35\n0x113b657\n0x113b685"]
    BB36["Block 36\n0x113b68a\n0x113b6a3"]
    BB37["Block 37\n0x113b6a5\n0x113b6e0"]
    BB38["Block 38\n0x113b6e2\n0x113b710"]
    BB39["Block 39\n0x113b715\n0x113b72e"]
    BB40["Block 40\n0x113b730\n0x113b76b"]
    BB41["Block 41\n0x113b76d\n0x113b79b"]
    BB42["Block 42\n0x113b7a0\n0x113b7b9"]
    BB43["Block 43\n0x113b7bb\n0x113b7f6"]
    BB44["Block 44\n0x113b7f8\n0x113b826"]
    BB45["Block 45\n0x113b82b\n0x113b844"]
    BB46["Block 46\n0x113b846\n0x113b881"]
    BB47["Block 47\n0x113b883\n0x113b8b1"]
    BB48["Block 48\n0x113b8b6\n0x113b8cf"]
    BB49["Block 49\n0x113b8d1\n0x113b90c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 184 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113b040 | 0x113b060 | 0 | 2 |
| 1 | 0x113b062 | 0x113b066 | 1 | 2 |
| 2 | 0x113b068 | 0x113b06c | 1 | 2 |
| 3 | 0x113b08a | 0x113b0a9 | 3 | 2 |
| 4 | 0x113b0ab | 0x113b0e7 | 1 | 2 |
| 5 | 0x113b0e9 | 0x113b117 | 1 | 1 |
| 6 | 0x113b11c | 0x113b135 | 3 | 2 |
| 7 | 0x113b137 | 0x113b172 | 1 | 2 |
| 8 | 0x113b174 | 0x113b1a2 | 1 | 1 |
| 9 | 0x113b1a7 | 0x113b1c0 | 3 | 2 |
| 10 | 0x113b1c2 | 0x113b1fd | 1 | 2 |
| 11 | 0x113b1ff | 0x113b22d | 1 | 1 |
| 12 | 0x113b232 | 0x113b24b | 3 | 2 |
| 13 | 0x113b24d | 0x113b288 | 1 | 2 |
| 14 | 0x113b28a | 0x113b2b8 | 1 | 1 |
| 15 | 0x113b2bd | 0x113b2d6 | 3 | 2 |
| 16 | 0x113b2d8 | 0x113b313 | 1 | 2 |
| 17 | 0x113b315 | 0x113b343 | 1 | 1 |
| 18 | 0x113b348 | 0x113b361 | 3 | 2 |
| 19 | 0x113b363 | 0x113b39e | 1 | 2 |
| 20 | 0x113b3a0 | 0x113b3ce | 1 | 1 |
| 21 | 0x113b3d3 | 0x113b3ec | 3 | 2 |
| 22 | 0x113b3ee | 0x113b429 | 1 | 2 |
| 23 | 0x113b42b | 0x113b459 | 1 | 1 |
| 24 | 0x113b45e | 0x113b477 | 3 | 2 |
| 25 | 0x113b479 | 0x113b4b4 | 1 | 2 |
| 26 | 0x113b4b6 | 0x113b4e4 | 1 | 1 |
| 27 | 0x113b4e9 | 0x113b502 | 3 | 2 |
| 28 | 0x113b504 | 0x113b53f | 1 | 2 |
| 29 | 0x113b541 | 0x113b56f | 1 | 1 |
| 30 | 0x113b574 | 0x113b58d | 3 | 2 |
| 31 | 0x113b58f | 0x113b5ca | 1 | 2 |
| 32 | 0x113b5cc | 0x113b5fa | 1 | 1 |
| 33 | 0x113b5ff | 0x113b618 | 3 | 2 |
| 34 | 0x113b61a | 0x113b655 | 1 | 2 |
| 35 | 0x113b657 | 0x113b685 | 1 | 1 |
| 36 | 0x113b68a | 0x113b6a3 | 3 | 2 |
| 37 | 0x113b6a5 | 0x113b6e0 | 1 | 2 |
| 38 | 0x113b6e2 | 0x113b710 | 1 | 1 |
| 39 | 0x113b715 | 0x113b72e | 3 | 2 |
| 40 | 0x113b730 | 0x113b76b | 1 | 2 |
| 41 | 0x113b76d | 0x113b79b | 1 | 1 |
| 42 | 0x113b7a0 | 0x113b7b9 | 3 | 2 |
| 43 | 0x113b7bb | 0x113b7f6 | 1 | 2 |
| 44 | 0x113b7f8 | 0x113b826 | 1 | 1 |
| 45 | 0x113b82b | 0x113b844 | 3 | 2 |
| 46 | 0x113b846 | 0x113b881 | 1 | 2 |
| 47 | 0x113b883 | 0x113b8b1 | 1 | 1 |
| 48 | 0x113b8b6 | 0x113b8cf | 3 | 2 |
| 49 | 0x113b8d1 | 0x113b90c | 1 | 2 |
| 50 | 0x113b90e | 0x113b93c | 1 | 1 |
| 51 | 0x113b941 | 0x113b95a | 3 | 2 |
| 52 | 0x113b95c | 0x113b997 | 1 | 2 |
| 53 | 0x113b999 | 0x113b9c7 | 1 | 1 |
| 54 | 0x113b9cc | 0x113b9e5 | 3 | 2 |
| 55 | 0x113b9e7 | 0x113ba22 | 1 | 2 |
| 56 | 0x113ba24 | 0x113ba52 | 1 | 1 |
| 57 | 0x113ba57 | 0x113ba70 | 3 | 2 |
| 58 | 0x113ba72 | 0x113baad | 1 | 2 |
| 59 | 0x113baaf | 0x113badd | 1 | 1 |
| 60 | 0x113bae2 | 0x113bafb | 3 | 2 |
| 61 | 0x113bafd | 0x113bb38 | 1 | 2 |
| 62 | 0x113bb3a | 0x113bb68 | 1 | 1 |
| 63 | 0x113bb6d | 0x113bb86 | 3 | 2 |
| 64 | 0x113bb88 | 0x113bbc3 | 1 | 2 |
| 65 | 0x113bbc5 | 0x113bbf3 | 1 | 1 |
| 66 | 0x113bbf8 | 0x113bc11 | 3 | 2 |
| 67 | 0x113bc13 | 0x113bc4e | 1 | 2 |
| 68 | 0x113bc50 | 0x113bc7e | 1 | 1 |
| 69 | 0x113bc83 | 0x113bc9c | 3 | 2 |
| 70 | 0x113bc9e | 0x113bcd9 | 1 | 2 |
| 71 | 0x113bcdb | 0x113bd09 | 1 | 1 |
| 72 | 0x113bd0e | 0x113bd27 | 3 | 2 |
| 73 | 0x113bd29 | 0x113bd64 | 1 | 2 |
| 74 | 0x113bd66 | 0x113bd94 | 1 | 1 |
| 75 | 0x113bd99 | 0x113bdb2 | 3 | 2 |
| 76 | 0x113bdb4 | 0x113bdef | 1 | 2 |
| 77 | 0x113bdf1 | 0x113be1f | 1 | 1 |
| 78 | 0x113be24 | 0x113be3d | 3 | 2 |
| 79 | 0x113be3f | 0x113be7a | 1 | 2 |
| 80 | 0x113be7c | 0x113beaa | 1 | 1 |
| 81 | 0x113beaf | 0x113bec8 | 3 | 2 |
| 82 | 0x113beca | 0x113bf05 | 1 | 2 |
| 83 | 0x113bf07 | 0x113bf35 | 1 | 1 |
| 84 | 0x113bf3a | 0x113bf53 | 3 | 2 |
| 85 | 0x113bf55 | 0x113bf90 | 1 | 2 |
| 86 | 0x113bf92 | 0x113bfc0 | 1 | 1 |
| 87 | 0x113bfc5 | 0x113bfde | 3 | 2 |
| 88 | 0x113bfe0 | 0x113c01b | 1 | 2 |
| 89 | 0x113c01d | 0x113c04b | 1 | 1 |
| 90 | 0x113c050 | 0x113c069 | 3 | 2 |
| 91 | 0x113c06b | 0x113c0a6 | 1 | 2 |
| 92 | 0x113c0a8 | 0x113c0d6 | 1 | 1 |
| 93 | 0x113c0db | 0x113c0f4 | 3 | 2 |
| 94 | 0x113c0f6 | 0x113c131 | 1 | 2 |
| 95 | 0x113c133 | 0x113c161 | 1 | 1 |
| 96 | 0x113c166 | 0x113c17f | 3 | 2 |
| 97 | 0x113c181 | 0x113c1bc | 1 | 2 |
| 98 | 0x113c1be | 0x113c1ec | 1 | 1 |
| 99 | 0x113c1f1 | 0x113c20a | 3 | 2 |
| 100 | 0x113c20c | 0x113c247 | 1 | 2 |
| 101 | 0x113c249 | 0x113c277 | 1 | 1 |
| 102 | 0x113c27c | 0x113c295 | 3 | 2 |
| 103 | 0x113c297 | 0x113c2d2 | 1 | 2 |
| 104 | 0x113c2d4 | 0x113c302 | 1 | 1 |
| 105 | 0x113c307 | 0x113c320 | 3 | 2 |
| 106 | 0x113c322 | 0x113c35d | 1 | 2 |
| 107 | 0x113c35f | 0x113c38d | 1 | 1 |
| 108 | 0x113c392 | 0x113c3ab | 3 | 2 |
| 109 | 0x113c3ad | 0x113c3e8 | 1 | 2 |
| 110 | 0x113c3ea | 0x113c418 | 1 | 1 |
| 111 | 0x113c41d | 0x113c436 | 3 | 2 |
| 112 | 0x113c438 | 0x113c473 | 1 | 2 |
| 113 | 0x113c475 | 0x113c4a3 | 1 | 1 |
| 114 | 0x113c4a8 | 0x113c4c1 | 3 | 2 |
| 115 | 0x113c4c3 | 0x113c4fe | 1 | 2 |
| 116 | 0x113c500 | 0x113c52e | 1 | 1 |
| 117 | 0x113c533 | 0x113c54c | 3 | 2 |
| 118 | 0x113c54e | 0x113c589 | 1 | 2 |
| 119 | 0x113c58b | 0x113c5b9 | 1 | 1 |
| 120 | 0x113c5be | 0x113c5d7 | 3 | 2 |
| 121 | 0x113c5d9 | 0x113c614 | 1 | 2 |
| 122 | 0x113c616 | 0x113c644 | 1 | 1 |
| 123 | 0x113c649 | 0x113c662 | 3 | 2 |
| 124 | 0x113c664 | 0x113c69f | 1 | 2 |
| 125 | 0x113c6a1 | 0x113c6cf | 1 | 1 |
| 126 | 0x113c6d4 | 0x113c6ed | 3 | 2 |
| 127 | 0x113c6ef | 0x113c72a | 1 | 2 |
| 128 | 0x113c72c | 0x113c75a | 1 | 1 |
| 129 | 0x113c75f | 0x113c778 | 3 | 2 |
| 130 | 0x113c77a | 0x113c7b5 | 1 | 2 |
| 131 | 0x113c7b7 | 0x113c7e5 | 1 | 1 |
| 132 | 0x113c7ea | 0x113c803 | 3 | 2 |
| 133 | 0x113c805 | 0x113c840 | 1 | 2 |
| 134 | 0x113c842 | 0x113c870 | 1 | 1 |
| 135 | 0x113c875 | 0x113c88e | 3 | 2 |
| 136 | 0x113c890 | 0x113c8cb | 1 | 2 |
| 137 | 0x113c8cd | 0x113c8fb | 1 | 1 |
| 138 | 0x113c900 | 0x113c919 | 3 | 2 |
| 139 | 0x113c91b | 0x113c956 | 1 | 2 |
| 140 | 0x113c958 | 0x113c986 | 1 | 1 |
| 141 | 0x113c98b | 0x113c9a4 | 3 | 2 |
| 142 | 0x113c9a6 | 0x113c9e1 | 1 | 2 |
| 143 | 0x113c9e3 | 0x113ca11 | 1 | 1 |
| 144 | 0x113ca16 | 0x113ca2f | 3 | 2 |
| 145 | 0x113ca31 | 0x113ca6c | 1 | 2 |
| 146 | 0x113ca6e | 0x113ca9c | 1 | 1 |
| 147 | 0x113caa1 | 0x113caba | 3 | 2 |
| 148 | 0x113cabc | 0x113caf7 | 1 | 2 |
| 149 | 0x113caf9 | 0x113cb27 | 1 | 1 |
| 150 | 0x113cb2c | 0x113cb45 | 3 | 2 |
| 151 | 0x113cb47 | 0x113cb82 | 1 | 2 |
| 152 | 0x113cb84 | 0x113cbb2 | 1 | 1 |
| 153 | 0x113cbb7 | 0x113cbd0 | 3 | 2 |
| 154 | 0x113cbd2 | 0x113cc0d | 1 | 2 |
| 155 | 0x113cc0f | 0x113cc3d | 1 | 1 |
| 156 | 0x113cc42 | 0x113cc5b | 3 | 2 |
| 157 | 0x113cc5d | 0x113cc98 | 1 | 2 |
| 158 | 0x113cc9a | 0x113ccc8 | 1 | 1 |
| 159 | 0x113cccd | 0x113cce6 | 3 | 2 |
| 160 | 0x113cce8 | 0x113cd23 | 1 | 2 |
| 161 | 0x113cd25 | 0x113cd53 | 1 | 1 |
| 162 | 0x113cd58 | 0x113cd71 | 3 | 2 |
| 163 | 0x113cd73 | 0x113cdae | 1 | 2 |
| 164 | 0x113cdb0 | 0x113cdde | 1 | 1 |
| 165 | 0x113cde3 | 0x113cdfc | 3 | 2 |
| 166 | 0x113cdfe | 0x113ce39 | 1 | 2 |
| 167 | 0x113ce3b | 0x113ce69 | 1 | 1 |
| 168 | 0x113ce6e | 0x113ce87 | 3 | 2 |
| 169 | 0x113ce89 | 0x113cec4 | 1 | 2 |
| 170 | 0x113cec6 | 0x113cef4 | 1 | 1 |
| 171 | 0x113cef9 | 0x113cf12 | 3 | 2 |
| 172 | 0x113cf14 | 0x113cf4f | 1 | 2 |
| 173 | 0x113cf51 | 0x113cf7f | 1 | 1 |
| 174 | 0x113cf84 | 0x113cf9d | 3 | 2 |
| 175 | 0x113cf9f | 0x113cfda | 1 | 2 |
| 176 | 0x113cfdc | 0x113d00a | 1 | 1 |
| 177 | 0x113d00f | 0x113d028 | 3 | 2 |
| 178 | 0x113d02a | 0x113d065 | 1 | 2 |
| 179 | 0x113d067 | 0x113d095 | 1 | 1 |
| 180 | 0x113d09a | 0x113d0b3 | 3 | 2 |
| 181 | 0x113d0b5 | 0x113d0f0 | 1 | 2 |
| 182 | 0x113d0f2 | 0x113d120 | 1 | 1 |
| 183 | 0x113d125 | 0x113d13e | 3 | 2 |
| 184 | 0x113d140 | 0x113d17b | 1 | 2 |
| 185 | 0x113d17d | 0x113d1ab | 1 | 1 |
| 186 | 0x113d1b0 | 0x113d1c9 | 3 | 2 |
| 187 | 0x113d1cb | 0x113d206 | 1 | 2 |
| 188 | 0x113d208 | 0x113d236 | 1 | 1 |
| 189 | 0x113d23b | 0x113d254 | 3 | 2 |
| 190 | 0x113d256 | 0x113d291 | 1 | 2 |
| 191 | 0x113d293 | 0x113d2c1 | 1 | 1 |
| 192 | 0x113d2c6 | 0x113d2df | 3 | 2 |
| 193 | 0x113d2e1 | 0x113d31c | 1 | 2 |
| 194 | 0x113d31e | 0x113d34c | 1 | 1 |
| 195 | 0x113d351 | 0x113d36a | 3 | 2 |
| 196 | 0x113d36c | 0x113d3a7 | 1 | 2 |
| 197 | 0x113d3a9 | 0x113d3d7 | 1 | 1 |
| 198 | 0x113d3dc | 0x113d3f5 | 3 | 2 |
| 199 | 0x113d3f7 | 0x113d432 | 1 | 2 |
| 200 | 0x113d434 | 0x113d462 | 1 | 1 |
| 201 | 0x113d467 | 0x113d480 | 3 | 2 |
| 202 | 0x113d482 | 0x113d4bd | 1 | 2 |
| 203 | 0x113d4bf | 0x113d4ed | 1 | 1 |
| 204 | 0x113d4f2 | 0x113d50b | 3 | 2 |
| 205 | 0x113d50d | 0x113d548 | 1 | 2 |
| 206 | 0x113d54a | 0x113d578 | 1 | 1 |
| 207 | 0x113d57d | 0x113d596 | 3 | 2 |
| 208 | 0x113d598 | 0x113d5d3 | 1 | 2 |
| 209 | 0x113d5d5 | 0x113d603 | 1 | 1 |
| 210 | 0x113d608 | 0x113d621 | 3 | 2 |
| 211 | 0x113d623 | 0x113d65e | 1 | 2 |
| 212 | 0x113d660 | 0x113d68e | 1 | 1 |
| 213 | 0x113d693 | 0x113d6ac | 3 | 2 |
| 214 | 0x113d6ae | 0x113d6e9 | 1 | 2 |
| 215 | 0x113d6eb | 0x113d719 | 1 | 1 |
| 216 | 0x113d71e | 0x113d737 | 3 | 2 |
| 217 | 0x113d739 | 0x113d774 | 1 | 2 |
| 218 | 0x113d776 | 0x113d7a4 | 1 | 1 |
| 219 | 0x113d7a9 | 0x113d7c2 | 3 | 2 |
| 220 | 0x113d7c4 | 0x113d7ff | 1 | 2 |
| 221 | 0x113d801 | 0x113d82f | 1 | 1 |
| 222 | 0x113d834 | 0x113d84d | 3 | 2 |
| 223 | 0x113d84f | 0x113d88a | 1 | 2 |
| 224 | 0x113d88c | 0x113d8ba | 1 | 1 |
| 225 | 0x113d8bf | 0x113d8d8 | 3 | 2 |
| 226 | 0x113d8da | 0x113d915 | 1 | 2 |
| 227 | 0x113d917 | 0x113d945 | 1 | 1 |
| 228 | 0x113d94a | 0x113d963 | 3 | 2 |
| 229 | 0x113d965 | 0x113d9a0 | 1 | 2 |
| 230 | 0x113d9a2 | 0x113d9d0 | 1 | 1 |
| 231 | 0x113d9d5 | 0x113d9e7 | 3 | 1 |
| 232 | 0x113b06e | 0x113b085 | 1 | 1 |
| 233 | 0x113d9ed | 0x113d9f0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 155 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_84` | local | 151 |
| `uVar2` | local | 76 |
| `uVar3` | local | 1 |
| `uVar4` | local | 152 |
| `uVar5` | local | 152 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x113da00, 8) |
| call_arg | callee: (ram, 0x113e610, 8) |
| call_arg | callee: (ram, 0x113f050, 8) |
| call_arg | callee: (ram, 0x113efb0, 8) |
| call_arg | callee: (ram, 0x12a4e30, 8) |
| call_arg | callee: (ram, 0x113efb0, 8) |
| call_arg | callee: (ram, 0x12a49d0, 8) |
| call_arg | callee: (ram, 0x113efb0, 8) |
| call_arg | callee: (ram, 0x12a4e30, 8) |
| call_arg | callee: (ram, 0x113efb0, 8) |
| call_arg | callee: (ram, 0x12a49d0, 8) |
| call_arg | callee: (ram, 0x113efb0, 8) |
| call_arg | callee: (ram, 0x12a4e30, 8) |
| call_arg | callee: (ram, 0x113efb0, 8) |
| call_arg | callee: (ram, 0x12a49d0, 8) |
| call_arg | callee: (ram, 0x113efb0, 8) |
| call_arg | callee: (ram, 0x12a4e30, 8) |
| call_arg | callee: (ram, 0x113efb0, 8) |
| call_arg | callee: (ram, 0x12a49d0, 8) |
| call_arg | callee: (ram, 0x113efb0, 8) |
| call_arg | callee: (ram, 0x12a4e30, 8) |
| call_arg | callee: (ram, 0x113efb0, 8) |
| call_arg | callee: (ram, 0x12a49d0, 8) |
| call_arg | callee: (ram, 0x113efb0, 8) |
| call_arg | callee: (ram, 0x12a4e30, 8) |
| call_arg | callee: (ram, 0x113efb0, 8) |
| call_arg | callee: (ram, 0x12a49d0, 8) |
| call_arg | callee: (ram, 0x113efb0, 8) |
| call_arg | callee: (ram, 0x12a4e30, 8) |
| call_arg | callee: (ram, 0x113efb0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0113b040["FUN_0113b040"]
    FUN_0113da00_callee["FUN_0113da00"]
    FUN_0113b040 -->|"call"| FUN_0113da00_callee
    FUN_0113e610_callee["FUN_0113e610"]
    FUN_0113b040 -->|"call"| FUN_0113e610_callee
    FUN_0113f050_callee["FUN_0113f050"]
    FUN_0113b040 -->|"call"| FUN_0113f050_callee
    FUN_0113efb0_callee["FUN_0113efb0"]
    FUN_0113b040 -->|"call"| FUN_0113efb0_callee
    FUN_012a4e30_callee["FUN_012a4e30"]
    FUN_0113b040 -->|"call"| FUN_012a4e30_callee
    FUN_0113efb0_callee["FUN_0113efb0"]
    FUN_0113b040 -->|"call"| FUN_0113efb0_callee
    FUN_012a49d0_callee["FUN_012a49d0"]
    FUN_0113b040 -->|"call"| FUN_012a49d0_callee
    FUN_0113efb0_callee["FUN_0113efb0"]
    FUN_0113b040 -->|"call"| FUN_0113efb0_callee
    FUN_012a4e30_callee["FUN_012a4e30"]
    FUN_0113b040 -->|"call"| FUN_012a4e30_callee
    FUN_0113efb0_callee["FUN_0113efb0"]
    FUN_0113b040 -->|"call"| FUN_0113efb0_callee
    FUN_012a49d0_callee["FUN_012a49d0"]
    FUN_0113b040 -->|"call"| FUN_012a49d0_callee
    FUN_0113efb0_callee["FUN_0113efb0"]
    FUN_0113b040 -->|"call"| FUN_0113efb0_callee
    FUN_012a4e30_callee["FUN_012a4e30"]
    FUN_0113b040 -->|"call"| FUN_012a4e30_callee
    FUN_0113efb0_callee["FUN_0113efb0"]
    FUN_0113b040 -->|"call"| FUN_0113efb0_callee
    FUN_012a49d0_callee["FUN_012a49d0"]
    FUN_0113b040 -->|"call"| FUN_012a49d0_callee
    FUN_0113efb0_callee["FUN_0113efb0"]
    FUN_0113b040 -->|"call"| FUN_0113efb0_callee
    FUN_012a4e30_callee["FUN_012a4e30"]
    FUN_0113b040 -->|"call"| FUN_012a4e30_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113da00` | `—` | `0x113da00` | `0x113b04c` | No | No |  |
| `FUN_0113e610` | `—` | `0x113e610` | `0x113b054` | No | No |  |
| `FUN_0113f050` | `—` | `0x113f050` | `0x113b07a` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b098` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113b0d9` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b105` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113b112` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b124` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113b164` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b190` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113b19d` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b1af` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113b1ef` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b21b` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113b228` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b23a` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113b27a` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b2a6` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113b2b3` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b2c5` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113b305` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b331` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113b33e` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b350` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113b390` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b3bc` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113b3c9` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b3db` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113b41b` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b447` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113b454` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b466` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113b4a6` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b4d2` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113b4df` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b4f1` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113b531` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b55d` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113b56a` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b57c` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113b5bc` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b5e8` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113b5f5` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b607` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113b647` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b673` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113b680` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b692` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113b6d2` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b6fe` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113b70b` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b71d` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113b75d` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b789` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113b796` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b7a8` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113b7e8` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b814` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113b821` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b833` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113b873` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b89f` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113b8ac` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b8be` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113b8fe` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b92a` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113b937` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b949` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113b989` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b9b5` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113b9c2` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113b9d4` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113ba14` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113ba40` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113ba4d` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113ba5f` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113ba9f` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113bacb` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113bad8` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113baea` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113bb2a` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113bb56` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113bb63` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113bb75` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113bbb5` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113bbe1` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113bbee` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113bc00` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113bc40` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113bc6c` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113bc79` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113bc8b` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113bccb` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113bcf7` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113bd04` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113bd16` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113bd56` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113bd82` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113bd8f` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113bda1` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113bde1` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113be0d` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113be1a` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113be2c` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113be6c` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113be98` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113bea5` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113beb7` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113bef7` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113bf23` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113bf30` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113bf42` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113bf82` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113bfae` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113bfbb` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113bfcd` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113c00d` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c039` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113c046` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c058` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113c098` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c0c4` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113c0d1` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c0e3` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113c123` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c14f` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113c15c` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c16e` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113c1ae` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c1da` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113c1e7` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c1f9` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113c239` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c265` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113c272` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c284` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113c2c4` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c2f0` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113c2fd` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c30f` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113c34f` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c37b` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113c388` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c39a` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113c3da` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c406` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113c413` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c425` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113c465` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c491` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113c49e` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c4b0` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113c4f0` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c51c` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113c529` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c53b` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113c57b` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c5a7` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113c5b4` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c5c6` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113c606` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c632` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113c63f` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c651` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113c691` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c6bd` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113c6ca` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c6dc` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113c71c` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c748` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113c755` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c767` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113c7a7` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c7d3` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113c7e0` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c7f2` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113c832` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c85e` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113c86b` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c87d` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113c8bd` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c8e9` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113c8f6` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c908` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113c948` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c974` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113c981` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c993` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113c9d3` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113c9ff` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113ca0c` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113ca1e` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113ca5e` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113ca8a` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113ca97` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113caa9` | No | No |  |
| `FUN_012a4e30` | `—` | `0x12a4e30` | `0x113cae9` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113cb15` | No | No |  |
| `FUN_012a49d0` | `—` | `0x12a49d0` | `0x113cb22` | No | No |  |
| `FUN_0113efb0` | `—` | `0x113efb0` | `0x113cb34` | No | No |  |
