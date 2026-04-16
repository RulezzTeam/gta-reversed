# Function: `FUN_0054ba60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54ba60` |
| **Signature** | `undefined FUN_0054ba60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 291 | **Edges:** 497

```mermaid
flowchart TD
    BB0["Block 0\n0x54ba60\n0x54ba88"]
    BB1["Block 1\n0x54ba8a\n0x54ba8a"]
    BB2["Block 2\n0x54ba91\n0x54baf9"]
    BB3["Block 3\n0x54bafb\n0x54bafb"]
    BB4["Block 4\n0x54bb00\n0x54bb14"]
    BB5["Block 5\n0x54bb16\n0x54bb16"]
    BB6["Block 6\n0x54bb1b\n0x54bb4a"]
    BB7["Block 7\n0x54bb50\n0x54bb5d"]
    BB8["Block 8\n0x54bb64\n0x54bb6b"]
    BB9["Block 9\n0x54bb6d\n0x54bb71"]
    BB10["Block 10\n0x54bb73\n0x54bb7a"]
    BB11["Block 11\n0x54bb7c\n0x54bb7c"]
    BB12["Block 12\n0x54bb83\n0x54bb8b"]
    BB13["Block 13\n0x54bb8b\n0x54bb8b"]
    BB14["Block 14\n0x54bb91\n0x54bba1"]
    BB15["Block 15\n0x54bba7\n0x54bba9"]
    BB16["Block 16\n0x54bbaf\n0x54bbba"]
    BB17["Block 17\n0x54bbc0\n0x54bbd9"]
    BB18["Block 18\n0x54bbdf\n0x54bc09"]
    BB19["Block 19\n0x54bcb5\n0x54bccf"]
    BB20["Block 20\n0x54bc0f\n0x54bc17"]
    BB21["Block 21\n0x54bc19\n0x54bc21"]
    BB22["Block 22\n0x54bc23\n0x54bc23"]
    BB23["Block 23\n0x54bc27\n0x54bc2a"]
    BB24["Block 24\n0x54bc2c\n0x54bc35"]
    BB25["Block 25\n0x54bc37\n0x54bc3e"]
    BB26["Block 26\n0x54bc4a\n0x54bc52"]
    BB27["Block 27\n0x54bc54\n0x54bc5b"]
    BB28["Block 28\n0x54bc5d\n0x54bc5f"]
    BB29["Block 29\n0x54bc61\n0x54bc65"]
    BB30["Block 30\n0x54bc6e\n0x54bc74"]
    BB31["Block 31\n0x54bc7d\n0x54bc7f"]
    BB32["Block 32\n0x54bc81\n0x54bc84"]
    BB33["Block 33\n0x54bc8d\n0x54bc93"]
    BB34["Block 34\n0x54bc95\n0x54bc9d"]
    BB35["Block 35\n0x54bc9f\n0x54bca1"]
    BB36["Block 36\n0x54bca3\n0x54bcac"]
    BB37["Block 37\n0x54bcae\n0x54bcb3"]
    BB38["Block 38\n0x54bc86\n0x54bc8b"]
    BB39["Block 39\n0x54bc76\n0x54bc7b"]
    BB40["Block 40\n0x54bc67\n0x54bc6c"]
    BB41["Block 41\n0x54bc40\n0x54bc45"]
    BB42["Block 42\n0x54bcd2\n0x54bcd6"]
    BB43["Block 43\n0x54bcdc\n0x54bce2"]
    BB44["Block 44\n0x54bce8\n0x54bcee"]
    BB45["Block 45\n0x54cefc\n0x54cf0d"]
    BB46["Block 46\n0x54cf0f\n0x54cf20"]
    BB47["Block 47\n0x54cf22\n0x54cf28"]
    BB48["Block 48\n0x54cf2a\n0x54cf2c"]
    BB49["Block 49\n0x54cf32\n0x54cf34"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"switch case"| BB11
    BB7 -->|"switch case"| BB10
    BB7 -->|"switch case"| BB9
    BB7 -->|"switch case"| BB8
    BB7 -->|"switch case"| BB12
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB13
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB13
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB13
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB42
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB41
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB41
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB30
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB40
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB39
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB38
    BB33 -->|"branch false"| BB42
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB42
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB42
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB42
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB42
    BB38 -->|"fallthrough"| BB42
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB45
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB13
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB49
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB13
    MORE["... 241 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54ba60 | 0x54ba88 | 0 | 2 |
| 1 | 0x54ba8a | 0x54ba8a | 1 | 1 |
| 2 | 0x54ba91 | 0x54baf9 | 2 | 2 |
| 3 | 0x54bafb | 0x54bafb | 1 | 1 |
| 4 | 0x54bb00 | 0x54bb14 | 2 | 2 |
| 5 | 0x54bb16 | 0x54bb16 | 1 | 1 |
| 6 | 0x54bb1b | 0x54bb4a | 2 | 1 |
| 7 | 0x54bb50 | 0x54bb5d | 2 | 5 |
| 8 | 0x54bb64 | 0x54bb6b | 1 | 1 |
| 9 | 0x54bb6d | 0x54bb71 | 1 | 1 |
| 10 | 0x54bb73 | 0x54bb7a | 1 | 1 |
| 11 | 0x54bb7c | 0x54bb7c | 1 | 1 |
| 12 | 0x54bb83 | 0x54bb8b | 5 | 1 |
| 13 | 0x54bb8b | 0x54bb8b | 20 | 2 |
| 14 | 0x54bb91 | 0x54bba1 | 1 | 2 |
| 15 | 0x54bba7 | 0x54bba9 | 1 | 2 |
| 16 | 0x54bbaf | 0x54bbba | 1 | 2 |
| 17 | 0x54bbc0 | 0x54bbd9 | 1 | 2 |
| 18 | 0x54bbdf | 0x54bc09 | 1 | 2 |
| 19 | 0x54bcb5 | 0x54bccf | 1 | 1 |
| 20 | 0x54bc0f | 0x54bc17 | 1 | 2 |
| 21 | 0x54bc19 | 0x54bc21 | 1 | 2 |
| 22 | 0x54bc23 | 0x54bc23 | 1 | 1 |
| 23 | 0x54bc27 | 0x54bc2a | 3 | 2 |
| 24 | 0x54bc2c | 0x54bc35 | 1 | 2 |
| 25 | 0x54bc37 | 0x54bc3e | 1 | 2 |
| 26 | 0x54bc4a | 0x54bc52 | 2 | 2 |
| 27 | 0x54bc54 | 0x54bc5b | 1 | 2 |
| 28 | 0x54bc5d | 0x54bc5f | 1 | 2 |
| 29 | 0x54bc61 | 0x54bc65 | 1 | 2 |
| 30 | 0x54bc6e | 0x54bc74 | 4 | 2 |
| 31 | 0x54bc7d | 0x54bc7f | 1 | 2 |
| 32 | 0x54bc81 | 0x54bc84 | 1 | 2 |
| 33 | 0x54bc8d | 0x54bc93 | 2 | 2 |
| 34 | 0x54bc95 | 0x54bc9d | 1 | 2 |
| 35 | 0x54bc9f | 0x54bca1 | 1 | 2 |
| 36 | 0x54bca3 | 0x54bcac | 1 | 2 |
| 37 | 0x54bcae | 0x54bcb3 | 1 | 1 |
| 38 | 0x54bc86 | 0x54bc8b | 1 | 1 |
| 39 | 0x54bc76 | 0x54bc7b | 1 | 1 |
| 40 | 0x54bc67 | 0x54bc6c | 1 | 1 |
| 41 | 0x54bc40 | 0x54bc45 | 2 | 1 |
| 42 | 0x54bcd2 | 0x54bcd6 | 10 | 2 |
| 43 | 0x54bcdc | 0x54bce2 | 1 | 2 |
| 44 | 0x54bce8 | 0x54bcee | 1 | 2 |
| 45 | 0x54cefc | 0x54cf0d | 3 | 2 |
| 46 | 0x54cf0f | 0x54cf20 | 1 | 2 |
| 47 | 0x54cf22 | 0x54cf28 | 1 | 2 |
| 48 | 0x54cf2a | 0x54cf2c | 1 | 2 |
| 49 | 0x54cf32 | 0x54cf34 | 3 | 2 |
| 50 | 0x54cf36 | 0x54cf3c | 1 | 2 |
| 51 | 0x54cf3e | 0x54cf4a | 1 | 2 |
| 52 | 0x54cf4c | 0x54cf52 | 1 | 1 |
| 53 | 0x54bcf4 | 0x54bcfd | 1 | 2 |
| 54 | 0x54bd03 | 0x54bd07 | 1 | 2 |
| 55 | 0x54bd0d | 0x54bd13 | 1 | 2 |
| 56 | 0x54bd19 | 0x54bd3c | 1 | 2 |
| 57 | 0x54bd42 | 0x54bd5d | 1 | 2 |
| 58 | 0x54bd63 | 0x54bd6c | 1 | 2 |
| 59 | 0x54bd72 | 0x54bd74 | 1 | 2 |
| 60 | 0x54bd7a | 0x54bd7f | 1 | 1 |
| 61 | 0x54bd83 | 0x54bd89 | 2 | 2 |
| 62 | 0x54bd8b | 0x54bd90 | 1 | 2 |
| 63 | 0x54bd92 | 0x54bd94 | 1 | 2 |
| 64 | 0x54bd96 | 0x54bd9b | 2 | 2 |
| 65 | 0x54bd9d | 0x54bd9f | 1 | 2 |
| 66 | 0x54be02 | 0x54be26 | 3 | 2 |
| 67 | 0x54be28 | 0x54be2a | 1 | 2 |
| 68 | 0x54bda1 | 0x54bdb9 | 2 | 2 |
| 69 | 0x54bdbf | 0x54bdcc | 1 | 2 |
| 70 | 0x54bdce | 0x54bdd2 | 1 | 1 |
| 71 | 0x54bdd6 | 0x54bde3 | 2 | 2 |
| 72 | 0x54bde5 | 0x54bde9 | 1 | 1 |
| 73 | 0x54bded | 0x54be00 | 2 | 1 |
| 74 | 0x54be2c | 0x54be3a | 2 | 1 |
| 75 | 0x54be3f | 0x54be4b | 4 | 2 |
| 76 | 0x54be51 | 0x54be51 | 1 | 1 |
| 77 | 0x54be56 | 0x54be58 | 2 | 2 |
| 78 | 0x54be5e | 0x54bf29 | 1 | 2 |
| 79 | 0x54bf2f | 0x54bf38 | 1 | 1 |
| 80 | 0x54bf40 | 0x54bf46 | 2 | 2 |
| 81 | 0x54bf4c | 0x54bf51 | 1 | 2 |
| 82 | 0x54bf53 | 0x54bf55 | 1 | 2 |
| 83 | 0x54bf5b | 0x54bf60 | 2 | 2 |
| 84 | 0x54bf62 | 0x54bf64 | 1 | 2 |
| 85 | 0x54c081 | 0x54c0a2 | 3 | 2 |
| 86 | 0x54c0a4 | 0x54c0a6 | 1 | 2 |
| 87 | 0x54c0a8 | 0x54c0b6 | 1 | 1 |
| 88 | 0x54bf6a | 0x54bf7f | 2 | 2 |
| 89 | 0x54bf85 | 0x54bf92 | 1 | 2 |
| 90 | 0x54bf94 | 0x54bf98 | 1 | 1 |
| 91 | 0x54bf9c | 0x54bfa9 | 2 | 2 |
| 92 | 0x54bfab | 0x54bfaf | 1 | 1 |
| 93 | 0x54bfb3 | 0x54bff5 | 2 | 2 |
| 94 | 0x54bff7 | 0x54bffe | 1 | 2 |
| 95 | 0x54c000 | 0x54c013 | 1 | 2 |
| 96 | 0x54c015 | 0x54c028 | 1 | 2 |
| 97 | 0x54c02a | 0x54c038 | 2 | 1 |
| 98 | 0x54c03c | 0x54c046 | 4 | 2 |
| 99 | 0x54c05e | 0x54c06d | 1 | 2 |
| 100 | 0x54c06f | 0x54c07f | 1 | 1 |
| 101 | 0x54c048 | 0x54c056 | 1 | 2 |
| 102 | 0x54c058 | 0x54c05c | 1 | 1 |
| 103 | 0x54c0bb | 0x54c0c7 | 8 | 2 |
| 104 | 0x54c0cd | 0x54c0d8 | 2 | 2 |
| 105 | 0x54c0de | 0x54c11f | 1 | 1 |
| 106 | 0x54c124 | 0x54c12f | 1 | 2 |
| 107 | 0x54c135 | 0x54c1f1 | 1 | 2 |
| 108 | 0x54c1f7 | 0x54c1fe | 1 | 1 |
| 109 | 0x54c202 | 0x54c208 | 2 | 2 |
| 110 | 0x54c20e | 0x54c213 | 1 | 2 |
| 111 | 0x54c215 | 0x54c217 | 1 | 2 |
| 112 | 0x54c21d | 0x54c222 | 2 | 2 |
| 113 | 0x54c224 | 0x54c226 | 1 | 2 |
| 114 | 0x54c343 | 0x54c364 | 3 | 2 |
| 115 | 0x54c366 | 0x54c368 | 1 | 2 |
| 116 | 0x54c36a | 0x54c378 | 1 | 1 |
| 117 | 0x54c22c | 0x54c241 | 2 | 2 |
| 118 | 0x54c247 | 0x54c254 | 1 | 2 |
| 119 | 0x54c256 | 0x54c25a | 1 | 1 |
| 120 | 0x54c25e | 0x54c26b | 2 | 2 |
| 121 | 0x54c26d | 0x54c271 | 1 | 1 |
| 122 | 0x54c275 | 0x54c2b7 | 2 | 2 |
| 123 | 0x54c2b9 | 0x54c2c0 | 1 | 2 |
| 124 | 0x54c2c2 | 0x54c2d5 | 1 | 2 |
| 125 | 0x54c2d7 | 0x54c2ea | 1 | 2 |
| 126 | 0x54c2ec | 0x54c2fa | 2 | 1 |
| 127 | 0x54c2fe | 0x54c308 | 4 | 2 |
| 128 | 0x54c320 | 0x54c32f | 1 | 2 |
| 129 | 0x54c331 | 0x54c341 | 1 | 1 |
| 130 | 0x54c30a | 0x54c318 | 1 | 2 |
| 131 | 0x54c31a | 0x54c31e | 1 | 1 |
| 132 | 0x54c37d | 0x54c389 | 8 | 2 |
| 133 | 0x54c38f | 0x54c39a | 2 | 2 |
| 134 | 0x54c3a0 | 0x54c3e1 | 1 | 1 |
| 135 | 0x54c3e6 | 0x54c3e8 | 1 | 2 |
| 136 | 0x54c3ee | 0x54c3fb | 1 | 1 |
| 137 | 0x54c400 | 0x54c406 | 2 | 2 |
| 138 | 0x54c40c | 0x54c411 | 1 | 2 |
| 139 | 0x54c413 | 0x54c415 | 1 | 2 |
| 140 | 0x54c41b | 0x54c41d | 1 | 2 |
| 141 | 0x54c41f | 0x54c421 | 1 | 2 |
| 142 | 0x54c53e | 0x54c557 | 3 | 2 |
| 143 | 0x54c559 | 0x54c55b | 1 | 2 |
| 144 | 0x54c55d | 0x54c56b | 1 | 1 |
| 145 | 0x54c427 | 0x54c43c | 3 | 2 |
| 146 | 0x54c442 | 0x54c44f | 1 | 2 |
| 147 | 0x54c451 | 0x54c455 | 1 | 1 |
| 148 | 0x54c459 | 0x54c466 | 2 | 2 |
| 149 | 0x54c468 | 0x54c46c | 1 | 1 |
| 150 | 0x54c470 | 0x54c4b2 | 2 | 2 |
| 151 | 0x54c4b4 | 0x54c4bb | 1 | 2 |
| 152 | 0x54c4bd | 0x54c4d0 | 1 | 2 |
| 153 | 0x54c4d2 | 0x54c4e5 | 1 | 2 |
| 154 | 0x54c4e7 | 0x54c4f5 | 2 | 1 |
| 155 | 0x54c4f9 | 0x54c503 | 4 | 2 |
| 156 | 0x54c51b | 0x54c52a | 1 | 2 |
| 157 | 0x54c52c | 0x54c53c | 1 | 1 |
| 158 | 0x54c505 | 0x54c513 | 1 | 2 |
| 159 | 0x54c515 | 0x54c519 | 1 | 1 |
| 160 | 0x54c570 | 0x54c57c | 8 | 2 |
| 161 | 0x54c582 | 0x54c582 | 1 | 1 |
| 162 | 0x54c586 | 0x54c58d | 8 | 2 |
| 163 | 0x54c58f | 0x54c598 | 1 | 2 |
| 164 | 0x54c59a | 0x54c5a3 | 1 | 2 |
| 165 | 0x54c5a5 | 0x54c5ab | 1 | 2 |
| 166 | 0x54c5ad | 0x54c5c0 | 1 | 2 |
| 167 | 0x54c5c2 | 0x54c5d1 | 2 | 1 |
| 168 | 0x54c5d6 | 0x54c5df | 4 | 2 |
| 169 | 0x54c5e1 | 0x54c5e8 | 1 | 2 |
| 170 | 0x54c5ea | 0x54c5f1 | 1 | 2 |
| 171 | 0x54c5f3 | 0x54c611 | 1 | 2 |
| 172 | 0x54c613 | 0x54c61d | 1 | 2 |
| 173 | 0x54c61f | 0x54c631 | 1 | 2 |
| 174 | 0x54c633 | 0x54c647 | 2 | 1 |
| 175 | 0x54c64c | 0x54c653 | 5 | 2 |
| 176 | 0x54c659 | 0x54c65d | 1 | 2 |
| 177 | 0x54c663 | 0x54c666 | 1 | 2 |
| 178 | 0x54c7a2 | 0x54c7a5 | 3 | 2 |
| 179 | 0x54c7ab | 0x54c7af | 1 | 2 |
| 180 | 0x54c7b5 | 0x54c7b7 | 1 | 2 |
| 181 | 0x54c7bd | 0x54c7c5 | 1 | 2 |
| 182 | 0x54c7c7 | 0x54c7d6 | 1 | 2 |
| 183 | 0x54c7d8 | 0x54c7f1 | 1 | 1 |
| 184 | 0x54c7f6 | 0x54c7fd | 2 | 2 |
| 185 | 0x54c803 | 0x54c872 | 1 | 2 |
| 186 | 0x54c874 | 0x54c874 | 1 | 1 |
| 187 | 0x54c877 | 0x54c883 | 2 | 2 |
| 188 | 0x54c885 | 0x54c8ce | 1 | 2 |
| 189 | 0x54c8d0 | 0x54c8e4 | 2 | 1 |
| 190 | 0x54c66c | 0x54c674 | 1 | 2 |
| 191 | 0x54c676 | 0x54c685 | 1 | 2 |
| 192 | 0x54c687 | 0x54c6a0 | 1 | 1 |
| 193 | 0x54c6a5 | 0x54c6a8 | 2 | 2 |
| 194 | 0x54c6ae | 0x54c71f | 1 | 2 |
| 195 | 0x54c721 | 0x54c721 | 1 | 1 |
| 196 | 0x54c724 | 0x54c730 | 2 | 2 |
| 197 | 0x54c732 | 0x54c77b | 1 | 2 |
| 198 | 0x54c77d | 0x54c791 | 2 | 1 |
| 199 | 0x54c8f0 | 0x54c8fb | 4 | 1 |
| 200 | 0x54c900 | 0x54c90b | 10 | 2 |
| 201 | 0x54c90d | 0x54c918 | 1 | 2 |
| 202 | 0x54c91a | 0x54c920 | 1 | 1 |
| 203 | 0x54c923 | 0x54c923 | 3 | 0 |
| 204 | 0x54c94b | 0x54c968 | 3 | 2 |
| 205 | 0x54c96e | 0x54c9b4 | 1 | 2 |
| 206 | 0x54ca83 | 0x54ca85 | 1 | 2 |
| 207 | 0x54ca8b | 0x54ca90 | 1 | 1 |
| 208 | 0x54ca94 | 0x54ca9a | 2 | 2 |
| 209 | 0x54caa0 | 0x54caa5 | 1 | 2 |
| 210 | 0x54caa7 | 0x54caa9 | 1 | 2 |
| 211 | 0x54ccb0 | 0x54ccc0 | 2 | 2 |
| 212 | 0x54ccc2 | 0x54ccc6 | 1 | 2 |
| 213 | 0x54ccc8 | 0x54cccc | 1 | 2 |
| 214 | 0x54ccce | 0x54cce2 | 2 | 1 |
| 215 | 0x54caaf | 0x54cac9 | 2 | 2 |
| 216 | 0x54cacf | 0x54cae6 | 1 | 2 |
| 217 | 0x54cae8 | 0x54caec | 1 | 1 |
| 218 | 0x54caf0 | 0x54cb0c | 2 | 2 |
| 219 | 0x54cc83 | 0x54ccae | 1 | 1 |
| 220 | 0x54cb12 | 0x54cb1f | 1 | 2 |
| 221 | 0x54cb21 | 0x54cb25 | 1 | 2 |
| 222 | 0x54cb31 | 0x54cb3f | 2 | 1 |
| 223 | 0x54cb27 | 0x54cb2f | 1 | 1 |
| 224 | 0x54cb44 | 0x54cb4a | 2 | 2 |
| 225 | 0x54cb5b | 0x54cb61 | 1 | 2 |
| 226 | 0x54cbb2 | 0x54cbb9 | 1 | 2 |
| 227 | 0x54cbbf | 0x54cbc8 | 1 | 2 |
| 228 | 0x54cbd9 | 0x54cbea | 1 | 2 |
| 229 | 0x54cbec | 0x54cbff | 1 | 2 |
| 230 | 0x54cc01 | 0x54cc14 | 1 | 2 |
| 231 | 0x54cc20 | 0x54cc23 | 3 | 2 |
| 232 | 0x54cc25 | 0x54cc43 | 1 | 2 |
| 233 | 0x54cc45 | 0x54cc55 | 2 | 1 |
| 234 | 0x54cbca | 0x54cbd4 | 1 | 1 |
| 235 | 0x54cb63 | 0x54cb71 | 1 | 2 |
| 236 | 0x54cb77 | 0x54cb89 | 1 | 2 |
| 237 | 0x54cb8b | 0x54cb9d | 1 | 2 |
| 238 | 0x54cba3 | 0x54cbad | 2 | 1 |
| 239 | 0x54cc16 | 0x54cc1e | 2 | 1 |
| 240 | 0x54cb4c | 0x54cb56 | 1 | 1 |
| 241 | 0x54cc5d | 0x54cc66 | 8 | 2 |
| 242 | 0x54cc68 | 0x54cc6f | 1 | 2 |
| 243 | 0x54cc71 | 0x54cc77 | 1 | 1 |
| 244 | 0x54cce3 | 0x54ccec | 5 | 2 |
| 245 | 0x54ccee | 0x54ccee | 1 | 1 |
| 246 | 0x54ccf2 | 0x54ccfe | 5 | 2 |
| 247 | 0x54c9ba | 0x54c9bc | 1 | 2 |
| 248 | 0x54c9c2 | 0x54c9c9 | 1 | 1 |
| 249 | 0x54c9d0 | 0x54c9d6 | 2 | 2 |
| 250 | 0x54c9dc | 0x54c9e1 | 1 | 2 |
| 251 | 0x54c9e3 | 0x54c9e5 | 1 | 2 |
| 252 | 0x54ca66 | 0x54ca6f | 2 | 1 |
| 253 | 0x54c9e7 | 0x54ca01 | 2 | 2 |
| 254 | 0x54ca03 | 0x54ca1a | 1 | 2 |
| 255 | 0x54ca1c | 0x54ca20 | 1 | 1 |
| 256 | 0x54ca24 | 0x54ca2b | 2 | 2 |
| 257 | 0x54ca51 | 0x54ca64 | 1 | 1 |
| 258 | 0x54ca2d | 0x54ca34 | 1 | 2 |
| 259 | 0x54ca36 | 0x54ca3a | 1 | 2 |
| 260 | 0x54ca3c | 0x54ca4f | 2 | 1 |
| 261 | 0x54ca74 | 0x54ca78 | 5 | 2 |
| 262 | 0x54cd04 | 0x54cd0a | 2 | 2 |
| 263 | 0x54cd10 | 0x54cdaa | 1 | 2 |
| 264 | 0x54cdb0 | 0x54cdb5 | 1 | 2 |
| 265 | 0x54cdbb | 0x54cdbf | 1 | 2 |
| 266 | 0x54cdc5 | 0x54cdd6 | 1 | 2 |
| 267 | 0x54cdd8 | 0x54cdd8 | 1 | 1 |
| 268 | 0x54cdda | 0x54cde5 | 2 | 2 |
| 269 | 0x54cdeb | 0x54cdfc | 1 | 2 |
| 270 | 0x54cdfe | 0x54cdfe | 1 | 1 |
| 271 | 0x54ce00 | 0x54ce0b | 2 | 2 |
| 272 | 0x54ce11 | 0x54ce17 | 1 | 2 |
| 273 | 0x54ce1d | 0x54cea1 | 1 | 1 |
| 274 | 0x54cea6 | 0x54ceaf | 7 | 2 |
| 275 | 0x54ceb1 | 0x54ceb9 | 1 | 2 |
| 276 | 0x54cebb | 0x54ceca | 1 | 2 |
| 277 | 0x54cecc | 0x54cee0 | 1 | 1 |
| 278 | 0x54cee5 | 0x54ceec | 4 | 2 |
| 279 | 0x54cef2 | 0x54cef7 | 1 | 1 |
| 280 | 0x54c944 | 0x54cfdb | 2 | 0 |
| 281 | 0x54cf54 | 0x54cf5a | 1 | 2 |
| 282 | 0x54cf5c | 0x54cf62 | 1 | 2 |
| 283 | 0x54cf64 | 0x54cf64 | 1 | 1 |
| 284 | 0x54cf6a | 0x54cf71 | 3 | 2 |
| 285 | 0x54cf73 | 0x54cf75 | 1 | 2 |
| 286 | 0x54cf77 | 0x54cf7d | 1 | 2 |
| 287 | 0x54cf7f | 0x54cf85 | 1 | 2 |
| 288 | 0x54cf87 | 0x54cf87 | 1 | 1 |
| 289 | 0x54cfac | 0x54cfb9 | 1 | 2 |
| 290 | 0x54cfc3 | 0x54cfdb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_1cd` | local | 135 |
| `bVar2` | local | 1 |
| `bVar3` | local | 6 |
| `cStack_1c6` | local | 133 |
| `cStack_1c7` | local | 134 |
| `cStack_1dd` | local | 135 |
| `cStack_1de` | local | 138 |
| `cVar1` | local | 20 |
| `fStack_100` | local | 133 |
| `fStack_104` | local | 133 |
| `fStack_180` | local | 131 |
| `fStack_18c` | local | 131 |
| `fStack_198` | local | 133 |
| `fStack_19c` | local | 133 |
| `fStack_1a0` | local | 133 |
| `fStack_1a4` | local | 133 |
| `fStack_1a8` | local | 133 |
| `fStack_1ac` | local | 133 |
| `fStack_1b0` | local | 137 |
| `fStack_1bc` | local | 96 |
| `fStack_1c4` | local | 96 |
| `fStack_1cc` | local | 143 |
| `fStack_1d4` | local | 132 |
| `fStack_1d8` | local | 156 |
| `fStack_1dc` | local | 132 |
| `fStack_e8` | local | 133 |
| `fStack_ec` | local | 133 |
| `fStack_f4` | local | 133 |
| `fStack_f8` | local | 133 |
| `fStack_fc` | local | 133 |
| `fVar12` | local | 16 |
| `fVar16` | local | 17 |
| `iStack_114` | local | 133 |
| `iStack_118` | local | 133 |
| `iStack_11c` | local | 133 |
| `iStack_148` | local | 129 |
| `iStack_14c` | local | 133 |
| `iStack_150` | local | 133 |
| `iStack_154` | local | 133 |
| `iStack_158` | local | 133 |
| `iStack_15c` | local | 133 |
| `iStack_160` | local | 133 |
| `iStack_168` | local | 133 |
| `iStack_16c` | local | 133 |
| `iStack_170` | local | 133 |
| `iVar13` | local | 22 |
| `iVar9` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pbVar14` | local | 3 |
| `piStack_10c` | local | 131 |
| `piVar10` | local | 2 |
| `piVar8` | local | 8 |
| `puStack_110` | local | 131 |
| `puStack_164` | local | 131 |
| `puStack_1b4` | local | 139 |
| `puStack_8` | local | 132 |
| `puVar15` | local | 15 |
| `puVar6` | local | 15 |
| `pvStack_c` | local | 133 |
| `uStack_10` | local | 133 |
| `uStack_120` | local | 133 |
| `uStack_124` | local | 133 |
| `uStack_128` | local | 133 |
| `uStack_12c` | local | 132 |
| `uStack_130` | local | 133 |
| `uStack_134` | local | 133 |
| `uStack_138` | local | 133 |
| `uStack_13c` | local | 133 |
| `uStack_14` | local | 133 |
| `uStack_140` | local | 133 |
| `uStack_144` | local | 133 |
| `uStack_174` | local | 133 |
| `uStack_178` | local | 133 |
| `uStack_17c` | local | 133 |
| `uStack_184` | local | 131 |
| `uStack_188` | local | 131 |
| `uStack_190` | local | 131 |
| `uStack_194` | local | 131 |
| `uStack_1b8` | local | 141 |
| `uStack_1c0` | local | 142 |
| `uStack_1c5` | local | 132 |
| `uStack_4` | local | 134 |
| `uStack_64` | local | 133 |
| `uStack_68` | local | 133 |
| `uVar11` | local | 3 |
| `uVar4` | local | 1 |
| `uVar5` | local | 8 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x534290, 8) |
| call_arg | callee: (ram, 0x5344b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x532d40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x1000134c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x548680, 8) |
| call_arg | callee: (ram, 0x5428c0, 8) |
| call_arg | callee: (ram, 0x54a2c0, 8) |
| call_arg | callee: (ram, 0x5428c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x548680, 8) |
| call_arg | callee: (ram, 0x5428c0, 8) |
| call_arg | callee: (ram, 0x5428c0, 8) |
| call_arg | callee: (ram, 0x55eb50, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x4633e0, 8) |
| call_arg | callee: (ram, 0x5454c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x545980, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0054ba60["FUN_0054ba60"]
    FUN_0054d920_caller["FUN_0054d920"]
    FUN_0054d920_caller --> FUN_0054ba60
    FUN_0054db10_caller["FUN_0054db10"]
    FUN_0054db10_caller --> FUN_0054ba60
    FUN_00534290_callee["FUN_00534290"]
    FUN_0054ba60 -->|"call"| FUN_00534290_callee
    FUN_005344b0_callee["FUN_005344b0"]
    FUN_0054ba60 -->|"call"| FUN_005344b0_callee
    FUN_00532d40_callee["FUN_00532d40"]
    FUN_0054ba60 -->|"call"| FUN_00532d40_callee
    None_callee[""]
    FUN_0054ba60 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0054ba60 --->|"indirect"| None_callee
    FUN_00548680_callee["FUN_00548680"]
    FUN_0054ba60 -->|"call"| FUN_00548680_callee
    FUN_005428c0_callee["FUN_005428c0"]
    FUN_0054ba60 -->|"call"| FUN_005428c0_callee
    thunk_FUN_0040974f_callee["thunk_FUN_0040974f"]
    FUN_0054ba60 -->|"call"| thunk_FUN_0040974f_callee
    FUN_005428c0_callee["FUN_005428c0"]
    FUN_0054ba60 -->|"call"| FUN_005428c0_callee
    FUN_00548680_callee["FUN_00548680"]
    FUN_0054ba60 -->|"call"| FUN_00548680_callee
    FUN_005428c0_callee["FUN_005428c0"]
    FUN_0054ba60 -->|"call"| FUN_005428c0_callee
    FUN_005428c0_callee["FUN_005428c0"]
    FUN_0054ba60 -->|"call"| FUN_005428c0_callee
    FUN_0055eb50_callee["FUN_0055eb50"]
    FUN_0054ba60 -->|"call"| FUN_0055eb50_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_0054ba60 -->|"call"| FUN_00406da0_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_0054ba60 -->|"call"| FUN_00406da0_callee
    thunk_FUN_015619f0_callee["thunk_FUN_015619f0"]
    FUN_0054ba60 -->|"call"| thunk_FUN_015619f0_callee
    FUN_005454c0_callee["FUN_005454c0"]
    FUN_0054ba60 -->|"call"| FUN_005454c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0054d920` | `—` | `0x54d920` |
| `FUN_0054db10` | `—` | `0x54db10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00534290` | `—` | `0x534290` | `0x54bade` | No | No |  |
| `FUN_005344b0` | `—` | `0x5344b0` | `0x54bbd2` | No | No |  |
| `FUN_00532d40` | `—` | `0x532d40` | `0x54bca5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x54bccf` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x54bd2d` | Yes | No |  |
| `FUN_00548680` | `—` | `0x548680` | `0x54bdb2` | No | No |  |
| `FUN_005428c0` | `—` | `0x5428c0` | `0x54bdfb` | No | No |  |
| `thunk_FUN_0040974f` | `—` | `0x54a2c0` | `0x54be1c` | No | Yes | FUN_0040974f |
| `FUN_005428c0` | `—` | `0x5428c0` | `0x54be3a` | No | No |  |
| `FUN_00548680` | `—` | `0x548680` | `0x54bf78` | No | No |  |
| `FUN_005428c0` | `—` | `0x5428c0` | `0x54bfc1` | No | No |  |
| `FUN_005428c0` | `—` | `0x5428c0` | `0x54bfd4` | No | No |  |
| `FUN_0055eb50` | `—` | `0x55eb50` | `0x54bfdf` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x54c003` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x54c018` | No | No |  |
| `thunk_FUN_015619f0` | `—` | `0x4633e0` | `0x54c03e` | No | Yes | FUN_015619f0 |
| `FUN_005454c0` | `—` | `0x5454c0` | `0x54c04f` | No | No |  |
| `FUN_00545980` | `—` | `0x545980` | `0x54c066` | No | No |  |
| `thunk_FUN_0040974f` | `—` | `0x54a2c0` | `0x54c098` | No | Yes | FUN_0040974f |
| `FUN_005428c0` | `—` | `0x5428c0` | `0x54c0b6` | No | No |  |
| `FUN_00548680` | `—` | `0x548680` | `0x54c23a` | No | No |  |
| `FUN_005428c0` | `—` | `0x5428c0` | `0x54c283` | No | No |  |
| `FUN_005428c0` | `—` | `0x5428c0` | `0x54c296` | No | No |  |
| `FUN_0055eb50` | `—` | `0x55eb50` | `0x54c2a1` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x54c2c5` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x54c2da` | No | No |  |
| `thunk_FUN_015619f0` | `—` | `0x4633e0` | `0x54c300` | No | Yes | FUN_015619f0 |
| `FUN_005454c0` | `—` | `0x5454c0` | `0x54c311` | No | No |  |
| `FUN_00545980` | `—` | `0x545980` | `0x54c328` | No | No |  |
| `thunk_FUN_0040974f` | `—` | `0x54a2c0` | `0x54c35a` | No | Yes | FUN_0040974f |
| `FUN_005428c0` | `—` | `0x5428c0` | `0x54c378` | No | No |  |
| `FUN_00548680` | `—` | `0x548680` | `0x54c435` | No | No |  |
| `FUN_005428c0` | `—` | `0x5428c0` | `0x54c47e` | No | No |  |
| `FUN_005428c0` | `—` | `0x5428c0` | `0x54c491` | No | No |  |
| `FUN_0055eb50` | `—` | `0x55eb50` | `0x54c49c` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x54c4c0` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x54c4d5` | No | No |  |
| `thunk_FUN_015619f0` | `—` | `0x4633e0` | `0x54c4fb` | No | Yes | FUN_015619f0 |
| `FUN_005454c0` | `—` | `0x5454c0` | `0x54c50c` | No | No |  |
| `FUN_00545980` | `—` | `0x545980` | `0x54c523` | No | No |  |
| `thunk_FUN_0040974f` | `—` | `0x54a2c0` | `0x54c54d` | No | Yes | FUN_0040974f |
| `FUN_005428c0` | `—` | `0x5428c0` | `0x54c56b` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x54c59c` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x54c5b0` | No | No |  |
| `FUN_005f0360` | `—` | `0x5f0360` | `0x54c5cc` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x54c5fe` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x54c621` | No | No |  |
| `FUN_005f0360` | `—` | `0x5f0360` | `0x54c642` | No | No |  |
| `thunk_FUN_0040191e` | `—` | `0x5a0d90` | `0x54c69b` | No | Yes | FUN_0040191e |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x54c6df` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x54c6f5` | No | No |  |
| `FUN_0059b920` | `—` | `0x59b920` | `0x54c73b` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x54c74b` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x54c765` | No | No |  |
| `thunk_FUN_0040191e` | `—` | `0x5a0d90` | `0x54c791` | No | Yes | FUN_0040191e |
| `thunk_FUN_0040191e` | `—` | `0x5a0d90` | `0x54c7ec` | No | Yes | FUN_0040191e |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x54c838` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x54c84e` | No | No |  |
| `FUN_0059b920` | `—` | `0x59b920` | `0x54c88e` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x54c89e` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x54c8b8` | No | No |  |
| `thunk_FUN_0040191e` | `—` | `0x5a0d90` | `0x54c8e4` | No | Yes | FUN_0040191e |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x54c8fb` | No | No |  |
| `thunk_FUN_01569420` | `—` | `0x423fc0` | `0x54c91b` | No | Yes | FUN_01569420 |
| `FUN_00401f74` | `—` | `0x401f74` | `0x54c923` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x54c95f` | Yes | No |  |
| `FUN_00544d50` | `—` | `0x544d50` | `0x54c9fa` | No | No |  |
| `FUN_005428c0` | `—` | `0x5428c0` | `0x54ca4a` | No | No |  |
| `FUN_005428c0` | `—` | `0x5428c0` | `0x54ca5f` | No | No |  |
| `FUN_00543890` | `—` | `0x543890` | `0x54ca6f` | No | No |  |
| `FUN_00544d50` | `—` | `0x544d50` | `0x54cac2` | No | No |  |
| `FUN_0055eb50` | `—` | `0x55eb50` | `0x54caf6` | No | No |  |
| `FUN_005428c0` | `—` | `0x5428c0` | `0x54cb3f` | No | No |  |
| `FUN_0055e5c0` | `—` | `0x55e5c0` | `0x54cb81` | No | No |  |
| `FUN_0055e5c0` | `—` | `0x55e5c0` | `0x54cb95` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x54cbef` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x54cc04` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x54cc30` | No | No |  |
| `FUN_005428c0` | `—` | `0x5428c0` | `0x54cca3` | No | No |  |
| `FUN_00543890` | `—` | `0x543890` | `0x54ccb9` | No | No |  |
| `FUN_0055eb50` | `—` | `0x55eb50` | `0x54ccd4` | No | No |  |
| `FUN_005454c0` | `—` | `0x5454c0` | `0x54cce5` | No | No |  |
| `FUN_004119d0` | `—` | `0x4119d0` | `0x54ce95` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x54cea1` | No | No |  |
| `thunk_FUN_0040191e` | `—` | `0x5a0d90` | `0x54cee0` | No | Yes | FUN_0040191e |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x54cf19` | Yes | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x54cf40` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54da84` | FUN_0054d920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54dda4` | FUN_0054db10 | — | UNCONDITIONAL_CALL | Yes | Yes |
