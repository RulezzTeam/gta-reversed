_Part 1 of 2_ | [Next part](method_2.md)

---

# Function: `FUN_0041da36`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41da36` |
| **Signature** | `undefined FUN_0041da36(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 648 | **Edges:** 1028

```mermaid
flowchart TD
    BB0["Block 0\n0x41da36\n0x41da5b"]
    BB1["Block 1\n0x41da5d\n0x41da68"]
    BB2["Block 2\n0x420663\n0x420678"]
    BB3["Block 3\n0x41da6e\n0x41da77"]
    BB4["Block 4\n0x420663\n0x420678"]
    BB5["Block 5\n0x41da7d\n0x41da84"]
    BB6["Block 6\n0x41da86\n0x41da98"]
    BB7["Block 7\n0x41da9e\n0x41da9e"]
    BB8["Block 8\n0x41da9a\n0x41da9c"]
    BB9["Block 9\n0x41daa0\n0x41daa4"]
    BB10["Block 10\n0x41daa6\n0x41dab4"]
    BB11["Block 11\n0x41dab6\n0x41daec"]
    BB12["Block 12\n0x41daef\n0x41daf6"]
    BB13["Block 13\n0x41daf8\n0x41db00"]
    BB14["Block 14\n0x41db02\n0x41db04"]
    BB15["Block 15\n0x41db06\n0x41db08"]
    BB16["Block 16\n0x41db0a\n0x41db0c"]
    BB17["Block 17\n0x41db0e\n0x41db10"]
    BB18["Block 18\n0x41db12\n0x41db14"]
    BB19["Block 19\n0x41db16\n0x41db18"]
    BB20["Block 20\n0x41db1a\n0x41db1c"]
    BB21["Block 21\n0x41db1e\n0x41db27"]
    BB22["Block 22\n0x41db2d\n0x41db4a"]
    BB23["Block 23\n0x41fa84\n0x41fa84"]
    BB24["Block 24\n0x41db51\n0x41db6b"]
    BB25["Block 25\n0x41f694\n0x41f699"]
    BB26["Block 26\n0x41f6a4\n0x41f6da"]
    BB27["Block 27\n0x41f69b\n0x41f6ca"]
    BB28["Block 28\n0x41f6dd\n0x41f75f"]
    BB29["Block 29\n0x41f765\n0x41f76c"]
    BB30["Block 30\n0x41ee3d\n0x41ee44"]
    BB31["Block 31\n0x41ee4a\n0x41ee58"]
    BB32["Block 32\n0x41ee5a\n0x41ee5a"]
    BB33["Block 33\n0x41ee61\n0x41ee71"]
    BB34["Block 34\n0x41f4d7\n0x41f4df"]
    BB35["Block 35\n0x41f4e5\n0x41f4ea"]
    BB36["Block 36\n0x41f4f5\n0x41f4f8"]
    BB37["Block 37\n0x41f4ec\n0x41f4f3"]
    BB38["Block 38\n0x41f4fc\n0x41f501"]
    BB39["Block 39\n0x41f50c\n0x41f50f"]
    BB40["Block 40\n0x41f503\n0x41f50a"]
    BB41["Block 41\n0x41f513\n0x41f518"]
    BB42["Block 42\n0x41f51f\n0x41f51f"]
    BB43["Block 43\n0x41f51a\n0x41f51d"]
    BB44["Block 44\n0x41f522\n0x41f52b"]
    BB45["Block 45\n0x41f52d\n0x41f52d"]
    BB46["Block 46\n0x41f530\n0x41f538"]
    BB47["Block 47\n0x41f53a\n0x41f53a"]
    BB48["Block 48\n0x41f53d\n0x41f542"]
    BB49["Block 49\n0x41f544\n0x41f544"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB3 -->|"branch false"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB21
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB21
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB21
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"switch case"| BB24
    BB22 -->|"switch case"| BB23
    BB24 -->|"switch case"| BB34
    BB24 -->|"switch case"| BB30
    BB24 -->|"switch case"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch true"| BB29
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 598 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41da36 | 0x41da5b | 0 | 2 |
| 1 | 0x41da5d | 0x41da68 | 1 | 2 |
| 2 | 0x420663 | 0x420678 | 1 | 0 |
| 3 | 0x41da6e | 0x41da77 | 2 | 2 |
| 4 | 0x420663 | 0x420678 | 1 | 0 |
| 5 | 0x41da7d | 0x41da84 | 1 | 2 |
| 6 | 0x41da86 | 0x41da98 | 1 | 2 |
| 7 | 0x41da9e | 0x41da9e | 1 | 1 |
| 8 | 0x41da9a | 0x41da9c | 1 | 1 |
| 9 | 0x41daa0 | 0x41daa4 | 2 | 2 |
| 10 | 0x41daa6 | 0x41dab4 | 1 | 2 |
| 11 | 0x41dab6 | 0x41daec | 2 | 1 |
| 12 | 0x41daef | 0x41daf6 | 3 | 2 |
| 13 | 0x41daf8 | 0x41db00 | 1 | 2 |
| 14 | 0x41db02 | 0x41db04 | 1 | 2 |
| 15 | 0x41db06 | 0x41db08 | 1 | 2 |
| 16 | 0x41db0a | 0x41db0c | 1 | 2 |
| 17 | 0x41db0e | 0x41db10 | 1 | 2 |
| 18 | 0x41db12 | 0x41db14 | 1 | 2 |
| 19 | 0x41db16 | 0x41db18 | 1 | 2 |
| 20 | 0x41db1a | 0x41db1c | 1 | 2 |
| 21 | 0x41db1e | 0x41db27 | 8 | 1 |
| 22 | 0x41db2d | 0x41db4a | 3 | 3 |
| 23 | 0x41fa84 | 0x41fa84 | 1 | 1 |
| 24 | 0x41db51 | 0x41db6b | 1 | 29 |
| 25 | 0x41f694 | 0x41f699 | 1 | 2 |
| 26 | 0x41f6a4 | 0x41f6da | 1 | 1 |
| 27 | 0x41f69b | 0x41f6ca | 1 | 1 |
| 28 | 0x41f6dd | 0x41f75f | 2 | 2 |
| 29 | 0x41f765 | 0x41f76c | 1 | 1 |
| 30 | 0x41ee3d | 0x41ee44 | 1 | 2 |
| 31 | 0x41ee4a | 0x41ee58 | 1 | 2 |
| 32 | 0x41ee5a | 0x41ee5a | 1 | 1 |
| 33 | 0x41ee61 | 0x41ee71 | 2 | 1 |
| 34 | 0x41f4d7 | 0x41f4df | 1 | 2 |
| 35 | 0x41f4e5 | 0x41f4ea | 1 | 2 |
| 36 | 0x41f4f5 | 0x41f4f8 | 1 | 1 |
| 37 | 0x41f4ec | 0x41f4f3 | 1 | 1 |
| 38 | 0x41f4fc | 0x41f501 | 2 | 2 |
| 39 | 0x41f50c | 0x41f50f | 1 | 1 |
| 40 | 0x41f503 | 0x41f50a | 1 | 1 |
| 41 | 0x41f513 | 0x41f518 | 2 | 2 |
| 42 | 0x41f51f | 0x41f51f | 1 | 1 |
| 43 | 0x41f51a | 0x41f51d | 1 | 1 |
| 44 | 0x41f522 | 0x41f52b | 2 | 2 |
| 45 | 0x41f52d | 0x41f52d | 1 | 1 |
| 46 | 0x41f530 | 0x41f538 | 2 | 2 |
| 47 | 0x41f53a | 0x41f53a | 1 | 1 |
| 48 | 0x41f53d | 0x41f542 | 2 | 2 |
| 49 | 0x41f544 | 0x41f544 | 1 | 1 |
| 50 | 0x41f547 | 0x41f54c | 2 | 2 |
| 51 | 0x41f553 | 0x41f553 | 1 | 1 |
| 52 | 0x41f54e | 0x41f551 | 1 | 1 |
| 53 | 0x41f556 | 0x41f55b | 2 | 2 |
| 54 | 0x41f55d | 0x41f55d | 1 | 1 |
| 55 | 0x41f560 | 0x41f59f | 2 | 2 |
| 56 | 0x41f5a5 | 0x41f5ac | 1 | 1 |
| 57 | 0x41f5b1 | 0x41f5b9 | 1 | 2 |
| 58 | 0x41f5bf | 0x41f5c4 | 1 | 2 |
| 59 | 0x41f5cb | 0x41f5cb | 1 | 1 |
| 60 | 0x41f5c6 | 0x41f5c9 | 1 | 1 |
| 61 | 0x41f5ce | 0x41f5d7 | 2 | 2 |
| 62 | 0x41f5e2 | 0x41f5e5 | 1 | 1 |
| 63 | 0x41f5d9 | 0x41f5e0 | 1 | 1 |
| 64 | 0x41f5e9 | 0x41f5ee | 2 | 2 |
| 65 | 0x41f5f9 | 0x41f5fc | 1 | 1 |
| 66 | 0x41f5f0 | 0x41f5f7 | 1 | 1 |
| 67 | 0x41f600 | 0x41f605 | 2 | 2 |
| 68 | 0x41f607 | 0x41f607 | 1 | 1 |
| 69 | 0x41f60a | 0x41f612 | 2 | 2 |
| 70 | 0x41f614 | 0x41f614 | 1 | 1 |
| 71 | 0x41f617 | 0x41f61c | 2 | 2 |
| 72 | 0x41f61e | 0x41f61e | 1 | 1 |
| 73 | 0x41f621 | 0x41f626 | 2 | 2 |
| 74 | 0x41f62d | 0x41f62d | 1 | 1 |
| 75 | 0x41f628 | 0x41f62b | 1 | 1 |
| 76 | 0x41f630 | 0x41f635 | 2 | 2 |
| 77 | 0x41f637 | 0x41f637 | 1 | 1 |
| 78 | 0x41f63a | 0x41f679 | 2 | 2 |
| 79 | 0x41f67f | 0x41f68f | 1 | 1 |
| 80 | 0x41ef50 | 0x41ef58 | 1 | 2 |
| 81 | 0x41ef5e | 0x41ef63 | 1 | 2 |
| 82 | 0x41ef6a | 0x41ef6a | 1 | 1 |
| 83 | 0x41ef65 | 0x41ef68 | 1 | 1 |
| 84 | 0x41ef6d | 0x41ef76 | 2 | 2 |
| 85 | 0x41ef81 | 0x41ef84 | 1 | 1 |
| 86 | 0x41ef78 | 0x41ef7f | 1 | 1 |
| 87 | 0x41ef88 | 0x41ef8d | 2 | 2 |
| 88 | 0x41ef98 | 0x41ef9b | 1 | 1 |
| 89 | 0x41ef8f | 0x41ef96 | 1 | 1 |
| 90 | 0x41ef9f | 0x41efa4 | 2 | 2 |
| 91 | 0x41efa6 | 0x41efa6 | 1 | 1 |
| 92 | 0x41efa9 | 0x41efb1 | 2 | 2 |
| 93 | 0x41efb3 | 0x41efb3 | 1 | 1 |
| 94 | 0x41efb6 | 0x41efbb | 2 | 2 |
| 95 | 0x41efbd | 0x41efbd | 1 | 1 |
| 96 | 0x41efc0 | 0x41efc5 | 2 | 2 |
| 97 | 0x41efcc | 0x41efcc | 1 | 1 |
| 98 | 0x41efc7 | 0x41efca | 1 | 1 |
| 99 | 0x41efcf | 0x41efd4 | 2 | 2 |
| 100 | 0x41efd6 | 0x41efd6 | 1 | 1 |
| 101 | 0x41efd9 | 0x41f018 | 2 | 2 |
| 102 | 0x41f01e | 0x41f02e | 1 | 1 |
| 103 | 0x41ee76 | 0x41ee7e | 1 | 2 |
| 104 | 0x41ee84 | 0x41ee89 | 1 | 2 |
| 105 | 0x41ee90 | 0x41ee90 | 1 | 1 |
| 106 | 0x41ee8b | 0x41ee8e | 1 | 1 |
| 107 | 0x41ee93 | 0x41ee9c | 2 | 2 |
| 108 | 0x41eea7 | 0x41eeaa | 1 | 1 |
| 109 | 0x41ee9e | 0x41eea5 | 1 | 1 |
| 110 | 0x41eeae | 0x41eeb3 | 2 | 2 |
| 111 | 0x41eebe | 0x41eec1 | 1 | 1 |
| 112 | 0x41eeb5 | 0x41eebc | 1 | 1 |
| 113 | 0x41eec5 | 0x41eeca | 2 | 2 |
| 114 | 0x41eecc | 0x41eecc | 1 | 1 |
| 115 | 0x41eecf | 0x41eed7 | 2 | 2 |
| 116 | 0x41eed9 | 0x41eed9 | 1 | 1 |
| 117 | 0x41eedc | 0x41eee1 | 2 | 2 |
| 118 | 0x41eee3 | 0x41eee3 | 1 | 1 |
| 119 | 0x41eee6 | 0x41eeeb | 2 | 2 |
| 120 | 0x41eef2 | 0x41eef2 | 1 | 1 |
| 121 | 0x41eeed | 0x41eef0 | 1 | 1 |
| 122 | 0x41eef5 | 0x41eefa | 2 | 2 |
| 123 | 0x41eefc | 0x41eefc | 1 | 1 |
| 124 | 0x41eeff | 0x41ef3e | 2 | 2 |
| 125 | 0x41ef44 | 0x41ef4b | 1 | 1 |
| 126 | 0x41ea63 | 0x41ea6b | 1 | 2 |
| 127 | 0x41ea71 | 0x41ea76 | 1 | 2 |
| 128 | 0x41ea7d | 0x41ea7d | 1 | 1 |
| 129 | 0x41ea78 | 0x41ea7b | 1 | 1 |
| 130 | 0x41ea80 | 0x41ea89 | 2 | 2 |
| 131 | 0x41ea94 | 0x41ea97 | 1 | 1 |
| 132 | 0x41ea8b | 0x41ea92 | 1 | 1 |
| 133 | 0x41ea9b | 0x41eaa0 | 2 | 2 |
| 134 | 0x41eaab | 0x41eaae | 1 | 1 |
| 135 | 0x41eaa2 | 0x41eaa9 | 1 | 1 |
| 136 | 0x41eab2 | 0x41eab7 | 2 | 2 |
| 137 | 0x41eab9 | 0x41eab9 | 1 | 1 |
| 138 | 0x41eabc | 0x41eac4 | 2 | 2 |
| 139 | 0x41eac6 | 0x41eac6 | 1 | 1 |
| 140 | 0x41eac9 | 0x41eace | 2 | 2 |
| 141 | 0x41ead0 | 0x41ead0 | 1 | 1 |
| 142 | 0x41ead3 | 0x41ead8 | 2 | 2 |
| 143 | 0x41eadf | 0x41eadf | 1 | 1 |
| 144 | 0x41eada | 0x41eadd | 1 | 1 |
| 145 | 0x41eae2 | 0x41eae7 | 2 | 2 |
| 146 | 0x41eae9 | 0x41eae9 | 1 | 1 |
| 147 | 0x41eaec | 0x41eb2b | 2 | 2 |
| 148 | 0x41eb31 | 0x41eb41 | 1 | 1 |
| 149 | 0x41e989 | 0x41e991 | 1 | 2 |
| 150 | 0x41e997 | 0x41e99c | 1 | 2 |
| 151 | 0x41e9a3 | 0x41e9a3 | 1 | 1 |
| 152 | 0x41e99e | 0x41e9a1 | 1 | 1 |
| 153 | 0x41e9a6 | 0x41e9af | 2 | 2 |
| 154 | 0x41e9ba | 0x41e9bd | 1 | 1 |
| 155 | 0x41e9b1 | 0x41e9b8 | 1 | 1 |
| 156 | 0x41e9c1 | 0x41e9c6 | 2 | 2 |
| 157 | 0x41e9d1 | 0x41e9d4 | 1 | 1 |
| 158 | 0x41e9c8 | 0x41e9cf | 1 | 1 |
| 159 | 0x41e9d8 | 0x41e9dd | 2 | 2 |
| 160 | 0x41e9df | 0x41e9df | 1 | 1 |
| 161 | 0x41e9e2 | 0x41e9ea | 2 | 2 |
| 162 | 0x41e9ec | 0x41e9ec | 1 | 1 |
| 163 | 0x41e9ef | 0x41e9f4 | 2 | 2 |
| 164 | 0x41e9f6 | 0x41e9f6 | 1 | 1 |
| 165 | 0x41e9f9 | 0x41e9fe | 2 | 2 |
| 166 | 0x41ea05 | 0x41ea05 | 1 | 1 |
| 167 | 0x41ea00 | 0x41ea03 | 1 | 1 |
| 168 | 0x41ea08 | 0x41ea0d | 2 | 2 |
| 169 | 0x41ea0f | 0x41ea0f | 1 | 1 |
| 170 | 0x41ea12 | 0x41ea51 | 2 | 2 |
| 171 | 0x41ea57 | 0x41ea5e | 1 | 1 |
| 172 | 0x41f12d | 0x41f132 | 1 | 2 |
| 173 | 0x41f13d | 0x41f173 | 1 | 1 |
| 174 | 0x41f134 | 0x41f163 | 1 | 1 |
| 175 | 0x41f176 | 0x41f1fb | 2 | 2 |
| 176 | 0x41f249 | 0x41f25a | 1 | 2 |
| 177 | 0x41f25c | 0x41f279 | 1 | 2 |
| 178 | 0x41f29b | 0x41f29b | 2 | 1 |
| 179 | 0x41f27b | 0x41f299 | 1 | 1 |
| 180 | 0x41f2a2 | 0x41f2b3 | 2 | 2 |
| 181 | 0x41f2b5 | 0x41f2b5 | 1 | 1 |
| 182 | 0x41f2bd | 0x41f2c9 | 2 | 2 |
| 183 | 0x41f2cb | 0x41f2de | 1 | 2 |
| 184 | 0x41f2e0 | 0x41f2f8 | 1 | 2 |
| 185 | 0x41f2fa | 0x41f301 | 3 | 2 |
| 186 | 0x41f303 | 0x41f312 | 1 | 2 |
| 187 | 0x41f314 | 0x41f33b | 1 | 2 |
| 188 | 0x41f341 | 0x41f348 | 1 | 1 |
| 189 | 0x41f34d | 0x41f351 | 3 | 2 |
| 190 | 0x41f357 | 0x41f35f | 1 | 2 |
| 191 | 0x41f365 | 0x41f370 | 1 | 2 |
| 192 | 0x41f372 | 0x41f37e | 1 | 2 |
| 193 | 0x41f380 | 0x41f38e | 1 | 2 |
| 194 | 0x41f394 | 0x41f3a2 | 1 | 2 |
| 195 | 0x41f3a8 | 0x41f3bf | 3 | 2 |
| 196 | 0x41f3cc | 0x41f3cc | 1 | 1 |
| 197 | 0x41f3c1 | 0x41f3ca | 1 | 1 |
| 198 | 0x41f3ce | 0x41f3f0 | 2 | 2 |
| 199 | 0x41f3fc | 0x41f3fc | 1 | 1 |
| 200 | 0x41f3f2 | 0x41f3fa | 1 | 1 |
| 201 | 0x41f3fe | 0x41f42a | 2 | 2 |
| 202 | 0x41f44c | 0x41f44c | 1 | 1 |
| 203 | 0x41f42c | 0x41f44a | 1 | 1 |
| 204 | 0x41f44e | 0x41f4b2 | 2 | 1 |
| 205 | 0x41f1fd | 0x41f21f | 1 | 2 |
| 206 | 0x41f225 | 0x41f244 | 1 | 1 |
| 207 | 0x41f4b7 | 0x41f4be | 9 | 2 |
| 208 | 0x41f4c0 | 0x41f4c6 | 1 | 1 |
| 209 | 0x41f4c9 | 0x41f4d2 | 2 | 1 |
| 210 | 0x41f033 | 0x41f038 | 1 | 2 |
| 211 | 0x41f043 | 0x41f079 | 1 | 1 |
| 212 | 0x41f03a | 0x41f069 | 1 | 1 |
| 213 | 0x41f07c | 0x41f104 | 2 | 2 |
| 214 | 0x41f106 | 0x41f116 | 1 | 2 |
| 215 | 0x41f118 | 0x41f118 | 1 | 1 |
| 216 | 0x41f11f | 0x41f128 | 3 | 1 |
| 217 | 0x41f771 | 0x41f778 | 1 | 2 |
| 218 | 0x41f77e | 0x41f783 | 1 | 2 |
| 219 | 0x41f78e | 0x41f7c4 | 1 | 1 |
| 220 | 0x41f785 | 0x41f7b4 | 1 | 1 |
| 221 | 0x41f7c7 | 0x41f849 | 2 | 2 |
| 222 | 0x41f84f | 0x41f86e | 1 | 2 |
| 223 | 0x41f874 | 0x41f87b | 1 | 1 |
| 224 | 0x41ed1c | 0x41ed24 | 1 | 2 |
| 225 | 0x41ed26 | 0x41ed26 | 1 | 1 |
| 226 | 0x41ed29 | 0x41ed4b | 2 | 2 |
| 227 | 0x41ed4d | 0x41ed4d | 1 | 1 |
| 228 | 0x41ed50 | 0x41ed89 | 2 | 2 |
| 229 | 0x41ed8b | 0x41ed95 | 1 | 1 |
| 230 | 0x41ed9b | 0x41eda9 | 2 | 2 |
| 231 | 0x41edab | 0x41edee | 1 | 2 |
| 232 | 0x41edf0 | 0x41edf0 | 2 | 1 |
| 233 | 0x41edf7 | 0x41ee00 | 2 | 1 |
| 234 | 0x41ebb9 | 0x41ebbe | 1 | 2 |
| 235 | 0x41ebc9 | 0x41ebff | 1 | 1 |
| 236 | 0x41ebc0 | 0x41ebef | 1 | 1 |
| 237 | 0x41ec02 | 0x41ec83 | 2 | 2 |
| 238 | 0x41ec85 | 0x41ec95 | 1 | 1 |
| 239 | 0x41ec9c | 0x41ecab | 2 | 2 |
| 240 | 0x41ecad | 0x41ecbd | 1 | 2 |
| 241 | 0x41ecbf | 0x41ecc6 | 1 | 2 |
| 242 | 0x41eccc | 0x41ecdf | 1 | 2 |
| 243 | 0x41ece1 | 0x41ecf1 | 1 | 2 |
| 244 | 0x41ecf3 | 0x41ecfa | 1 | 2 |
| 245 | 0x41ed00 | 0x41ed17 | 5 | 1 |
| 246 | 0x41eb46 | 0x41eb4e | 1 | 2 |
| 247 | 0x41ebaf | 0x41ebb7 | 1 | 1 |
| 248 | 0x41eb50 | 0x41eb60 | 1 | 1 |
| 249 | 0x41eb63 | 0x41eb98 | 2 | 2 |
| 250 | 0x41eb9a | 0x41eb9a | 1 | 1 |
| 251 | 0x41eba1 | 0x41ebaa | 2 | 1 |
| 252 | 0x41ee05 | 0x41ee0c | 1 | 2 |
| 253 | 0x41ee12 | 0x41ee20 | 1 | 2 |
| 254 | 0x41ee22 | 0x41ee22 | 1 | 1 |
| 255 | 0x41ee29 | 0x41ee38 | 2 | 1 |
| 256 | 0x41e88d | 0x41e895 | 1 | 2 |
| 257 | 0x41e89b | 0x41e8a0 | 1 | 2 |
| 258 | 0x41e8a7 | 0x41e8a7 | 1 | 1 |
| 259 | 0x41e8a2 | 0x41e8a5 | 1 | 1 |
| 260 | 0x41e8aa | 0x41e8b3 | 2 | 2 |
| 261 | 0x41e8be | 0x41e8c1 | 1 | 1 |
| 262 | 0x41e8b5 | 0x41e8bc | 1 | 1 |
| 263 | 0x41e8c5 | 0x41e8ca | 2 | 2 |
| 264 | 0x41e8d5 | 0x41e8d8 | 1 | 1 |
| 265 | 0x41e8cc | 0x41e8d3 | 1 | 1 |
| 266 | 0x41e8dc | 0x41e8e1 | 2 | 2 |
| 267 | 0x41e8e3 | 0x41e8e3 | 1 | 1 |
| 268 | 0x41e8e6 | 0x41e8ee | 2 | 2 |
| 269 | 0x41e8f0 | 0x41e8f0 | 1 | 1 |
| 270 | 0x41e8f3 | 0x41e8f8 | 2 | 2 |
| 271 | 0x41e8fa | 0x41e8fa | 1 | 1 |
| 272 | 0x41e8fd | 0x41e902 | 2 | 2 |
| 273 | 0x41e909 | 0x41e909 | 1 | 1 |
| 274 | 0x41e904 | 0x41e907 | 1 | 1 |
| 275 | 0x41e90c | 0x41e911 | 2 | 2 |
| 276 | 0x41e913 | 0x41e913 | 1 | 1 |
| 277 | 0x41e916 | 0x41e955 | 2 | 2 |
| 278 | 0x41e95b | 0x41e984 | 1 | 1 |
| 279 | 0x41e79d | 0x41e7a5 | 1 | 2 |
| 280 | 0x41e7ab | 0x41e7b0 | 1 | 2 |
| 281 | 0x41e7b7 | 0x41e7b7 | 1 | 1 |
| 282 | 0x41e7b2 | 0x41e7b5 | 1 | 1 |
| 283 | 0x41e7ba | 0x41e7c3 | 2 | 2 |
| 284 | 0x41e7ce | 0x41e7d1 | 1 | 1 |
| 285 | 0x41e7c5 | 0x41e7cc | 1 | 1 |
| 286 | 0x41e7d5 | 0x41e7da | 2 | 2 |
| 287 | 0x41e7e5 | 0x41e7e8 | 1 | 1 |
| 288 | 0x41e7dc | 0x41e7e3 | 1 | 1 |
| 289 | 0x41e7ec | 0x41e7f1 | 2 | 2 |
| 290 | 0x41e7f3 | 0x41e7f3 | 1 | 1 |
| 291 | 0x41e7f6 | 0x41e7fe | 2 | 2 |
| 292 | 0x41e800 | 0x41e800 | 1 | 1 |
| 293 | 0x41e803 | 0x41e808 | 2 | 2 |
| 294 | 0x41e80a | 0x41e80a | 1 | 1 |
| 295 | 0x41e80d | 0x41e812 | 2 | 2 |
| 296 | 0x41e819 | 0x41e819 | 1 | 1 |
| 297 | 0x41e814 | 0x41e817 | 1 | 1 |
| 298 | 0x41e81c | 0x41e821 | 2 | 2 |
| 299 | 0x41e823 | 0x41e823 | 1 | 1 |
| 300 | 0x41e826 | 0x41e865 | 2 | 2 |
| 301 | 0x41e86b | 0x41e87b | 1 | 2 |
| 302 | 0x41e881 | 0x41e888 | 1 | 1 |
| 303 | 0x41e642 | 0x41e64a | 1 | 2 |
| 304 | 0x41e791 | 0x41e798 | 1 | 1 |
| 305 | 0x41e650 | 0x41e664 | 1 | 2 |
| 306 | 0x41e666 | 0x41e66c | 1 | 1 |
| 307 | 0x41e66f | 0x41e67a | 2 | 2 |
| 308 | 0x41e685 | 0x41e688 | 1 | 1 |
| 309 | 0x41e67c | 0x41e683 | 1 | 1 |
| 310 | 0x41e68c | 0x41e691 | 2 | 2 |
| 311 | 0x41e69c | 0x41e69f | 1 | 1 |
| 312 | 0x41e693 | 0x41e69a | 1 | 1 |
| 313 | 0x41e6a3 | 0x41e6a8 | 2 | 2 |
| 314 | 0x41e6b3 | 0x41e6b6 | 1 | 1 |
| 315 | 0x41e6aa | 0x41e6b1 | 1 | 1 |
| 316 | 0x41e6ba | 0x41e6bf | 2 | 2 |
| 317 | 0x41e6c1 | 0x41e6c1 | 1 | 1 |
| 318 | 0x41e6c4 | 0x41e6cc | 2 | 2 |
| 319 | 0x41e6ce | 0x41e6ce | 1 | 1 |
| 320 | 0x41e6d1 | 0x41e6d6 | 2 | 2 |
| 321 | 0x41e6d8 | 0x41e6d8 | 1 | 1 |
| 322 | 0x41e6db | 0x41e6e0 | 2 | 2 |
| 323 | 0x41e6e7 | 0x41e6e7 | 1 | 1 |
| 324 | 0x41e6e2 | 0x41e6e5 | 1 | 1 |
| 325 | 0x41e6ea | 0x41e6ec | 2 | 2 |
| 326 | 0x41e6f3 | 0x41e6f3 | 1 | 1 |
| 327 | 0x41e6ee | 0x41e6f1 | 1 | 1 |
| 328 | 0x41e6f6 | 0x41e735 | 2 | 2 |
| 329 | 0x41e74c | 0x41e756 | 1 | 2 |
| 330 | 0x41e75c | 0x41e76f | 1 | 2 |
| 331 | 0x41e775 | 0x41e78c | 1 | 1 |
| 332 | 0x41e737 | 0x41e747 | 1 | 1 |
| 333 | 0x41e568 | 0x41e570 | 1 | 2 |
| 334 | 0x41e576 | 0x41e57b | 1 | 2 |
| 335 | 0x41e582 | 0x41e582 | 1 | 1 |
| 336 | 0x41e57d | 0x41e580 | 1 | 1 |
| 337 | 0x41e585 | 0x41e58e | 2 | 2 |
| 338 | 0x41e599 | 0x41e59c | 1 | 1 |
| 339 | 0x41e590 | 0x41e597 | 1 | 1 |
| 340 | 0x41e5a0 | 0x41e5a5 | 2 | 2 |
| 341 | 0x41e5b0 | 0x41e5b3 | 1 | 1 |
| 342 | 0x41e5a7 | 0x41e5ae | 1 | 1 |
| 343 | 0x41e5b7 | 0x41e5bc | 2 | 2 |
| 344 | 0x41e5be | 0x41e5be | 1 | 1 |
| 345 | 0x41e5c1 | 0x41e5c9 | 2 | 2 |
| 346 | 0x41e5cb | 0x41e5cb | 1 | 1 |
| 347 | 0x41e5ce | 0x41e5d3 | 2 | 2 |
| 348 | 0x41e5d5 | 0x41e5d5 | 1 | 1 |
| 349 | 0x41e5d8 | 0x41e5dd | 2 | 2 |
| 350 | 0x41e5e4 | 0x41e5e4 | 1 | 1 |
| 351 | 0x41e5df | 0x41e5e2 | 1 | 1 |
| 352 | 0x41e5e7 | 0x41e5ec | 2 | 2 |
| 353 | 0x41e5ee | 0x41e5ee | 1 | 1 |
| 354 | 0x41e5f1 | 0x41e630 | 2 | 2 |
| 355 | 0x41e636 | 0x41e63d | 1 | 1 |
| 356 | 0x41e473 | 0x41e47b | 1 | 2 |
| 357 | 0x41e503 | 0x41e50e | 1 | 1 |
| 358 | 0x41e481 | 0x41e491 | 1 | 1 |
| 359 | 0x41e494 | 0x41e4c7 | 2 | 2 |
| 360 | 0x41e510 | 0x41e52e | 1 | 2 |
| 361 | 0x41e534 | 0x41e53b | 1 | 2 |
| 362 | 0x41e541 | 0x41e563 | 1 | 1 |
| 363 | 0x41e4c9 | 0x41e4e1 | 1 | 2 |
| 364 | 0x41e4e7 | 0x41e4fe | 1 | 1 |
| 365 | 0x41e338 | 0x41e340 | 1 | 2 |
| 366 | 0x41e3a7 | 0x41e3af | 1 | 1 |
| 367 | 0x41e342 | 0x41e352 | 1 | 1 |
| 368 | 0x41e355 | 0x41e395 | 2 | 2 |
| 369 | 0x41e39b | 0x41e3a2 | 1 | 1 |
| 370 | 0x41e3b1 | 0x41e3b9 | 1 | 2 |
| 371 | 0x41e411 | 0x41e419 | 1 | 1 |
| 372 | 0x41e3bb | 0x41e3cb | 1 | 1 |
| 373 | 0x41e3ce | 0x41e401 | 2 | 2 |
| 374 | 0x41e41b | 0x41e439 | 1 | 2 |
| 375 | 0x41e43f | 0x41e446 | 1 | 2 |
| 376 | 0x41e44c | 0x41e46e | 1 | 1 |
| 377 | 0x41e403 | 0x41e40c | 1 | 1 |
| 378 | 0x41fa8b | 0x41fa8b | 11 | 1 |
| 379 | 0x41e2bf | 0x41e2c7 | 1 | 2 |
| 380 | 0x41e32e | 0x41e336 | 1 | 1 |
| 381 | 0x41e2c9 | 0x41e2d9 | 1 | 1 |
| 382 | 0x41e2dc | 0x41e31c | 2 | 2 |
| 383 | 0x41e322 | 0x41e329 | 1 | 1 |
| 384 | 0x41f880 | 0x41f887 | 1 | 2 |
| 385 | 0x41f88d | 0x41f8a0 | 1 | 2 |
| 386 | 0x41f8a6 | 0x41f8ad | 1 | 2 |
| 387 | 0x41f8b3 | 0x41f8bb | 1 | 2 |
| 388 | 0x41f8bd | 0x41f8bd | 1 | 1 |
| 389 | 0x41f8c0 | 0x41f8e4 | 2 | 2 |
| 390 | 0x41f904 | 0x41f906 | 1 | 2 |
| 391 | 0x41f908 | 0x41f908 | 1 | 1 |
| 392 | 0x41f90b | 0x41f91c | 2 | 1 |
| 393 | 0x41f8e6 | 0x41f8e8 | 1 | 2 |
| 394 | 0x41f8ea | 0x41f8ea | 1 | 1 |
| 395 | 0x41f8ed | 0x41f902 | 2 | 1 |
| 396 | 0x41f91e | 0x41f92c | 2 | 2 |
| 397 | 0x41f932 | 0x41f93a | 1 | 2 |
| 398 | 0x41f93c | 0x41f93c | 1 | 1 |
| 399 | 0x41f93f | 0x41f968 | 2 | 2 |
| 400 | 0x41f98a | 0x41f98c | 1 | 2 |
| 401 | 0x41f98e | 0x41f98e | 1 | 1 |
| 402 | 0x41f991 | 0x41f9a3 | 2 | 1 |
| 403 | 0x41f96a | 0x41f96c | 1 | 2 |
| 404 | 0x41f96e | 0x41f96e | 1 | 1 |
| 405 | 0x41f971 | 0x41f988 | 2 | 1 |
| 406 | 0x41f9a6 | 0x41f9b4 | 2 | 2 |
| 407 | 0x41f9b6 | 0x41f9bd | 1 | 2 |
| 408 | 0x41f9c3 | 0x41f9ce | 1 | 2 |
| 409 | 0x41f9d0 | 0x41f9d4 | 1 | 1 |
| 410 | 0x41f9d7 | 0x41f9ff | 2 | 2 |
| 411 | 0x41fa05 | 0x41fa0c | 1 | 1 |
| 412 | 0x41fa11 | 0x41fa2b | 2 | 2 |
| 413 | 0x41fa2d | 0x41fa31 | 1 | 1 |
| 414 | 0x41fa34 | 0x41fa3e | 2 | 2 |
| 415 | 0x41fa47 | 0x41fa51 | 1 | 2 |
| 416 | 0x41fa53 | 0x41fa67 | 1 | 1 |
| 417 | 0x41fa69 | 0x41fa69 | 1 | 1 |
| 418 | 0x41fa40 | 0x41fa45 | 1 | 1 |
| 419 | 0x41fa6e | 0x41fa82 | 2 | 1 |
| 420 | 0x41e07d | 0x41e082 | 1 | 2 |
| 421 | 0x41e08d | 0x41e0c3 | 1 | 1 |
| 422 | 0x41e084 | 0x41e0b3 | 1 | 1 |
| 423 | 0x41e0c6 | 0x41e14d | 2 | 2 |
| 424 | 0x41e18b | 0x41e197 | 1 | 2 |
| 425 | 0x41e199 | 0x41e1b8 | 1 | 2 |
| 426 | 0x41e1e3 | 0x41e1e3 | 2 | 1 |
| 427 | 0x41e1ba | 0x41e1e1 | 1 | 1 |
| 428 | 0x41e1ec | 0x41e1fa | 2 | 2 |
| 429 | 0x41e1fc | 0x41e211 | 1 | 2 |
| 430 | 0x41e213 | 0x41e232 | 1 | 2 |
| 431 | 0x41e234 | 0x41e23d | 1 | 2 |
| 432 | 0x41e23f | 0x41e246 | 3 | 2 |
| 433 | 0x41e24c | 0x41e252 | 1 | 2 |
| 434 | 0x41e254 | 0x41e25a | 1 | 2 |
| 435 | 0x41e25c | 0x41e26b | 2 | 2 |
| 436 | 0x41e26d | 0x41e295 | 1 | 2 |
| 437 | 0x41e14f | 0x41e16f | 1 | 2 |
| 438 | 0x41e175 | 0x41e186 | 1 | 1 |
| 439 | 0x41e297 | 0x41e297 | 2 | 1 |
| 440 | 0x41e29e | 0x41e2a5 | 7 | 2 |
| 441 | 0x41e2ab | 0x41e2ba | 1 | 1 |
| 442 | 0x41df54 | 0x41df59 | 1 | 2 |
| 443 | 0x41df64 | 0x41df9a | 1 | 1 |
| 444 | 0x41df5b | 0x41df8a | 1 | 1 |
| 445 | 0x41df9d | 0x41e02b | 2 | 2 |
| 446 | 0x41e02d | 0x41e043 | 1 | 2 |
| 447 | 0x41e045 | 0x41e054 | 1 | 2 |
| 448 | 0x41e056 | 0x41e066 | 2 | 2 |
| 449 | 0x41e068 | 0x41e068 | 1 | 1 |
| 450 | 0x41e06f | 0x41e078 | 4 | 1 |
| 451 | 0x41dc92 | 0x41dc97 | 1 | 2 |
| 452 | 0x41dca2 | 0x41dcd8 | 1 | 1 |
| 453 | 0x41dc99 | 0x41dcc8 | 1 | 1 |
| 454 | 0x41dcdb | 0x41dd62 | 2 | 2 |
| 455 | 0x41dda0 | 0x41ddac | 1 | 2 |
| 456 | 0x41ddae | 0x41ddc4 | 1 | 2 |
| 457 | 0x41ddc6 | 0x41ddce | 1 | 2 |
| 458 | 0x41ddd0 | 0x41ddd2 | 1 | 2 |
| 459 | 0x41ddd4 | 0x41ddfa | 1 | 2 |
| 460 | 0x41de10 | 0x41de18 | 1 | 1 |
| 461 | 0x41ddfc | 0x41de0e | 1 | 1 |
| 462 | 0x41de1e | 0x41de2c | 6 | 2 |
| 463 | 0x41de2e | 0x41de4d | 1 | 2 |
| 464 | 0x41de78 | 0x41de78 | 2 | 1 |
| 465 | 0x41de4f | 0x41de76 | 1 | 1 |
| 466 | 0x41de81 | 0x41de8f | 2 | 2 |
| 467 | 0x41de91 | 0x41dea6 | 1 | 2 |
| 468 | 0x41dea8 | 0x41dec7 | 1 | 2 |
| 469 | 0x41dec9 | 0x41ded2 | 1 | 2 |
| 470 | 0x41ded4 | 0x41dedb | 3 | 2 |
| 471 | 0x41dee1 | 0x41dee7 | 1 | 2 |
| 472 | 0x41dee9 | 0x41deef | 1 | 2 |
| 473 | 0x41def1 | 0x41df00 | 2 | 2 |
| 474 | 0x41df02 | 0x41df2a | 1 | 2 |
| 475 | 0x41dd64 | 0x41dd84 | 1 | 2 |
| 476 | 0x41dd8a | 0x41dd9b | 1 | 1 |
| 477 | 0x41df2c | 0x41df2c | 2 | 1 |
| 478 | 0x41df33 | 0x41df3a | 7 | 2 |
| 479 | 0x41df40 | 0x41df4f | 1 | 1 |
| 480 | 0x41fadb | 0x41fb02 | 8 | 2 |
| 481 | 0x41fb04 | 0x41fb15 | 1 | 1 |
| 482 | 0x41fb1b | 0x41fb23 | 2 | 2 |
| 483 | 0x41fb29 | 0x41fb31 | 1 | 2 |
| 484 | 0x41fb37 | 0x41fb3a | 1 | 2 |
| 485 | 0x41fb40 | 0x41fb43 | 1 | 2 |
| 486 | 0x41fb49 | 0x41fb51 | 1 | 2 |
| 487 | 0x41fb57 | 0x41fb5a | 1 | 2 |
| 488 | 0x41fb60 | 0x41fb63 | 1 | 2 |
| 489 | 0x41fb69 | 0x41fb6c | 1 | 2 |
| 490 | 0x41fb72 | 0x41fb75 | 1 | 2 |
| 491 | 0x41fb7b | 0x41fb7e | 1 | 2 |
| 492 | 0x41fb84 | 0x41fb87 | 1 | 2 |
| 493 | 0x41fb8d | 0x41fb90 | 1 | 2 |
| 494 | 0x41fb96 | 0x41fba8 | 1 | 2 |
| 495 | 0x41fbaa | 0x41fbb0 | 1 | 1 |
| 496 | 0x41fbb6 | 0x41fbc5 | 2 | 2 |
| 497 | 0x41fbcb | 0x41fbd8 | 1 | 2 |
| 498 | 0x41fbda | 0x41fbdd | 1 | 2 |
| 499 | 0x41fbdf | 0x41fbea | 2 | 1 |
| 500 | 0x41fbf0 | 0x41fbfc | 2 | 2 |
| 501 | 0x41fc02 | 0x41fc0f | 1 | 2 |
| 502 | 0x41fc2e | 0x41fc2e | 1 | 1 |
| 503 | 0x41fc11 | 0x41fc2c | 1 | 1 |
| 504 | 0x41fc35 | 0x41fc43 | 2 | 2 |
| 505 | 0x41fc45 | 0x41fc4c | 1 | 2 |
| 506 | 0x41fc4e | 0x41fc55 | 1 | 2 |
| 507 | 0x41fc57 | 0x41fc70 | 1 | 1 |
| 508 | 0x41fc72 | 0x41fc7e | 3 | 5 |
| 509 | 0x41fcce | 0x41fcda | 1 | 1 |
| 510 | 0x41fcb3 | 0x41fccc | 1 | 1 |
| 511 | 0x41fc9a | 0x41fcb1 | 1 | 1 |
| 512 | 0x41fc85 | 0x41fc98 | 1 | 1 |
| 513 | 0x41fce1 | 0x41fce1 | 2 | 1 |
| 514 | 0x41fce7 | 0x41fcf9 | 5 | 2 |
| 515 | 0x41fcfb | 0x41fd0a | 1 | 2 |
| 516 | 0x41fd11 | 0x41fd11 | 1 | 1 |
| 517 | 0x41fd18 | 0x41fd23 | 3 | 2 |
| 518 | 0x41fd25 | 0x41fd29 | 1 | 1 |
| 519 | 0x41fd2c | 0x41fd30 | 2 | 1 |
| 520 | 0x41fd3c | 0x41fd40 | 15 | 2 |
| 521 | 0x41fd42 | 0x41fd50 | 1 | 2 |
| 522 | 0x41fd52 | 0x41fd60 | 1 | 2 |
| 523 | 0x41fd62 | 0x41fd69 | 1 | 2 |
| 524 | 0x41fd6b | 0x41fd76 | 1 | 2 |
| 525 | 0x41fd78 | 0x41fd9b | 1 | 1 |
| 526 | 0x41fda1 | 0x41fda8 | 6 | 2 |
| 527 | 0x41fdaa | 0x41fdb2 | 1 | 2 |
| 528 | 0x41fdb4 | 0x41fdb6 | 1 | 2 |
| 529 | 0x41fdb8 | 0x41fdc6 | 2 | 2 |
| 530 | 0x41fdc8 | 0x41fdde | 1 | 2 |
| 531 | 0x41fde0 | 0x41fde0 | 1 | 1 |
| 532 | 0x41fde7 | 0x41fdf8 | 5 | 2 |
| 533 | 0x41fdfa | 0x41fe0d | 1 | 1 |
| 534 | 0x41fe13 | 0x41fe1b | 2 | 2 |
| 535 | 0x41fe1d | 0x41fe1f | 1 | 2 |
| 536 | 0x41fe25 | 0x41fe3f | 2 | 2 |
| 537 | 0x41fe46 | 0x41fe54 | 1 | 2 |
| 538 | 0x41fe5a | 0x41fed6 | 1 | 2 |
| 539 | 0x41fedc | 0x41fef8 | 1 | 2 |
| 540 | 0x41fefe | 0x41ff38 | 1 | 2 |
| 541 | 0x41ff3e | 0x41ff43 | 1 | 2 |
| 542 | 0x41ff45 | 0x41ff45 | 1 | 1 |
| 543 | 0x41ff48 | 0x41ff6a | 2 | 2 |
| 544 | 0x41ff6c | 0x41ff6c | 1 | 1 |
| 545 | 0x41ff6f | 0x41ffef | 2 | 2 |
| 546 | 0x41fff5 | 0x41fffa | 1 | 2 |
| 547 | 0x420001 | 0x420001 | 1 | 1 |
| 548 | 0x41fffc | 0x41ffff | 1 | 1 |
| 549 | 0x420004 | 0x42003a | 2 | 2 |
| 550 | 0x42003c | 0x42004f | 1 | 1 |
| 551 | 0x420055 | 0x42005a | 2 | 2 |
| 552 | 0x420061 | 0x420061 | 1 | 1 |
| 553 | 0x42005c | 0x42005f | 1 | 1 |
| 554 | 0x420064 | 0x420097 | 2 | 2 |
| 555 | 0x42009d | 0x4200c4 | 1 | 2 |
| 556 | 0x4200ca | 0x4200e6 | 1 | 2 |
| 557 | 0x4200ec | 0x420117 | 1 | 2 |
| 558 | 0x42011d | 0x42017c | 1 | 2 |
| 559 | 0x420219 | 0x42021c | 1 | 1 |
| 560 | 0x420182 | 0x420185 | 1 | 1 |
| 561 | 0x420188 | 0x4201ce | 2 | 2 |
| 562 | 0x4201d0 | 0x4201e1 | 2 | 2 |
| 563 | 0x4201e7 | 0x4201f2 | 2 | 2 |
| 564 | 0x420200 | 0x420211 | 2 | 2 |
| 565 | 0x420223 | 0x420243 | 2 | 2 |
| 566 | 0x420245 | 0x420247 | 1 | 1 |
| 567 | 0x42024b | 0x420254 | 2 | 2 |
| 568 | 0x420256 | 0x420258 | 1 | 1 |
| 569 | 0x42025c | 0x42025c | 2 | 1 |
| 570 | 0x420262 | 0x420289 | 9 | 2 |
| 571 | 0x42028f | 0x4202ab | 1 | 2 |
| 572 | 0x4202b1 | 0x4202b6 | 1 | 2 |
| 573 | 0x4202bd | 0x4202bd | 1 | 1 |
| 574 | 0x4202b8 | 0x4202bb | 1 | 1 |
| 575 | 0x4202c0 | 0x4202f6 | 2 | 2 |
| 576 | 0x4202fc | 0x420304 | 1 | 2 |
| 577 | 0x420306 | 0x420306 | 1 | 1 |
| 578 | 0x420309 | 0x420354 | 2 | 2 |
| 579 | 0x420356 | 0x420367 | 1 | 2 |
| 580 | 0x420369 | 0x420378 | 1 | 2 |
| 581 | 0x420383 | 0x420383 | 1 | 1 |
| 582 | 0x42037a | 0x420381 | 1 | 1 |
| 583 | 0x42038a | 0x420396 | 3 | 1 |
| 584 | 0x42039c | 0x4203a4 | 8 | 2 |
| 585 | 0x4203a6 | 0x4203b5 | 1 | 2 |
| 586 | 0x4203b7 | 0x4203b7 | 1 | 1 |
| 587 | 0x4203c1 | 0x4203cf | 3 | 2 |
| 588 | 0x4203d1 | 0x4203e1 | 1 | 1 |
| 589 | 0x4203e4 | 0x420407 | 2 | 2 |
| 590 | 0x420409 | 0x420409 | 1 | 1 |
| 591 | 0x42040b | 0x420414 | 2 | 2 |
| 592 | 0x420416 | 0x420421 | 1 | 2 |
| 593 | 0x42042f | 0x420433 | 1 | 1 |
| 594 | 0x420423 | 0x42042d | 1 | 1 |
| 595 | 0x420439 | 0x420447 | 3 | 2 |
| 596 | 0x42044d | 0x42045f | 1 | 2 |
| 597 | 0x420465 | 0x420465 | 1 | 1 |
| 598 | 0x420461 | 0x420463 | 1 | 1 |
| 599 | 0x420467 | 0x42046c | 2 | 2 |
| 600 | 0x420472 | 0x420486 | 1 | 2 |
| 601 | 0x4204d6 | 0x4204ed | 1 | 2 |
| 602 | 0x420488 | 0x42049e | 1 | 2 |
| 603 | 0x4204a0 | 0x4204b6 | 1 | 2 |
| 604 | 0x4204b8 | 0x4204b8 | 2 | 1 |
| 605 | 0x4204ba | 0x4204f7 | 2 | 2 |
| 606 | 0x42051e | 0x420520 | 1 | 2 |
| 607 | 0x420522 | 0x42052c | 2 | 2 |
| 608 | 0x42052e | 0x420538 | 1 | 2 |
| 609 | 0x42053a | 0x42054d | 2 | 1 |
| 610 | 0x4204f9 | 0x420503 | 2 | 2 |
| 611 | 0x420505 | 0x42051c | 1 | 1 |
| 612 | 0x420553 | 0x42055f | 7 | 2 |
| 613 | 0x420565 | 0x42056c | 1 | 2 |
| 614 | 0x420572 | 0x42057a | 1 | 2 |
| 615 | 0x42057c | 0x42057e | 1 | 2 |
| 616 | 0x420584 | 0x42058b | 2 | 2 |
| 617 | 0x420591 | 0x420599 | 1 | 2 |
| 618 | 0x42059f | 0x4205a6 | 1 | 2 |
| 619 | 0x4205ac | 0x4205bf | 1 | 2 |
| 620 | 0x4205c5 | 0x4205cd | 1 | 1 |
| 621 | 0x4205d0 | 0x4205e0 | 2 | 2 |
| 622 | 0x4205e2 | 0x4205e7 | 1 | 2 |
| 623 | 0x4205e9 | 0x4205f2 | 1 | 2 |
| 624 | 0x4205f4 | 0x4205f7 | 1 | 2 |
| 625 | 0x4205f9 | 0x4205fe | 1 | 2 |
| 626 | 0x420605 | 0x420605 | 1 | 1 |
| 627 | 0x420600 | 0x420603 | 1 | 1 |
| 628 | 0x420608 | 0x42060d | 2 | 2 |
| 629 | 0x420614 | 0x420614 | 1 | 1 |
| 630 | 0x42060f | 0x420612 | 1 | 1 |
| 631 | 0x420617 | 0x42063b | 2 | 2 |
| 632 | 0x42063d | 0x42063d | 1 | 1 |
| 633 | 0x420641 | 0x420643 | 6 | 2 |
| 634 | 0x420645 | 0x420653 | 2 | 2 |
| 635 | 0x420655 | 0x420655 | 1 | 1 |
| 636 | 0x42065a | 0x42065a | 2 | 1 |
| 637 | 0x420663 | 0x420678 | 7 | 0 |
| 638 | 0x41db72 | 0x41db77 | 1 | 2 |
| 639 | 0x41db82 | 0x41dbb8 | 1 | 1 |
| 640 | 0x41db79 | 0x41dba8 | 1 | 1 |
| 641 | 0x41dbbb | 0x41dc40 | 2 | 2 |
| 642 | 0x41dc42 | 0x41dc58 | 1 | 2 |
| 643 | 0x41dc5a | 0x41dc69 | 1 | 2 |
| 644 | 0x41dc6b | 0x41dc7b | 2 | 2 |
| 645 | 0x41dc7d | 0x41dc7d | 1 | 1 |
| 646 | 0x41dc84 | 0x41dc8d | 4 | 1 |
| 647 | 0x41fa94 | 0x41fa94 | 64 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 3 |
| `bVar14` | local | 1 |
| `cVar13` | local | 24 |
| `cVar9` | local | 1 |
| `fStack_254` | local | 109 |
| `fStack_258` | local | 109 |
| `fStack_25c` | local | 151 |
| `fStack_260` | local | 151 |
| `fStack_264` | local | 151 |
| `fStack_268` | local | 301 |
| `fStack_26c` | local | 300 |
| `fStack_270` | local | 300 |
| `fVar1` | local | 7 |
| `fVar2` | local | 7 |
| `fVar28` | local | 34 |
| `fVar29` | local | 14 |
| `fVar3` | local | 6 |
| `fVar4` | local | 6 |
| `fVar5` | local | 6 |
| `fVar6` | local | 6 |
| `fVar7` | local | 32 |
| `fVar8` | local | 16 |
| `iVar17` | local | 139 |
| `iVar23` | local | 15 |
| `iVar25` | local | 36 |
| `iVar27` | local | 4 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `pfStack_278` | local | 36 |
| `pfStack_280` | local | 57 |
| `pfStack_284` | local | 69 |
| `pfVar20` | local | 58 |
| `pfVar21` | local | 3 |
| `pfVar22` | local | 70 |
| `piVar24` | local | 98 |
| `piVar26` | local | 53 |
| `ppvVar11` | local | 4 |
| `puStack_8` | local | 300 |
| `pvStack_c` | local | 153 |
| `sVar16` | local | 1 |
| `uStack_4` | local | 305 |
| `uVar12` | local | 5 |
| `uVar15` | local | 2 |
| `uVar18` | local | 19 |
| `uVar19` | local | 7 |
| `uVar30` | local | 2 |
| `uVar31` | local | 2 |
| `uVar32` | local | 2 |
| `uVar33` | local | 2 |
| `uVar34` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x41caa0, 8) |
| global_write | addr: (unique, 0x100025a9, 4) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e120, 8) |
| call_arg | callee: (ram, 0x41cd00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6d8470, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x41bfa0, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x41bf70, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x42f870, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x543540, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0041da36["FUN_0041da36"]
    FUN_00403c48_caller["FUN_00403c48"]
    FUN_00403c48_caller --> FUN_0041da36
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0041da36 -->|"call"| FUN_0056e210_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0041da36 -->|"call"| FUN_0056e0d0_callee
    FUN_0041caa0_callee["FUN_0041caa0"]
    FUN_0041da36 -->|"call"| FUN_0041caa0_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0041da36 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0041da36 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0041da36 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0041da36 -->|"call"| FUN_0056e010_callee
    FUN_0056e120_callee["FUN_0056e120"]
    FUN_0041da36 -->|"call"| FUN_0056e120_callee
    FUN_0041cd00_callee["FUN_0041cd00"]
    FUN_0041da36 -->|"call"| FUN_0041cd00_callee
    FUN_006d8470_callee["FUN_006d8470"]
    FUN_0041da36 -->|"call"| FUN_006d8470_callee
    thunk_FUN_015612e0_callee["thunk_FUN_015612e0"]
    FUN_0041da36 -->|"call"| thunk_FUN_015612e0_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0041da36 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0041da36 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0041da36 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0041da36 -->|"call"| FUN_0056e010_callee
    FUN_0041bf70_callee["FUN_0041bf70"]
    FUN_0041da36 -->|"call"| FUN_0041bf70_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0041da36 -->|"call"| FUN_0056e010_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403c48` | `—` | `0x403c48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x41da88` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x41daaa` | No | No |  |
| `FUN_0041caa0` | `—` | `0x41caa0` | `0x41db1f` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x41dbc2` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x41dbd0` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x41dbde` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x41dbfb` | No | No |  |
| `FUN_0056e120` | `—` | `0x56e120` | `0x41dc45` | No | No |  |
| `FUN_0041cd00` | `—` | `0x41cd00` | `0x41dc4e` | No | No |  |
| `FUN_006d8470` | `—` | `0x6d8470` | `0x41dc74` | No | No |  |
| `thunk_FUN_015612e0` | `—` | `0x41bfa0` | `0x41dc85` | No | Yes | FUN_015612e0 |
| `FUN_0056e010` | `—` | `0x56e010` | `0x41dce5` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x41dcf6` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x41dd07` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x41dd20` | No | No |  |
| `FUN_0041bf70` | `—` | `0x41bf70` | `0x41dd4f` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x41dd70` | No | No |  |
| `thunk_FUN_0156a4a0` | `—` | `0x42f870` | `0x41dd7a` | No | Yes | FUN_0156a4a0 |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x41dda2` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x41ddb2` | No | No |  |
| `FUN_00543540` | `—` | `0x543540` | `0x41ddbd` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x41ddd8` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x41dde3` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x41de22` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x41de32` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x41de3d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x41de6a` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x41de85` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x41de95` | No | No |  |
| `FUN_006d1d90` | `—` | `0x6d1d90` | `0x41de9f` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x41deac` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x41deb7` | No | No |  |
| `thunk_FUN_01569a30` | `—` | `0x41c760` | `0x41df03` | No | Yes | FUN_01569a30 |
| `FUN_0056e210` | `—` | `0x56e210` | `0x41df18` | No | No |  |
| `thunk_FUN_0156d300` | `—` | `0x41be60` | `0x41df22` | No | Yes | FUN_0156d300 |
| `FUN_0041d3d0` | `—` | `0x41d3d0` | `0x41df41` | No | No |  |
| `thunk_FUN_015612e0` | `—` | `0x41bfa0` | `0x41df47` | No | Yes | FUN_015612e0 |
| `FUN_0056e010` | `—` | `0x56e010` | `0x41dfa7` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x41dfb8` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x41dfc9` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x41dfe2` | No | No |  |
| `FUN_0056e120` | `—` | `0x56e120` | `0x41e030` | No | No |  |
| `FUN_0041cd00` | `—` | `0x41cd00` | `0x41e039` | No | No |  |
| `FUN_006d8470` | `—` | `0x6d8470` | `0x41e05f` | No | No |  |
| `thunk_FUN_015612e0` | `—` | `0x41bfa0` | `0x41e070` | No | Yes | FUN_015612e0 |
| `FUN_0056e010` | `—` | `0x56e010` | `0x41e0d0` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x41e0e1` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x41e0f2` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x41e10b` | No | No |  |
| `FUN_0041bf70` | `—` | `0x41bf70` | `0x41e13a` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x41e15b` | No | No |  |
| `thunk_FUN_0156a4a0` | `—` | `0x42f870` | `0x41e165` | No | Yes | FUN_0156a4a0 |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x41e18d` | No | No |  |

---

[Next part →](method_2.md)