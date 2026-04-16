# Function: `FUN_0078ed33`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78ed33` |
| **Signature** | `undefined FUN_0078ed33(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 372 | **Edges:** 555

```mermaid
flowchart TD
    BB0["Block 0\n0x78ed33\n0x78ed47"]
    BB1["Block 1\n0x78fa75\n0x78fa7a"]
    BB2["Block 2\n0x78ed4d\n0x78ed57"]
    BB3["Block 3\n0x78ed59\n0x78ed66"]
    BB4["Block 4\n0x78ed68\n0x78ed6d"]
    BB5["Block 5\n0x78ed6f\n0x78ed7a"]
    BB6["Block 6\n0x78ed7c\n0x78ed88"]
    BB7["Block 7\n0x78ed8a\n0x78ed8d"]
    BB8["Block 8\n0x78ed8f\n0x78ed98"]
    BB9["Block 9\n0x78ed9a\n0x78ed9a"]
    BB10["Block 10\n0x78ed9d\n0x78eda1"]
    BB11["Block 11\n0x78eda3\n0x78eda8"]
    BB12["Block 12\n0x78edaa\n0x78edad"]
    BB13["Block 13\n0x78edb0\n0x78edb9"]
    BB14["Block 14\n0x78edbb\n0x78edce"]
    BB15["Block 15\n0x78edd4\n0x78eddb"]
    BB16["Block 16\n0x78eddd\n0x78eddd"]
    BB17["Block 17\n0x78eddd\n0x78eddd"]
    BB18["Block 18\n0x78eddf\n0x78ede1"]
    BB19["Block 19\n0x78ede4\n0x78ede4"]
    BB20["Block 20\n0x78ede4\n0x78ede4"]
    BB21["Block 21\n0x78ede6\n0x78eded"]
    BB22["Block 22\n0x78edef\n0x78edef"]
    BB23["Block 23\n0x78edf2\n0x78ee14"]
    BB24["Block 24\n0x78ee16\n0x78ee1d"]
    BB25["Block 25\n0x78ee1f\n0x78ee2a"]
    BB26["Block 26\n0x78ee2c\n0x78ee37"]
    BB27["Block 27\n0x78ee39\n0x78ee45"]
    BB28["Block 28\n0x78ee47\n0x78ee47"]
    BB29["Block 29\n0x78ee49\n0x78ee4d"]
    BB30["Block 30\n0x78ee4f\n0x78ee57"]
    BB31["Block 31\n0x78ee5d\n0x78ee6a"]
    BB32["Block 32\n0x78ee70\n0x78ee82"]
    BB33["Block 33\n0x78ee88\n0x78eea5"]
    BB34["Block 34\n0x78eeab\n0x78eeb4"]
    BB35["Block 35\n0x78eeba\n0x78eed2"]
    BB36["Block 36\n0x78eed4\n0x78eedd"]
    BB37["Block 37\n0x78eee3\n0x78eee9"]
    BB38["Block 38\n0x78eeeb\n0x78eef4"]
    BB39["Block 39\n0x78eefa\n0x78ef1f"]
    BB40["Block 40\n0x78ef25\n0x78ef28"]
    BB41["Block 41\n0x78ef2e\n0x78ef3f"]
    BB42["Block 42\n0x78ef45\n0x78ef48"]
    BB43["Block 43\n0x78ef4e\n0x78ef59"]
    BB44["Block 44\n0x78ef5f\n0x78ef62"]
    BB45["Block 45\n0x78ef68\n0x78ef7b"]
    BB46["Block 46\n0x78ef7e\n0x78ef7e"]
    BB47["Block 47\n0x78ef7e\n0x78ef7e"]
    BB48["Block 48\n0x78ef80\n0x78ef85"]
    BB49["Block 49\n0x78ef88\n0x78ef88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB5
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB20
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB25
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB47
    MORE["... 322 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78ed33 | 0x78ed47 | 0 | 2 |
| 1 | 0x78fa75 | 0x78fa7a | 1 | 0 |
| 2 | 0x78ed4d | 0x78ed57 | 1 | 2 |
| 3 | 0x78ed59 | 0x78ed66 | 2 | 2 |
| 4 | 0x78ed68 | 0x78ed6d | 2 | 2 |
| 5 | 0x78ed6f | 0x78ed7a | 2 | 2 |
| 6 | 0x78ed7c | 0x78ed88 | 1 | 2 |
| 7 | 0x78ed8a | 0x78ed8d | 1 | 2 |
| 8 | 0x78ed8f | 0x78ed98 | 1 | 2 |
| 9 | 0x78ed9a | 0x78ed9a | 1 | 1 |
| 10 | 0x78ed9d | 0x78eda1 | 5 | 2 |
| 11 | 0x78eda3 | 0x78eda8 | 2 | 2 |
| 12 | 0x78edaa | 0x78edad | 1 | 1 |
| 13 | 0x78edb0 | 0x78edb9 | 2 | 2 |
| 14 | 0x78edbb | 0x78edce | 2 | 2 |
| 15 | 0x78edd4 | 0x78eddb | 1 | 1 |
| 16 | 0x78eddd | 0x78eddd | 2 | 2 |
| 17 | 0x78eddd | 0x78eddd | 1 | 1 |
| 18 | 0x78eddf | 0x78ede1 | 1 | 1 |
| 19 | 0x78ede4 | 0x78ede4 | 2 | 2 |
| 20 | 0x78ede4 | 0x78ede4 | 1 | 1 |
| 21 | 0x78ede6 | 0x78eded | 1 | 2 |
| 22 | 0x78edef | 0x78edef | 1 | 1 |
| 23 | 0x78edf2 | 0x78ee14 | 2 | 2 |
| 24 | 0x78ee16 | 0x78ee1d | 2 | 2 |
| 25 | 0x78ee1f | 0x78ee2a | 2 | 2 |
| 26 | 0x78ee2c | 0x78ee37 | 1 | 2 |
| 27 | 0x78ee39 | 0x78ee45 | 1 | 2 |
| 28 | 0x78ee47 | 0x78ee47 | 1 | 1 |
| 29 | 0x78ee49 | 0x78ee4d | 4 | 2 |
| 30 | 0x78ee4f | 0x78ee57 | 2 | 2 |
| 31 | 0x78ee5d | 0x78ee6a | 1 | 2 |
| 32 | 0x78ee70 | 0x78ee82 | 2 | 2 |
| 33 | 0x78ee88 | 0x78eea5 | 1 | 2 |
| 34 | 0x78eeab | 0x78eeb4 | 1 | 2 |
| 35 | 0x78eeba | 0x78eed2 | 1 | 2 |
| 36 | 0x78eed4 | 0x78eedd | 1 | 2 |
| 37 | 0x78eee3 | 0x78eee9 | 2 | 2 |
| 38 | 0x78eeeb | 0x78eef4 | 1 | 2 |
| 39 | 0x78eefa | 0x78ef1f | 2 | 2 |
| 40 | 0x78ef25 | 0x78ef28 | 1 | 2 |
| 41 | 0x78ef2e | 0x78ef3f | 1 | 2 |
| 42 | 0x78ef45 | 0x78ef48 | 1 | 2 |
| 43 | 0x78ef4e | 0x78ef59 | 1 | 2 |
| 44 | 0x78ef5f | 0x78ef62 | 1 | 2 |
| 45 | 0x78ef68 | 0x78ef7b | 1 | 1 |
| 46 | 0x78ef7e | 0x78ef7e | 2 | 2 |
| 47 | 0x78ef7e | 0x78ef7e | 1 | 1 |
| 48 | 0x78ef80 | 0x78ef85 | 1 | 1 |
| 49 | 0x78ef88 | 0x78ef88 | 2 | 2 |
| 50 | 0x78ef88 | 0x78ef88 | 1 | 1 |
| 51 | 0x78ef8a | 0x78ef9e | 1 | 1 |
| 52 | 0x78efa2 | 0x78efa2 | 2 | 2 |
| 53 | 0x78efa2 | 0x78efa2 | 1 | 1 |
| 54 | 0x78efa4 | 0x78efa9 | 1 | 1 |
| 55 | 0x78efac | 0x78efac | 2 | 2 |
| 56 | 0x78efac | 0x78efac | 1 | 1 |
| 57 | 0x78efae | 0x78efb8 | 1 | 1 |
| 58 | 0x78efbb | 0x78efbb | 2 | 2 |
| 59 | 0x78efbb | 0x78efbb | 1 | 1 |
| 60 | 0x78efbd | 0x78efc2 | 1 | 1 |
| 61 | 0x78efc5 | 0x78efc5 | 2 | 2 |
| 62 | 0x78efc5 | 0x78efc5 | 1 | 1 |
| 63 | 0x78efc7 | 0x78efd6 | 1 | 1 |
| 64 | 0x78efd9 | 0x78efd9 | 2 | 2 |
| 65 | 0x78efd9 | 0x78efd9 | 1 | 1 |
| 66 | 0x78efdb | 0x78efec | 1 | 1 |
| 67 | 0x78efef | 0x78efef | 2 | 2 |
| 68 | 0x78efef | 0x78efef | 1 | 1 |
| 69 | 0x78eff1 | 0x78effb | 1 | 2 |
| 70 | 0x78effd | 0x78f016 | 1 | 2 |
| 71 | 0x78f020 | 0x78f030 | 2 | 1 |
| 72 | 0x78f033 | 0x78f033 | 2 | 2 |
| 73 | 0x78f033 | 0x78f033 | 1 | 1 |
| 74 | 0x78f035 | 0x78f037 | 1 | 1 |
| 75 | 0x78f03a | 0x78f03a | 2 | 2 |
| 76 | 0x78f03a | 0x78f03a | 1 | 1 |
| 77 | 0x78f03c | 0x78f054 | 1 | 1 |
| 78 | 0x78f057 | 0x78f057 | 2 | 2 |
| 79 | 0x78f057 | 0x78f057 | 1 | 1 |
| 80 | 0x78f059 | 0x78f05e | 1 | 1 |
| 81 | 0x78f061 | 0x78f061 | 2 | 2 |
| 82 | 0x78f061 | 0x78f061 | 1 | 1 |
| 83 | 0x78f063 | 0x78f06d | 1 | 1 |
| 84 | 0x78f070 | 0x78f070 | 2 | 2 |
| 85 | 0x78f070 | 0x78f070 | 1 | 1 |
| 86 | 0x78f072 | 0x78f074 | 1 | 1 |
| 87 | 0x78f077 | 0x78f077 | 2 | 2 |
| 88 | 0x78f077 | 0x78f077 | 1 | 1 |
| 89 | 0x78f079 | 0x78f084 | 1 | 1 |
| 90 | 0x78f088 | 0x78f088 | 2 | 2 |
| 91 | 0x78f088 | 0x78f088 | 1 | 1 |
| 92 | 0x78f08a | 0x78f09b | 1 | 1 |
| 93 | 0x78f09e | 0x78f09e | 2 | 2 |
| 94 | 0x78f09e | 0x78f09e | 1 | 1 |
| 95 | 0x78f0a0 | 0x78f0aa | 1 | 2 |
| 96 | 0x78f0b0 | 0x78f0c9 | 1 | 2 |
| 97 | 0x78f0cf | 0x78f0d6 | 1 | 1 |
| 98 | 0x78f018 | 0x78f01b | 1 | 1 |
| 99 | 0x78f0d8 | 0x78f0e2 | 2 | 2 |
| 100 | 0x78f0f0 | 0x78f0f0 | 1 | 1 |
| 101 | 0x78f0e4 | 0x78f0ee | 1 | 1 |
| 102 | 0x78f0f3 | 0x78f0f6 | 2 | 2 |
| 103 | 0x78f0fc | 0x78f120 | 1 | 2 |
| 104 | 0x78f126 | 0x78f134 | 1 | 2 |
| 105 | 0x78f13a | 0x78f14e | 1 | 2 |
| 106 | 0x78f150 | 0x78f150 | 1 | 1 |
| 107 | 0x78f153 | 0x78f163 | 2 | 1 |
| 108 | 0x78f166 | 0x78f166 | 2 | 2 |
| 109 | 0x78f166 | 0x78f166 | 1 | 1 |
| 110 | 0x78f168 | 0x78f16d | 1 | 1 |
| 111 | 0x78f171 | 0x78f171 | 2 | 2 |
| 112 | 0x78f171 | 0x78f171 | 1 | 1 |
| 113 | 0x78f173 | 0x78f176 | 1 | 2 |
| 114 | 0x78f178 | 0x78f178 | 1 | 1 |
| 115 | 0x78f17b | 0x78f186 | 2 | 1 |
| 116 | 0x78f188 | 0x78f188 | 2 | 2 |
| 117 | 0x78f188 | 0x78f188 | 1 | 1 |
| 118 | 0x78f18a | 0x78f18c | 1 | 1 |
| 119 | 0x78f18f | 0x78f18f | 2 | 2 |
| 120 | 0x78f18f | 0x78f18f | 1 | 1 |
| 121 | 0x78f191 | 0x78f1ad | 1 | 1 |
| 122 | 0x78f1b0 | 0x78f1b9 | 14 | 2 |
| 123 | 0x78f1bf | 0x78f1ce | 3 | 2 |
| 124 | 0x78f1d4 | 0x78f1e9 | 2 | 2 |
| 125 | 0x78f1eb | 0x78f1f4 | 1 | 2 |
| 126 | 0x78f1f6 | 0x78f1ff | 1 | 2 |
| 127 | 0x78f205 | 0x78f20e | 3 | 2 |
| 128 | 0x78f210 | 0x78f217 | 1 | 2 |
| 129 | 0x78f21d | 0x78f23b | 2 | 2 |
| 130 | 0x78f241 | 0x78f252 | 1 | 2 |
| 131 | 0x78f254 | 0x78f25d | 1 | 1 |
| 132 | 0x78f260 | 0x78f265 | 2 | 1 |
| 133 | 0x78f295 | 0x78f298 | 2 | 2 |
| 134 | 0x78f275 | 0x78f284 | 1 | 2 |
| 135 | 0x78f286 | 0x78f28d | 1 | 2 |
| 136 | 0x78f28f | 0x78f28f | 1 | 1 |
| 137 | 0x78f292 | 0x78f292 | 3 | 1 |
| 138 | 0x78f29a | 0x78f2a1 | 1 | 2 |
| 139 | 0x78f2a3 | 0x78f2a7 | 2 | 2 |
| 140 | 0x78f2a9 | 0x78f2af | 1 | 1 |
| 141 | 0x78f2b2 | 0x78f2bd | 2 | 2 |
| 142 | 0x78f2bf | 0x78f2c2 | 1 | 1 |
| 143 | 0x78f2e1 | 0x78f2e7 | 5 | 2 |
| 144 | 0x78f2c4 | 0x78f2d3 | 1 | 2 |
| 145 | 0x78f2d5 | 0x78f2dc | 1 | 2 |
| 146 | 0x78f2de | 0x78f2de | 1 | 1 |
| 147 | 0x78f2e9 | 0x78f2ef | 1 | 2 |
| 148 | 0x78f2f1 | 0x78f2f7 | 2 | 1 |
| 149 | 0x78f7bb | 0x78f7be | 2 | 2 |
| 150 | 0x78f2fc | 0x78f302 | 1 | 2 |
| 151 | 0x78f308 | 0x78f314 | 1 | 2 |
| 152 | 0x78f316 | 0x78f326 | 1 | 1 |
| 153 | 0x78f329 | 0x78f338 | 2 | 2 |
| 154 | 0x78f33e | 0x78f35e | 1 | 2 |
| 155 | 0x78f364 | 0x78f36a | 1 | 2 |
| 156 | 0x78f370 | 0x78f393 | 1 | 2 |
| 157 | 0x78f399 | 0x78f3a7 | 1 | 2 |
| 158 | 0x78f3a9 | 0x78f3b0 | 1 | 2 |
| 159 | 0x78f3b6 | 0x78f3c3 | 1 | 2 |
| 160 | 0x78f3c9 | 0x78f3da | 1 | 2 |
| 161 | 0x78f3e0 | 0x78f3eb | 2 | 2 |
| 162 | 0x78f3ed | 0x78f3ed | 1 | 1 |
| 163 | 0x78f3f0 | 0x78f3fc | 2 | 2 |
| 164 | 0x78f402 | 0x78f40b | 1 | 2 |
| 165 | 0x78f411 | 0x78f41a | 1 | 2 |
| 166 | 0x78f41c | 0x78f435 | 1 | 1 |
| 167 | 0x78f438 | 0x78f438 | 2 | 2 |
| 168 | 0x78f438 | 0x78f438 | 1 | 1 |
| 169 | 0x78f43a | 0x78f442 | 1 | 1 |
| 170 | 0x78f444 | 0x78f444 | 2 | 2 |
| 171 | 0x78f444 | 0x78f444 | 1 | 1 |
| 172 | 0x78f446 | 0x78f455 | 1 | 1 |
| 173 | 0x78f458 | 0x78f458 | 2 | 2 |
| 174 | 0x78f458 | 0x78f458 | 1 | 1 |
| 175 | 0x78f45a | 0x78f462 | 1 | 1 |
| 176 | 0x78f467 | 0x78f470 | 1 | 2 |
| 177 | 0x78f600 | 0x78f609 | 1 | 2 |
| 178 | 0x78f60f | 0x78f622 | 1 | 1 |
| 179 | 0x78f625 | 0x78f625 | 2 | 2 |
| 180 | 0x78f625 | 0x78f625 | 1 | 1 |
| 181 | 0x78f627 | 0x78f629 | 1 | 1 |
| 182 | 0x78f62c | 0x78f62c | 2 | 2 |
| 183 | 0x78f62c | 0x78f62c | 1 | 1 |
| 184 | 0x78f62e | 0x78f642 | 1 | 1 |
| 185 | 0x78f646 | 0x78f646 | 2 | 2 |
| 186 | 0x78f646 | 0x78f646 | 1 | 1 |
| 187 | 0x78f648 | 0x78f64a | 1 | 1 |
| 188 | 0x78f64d | 0x78f64d | 2 | 2 |
| 189 | 0x78f64d | 0x78f64d | 1 | 1 |
| 190 | 0x78f64f | 0x78f65f | 1 | 1 |
| 191 | 0x78f662 | 0x78f662 | 2 | 2 |
| 192 | 0x78f662 | 0x78f662 | 1 | 1 |
| 193 | 0x78f664 | 0x78f669 | 1 | 1 |
| 194 | 0x78f66c | 0x78f66c | 2 | 2 |
| 195 | 0x78f66c | 0x78f66c | 1 | 1 |
| 196 | 0x78f66e | 0x78f67c | 1 | 1 |
| 197 | 0x78f680 | 0x78f680 | 2 | 2 |
| 198 | 0x78f680 | 0x78f680 | 1 | 1 |
| 199 | 0x78f682 | 0x78f68a | 1 | 1 |
| 200 | 0x78f68d | 0x78f68d | 2 | 2 |
| 201 | 0x78f68d | 0x78f68d | 1 | 1 |
| 202 | 0x78f68f | 0x78f6a2 | 1 | 1 |
| 203 | 0x78f6a5 | 0x78f6a5 | 2 | 2 |
| 204 | 0x78f6a5 | 0x78f6a5 | 1 | 1 |
| 205 | 0x78f6a7 | 0x78f6ac | 1 | 1 |
| 206 | 0x78f6af | 0x78f6af | 2 | 2 |
| 207 | 0x78f6af | 0x78f6af | 1 | 1 |
| 208 | 0x78f6b1 | 0x78f6c2 | 1 | 1 |
| 209 | 0x78f6c5 | 0x78f6c5 | 2 | 2 |
| 210 | 0x78f6c5 | 0x78f6c5 | 1 | 1 |
| 211 | 0x78f6c7 | 0x78f6d3 | 1 | 1 |
| 212 | 0x78f6d6 | 0x78f6d6 | 2 | 2 |
| 213 | 0x78f6d6 | 0x78f6d6 | 1 | 1 |
| 214 | 0x78f6d8 | 0x78f715 | 1 | 2 |
| 215 | 0x78f717 | 0x78f71a | 1 | 2 |
| 216 | 0x78f71c | 0x78f71e | 2 | 2 |
| 217 | 0x78f476 | 0x78f489 | 1 | 1 |
| 218 | 0x78f48c | 0x78f48c | 2 | 2 |
| 219 | 0x78f48c | 0x78f48c | 1 | 1 |
| 220 | 0x78f48e | 0x78f493 | 1 | 1 |
| 221 | 0x78f496 | 0x78f496 | 2 | 2 |
| 222 | 0x78f496 | 0x78f496 | 1 | 1 |
| 223 | 0x78f498 | 0x78f4ac | 1 | 1 |
| 224 | 0x78f4b0 | 0x78f4b0 | 2 | 2 |
| 225 | 0x78f4b0 | 0x78f4b0 | 1 | 1 |
| 226 | 0x78f4b2 | 0x78f4ba | 1 | 1 |
| 227 | 0x78f4bd | 0x78f4bd | 2 | 2 |
| 228 | 0x78f4bd | 0x78f4bd | 1 | 1 |
| 229 | 0x78f4bf | 0x78f4cf | 1 | 1 |
| 230 | 0x78f4d2 | 0x78f4d2 | 2 | 2 |
| 231 | 0x78f4d2 | 0x78f4d2 | 1 | 1 |
| 232 | 0x78f4d4 | 0x78f4d9 | 1 | 1 |
| 233 | 0x78f4dc | 0x78f4dc | 2 | 2 |
| 234 | 0x78f4dc | 0x78f4dc | 1 | 1 |
| 235 | 0x78f4de | 0x78f4ed | 1 | 1 |
| 236 | 0x78f4f0 | 0x78f4f0 | 2 | 2 |
| 237 | 0x78f4f0 | 0x78f4f0 | 1 | 1 |
| 238 | 0x78f4f2 | 0x78f4fe | 1 | 1 |
| 239 | 0x78f501 | 0x78f501 | 2 | 2 |
| 240 | 0x78f501 | 0x78f501 | 1 | 1 |
| 241 | 0x78f503 | 0x78f527 | 1 | 2 |
| 242 | 0x78f529 | 0x78f52b | 1 | 2 |
| 243 | 0x78f531 | 0x78f53b | 2 | 2 |
| 244 | 0x78f541 | 0x78f551 | 1 | 1 |
| 245 | 0x78f554 | 0x78f554 | 2 | 2 |
| 246 | 0x78f554 | 0x78f554 | 1 | 1 |
| 247 | 0x78f556 | 0x78f558 | 1 | 1 |
| 248 | 0x78f55b | 0x78f55b | 2 | 2 |
| 249 | 0x78f55b | 0x78f55b | 1 | 1 |
| 250 | 0x78f55d | 0x78f571 | 1 | 1 |
| 251 | 0x78f575 | 0x78f575 | 2 | 2 |
| 252 | 0x78f575 | 0x78f575 | 1 | 1 |
| 253 | 0x78f577 | 0x78f57f | 1 | 1 |
| 254 | 0x78f582 | 0x78f582 | 2 | 2 |
| 255 | 0x78f582 | 0x78f582 | 1 | 1 |
| 256 | 0x78f584 | 0x78f594 | 1 | 1 |
| 257 | 0x78f597 | 0x78f597 | 2 | 2 |
| 258 | 0x78f597 | 0x78f597 | 1 | 1 |
| 259 | 0x78f599 | 0x78f59b | 1 | 1 |
| 260 | 0x78f59e | 0x78f59e | 2 | 2 |
| 261 | 0x78f59e | 0x78f59e | 1 | 1 |
| 262 | 0x78f5a0 | 0x78f5ac | 1 | 1 |
| 263 | 0x78f5af | 0x78f5af | 2 | 2 |
| 264 | 0x78f5af | 0x78f5af | 1 | 1 |
| 265 | 0x78f5b1 | 0x78f5bd | 1 | 1 |
| 266 | 0x78f5c0 | 0x78f5c0 | 2 | 2 |
| 267 | 0x78f5c0 | 0x78f5c0 | 1 | 1 |
| 268 | 0x78f5c2 | 0x78f5e6 | 1 | 2 |
| 269 | 0x78f5ec | 0x78f5ee | 1 | 2 |
| 270 | 0x78f5f4 | 0x78f5fb | 1 | 1 |
| 271 | 0x78f722 | 0x78f73f | 2 | 2 |
| 272 | 0x78f741 | 0x78f747 | 1 | 2 |
| 273 | 0x78f749 | 0x78f74f | 1 | 2 |
| 274 | 0x78f751 | 0x78f75e | 1 | 1 |
| 275 | 0x78f761 | 0x78f761 | 2 | 2 |
| 276 | 0x78f761 | 0x78f761 | 1 | 1 |
| 277 | 0x78f763 | 0x78f765 | 1 | 1 |
| 278 | 0x78f768 | 0x78f768 | 2 | 2 |
| 279 | 0x78f768 | 0x78f768 | 1 | 1 |
| 280 | 0x78f76a | 0x78f770 | 1 | 1 |
| 281 | 0x78f774 | 0x78f774 | 2 | 2 |
| 282 | 0x78f774 | 0x78f774 | 1 | 1 |
| 283 | 0x78f776 | 0x78f776 | 3 | 1 |
| 284 | 0x78f77a | 0x78f782 | 2 | 2 |
| 285 | 0x78f784 | 0x78f790 | 1 | 2 |
| 286 | 0x78f7b0 | 0x78f7b3 | 13 | 2 |
| 287 | 0x78f797 | 0x78f7a5 | 1 | 2 |
| 288 | 0x78f7a7 | 0x78f7ab | 1 | 1 |
| 289 | 0x78f7b5 | 0x78f7b8 | 9 | 1 |
| 290 | 0x78f7c9 | 0x78f7d3 | 2 | 2 |
| 291 | 0x78f7e1 | 0x78f7e1 | 1 | 1 |
| 292 | 0x78f7d5 | 0x78f7df | 1 | 1 |
| 293 | 0x78f7e5 | 0x78f7e9 | 2 | 2 |
| 294 | 0x78f7ef | 0x78f813 | 1 | 2 |
| 295 | 0x78f819 | 0x78f826 | 1 | 2 |
| 296 | 0x78f82c | 0x78f832 | 1 | 2 |
| 297 | 0x78f834 | 0x78f83c | 1 | 2 |
| 298 | 0x78f83e | 0x78f849 | 2 | 2 |
| 299 | 0x78f84b | 0x78f851 | 1 | 2 |
| 300 | 0x78f853 | 0x78f859 | 1 | 1 |
| 301 | 0x78f85c | 0x78f860 | 3 | 2 |
| 302 | 0x78f862 | 0x78f86f | 2 | 1 |
| 303 | 0x78f872 | 0x78f886 | 2 | 1 |
| 304 | 0x78f889 | 0x78f889 | 2 | 2 |
| 305 | 0x78f889 | 0x78f889 | 1 | 1 |
| 306 | 0x78f88b | 0x78f890 | 1 | 1 |
| 307 | 0x78f893 | 0x78f893 | 2 | 2 |
| 308 | 0x78f893 | 0x78f893 | 1 | 1 |
| 309 | 0x78f895 | 0x78f8ac | 1 | 1 |
| 310 | 0x78f8af | 0x78f8af | 2 | 2 |
| 311 | 0x78f8af | 0x78f8af | 1 | 1 |
| 312 | 0x78f8b1 | 0x78f8b3 | 1 | 1 |
| 313 | 0x78f8b6 | 0x78f8b6 | 2 | 2 |
| 314 | 0x78f8b6 | 0x78f8b6 | 1 | 1 |
| 315 | 0x78f8b8 | 0x78f8c1 | 1 | 2 |
| 316 | 0x78f8c3 | 0x78f8cc | 1 | 1 |
| 317 | 0x78f8cf | 0x78f8cf | 2 | 2 |
| 318 | 0x78f8cf | 0x78f8cf | 1 | 1 |
| 319 | 0x78f8d1 | 0x78f8db | 2 | 2 |
| 320 | 0x78f91d | 0x78f927 | 1 | 2 |
| 321 | 0x78f929 | 0x78f93a | 1 | 1 |
| 322 | 0x78f93d | 0x78f93d | 2 | 2 |
| 323 | 0x78f93d | 0x78f93d | 1 | 1 |
| 324 | 0x78f93f | 0x78f941 | 1 | 1 |
| 325 | 0x78f944 | 0x78f944 | 2 | 2 |
| 326 | 0x78f944 | 0x78f944 | 1 | 1 |
| 327 | 0x78f946 | 0x78f956 | 1 | 1 |
| 328 | 0x78f959 | 0x78f959 | 2 | 2 |
| 329 | 0x78f959 | 0x78f959 | 1 | 1 |
| 330 | 0x78f95b | 0x78f960 | 1 | 1 |
| 331 | 0x78f963 | 0x78f963 | 2 | 2 |
| 332 | 0x78f963 | 0x78f963 | 1 | 1 |
| 333 | 0x78f965 | 0x78f970 | 1 | 1 |
| 334 | 0x78f8dd | 0x78f8e4 | 1 | 2 |
| 335 | 0x78f8e6 | 0x78f8e6 | 1 | 1 |
| 336 | 0x78f8e9 | 0x78f8f9 | 2 | 1 |
| 337 | 0x78f8fc | 0x78f8fc | 2 | 2 |
| 338 | 0x78f8fc | 0x78f8fc | 1 | 1 |
| 339 | 0x78f8fe | 0x78f903 | 1 | 1 |
| 340 | 0x78f907 | 0x78f907 | 2 | 2 |
| 341 | 0x78f907 | 0x78f907 | 1 | 1 |
| 342 | 0x78f909 | 0x78f90c | 1 | 2 |
| 343 | 0x78f90e | 0x78f90e | 1 | 1 |
| 344 | 0x78f911 | 0x78f91b | 2 | 1 |
| 345 | 0x78f973 | 0x78f975 | 2 | 1 |
| 346 | 0x78f978 | 0x78f978 | 2 | 2 |
| 347 | 0x78f978 | 0x78f978 | 1 | 1 |
| 348 | 0x78f97a | 0x78f97c | 1 | 1 |
| 349 | 0x78f97f | 0x78f97f | 2 | 2 |
| 350 | 0x78f97f | 0x78f97f | 1 | 1 |
| 351 | 0x78f981 | 0x78f988 | 2 | 2 |
| 352 | 0x78f98a | 0x78f98c | 1 | 1 |
| 353 | 0x78f991 | 0x78f9b4 | 2 | 2 |
| 354 | 0x78f9ba | 0x78f9d2 | 1 | 2 |
| 355 | 0x78f9d8 | 0x78f9e9 | 1 | 1 |
| 356 | 0x78f9ec | 0x78f9ec | 2 | 2 |
| 357 | 0x78f9ec | 0x78f9ec | 1 | 1 |
| 358 | 0x78f9ee | 0x78f9f0 | 1 | 1 |
| 359 | 0x78f9f3 | 0x78f9f3 | 2 | 2 |
| 360 | 0x78f9f3 | 0x78f9f3 | 1 | 1 |
| 361 | 0x78f9f5 | 0x78fa26 | 1 | 1 |
| 362 | 0x78fa29 | 0x78fa29 | 2 | 2 |
| 363 | 0x78fa29 | 0x78fa29 | 1 | 1 |
| 364 | 0x78fa2b | 0x78fa2d | 1 | 1 |
| 365 | 0x78fa30 | 0x78fa30 | 2 | 2 |
| 366 | 0x78fa30 | 0x78fa30 | 1 | 1 |
| 367 | 0x78fa32 | 0x78fa32 | 1 | 0 |
| 368 | 0x78fa3a | 0x78fa4c | 1 | 1 |
| 369 | 0x78f269 | 0x78f270 | 4 | 1 |
| 370 | 0x78fa4f | 0x78fa58 | 5 | 2 |
| 371 | 0x78fa68 | 0x78fa6b | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_78` | local | 113 |
| `iStack_9c` | local | 81 |
| `iVar5` | local | 16 |
| `iVar9` | local | 106 |
| `in_ECX` | local | 1 |
| `piStack_10` | local | 164 |
| `piStack_14` | local | 174 |
| `piStack_18` | local | 176 |
| `piStack_20` | local | 183 |
| `piStack_2c` | local | 178 |
| `piStack_30` | local | 171 |
| `piStack_34` | local | 164 |
| `piStack_38` | local | 190 |
| `piStack_44` | local | 171 |
| `piStack_8` | local | 177 |
| `piVar1` | local | 1 |
| `piVar10` | local | 88 |
| `piVar13` | local | 19 |
| `piVar15` | local | 140 |
| `piVar2` | local | 1 |
| `piVar6` | local | 178 |
| `puStack_24` | local | 174 |
| `puStack_40` | local | 173 |
| `puStack_5c` | local | 138 |
| `puStack_74` | local | 111 |
| `puStack_c` | local | 175 |
| `puVar11` | local | 31 |
| `puVar12` | local | 23 |
| `puVar14` | local | 24 |
| `puVar16` | local | 13 |
| `pvVar4` | local | 2 |
| `uStack_1c` | local | 173 |
| `uStack_28` | local | 172 |
| `uStack_3c` | local | 170 |
| `uStack_58` | local | 134 |
| `uStack_60` | local | 137 |
| `uVar3` | local | 109 |
| `uVar7` | local | 66 |
| `uVar8` | local | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100012f7, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x78937f, 8) |
| call_arg | callee: (ram, 0x785569, 8) |
| call_arg | callee: (ram, 0x785569, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100013df, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100013ff, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10001413, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000142f, 4) |
| call_arg | callee: (ram, 0x788a64, 8) |
| call_arg | callee: (ram, 0x788a64, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000144f, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000147f, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100014a7, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100014c7, 4) |
| call_arg | callee: (ram, 0x788a64, 8) |
| call_arg | callee: (ram, 0x788a64, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0078ed33["FUN_0078ed33"]
    FUN_00791f82_caller["FUN_00791f82"]
    FUN_00791f82_caller --> FUN_0078ed33
    operator_new_callee["operator_new"]
    FUN_0078ed33 -->|"call"| operator_new_callee
    FUN_0078937f_callee["FUN_0078937f"]
    FUN_0078ed33 -->|"call"| FUN_0078937f_callee
    FUN_00785569_callee["FUN_00785569"]
    FUN_0078ed33 -->|"call"| FUN_00785569_callee
    FUN_00785569_callee["FUN_00785569"]
    FUN_0078ed33 -->|"call"| FUN_00785569_callee
    FUN_00788a64_callee["FUN_00788a64"]
    FUN_0078ed33 -->|"call"| FUN_00788a64_callee
    FUN_00788a64_callee["FUN_00788a64"]
    FUN_0078ed33 -->|"call"| FUN_00788a64_callee
    FUN_00788a64_callee["FUN_00788a64"]
    FUN_0078ed33 -->|"call"| FUN_00788a64_callee
    FUN_00788a64_callee["FUN_00788a64"]
    FUN_0078ed33 -->|"call"| FUN_00788a64_callee
    operator_new_callee["operator_new"]
    FUN_0078ed33 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_0078ed33 -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_0078ed33 -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_0078ed33 -->|"call"| FUN_007854e4_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_0078ed33 -->|"call"| FUN_00784bd1_callee
    FUN_0078937f_callee["FUN_0078937f"]
    FUN_0078ed33 -->|"call"| FUN_0078937f_callee
    FUN_007855b1_callee["FUN_007855b1"]
    FUN_0078ed33 -->|"call"| FUN_007855b1_callee
    FUN_007855c3_callee["FUN_007855c3"]
    FUN_0078ed33 -->|"call"| FUN_007855c3_callee
    FUN_007855d5_callee["FUN_007855d5"]
    FUN_0078ed33 -->|"call"| FUN_007855d5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00791f82` | `—` | `0x791f82` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x78edc1` | No | No |  |
| `FUN_0078937f` | `—` | `0x78937f` | `0x78ee5f` | No | No |  |
| `FUN_00785569` | `—` | `0x785569` | `0x78eed6` | No | No |  |
| `FUN_00785569` | `—` | `0x785569` | `0x78eeed` | No | No |  |
| `FUN_00788a64` | `—` | `0x788a64` | `0x78eff4` | No | No |  |
| `FUN_00788a64` | `—` | `0x788a64` | `0x78f00f` | No | No |  |
| `FUN_00788a64` | `—` | `0x788a64` | `0x78f0a3` | No | No |  |
| `FUN_00788a64` | `—` | `0x788a64` | `0x78f0c2` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x78f0da` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x78f0e6` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x78f117` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x78f12b` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x78f19f` | No | No |  |
| `FUN_0078937f` | `—` | `0x78937f` | `0x78f1c1` | No | No |  |
| `FUN_007855b1` | `—` | `0x7855b1` | `0x78f1e2` | No | No |  |
| `FUN_007855c3` | `—` | `0x7855c3` | `0x78f1ed` | No | No |  |
| `FUN_007855d5` | `—` | `0x7855d5` | `0x78f1f8` | No | No |  |
| `FUN_00785545` | `—` | `0x785545` | `0x78f207` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x78f26b` | No | No |  |
| `FUN_00785545` | `—` | `0x785545` | `0x78f3f5` | No | No |  |
| `FUN_00785557` | `—` | `0x785557` | `0x78f404` | No | No |  |
| `FUN_007855b1` | `—` | `0x7855b1` | `0x78f413` | No | No |  |
| `FUN_00788a64` | `—` | `0x788a64` | `0x78f45d` | No | No |  |
| `FUN_007855c3` | `—` | `0x7855c3` | `0x78f469` | No | No |  |
| `FUN_00788a64` | `—` | `0x788a64` | `0x78f506` | No | No |  |
| `FUN_00788a64` | `—` | `0x788a64` | `0x78f520` | No | No |  |
| `FUN_00785609` | `—` | `0x785609` | `0x78f534` | No | No |  |
| `FUN_00788a64` | `—` | `0x788a64` | `0x78f5c5` | No | No |  |
| `FUN_00788a64` | `—` | `0x788a64` | `0x78f5df` | No | No |  |
| `FUN_007855d5` | `—` | `0x7855d5` | `0x78f602` | No | No |  |
| `FUN_00788a64` | `—` | `0x788a64` | `0x78f6db` | No | No |  |
| `FUN_00788a64` | `—` | `0x788a64` | `0x78f6f5` | No | No |  |
| `FUN_00788a64` | `—` | `0x788a64` | `0x78f70e` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x78f7ab` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x78f7cb` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x78f7d7` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x78f80a` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x78f81d` | No | No |  |
| `FUN_007855b1` | `—` | `0x7855b1` | `0x78f8ba` | No | No |  |
| `FUN_007855c3` | `—` | `0x7855c3` | `0x78f8d4` | No | No |  |
| `FUN_007855d5` | `—` | `0x7855d5` | `0x78f920` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x78f98c` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x78f9c7` | No | No |  |
| `_memmove` | `—` | `0x822a20` | `0x78fa10` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x78fa32` | No | Yes | _free |
| `FUN_0078937f` | `—` | `0x78937f` | `0x78fa3c` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x78fa6b` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x792004` | FUN_00791f82 | — | UNCONDITIONAL_CALL | Yes | Yes |
