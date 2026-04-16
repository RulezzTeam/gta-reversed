# Function: `FUN_006b4800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b4800` |
| **Signature** | `undefined FUN_006b4800(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 188 | **Edges:** 319

```mermaid
flowchart TD
    BB0["Block 0\n0x6b4800\n0x6b482e"]
    BB1["Block 1\n0x6b4830\n0x6b483b"]
    BB2["Block 2\n0x6b4841\n0x6b484f"]
    BB3["Block 3\n0x6b4855\n0x6b4863"]
    BB4["Block 4\n0x6b4869\n0x6b487b"]
    BB5["Block 5\n0x6b4881\n0x6b4881"]
    BB6["Block 6\n0x6b487d\n0x6b487f"]
    BB7["Block 7\n0x6b4883\n0x6b4887"]
    BB8["Block 8\n0x6b488d\n0x6b4895"]
    BB9["Block 9\n0x6b4897\n0x6b4899"]
    BB10["Block 10\n0x6b489b\n0x6b489d"]
    BB11["Block 11\n0x6b489f\n0x6b48a1"]
    BB12["Block 12\n0x6b48a7\n0x6b48dc"]
    BB13["Block 13\n0x6b4964\n0x6b496a"]
    BB14["Block 14\n0x6b496c\n0x6b4973"]
    BB15["Block 15\n0x6b4975\n0x6b497c"]
    BB16["Block 16\n0x6b48e2\n0x6b490c"]
    BB17["Block 17\n0x6b490e\n0x6b4921"]
    BB18["Block 18\n0x6b4923\n0x6b492b"]
    BB19["Block 19\n0x6b492d\n0x6b492d"]
    BB20["Block 20\n0x6b4930\n0x6b495d"]
    BB21["Block 21\n0x6b495f\n0x6b4962"]
    BB22["Block 22\n0x6b4986\n0x6b4989"]
    BB23["Block 23\n0x6b498f\n0x6b4996"]
    BB24["Block 24\n0x6b4a53\n0x6b4a5f"]
    BB25["Block 25\n0x6b499c\n0x6b49a5"]
    BB26["Block 26\n0x6b4a32\n0x6b4a51"]
    BB27["Block 27\n0x6b49ab\n0x6b49b6"]
    BB28["Block 28\n0x6b49b8\n0x6b49c0"]
    BB29["Block 29\n0x6b49c2\n0x6b49c7"]
    BB30["Block 30\n0x6b49c9\n0x6b49ce"]
    BB31["Block 31\n0x6b49ea\n0x6b4a09"]
    BB32["Block 32\n0x6b49d0\n0x6b49e8"]
    BB33["Block 33\n0x6b4a0c\n0x6b4a0c"]
    BB34["Block 34\n0x6b4a12\n0x6b4a19"]
    BB35["Block 35\n0x6b4a1b\n0x6b4a30"]
    BB36["Block 36\n0x6b4a65\n0x6b4a65"]
    BB37["Block 37\n0x6b4a6b\n0x6b4a73"]
    BB38["Block 38\n0x6b4a75\n0x6b4a77"]
    BB39["Block 39\n0x6b4a79\n0x6b4a7b"]
    BB40["Block 40\n0x6b4a7d\n0x6b4a7f"]
    BB41["Block 41\n0x6b4a81\n0x6b4a83"]
    BB42["Block 42\n0x6b4a85\n0x6b4a8c"]
    BB43["Block 43\n0x6b4a8e\n0x6b4a90"]
    BB44["Block 44\n0x6b4a95\n0x6b4a9d"]
    BB45["Block 45\n0x6b4aa3\n0x6b4aa5"]
    BB46["Block 46\n0x6b4aab\n0x6b4ab2"]
    BB47["Block 47\n0x6b4ab8\n0x6b4abf"]
    BB48["Block 48\n0x6b4ac5\n0x6b4ad5"]
    BB49["Block 49\n0x6b4adb\n0x6b4ae3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB13
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB22
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB36
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB37
    BB27 -->|"branch false"| BB34
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB44
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB44
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB44
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 138 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b4800 | 0x6b482e | 0 | 2 |
| 1 | 0x6b4830 | 0x6b483b | 1 | 2 |
| 2 | 0x6b4841 | 0x6b484f | 2 | 2 |
| 3 | 0x6b4855 | 0x6b4863 | 1 | 2 |
| 4 | 0x6b4869 | 0x6b487b | 1 | 2 |
| 5 | 0x6b4881 | 0x6b4881 | 1 | 1 |
| 6 | 0x6b487d | 0x6b487f | 1 | 1 |
| 7 | 0x6b4883 | 0x6b4887 | 2 | 2 |
| 8 | 0x6b488d | 0x6b4895 | 1 | 2 |
| 9 | 0x6b4897 | 0x6b4899 | 1 | 2 |
| 10 | 0x6b489b | 0x6b489d | 1 | 2 |
| 11 | 0x6b489f | 0x6b48a1 | 1 | 2 |
| 12 | 0x6b48a7 | 0x6b48dc | 4 | 2 |
| 13 | 0x6b4964 | 0x6b496a | 5 | 2 |
| 14 | 0x6b496c | 0x6b4973 | 1 | 2 |
| 15 | 0x6b4975 | 0x6b497c | 1 | 1 |
| 16 | 0x6b48e2 | 0x6b490c | 1 | 2 |
| 17 | 0x6b490e | 0x6b4921 | 1 | 2 |
| 18 | 0x6b4923 | 0x6b492b | 2 | 2 |
| 19 | 0x6b492d | 0x6b492d | 1 | 1 |
| 20 | 0x6b4930 | 0x6b495d | 2 | 2 |
| 21 | 0x6b495f | 0x6b4962 | 2 | 1 |
| 22 | 0x6b4986 | 0x6b4989 | 5 | 2 |
| 23 | 0x6b498f | 0x6b4996 | 1 | 2 |
| 24 | 0x6b4a53 | 0x6b4a5f | 2 | 1 |
| 25 | 0x6b499c | 0x6b49a5 | 1 | 2 |
| 26 | 0x6b4a32 | 0x6b4a51 | 1 | 1 |
| 27 | 0x6b49ab | 0x6b49b6 | 1 | 2 |
| 28 | 0x6b49b8 | 0x6b49c0 | 1 | 2 |
| 29 | 0x6b49c2 | 0x6b49c7 | 1 | 2 |
| 30 | 0x6b49c9 | 0x6b49ce | 1 | 2 |
| 31 | 0x6b49ea | 0x6b4a09 | 3 | 1 |
| 32 | 0x6b49d0 | 0x6b49e8 | 1 | 1 |
| 33 | 0x6b4a0c | 0x6b4a0c | 2 | 1 |
| 34 | 0x6b4a12 | 0x6b4a19 | 2 | 2 |
| 35 | 0x6b4a1b | 0x6b4a30 | 1 | 1 |
| 36 | 0x6b4a65 | 0x6b4a65 | 2 | 1 |
| 37 | 0x6b4a6b | 0x6b4a73 | 3 | 2 |
| 38 | 0x6b4a75 | 0x6b4a77 | 1 | 2 |
| 39 | 0x6b4a79 | 0x6b4a7b | 1 | 2 |
| 40 | 0x6b4a7d | 0x6b4a7f | 1 | 2 |
| 41 | 0x6b4a81 | 0x6b4a83 | 1 | 2 |
| 42 | 0x6b4a85 | 0x6b4a8c | 1 | 2 |
| 43 | 0x6b4a8e | 0x6b4a90 | 1 | 1 |
| 44 | 0x6b4a95 | 0x6b4a9d | 7 | 2 |
| 45 | 0x6b4aa3 | 0x6b4aa5 | 1 | 2 |
| 46 | 0x6b4aab | 0x6b4ab2 | 1 | 2 |
| 47 | 0x6b4ab8 | 0x6b4abf | 1 | 2 |
| 48 | 0x6b4ac5 | 0x6b4ad5 | 1 | 2 |
| 49 | 0x6b4adb | 0x6b4ae3 | 1 | 2 |
| 50 | 0x6b4ae9 | 0x6b4aed | 1 | 2 |
| 51 | 0x6b4af3 | 0x6b4afb | 1 | 2 |
| 52 | 0x6b4afd | 0x6b4afd | 1 | 1 |
| 53 | 0x6b4b00 | 0x6b4b76 | 2 | 2 |
| 54 | 0x6b4b78 | 0x6b4b7c | 1 | 2 |
| 55 | 0x6b4b8a | 0x6b4b92 | 2 | 1 |
| 56 | 0x6b4b95 | 0x6b4ba9 | 9 | 9 |
| 57 | 0x6b56cf | 0x6b56fa | 1 | 2 |
| 58 | 0x6b56fc | 0x6b5700 | 1 | 1 |
| 59 | 0x6b55cc | 0x6b55e1 | 1 | 2 |
| 60 | 0x6b55e7 | 0x6b55ef | 1 | 2 |
| 61 | 0x6b55f1 | 0x6b55f8 | 1 | 2 |
| 62 | 0x6b55fa | 0x6b5607 | 1 | 2 |
| 63 | 0x6b5609 | 0x6b561e | 1 | 2 |
| 64 | 0x6b5620 | 0x6b563b | 1 | 2 |
| 65 | 0x6b563d | 0x6b5658 | 1 | 2 |
| 66 | 0x6b566a | 0x6b567c | 5 | 1 |
| 67 | 0x6b565a | 0x6b5668 | 3 | 1 |
| 68 | 0x6b5682 | 0x6b5682 | 2 | 1 |
| 69 | 0x6b4bb0 | 0x6b4bc4 | 1 | 2 |
| 70 | 0x6b4bc6 | 0x6b4bcd | 1 | 2 |
| 71 | 0x6b4bcf | 0x6b4bed | 1 | 1 |
| 72 | 0x6b4bf0 | 0x6b4bf6 | 3 | 2 |
| 73 | 0x6b4bf8 | 0x6b4bff | 1 | 2 |
| 74 | 0x6b4c01 | 0x6b4c1a | 1 | 2 |
| 75 | 0x6b4c1c | 0x6b4c22 | 1 | 2 |
| 76 | 0x6b4c24 | 0x6b4c3f | 2 | 1 |
| 77 | 0x6b4c45 | 0x6b4c58 | 4 | 2 |
| 78 | 0x6b4c5a | 0x6b4c5c | 1 | 1 |
| 79 | 0x6b56b2 | 0x6b56cd | 1 | 1 |
| 80 | 0x6b5688 | 0x6b569d | 2 | 2 |
| 81 | 0x6b569f | 0x6b56af | 1 | 0 |
| 82 | 0x6b5487 | 0x6b5491 | 1 | 2 |
| 83 | 0x6b5493 | 0x6b5493 | 1 | 1 |
| 84 | 0x6b549a | 0x6b54a0 | 2 | 2 |
| 85 | 0x6b54a2 | 0x6b54a2 | 1 | 1 |
| 86 | 0x6b54a9 | 0x6b54af | 2 | 2 |
| 87 | 0x6b54b1 | 0x6b54b1 | 1 | 1 |
| 88 | 0x6b54b8 | 0x6b54be | 2 | 2 |
| 89 | 0x6b54c0 | 0x6b54c0 | 1 | 1 |
| 90 | 0x6b54c7 | 0x6b54d5 | 2 | 2 |
| 91 | 0x6b54d7 | 0x6b54da | 1 | 2 |
| 92 | 0x6b54dc | 0x6b5506 | 1 | 2 |
| 93 | 0x6b5508 | 0x6b5508 | 2 | 1 |
| 94 | 0x6b550e | 0x6b5515 | 3 | 2 |
| 95 | 0x6b5523 | 0x6b554d | 1 | 2 |
| 96 | 0x6b555b | 0x6b555b | 1 | 1 |
| 97 | 0x6b554f | 0x6b5559 | 1 | 1 |
| 98 | 0x6b5517 | 0x6b5521 | 1 | 1 |
| 99 | 0x6b5561 | 0x6b5585 | 3 | 2 |
| 100 | 0x6b5587 | 0x6b558c | 1 | 2 |
| 101 | 0x6b558e | 0x6b5594 | 1 | 2 |
| 102 | 0x6b5596 | 0x6b5596 | 3 | 1 |
| 103 | 0x6b559c | 0x6b55a3 | 2 | 2 |
| 104 | 0x6b55a9 | 0x6b55c9 | 1 | 0 |
| 105 | 0x6b52a1 | 0x6b52c4 | 1 | 2 |
| 106 | 0x6b52c6 | 0x6b52e2 | 1 | 1 |
| 107 | 0x6b52e8 | 0x6b52f9 | 2 | 2 |
| 108 | 0x6b52fb | 0x6b5310 | 1 | 2 |
| 109 | 0x6b5316 | 0x6b5327 | 2 | 2 |
| 110 | 0x6b5329 | 0x6b533e | 1 | 2 |
| 111 | 0x6b5340 | 0x6b5351 | 2 | 2 |
| 112 | 0x6b5353 | 0x6b5368 | 1 | 2 |
| 113 | 0x6b536a | 0x6b537b | 2 | 2 |
| 114 | 0x6b5381 | 0x6b5396 | 1 | 2 |
| 115 | 0x6b539c | 0x6b53a4 | 4 | 2 |
| 116 | 0x6b53aa | 0x6b53ae | 1 | 2 |
| 117 | 0x6b53b4 | 0x6b53b8 | 1 | 2 |
| 118 | 0x6b53be | 0x6b53dd | 1 | 2 |
| 119 | 0x6b5439 | 0x6b5484 | 1 | 0 |
| 120 | 0x6b53df | 0x6b5436 | 1 | 0 |
| 121 | 0x6b51cc | 0x6b5282 | 1 | 2 |
| 122 | 0x6b5284 | 0x6b5285 | 1 | 1 |
| 123 | 0x6b528b | 0x6b529e | 2 | 0 |
| 124 | 0x6b4c5e | 0x6b4c66 | 2 | 2 |
| 125 | 0x6b4c6c | 0x6b4c75 | 1 | 2 |
| 126 | 0x6b4c7b | 0x6b4c7e | 1 | 2 |
| 127 | 0x6b4c84 | 0x6b4c87 | 1 | 2 |
| 128 | 0x6b5706 | 0x6b5712 | 15 | 0 |
| 129 | 0x6b4c8d | 0x6b4c97 | 2 | 2 |
| 130 | 0x6b4c99 | 0x6b4c9e | 1 | 1 |
| 131 | 0x6b4ca0 | 0x6b4ca9 | 2 | 2 |
| 132 | 0x6b4cba | 0x6b4cc8 | 1 | 2 |
| 133 | 0x6b4cca | 0x6b4ccd | 1 | 2 |
| 134 | 0x6b4cab | 0x6b4cb6 | 1 | 2 |
| 135 | 0x6b4ccf | 0x6b4cd4 | 3 | 1 |
| 136 | 0x6b4cd7 | 0x6b4cdb | 3 | 2 |
| 137 | 0x6b4cdd | 0x6b4ce6 | 1 | 2 |
| 138 | 0x6b4ce8 | 0x6b4cf1 | 1 | 2 |
| 139 | 0x6b4cf3 | 0x6b4cf6 | 1 | 2 |
| 140 | 0x6b4cf8 | 0x6b4cfd | 2 | 2 |
| 141 | 0x6b4cff | 0x6b4d04 | 1 | 2 |
| 142 | 0x6b4d06 | 0x6b4d08 | 1 | 1 |
| 143 | 0x6b4d0d | 0x6b4d26 | 6 | 2 |
| 144 | 0x6b4d2c | 0x6b4d35 | 1 | 2 |
| 145 | 0x6b4d3b | 0x6b4d3e | 1 | 2 |
| 146 | 0x6b4e05 | 0x6b4e0e | 3 | 1 |
| 147 | 0x6b4d44 | 0x6b4d4f | 1 | 2 |
| 148 | 0x6b4d51 | 0x6b4d51 | 1 | 1 |
| 149 | 0x6b4d56 | 0x6b4d60 | 2 | 2 |
| 150 | 0x6b4d62 | 0x6b4d62 | 1 | 1 |
| 151 | 0x6b4d68 | 0x6b4d83 | 2 | 2 |
| 152 | 0x6b4d85 | 0x6b4d87 | 1 | 2 |
| 153 | 0x6b4de1 | 0x6b4e03 | 2 | 1 |
| 154 | 0x6b4d89 | 0x6b4d97 | 1 | 2 |
| 155 | 0x6b4d99 | 0x6b4da3 | 1 | 1 |
| 156 | 0x6b4da7 | 0x6b4ddf | 2 | 1 |
| 157 | 0x6b4e14 | 0x6b4e1c | 3 | 2 |
| 158 | 0x6b4e22 | 0x6b4e24 | 1 | 2 |
| 159 | 0x6b4e2a | 0x6b4e33 | 1 | 2 |
| 160 | 0x6b4e39 | 0x6b4e3c | 1 | 2 |
| 161 | 0x6b4e42 | 0x6b4e4f | 1 | 2 |
| 162 | 0x6b4e5c | 0x6b4e6a | 1 | 1 |
| 163 | 0x6b4e51 | 0x6b4e5a | 1 | 1 |
| 164 | 0x6b4e6e | 0x6b4ed8 | 2 | 2 |
| 165 | 0x6b4ede | 0x6b4eef | 1 | 2 |
| 166 | 0x6b4ef1 | 0x6b4f02 | 1 | 2 |
| 167 | 0x6b4f04 | 0x6b4f64 | 1 | 1 |
| 168 | 0x6b4f67 | 0x6b4f71 | 4 | 2 |
| 169 | 0x6b500f | 0x6b5019 | 1 | 2 |
| 170 | 0x6b501f | 0x6b503d | 1 | 2 |
| 171 | 0x6b503f | 0x6b504e | 1 | 2 |
| 172 | 0x6b5050 | 0x6b5061 | 2 | 2 |
| 173 | 0x6b5063 | 0x6b5072 | 1 | 2 |
| 174 | 0x6b5078 | 0x6b50ac | 2 | 1 |
| 175 | 0x6b4f77 | 0x6b4f95 | 1 | 2 |
| 176 | 0x6b4f97 | 0x6b4fa6 | 1 | 2 |
| 177 | 0x6b4fa8 | 0x6b4fb9 | 2 | 2 |
| 178 | 0x6b4fbf | 0x6b4fce | 1 | 2 |
| 179 | 0x6b4fd8 | 0x6b500a | 2 | 1 |
| 180 | 0x6b50ad | 0x6b50db | 2 | 1 |
| 181 | 0x6b50e0 | 0x6b50ea | 6 | 2 |
| 182 | 0x6b50f0 | 0x6b510b | 1 | 2 |
| 183 | 0x6b510d | 0x6b511c | 1 | 2 |
| 184 | 0x6b511e | 0x6b512f | 2 | 2 |
| 185 | 0x6b5131 | 0x6b5140 | 1 | 2 |
| 186 | 0x6b5146 | 0x6b51a9 | 2 | 1 |
| 187 | 0x6b51ae | 0x6b51c9 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `bVar2` | local | 4 |
| `cVar3` | local | 3 |
| `fStack_9c` | local | 79 |
| `fStack_a0` | local | 113 |
| `fVar15` | local | 14 |
| `fVar5` | local | 13 |
| `iVar11` | local | 3 |
| `iVar7` | local | 25 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar9` | local | 1 |
| `piStack_a4` | local | 113 |
| `piVar8` | local | 7 |
| `puVar12` | local | 2 |
| `puVar13` | local | 6 |
| `puVar16` | local | 3 |
| `sVar4` | local | 10 |
| `uVar10` | local | 6 |
| `uVar14` | local | 1 |
| `uVar6` | local | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e090, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x56e090, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6adff0, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006b4800["FUN_006b4800"]
    FUN_00535300_callee["FUN_00535300"]
    FUN_006b4800 -->|"call"| FUN_00535300_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006b4800 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006b4800 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_006b4800 -->|"call"| FUN_0056e210_callee
    FUN_0056e090_callee["FUN_0056e090"]
    FUN_006b4800 -->|"call"| FUN_0056e090_callee
    FUN_0056e090_callee["FUN_0056e090"]
    FUN_006b4800 -->|"call"| FUN_0056e090_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_006b4800 -->|"call"| FUN_004082c0_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_006b4800 -->|"call"| FUN_004082c0_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_006b4800 -->|"call"| FUN_0056e010_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_006b4800 -->|"call"| FUN_0040fe60_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_006b4800 -->|"call"| FUN_004082c0_callee
    FUN_006adff0_callee["FUN_006adff0"]
    FUN_006b4800 -->|"call"| FUN_006adff0_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_006b4800 -->|"call"| FUN_0040fec0_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_006b4800 -->|"call"| FUN_0040fec0_callee
    FUN_0040fe30_callee["FUN_0040fe30"]
    FUN_006b4800 -->|"call"| FUN_0040fe30_callee
    FUN_0040fe30_callee["FUN_0040fe30"]
    FUN_006b4800 -->|"call"| FUN_0040fe30_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_006b4800 -->|"call"| FUN_0056ba00_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x6b480c` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6b4845` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6b4859` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6b486b` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x6b48a9` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x6b48f2` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x6b48fc` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x6b4911` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x6b4937` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x6b4943` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x6b494d` | No | No |  |
| `FUN_006adff0` | `—` | `0x6adff0` | `0x6b4a90` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6b4b0b` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6b4b22` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x6b4b2e` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x6b4b3c` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x6b4b6c` | No | No |  |
| `FUN_0041d350` | `—` | `0x41d350` | `0x6b4b8b` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6b4bb2` | No | No |  |
| `FUN_0053ffe0` | `—` | `0x53ffe0` | `0x6b4bbc` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6b4bd5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6b4be0` | Yes | No |  |
| `thunk_FUN_01562160` | `—` | `0x45ae80` | `0x6b4be8` | No | Yes | FUN_01562160 |
| `FUN_0056e010` | `—` | `0x56e010` | `0x6b4c08` | No | No |  |
| `FUN_006b45e0` | `—` | `0x6b45e0` | `0x6b4c12` | No | No |  |
| `thunk_FUN_01562160` | `—` | `0x45ae80` | `0x6b4c26` | No | Yes | FUN_01562160 |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6b4c34` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6b4c3f` | Yes | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x6b4c99` | No | No |  |
| `FUN_00571a90` | `—` | `0x571a90` | `0x6b4ca2` | No | No |  |
| `FUN_00563fd0` | `—` | `0x563fd0` | `0x6b4cac` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6b4cd4` | Yes | No |  |
| `FUN_00741fd0` | `—` | `0x741fd0` | `0x6b4d08` | No | No |  |
| `FUN_0053fb80` | `—` | `0x53fb80` | `0x6b4da9` | No | No |  |
| `FUN_00559af0` | `—` | `0x559af0` | `0x6b4e5e` | No | No |  |
| `FUN_00404330` | `—` | `0x404330` | `0x6b4e83` | No | No |  |
| `FUN_0053fb80` | `—` | `0x53fb80` | `0x6b4e9b` | No | No |  |
| `FUN_0053fbd0` | `—` | `0x53fbd0` | `0x6b4eb7` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x6b4f19` | No | No |  |
| `FUN_00404330` | `—` | `0x404330` | `0x6b4f2a` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x6b4f4a` | No | No |  |
| `FUN_00404330` | `—` | `0x404330` | `0x6b4f5b` | No | No |  |
| `FUN_00540040` | `—` | `0x540040` | `0x6b4f69` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x6b4f82` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x6b4fe8` | No | No |  |
| `FUN_005403f0` | `—` | `0x5403f0` | `0x6b5011` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x6b502a` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x6b5088` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6b50ad` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6b50db` | No | No |  |
| `FUN_005403f0` | `—` | `0x5403f0` | `0x6b50e2` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x6b50f8` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x6b5156` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6b517b` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6b51a9` | No | No |  |
| `FUN_006a4af0` | `—` | `0x6a4af0` | `0x6b51b8` | No | No |  |
| `thunk_FUN_00403c48` | `—` | `0x41da30` | `0x6b51cd` | No | Yes | FUN_00403c48 |
| `FUN_005485e0` | `—` | `0x5485e0` | `0x6b51d7` | No | No |  |
| `FUN_00436540` | `—` | `0x436540` | `0x6b51dd` | No | No |  |
| `FUN_006d0530` | `—` | `0x6d0530` | `0x6b521f` | No | No |  |
| `FUN_006d1230` | `—` | `0x6d1230` | `0x6b5238` | No | No |  |
| `FUN_006a3820` | `—` | `0x6a3820` | `0x6b5275` | No | No |  |
| `thunk_FUN_00403c48` | `—` | `0x41da30` | `0x6b52a2` | No | Yes | FUN_00403c48 |
| `FUN_00437c20` | `—` | `0x437c20` | `0x6b52a8` | No | No |  |
| `FUN_0042fc40` | `—` | `0x42fc40` | `0x6b52ae` | No | No |  |
| `FUN_006a3820` | `—` | `0x6a3820` | `0x6b52b8` | No | No |  |
| `FUN_0055e5c0` | `—` | `0x55e5c0` | `0x6b5308` | No | No |  |
| `FUN_0055e5c0` | `—` | `0x55e5c0` | `0x6b5336` | No | No |  |
| `FUN_0055e5c0` | `—` | `0x55e5c0` | `0x6b5360` | No | No |  |
| `FUN_0055e5c0` | `—` | `0x55e5c0` | `0x6b538e` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6b540c` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6b5425` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6b545a` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6b5473` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x6b55cf` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6b55f1` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x6b5617` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x6b5634` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x6b5651` | No | No |  |
| `FUN_004f4ce0` | `—` | `0x4f4ce0` | `0x6b5696` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6b5700` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x871228` | — | — | DATA | No | Yes |
| `0x871788` | — | — | DATA | No | Yes |
| `0x8718e0` | — | — | DATA | No | Yes |
| `0x871a50` | — | — | DATA | No | Yes |
| `0x6ce474` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf599` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
