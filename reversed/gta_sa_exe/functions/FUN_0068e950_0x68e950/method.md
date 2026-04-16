# Function: `FUN_0068e950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68e950` |
| **Signature** | `undefined FUN_0068e950(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 231 | **Edges:** 376

```mermaid
flowchart TD
    BB0["Block 0\n0x68e950\n0x68e97f"]
    BB1["Block 1\n0x68e981\n0x68e988"]
    BB2["Block 2\n0x68e9b0\n0x68e9c1"]
    BB3["Block 3\n0x68e98a\n0x68e996"]
    BB4["Block 4\n0x68e9b0\n0x68e9c1"]
    BB5["Block 5\n0x68e998\n0x68e99b"]
    BB6["Block 6\n0x68e9b0\n0x68e9c1"]
    BB7["Block 7\n0x68e99d\n0x68e9a0"]
    BB8["Block 8\n0x68e9b0\n0x68e9c1"]
    BB9["Block 9\n0x68e9a2\n0x68e9a5"]
    BB10["Block 10\n0x68e9b0\n0x68e9c1"]
    BB11["Block 11\n0x68e9a7\n0x68e9ae"]
    BB12["Block 12\n0x68e9b0\n0x68e9c1"]
    BB13["Block 13\n0x68e9c4\n0x68e9d6"]
    BB14["Block 14\n0x68e9dc\n0x68e9dc"]
    BB15["Block 15\n0x68e9d8\n0x68e9da"]
    BB16["Block 16\n0x68e9de\n0x68e9e8"]
    BB17["Block 17\n0x68e9ea\n0x68e9fe"]
    BB18["Block 18\n0x68ea00\n0x68ea0f"]
    BB19["Block 19\n0x68ea11\n0x68ea23"]
    BB20["Block 20\n0x68ea26\n0x68ea2d"]
    BB21["Block 21\n0x68ea11\n0x68ea23"]
    BB22["Block 22\n0x68ea2f\n0x68ea4b"]
    BB23["Block 23\n0x68ea4d\n0x68ea4f"]
    BB24["Block 24\n0x68ea51\n0x68ea62"]
    BB25["Block 25\n0x68ea64\n0x68ea7b"]
    BB26["Block 26\n0x68ea7d\n0x68ea85"]
    BB27["Block 27\n0x68ea87\n0x68ea87"]
    BB28["Block 28\n0x68ea8f\n0x68eaa0"]
    BB29["Block 29\n0x68eaa6\n0x68eaab"]
    BB30["Block 30\n0x68eab1\n0x68eac2"]
    BB31["Block 31\n0x68f476\n0x68f483"]
    BB32["Block 32\n0x68f489\n0x68f495"]
    BB33["Block 33\n0x68f497\n0x68f4a1"]
    BB34["Block 34\n0x68f4a7\n0x68f4b4"]
    BB35["Block 35\n0x68f4ba\n0x68f4c7"]
    BB36["Block 36\n0x68f4c9\n0x68f4d1"]
    BB37["Block 37\n0x68f4d3\n0x68f4d9"]
    BB38["Block 38\n0x68f4db\n0x68f4e0"]
    BB39["Block 39\n0x68f4e2\n0x68f4fc"]
    BB40["Block 40\n0x68f4fe\n0x68f504"]
    BB41["Block 41\n0x68f506\n0x68f513"]
    BB42["Block 42\n0x68f515\n0x68f517"]
    BB43["Block 43\n0x68f519\n0x68f52a"]
    BB44["Block 44\n0x68f52c\n0x68f532"]
    BB45["Block 45\n0x68f534\n0x68f534"]
    BB46["Block 46\n0x68eac8\n0x68ead3"]
    BB47["Block 47\n0x68ebb4\n0x68ebbc"]
    BB48["Block 48\n0x68ebbe\n0x68ebc4"]
    BB49["Block 49\n0x68ebc6\n0x68ebc6"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB45
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB46
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB34 -->|"branch false"| BB35
    BB35 -->|"branch false"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB40
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB45
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB45
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB45
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch true"| BB45
    BB46 -->|"branch false"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 181 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68e950 | 0x68e97f | 0 | 2 |
| 1 | 0x68e981 | 0x68e988 | 1 | 2 |
| 2 | 0x68e9b0 | 0x68e9c1 | 1 | 0 |
| 3 | 0x68e98a | 0x68e996 | 1 | 2 |
| 4 | 0x68e9b0 | 0x68e9c1 | 1 | 0 |
| 5 | 0x68e998 | 0x68e99b | 1 | 2 |
| 6 | 0x68e9b0 | 0x68e9c1 | 1 | 0 |
| 7 | 0x68e99d | 0x68e9a0 | 1 | 2 |
| 8 | 0x68e9b0 | 0x68e9c1 | 1 | 0 |
| 9 | 0x68e9a2 | 0x68e9a5 | 1 | 2 |
| 10 | 0x68e9b0 | 0x68e9c1 | 1 | 0 |
| 11 | 0x68e9a7 | 0x68e9ae | 1 | 2 |
| 12 | 0x68e9b0 | 0x68e9c1 | 1 | 0 |
| 13 | 0x68e9c4 | 0x68e9d6 | 2 | 2 |
| 14 | 0x68e9dc | 0x68e9dc | 1 | 1 |
| 15 | 0x68e9d8 | 0x68e9da | 1 | 1 |
| 16 | 0x68e9de | 0x68e9e8 | 2 | 2 |
| 17 | 0x68e9ea | 0x68e9fe | 1 | 2 |
| 18 | 0x68ea00 | 0x68ea0f | 1 | 2 |
| 19 | 0x68ea11 | 0x68ea23 | 1 | 0 |
| 20 | 0x68ea26 | 0x68ea2d | 3 | 2 |
| 21 | 0x68ea11 | 0x68ea23 | 1 | 0 |
| 22 | 0x68ea2f | 0x68ea4b | 1 | 2 |
| 23 | 0x68ea4d | 0x68ea4f | 1 | 2 |
| 24 | 0x68ea51 | 0x68ea62 | 1 | 2 |
| 25 | 0x68ea64 | 0x68ea7b | 2 | 2 |
| 26 | 0x68ea7d | 0x68ea85 | 1 | 2 |
| 27 | 0x68ea87 | 0x68ea87 | 1 | 1 |
| 28 | 0x68ea8f | 0x68eaa0 | 5 | 2 |
| 29 | 0x68eaa6 | 0x68eaab | 1 | 2 |
| 30 | 0x68eab1 | 0x68eac2 | 1 | 2 |
| 31 | 0x68f476 | 0x68f483 | 2 | 2 |
| 32 | 0x68f489 | 0x68f495 | 1 | 2 |
| 33 | 0x68f497 | 0x68f4a1 | 1 | 2 |
| 34 | 0x68f4a7 | 0x68f4b4 | 2 | 2 |
| 35 | 0x68f4ba | 0x68f4c7 | 1 | 2 |
| 36 | 0x68f4c9 | 0x68f4d1 | 1 | 2 |
| 37 | 0x68f4d3 | 0x68f4d9 | 1 | 2 |
| 38 | 0x68f4db | 0x68f4e0 | 1 | 2 |
| 39 | 0x68f4e2 | 0x68f4fc | 1 | 1 |
| 40 | 0x68f4fe | 0x68f504 | 2 | 2 |
| 41 | 0x68f506 | 0x68f513 | 2 | 2 |
| 42 | 0x68f515 | 0x68f517 | 1 | 2 |
| 43 | 0x68f519 | 0x68f52a | 1 | 2 |
| 44 | 0x68f52c | 0x68f532 | 1 | 2 |
| 45 | 0x68f534 | 0x68f534 | 6 | 1 |
| 46 | 0x68eac8 | 0x68ead3 | 1 | 2 |
| 47 | 0x68ebb4 | 0x68ebbc | 1 | 2 |
| 48 | 0x68ebbe | 0x68ebc4 | 1 | 2 |
| 49 | 0x68ebc6 | 0x68ebc6 | 1 | 1 |
| 50 | 0x68ebcd | 0x68ebdd | 3 | 2 |
| 51 | 0x68ebe3 | 0x68ebeb | 1 | 2 |
| 52 | 0x68f0a9 | 0x68f0af | 2 | 2 |
| 53 | 0x68f0b5 | 0x68f0bd | 1 | 2 |
| 54 | 0x68f1b1 | 0x68f1b6 | 2 | 2 |
| 55 | 0x68f1bc | 0x68f1c4 | 1 | 2 |
| 56 | 0x68f1ca | 0x68f1d2 | 1 | 2 |
| 57 | 0x68f1d4 | 0x68f1d4 | 1 | 1 |
| 58 | 0x68f1d7 | 0x68f1dc | 2 | 2 |
| 59 | 0x68f1e3 | 0x68f1e3 | 1 | 1 |
| 60 | 0x68f1de | 0x68f1e1 | 1 | 1 |
| 61 | 0x68f1e6 | 0x68f21d | 2 | 2 |
| 62 | 0x68f21f | 0x68f224 | 1 | 2 |
| 63 | 0x68f226 | 0x68f226 | 1 | 1 |
| 64 | 0x68f229 | 0x68f234 | 2 | 2 |
| 65 | 0x68f23b | 0x68f23b | 1 | 1 |
| 66 | 0x68f236 | 0x68f239 | 1 | 1 |
| 67 | 0x68f23e | 0x68f275 | 2 | 2 |
| 68 | 0x68f277 | 0x68f283 | 2 | 2 |
| 69 | 0x68f285 | 0x68f297 | 1 | 2 |
| 70 | 0x68f299 | 0x68f299 | 2 | 1 |
| 71 | 0x68f0c3 | 0x68f0cb | 1 | 2 |
| 72 | 0x68f0cd | 0x68f0cd | 1 | 1 |
| 73 | 0x68f0d0 | 0x68f0d5 | 2 | 2 |
| 74 | 0x68f0dc | 0x68f0dc | 1 | 1 |
| 75 | 0x68f0d7 | 0x68f0da | 1 | 1 |
| 76 | 0x68f0df | 0x68f111 | 2 | 2 |
| 77 | 0x68f113 | 0x68f124 | 1 | 2 |
| 78 | 0x68f126 | 0x68f12f | 1 | 2 |
| 79 | 0x68f135 | 0x68f135 | 3 | 1 |
| 80 | 0x68f131 | 0x68f133 | 1 | 1 |
| 81 | 0x68f137 | 0x68f142 | 2 | 2 |
| 82 | 0x68f15b | 0x68f16a | 1 | 2 |
| 83 | 0x68f16c | 0x68f16e | 1 | 1 |
| 84 | 0x68f174 | 0x68f17c | 2 | 2 |
| 85 | 0x68f17e | 0x68f180 | 1 | 2 |
| 86 | 0x68f182 | 0x68f18d | 2 | 2 |
| 87 | 0x68f193 | 0x68f19b | 1 | 1 |
| 88 | 0x68f1a0 | 0x68f1ac | 1 | 1 |
| 89 | 0x68f144 | 0x68f148 | 1 | 2 |
| 90 | 0x68f14e | 0x68f156 | 1 | 1 |
| 91 | 0x68ebf1 | 0x68ec14 | 1 | 2 |
| 92 | 0x68ec1a | 0x68ec22 | 1 | 2 |
| 93 | 0x68ed83 | 0x68ed96 | 2 | 2 |
| 94 | 0x68ee6a | 0x68ee72 | 1 | 2 |
| 95 | 0x68ee78 | 0x68ee7d | 1 | 2 |
| 96 | 0x68ee83 | 0x68ee90 | 1 | 2 |
| 97 | 0x68ee96 | 0x68eea3 | 1 | 2 |
| 98 | 0x68eea9 | 0x68eeb7 | 1 | 2 |
| 99 | 0x68eeb9 | 0x68eeb9 | 1 | 1 |
| 100 | 0x68eebc | 0x68eeca | 2 | 2 |
| 101 | 0x68eed1 | 0x68eed1 | 1 | 1 |
| 102 | 0x68eecc | 0x68eecf | 1 | 1 |
| 103 | 0x68eed4 | 0x68ef1d | 2 | 2 |
| 104 | 0x68ef1f | 0x68ef2e | 1 | 2 |
| 105 | 0x68ef30 | 0x68ef46 | 2 | 1 |
| 106 | 0x68ed9c | 0x68eda4 | 1 | 2 |
| 107 | 0x68eda6 | 0x68eda6 | 1 | 1 |
| 108 | 0x68eda9 | 0x68edae | 2 | 2 |
| 109 | 0x68edb5 | 0x68edb5 | 1 | 1 |
| 110 | 0x68edb0 | 0x68edb3 | 1 | 1 |
| 111 | 0x68edb8 | 0x68edef | 2 | 2 |
| 112 | 0x68edf5 | 0x68edf7 | 1 | 2 |
| 113 | 0x68edfd | 0x68ee06 | 1 | 2 |
| 114 | 0x68ee0c | 0x68ee14 | 1 | 2 |
| 115 | 0x68ee16 | 0x68ee16 | 1 | 1 |
| 116 | 0x68ee19 | 0x68ee1e | 2 | 2 |
| 117 | 0x68ee25 | 0x68ee25 | 1 | 1 |
| 118 | 0x68ee20 | 0x68ee23 | 1 | 1 |
| 119 | 0x68ee28 | 0x68ee5f | 2 | 2 |
| 120 | 0x68ec28 | 0x68ec35 | 1 | 2 |
| 121 | 0x68ec37 | 0x68ec44 | 1 | 2 |
| 122 | 0x68ec8c | 0x68eca8 | 2 | 2 |
| 123 | 0x68ed77 | 0x68ed7e | 1 | 1 |
| 124 | 0x68ecae | 0x68eccb | 1 | 2 |
| 125 | 0x68ecd1 | 0x68ece2 | 1 | 2 |
| 126 | 0x68ece8 | 0x68ecf6 | 1 | 2 |
| 127 | 0x68ecf8 | 0x68ecf8 | 1 | 1 |
| 128 | 0x68ecfb | 0x68ed09 | 2 | 2 |
| 129 | 0x68ed10 | 0x68ed10 | 1 | 1 |
| 130 | 0x68ed0b | 0x68ed0e | 1 | 1 |
| 131 | 0x68ed13 | 0x68ed4a | 2 | 2 |
| 132 | 0x68ed50 | 0x68ed64 | 1 | 2 |
| 133 | 0x68ed6a | 0x68ed72 | 1 | 1 |
| 134 | 0x68ec46 | 0x68ec53 | 1 | 2 |
| 135 | 0x68ec59 | 0x68ec5b | 1 | 2 |
| 136 | 0x68ec5d | 0x68ec6e | 1 | 2 |
| 137 | 0x68ec70 | 0x68ec79 | 1 | 2 |
| 138 | 0x68ec7f | 0x68ec87 | 3 | 1 |
| 139 | 0x68ef4a | 0x68ef50 | 18 | 2 |
| 140 | 0x68ef56 | 0x68ef64 | 3 | 0 |
| 141 | 0x68ead9 | 0x68eae7 | 1 | 2 |
| 142 | 0x68eae9 | 0x68eafb | 1 | 2 |
| 143 | 0x68eb01 | 0x68eb09 | 2 | 2 |
| 144 | 0x68eb0f | 0x68eb14 | 1 | 2 |
| 145 | 0x68eb1a | 0x68eb27 | 1 | 2 |
| 146 | 0x68eb36 | 0x68eb40 | 1 | 2 |
| 147 | 0x68eb42 | 0x68eb4a | 1 | 2 |
| 148 | 0x68eb4c | 0x68eb4c | 1 | 1 |
| 149 | 0x68eb4f | 0x68eb57 | 2 | 2 |
| 150 | 0x68eb5e | 0x68eb5e | 1 | 1 |
| 151 | 0x68eb59 | 0x68eb5c | 1 | 1 |
| 152 | 0x68eb61 | 0x68eb98 | 2 | 2 |
| 153 | 0x68eb9a | 0x68eba2 | 1 | 1 |
| 154 | 0x68eba7 | 0x68ebaf | 2 | 1 |
| 155 | 0x68eb29 | 0x68eb31 | 1 | 1 |
| 156 | 0x68f2a1 | 0x68f2a9 | 17 | 2 |
| 157 | 0x68f2af | 0x68f2b6 | 1 | 2 |
| 158 | 0x68f2bc | 0x68f2cd | 1 | 2 |
| 159 | 0x68f2cf | 0x68f2d5 | 1 | 2 |
| 160 | 0x68f2d7 | 0x68f2d9 | 1 | 2 |
| 161 | 0x68f2db | 0x68f2e9 | 2 | 2 |
| 162 | 0x68f2eb | 0x68f2eb | 1 | 1 |
| 163 | 0x68f2ee | 0x68f2f6 | 2 | 2 |
| 164 | 0x68f2fd | 0x68f2fd | 1 | 1 |
| 165 | 0x68f2f8 | 0x68f2fb | 1 | 1 |
| 166 | 0x68f300 | 0x68f337 | 2 | 2 |
| 167 | 0x68f343 | 0x68f349 | 3 | 2 |
| 168 | 0x68f34b | 0x68f358 | 1 | 2 |
| 169 | 0x68f339 | 0x68f341 | 1 | 1 |
| 170 | 0x68f35e | 0x68f36a | 3 | 2 |
| 171 | 0x68f370 | 0x68f378 | 1 | 2 |
| 172 | 0x68f40e | 0x68f471 | 2 | 1 |
| 173 | 0x68f37e | 0x68f409 | 1 | 1 |
| 174 | 0x68f53c | 0x68f541 | 12 | 2 |
| 175 | 0x68f547 | 0x68f550 | 1 | 2 |
| 176 | 0x68f556 | 0x68f55e | 1 | 2 |
| 177 | 0x68f564 | 0x68f56c | 1 | 2 |
| 178 | 0x68f572 | 0x68f57a | 1 | 2 |
| 179 | 0x68f57c | 0x68f57c | 1 | 1 |
| 180 | 0x68f57f | 0x68f58a | 2 | 2 |
| 181 | 0x68f591 | 0x68f591 | 1 | 1 |
| 182 | 0x68f58c | 0x68f58f | 1 | 1 |
| 183 | 0x68f594 | 0x68f5cb | 2 | 2 |
| 184 | 0x68f5d1 | 0x68f5e1 | 1 | 2 |
| 185 | 0x68f5e7 | 0x68f5ec | 1 | 1 |
| 186 | 0x68f5f0 | 0x68f5fe | 2 | 2 |
| 187 | 0x68f600 | 0x68f609 | 1 | 2 |
| 188 | 0x68f60b | 0x68f61d | 1 | 2 |
| 189 | 0x68f61f | 0x68f637 | 1 | 2 |
| 190 | 0x68f650 | 0x68f650 | 1 | 1 |
| 191 | 0x68f639 | 0x68f64e | 1 | 1 |
| 192 | 0x68f652 | 0x68f668 | 2 | 1 |
| 193 | 0x68f66d | 0x68f68b | 4 | 2 |
| 194 | 0x68f691 | 0x68f69b | 7 | 2 |
| 195 | 0x68f6a1 | 0x68f6b0 | 1 | 2 |
| 196 | 0x68f6b6 | 0x68f6bd | 1 | 2 |
| 197 | 0x68f6bf | 0x68f6c6 | 1 | 2 |
| 198 | 0x68f6d0 | 0x68f6d6 | 2 | 2 |
| 199 | 0x68f905 | 0x68f90c | 1 | 2 |
| 200 | 0x68f969 | 0x68f981 | 1 | 2 |
| 201 | 0x68f983 | 0x68f998 | 1 | 1 |
| 202 | 0x68f90e | 0x68f911 | 1 | 2 |
| 203 | 0x68f913 | 0x68f918 | 1 | 2 |
| 204 | 0x68f91e | 0x68f923 | 1 | 2 |
| 205 | 0x68f925 | 0x68f927 | 1 | 1 |
| 206 | 0x68f935 | 0x68f94d | 1 | 2 |
| 207 | 0x68f94f | 0x68f967 | 1 | 1 |
| 208 | 0x68f99c | 0x68f9aa | 4 | 1 |
| 209 | 0x68f6dc | 0x68f6dc | 1 | 2 |
| 210 | 0x68f6e2 | 0x68f6f8 | 1 | 5 |
| 211 | 0x68f769 | 0x68f781 | 1 | 2 |
| 212 | 0x68f787 | 0x68f79b | 1 | 1 |
| 213 | 0x68f7a0 | 0x68f7b8 | 1 | 2 |
| 214 | 0x68f7be | 0x68f7d6 | 1 | 1 |
| 215 | 0x68f6ff | 0x68f717 | 1 | 2 |
| 216 | 0x68f71d | 0x68f72d | 1 | 1 |
| 217 | 0x68f732 | 0x68f74a | 1 | 2 |
| 218 | 0x68f750 | 0x68f764 | 1 | 1 |
| 219 | 0x68f7db | 0x68f7e3 | 1 | 2 |
| 220 | 0x68f7e9 | 0x68f7f5 | 1 | 2 |
| 221 | 0x68f7fb | 0x68f803 | 1 | 2 |
| 222 | 0x68f8c9 | 0x68f8e1 | 2 | 2 |
| 223 | 0x68f8e3 | 0x68f900 | 1 | 1 |
| 224 | 0x68f809 | 0x68f812 | 1 | 2 |
| 225 | 0x68f86c | 0x68f882 | 1 | 2 |
| 226 | 0x68f884 | 0x68f8bb | 1 | 1 |
| 227 | 0x68f814 | 0x68f82a | 1 | 2 |
| 228 | 0x68f830 | 0x68f867 | 1 | 1 |
| 229 | 0x68f9af | 0x68f9b1 | 4 | 1 |
| 230 | 0x68f9b7 | 0x68f9c1 | 20 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 3 |
| `cVar5` | local | 6 |
| `fVar14` | local | 4 |
| `fVar15` | local | 12 |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `iVar12` | local | 3 |
| `iVar13` | local | 13 |
| `iVar7` | local | 64 |
| `iVar8` | local | 10 |
| `iVar9` | local | 30 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `pbVar1` | local | 1 |
| `puStack_8` | local | 103 |
| `pvStack_c` | local | 103 |
| `uStack_4` | local | 113 |
| `uStack_48` | local | 22 |
| `uVar10` | local | 5 |
| `uVar11` | local | 1 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x562fb0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5dde80, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4b8cc0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x68c3c0, 8) |
| call_arg | callee: (ram, 0x68c6e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0068e950["FUN_0068e950"]
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0068e950 -->|"call"| FUN_005df8f0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0068e950 -->|"call"| FUN_0056e210_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_0068e950 -->|"call"| FUN_0056e230_callee
    FUN_00562fb0_callee["FUN_00562fb0"]
    FUN_0068e950 -->|"call"| FUN_00562fb0_callee
    None_callee[""]
    FUN_0068e950 --->|"indirect"| None_callee
    FUN_005dde80_callee["FUN_005dde80"]
    FUN_0068e950 -->|"call"| FUN_005dde80_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_0068e950 -->|"call"| FUN_00600ee0_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_0068e950 -->|"call"| FUN_0040fe60_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_0068e950 -->|"call"| FUN_004082c0_callee
    None_callee[""]
    FUN_0068e950 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0068e950 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0068e950 --->|"indirect"| None_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_0068e950 -->|"call"| FUN_004082c0_callee
    FUN_004b8cc0_callee["FUN_004b8cc0"]
    FUN_0068e950 -->|"call"| FUN_004b8cc0_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_0068e950 -->|"call"| FUN_0040fe60_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_0068e950 -->|"call"| FUN_00406da0_callee
    FUN_0068c3c0_callee["FUN_0068c3c0"]
    FUN_0068e950 -->|"call"| FUN_0068c3c0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x68e981` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x68e9c6` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x68e9ed` | No | No |  |
| `FUN_00562fb0` | `—` | `0x562fb0` | `0x68e9f7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68ea0a` | Yes | No |  |
| `FUN_005dde80` | `—` | `0x5dde80` | `0x68ea70` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x68eaf4` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x68eb68` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x68eb88` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68ec2d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68ec3c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68ec4b` | Yes | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x68ec98` | No | No |  |
| `FUN_004b8cc0` | `—` | `0x4b8cc0` | `0x68ecda` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x68ed1a` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x68ed3a` | No | No |  |
| `FUN_0068c3c0` | `—` | `0x68c3c0` | `0x68ed5d` | No | No |  |
| `FUN_0068c6e0` | `—` | `0x68c6e0` | `0x68ed6d` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x68ed86` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x68edbf` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x68eddf` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x68ee2f` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x68ee4f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68ee88` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68ee9b` | Yes | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x68eedb` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x68eefb` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x68ef0d` | No | No |  |
| `thunk_FUN_01561070` | `—` | `0x420e70` | `0x68ef5b` | No | Yes | FUN_01561070 |
| `FUN_004018f2` | `—` | `0x4018f2` | `0x68ef64` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x68f0e6` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x68f106` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x68f1ed` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x68f20d` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x68f245` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x68f265` | No | No |  |
| `FUN_0068c3c0` | `—` | `0x68c3c0` | `0x68f27c` | No | No |  |
| `FUN_0068c6e0` | `—` | `0x68c6e0` | `0x68f288` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68f2c1` | Yes | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x68f307` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x68f327` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68f350` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x68f3bb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68f47b` | Yes | No |  |
| `FUN_0068c3c0` | `—` | `0x68c3c0` | `0x68f48e` | No | No |  |
| `FUN_0068c6e0` | `—` | `0x68c6e0` | `0x68f49a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68f4ac` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68f4bf` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68f50b` | Yes | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x68f59b` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x68f5bb` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x68f616` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68f621` | No | No |  |
| `FUN_006217d0` | `—` | `0x6217d0` | `0x68f649` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x68f668` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68f6ab` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68f6c1` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68f701` | No | No |  |
| `FUN_006402f0` | `—` | `0x6402f0` | `0x68f726` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68f734` | No | No |  |
| `FUN_00640340` | `—` | `0x640340` | `0x68f75d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68f76b` | No | No |  |
| `FUN_0063c340` | `—` | `0x63c340` | `0x68f794` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68f7a2` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x68f7cf` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68f814` | No | No |  |
| `FUN_0063cc30` | `—` | `0x63cc30` | `0x68f860` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68f86c` | No | No |  |
| `FUN_0063cc30` | `—` | `0x63cc30` | `0x68f8b4` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68f8cb` | No | No |  |
| `FUN_0063cc30` | `—` | `0x63cc30` | `0x68f8f9` | No | No |  |
| `FUN_005e06e0` | `—` | `0x5e06e0` | `0x68f927` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68f937` | No | No |  |
| `FUN_006217d0` | `—` | `0x6217d0` | `0x68f962` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68f96b` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x68f993` | No | No |  |
| `FUN_005e6280` | `—` | `0x5e6280` | `0x68f9aa` | No | No |  |
| `FUN_00401331` | `—` | `0x401331` | `0x68f9c1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870a28` | — | — | DATA | No | Yes |
