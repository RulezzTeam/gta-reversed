# Function: `FUN_005c0b70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c0b70` |
| **Signature** | `undefined FUN_005c0b70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 221 | **Edges:** 348

```mermaid
flowchart TD
    BB0["Block 0\n0x5c0b70\n0x5c0bec"]
    BB1["Block 1\n0x5c0c00\n0x5c0c43"]
    BB2["Block 2\n0x5c0c45\n0x5c0c45"]
    BB3["Block 3\n0x5c0c45\n0x5c0c45"]
    BB4["Block 4\n0x5c0c47\n0x5c0c47"]
    BB5["Block 5\n0x5c0c53\n0x5c0c61"]
    BB6["Block 6\n0x5c0c63\n0x5c0c63"]
    BB7["Block 7\n0x5c0c63\n0x5c0c63"]
    BB8["Block 8\n0x5c0c65\n0x5c0c65"]
    BB9["Block 9\n0x5c0c67\n0x5c0c6c"]
    BB10["Block 10\n0x5c0c71\n0x5c0c7f"]
    BB11["Block 11\n0x5c0c81\n0x5c0c81"]
    BB12["Block 12\n0x5c0c81\n0x5c0c81"]
    BB13["Block 13\n0x5c0c83\n0x5c0c83"]
    BB14["Block 14\n0x5c0c85\n0x5c0c8a"]
    BB15["Block 15\n0x5c0c8f\n0x5c0c9d"]
    BB16["Block 16\n0x5c0c9f\n0x5c0c9f"]
    BB17["Block 17\n0x5c0c9f\n0x5c0c9f"]
    BB18["Block 18\n0x5c0ca1\n0x5c0ca1"]
    BB19["Block 19\n0x5c0ca3\n0x5c0ca8"]
    BB20["Block 20\n0x5c0cad\n0x5c0cbb"]
    BB21["Block 21\n0x5c0cbd\n0x5c0cbd"]
    BB22["Block 22\n0x5c0cbd\n0x5c0cbd"]
    BB23["Block 23\n0x5c0cbf\n0x5c0cbf"]
    BB24["Block 24\n0x5c0cc1\n0x5c0cc6"]
    BB25["Block 25\n0x5c0ccb\n0x5c0cd9"]
    BB26["Block 26\n0x5c0cdb\n0x5c0cdb"]
    BB27["Block 27\n0x5c0cdb\n0x5c0cdb"]
    BB28["Block 28\n0x5c0cdd\n0x5c0cdd"]
    BB29["Block 29\n0x5c0cdf\n0x5c0ce4"]
    BB30["Block 30\n0x5c0ce9\n0x5c0cf7"]
    BB31["Block 31\n0x5c0cf9\n0x5c0cf9"]
    BB32["Block 32\n0x5c0cf9\n0x5c0cf9"]
    BB33["Block 33\n0x5c0cfb\n0x5c0cfb"]
    BB34["Block 34\n0x5c0cfd\n0x5c0d02"]
    BB35["Block 35\n0x5c0d07\n0x5c0d15"]
    BB36["Block 36\n0x5c0d17\n0x5c0d17"]
    BB37["Block 37\n0x5c0d17\n0x5c0d17"]
    BB38["Block 38\n0x5c0d19\n0x5c0d19"]
    BB39["Block 39\n0x5c0d1b\n0x5c0d20"]
    BB40["Block 40\n0x5c0d25\n0x5c0d33"]
    BB41["Block 41\n0x5c0d35\n0x5c0d35"]
    BB42["Block 42\n0x5c0d35\n0x5c0d35"]
    BB43["Block 43\n0x5c0d37\n0x5c0d37"]
    BB44["Block 44\n0x5c0d39\n0x5c0d3e"]
    BB45["Block 45\n0x5c0d43\n0x5c0d51"]
    BB46["Block 46\n0x5c0d53\n0x5c0d53"]
    BB47["Block 47\n0x5c0d53\n0x5c0d53"]
    BB48["Block 48\n0x5c0d55\n0x5c0d55"]
    BB49["Block 49\n0x5c0d57\n0x5c0d69"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 171 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c0b70 | 0x5c0bec | 0 | 2 |
| 1 | 0x5c0c00 | 0x5c0c43 | 2 | 1 |
| 2 | 0x5c0c45 | 0x5c0c45 | 2 | 2 |
| 3 | 0x5c0c45 | 0x5c0c45 | 1 | 2 |
| 4 | 0x5c0c47 | 0x5c0c47 | 2 | 2 |
| 5 | 0x5c0c53 | 0x5c0c61 | 1 | 1 |
| 6 | 0x5c0c63 | 0x5c0c63 | 2 | 2 |
| 7 | 0x5c0c63 | 0x5c0c63 | 1 | 2 |
| 8 | 0x5c0c65 | 0x5c0c65 | 2 | 2 |
| 9 | 0x5c0c67 | 0x5c0c6c | 1 | 1 |
| 10 | 0x5c0c71 | 0x5c0c7f | 1 | 1 |
| 11 | 0x5c0c81 | 0x5c0c81 | 2 | 2 |
| 12 | 0x5c0c81 | 0x5c0c81 | 1 | 2 |
| 13 | 0x5c0c83 | 0x5c0c83 | 2 | 2 |
| 14 | 0x5c0c85 | 0x5c0c8a | 1 | 1 |
| 15 | 0x5c0c8f | 0x5c0c9d | 1 | 1 |
| 16 | 0x5c0c9f | 0x5c0c9f | 2 | 2 |
| 17 | 0x5c0c9f | 0x5c0c9f | 1 | 2 |
| 18 | 0x5c0ca1 | 0x5c0ca1 | 2 | 2 |
| 19 | 0x5c0ca3 | 0x5c0ca8 | 1 | 1 |
| 20 | 0x5c0cad | 0x5c0cbb | 1 | 1 |
| 21 | 0x5c0cbd | 0x5c0cbd | 2 | 2 |
| 22 | 0x5c0cbd | 0x5c0cbd | 1 | 2 |
| 23 | 0x5c0cbf | 0x5c0cbf | 2 | 2 |
| 24 | 0x5c0cc1 | 0x5c0cc6 | 1 | 1 |
| 25 | 0x5c0ccb | 0x5c0cd9 | 1 | 1 |
| 26 | 0x5c0cdb | 0x5c0cdb | 2 | 2 |
| 27 | 0x5c0cdb | 0x5c0cdb | 1 | 2 |
| 28 | 0x5c0cdd | 0x5c0cdd | 2 | 2 |
| 29 | 0x5c0cdf | 0x5c0ce4 | 1 | 1 |
| 30 | 0x5c0ce9 | 0x5c0cf7 | 1 | 1 |
| 31 | 0x5c0cf9 | 0x5c0cf9 | 2 | 2 |
| 32 | 0x5c0cf9 | 0x5c0cf9 | 1 | 2 |
| 33 | 0x5c0cfb | 0x5c0cfb | 2 | 2 |
| 34 | 0x5c0cfd | 0x5c0d02 | 1 | 1 |
| 35 | 0x5c0d07 | 0x5c0d15 | 1 | 1 |
| 36 | 0x5c0d17 | 0x5c0d17 | 2 | 2 |
| 37 | 0x5c0d17 | 0x5c0d17 | 1 | 2 |
| 38 | 0x5c0d19 | 0x5c0d19 | 2 | 2 |
| 39 | 0x5c0d1b | 0x5c0d20 | 1 | 1 |
| 40 | 0x5c0d25 | 0x5c0d33 | 1 | 1 |
| 41 | 0x5c0d35 | 0x5c0d35 | 2 | 2 |
| 42 | 0x5c0d35 | 0x5c0d35 | 1 | 2 |
| 43 | 0x5c0d37 | 0x5c0d37 | 2 | 2 |
| 44 | 0x5c0d39 | 0x5c0d3e | 1 | 1 |
| 45 | 0x5c0d43 | 0x5c0d51 | 1 | 1 |
| 46 | 0x5c0d53 | 0x5c0d53 | 2 | 2 |
| 47 | 0x5c0d53 | 0x5c0d53 | 1 | 2 |
| 48 | 0x5c0d55 | 0x5c0d55 | 2 | 2 |
| 49 | 0x5c0d57 | 0x5c0d69 | 1 | 2 |
| 50 | 0x5c0d6b | 0x5c0d9a | 1 | 1 |
| 51 | 0x5c0d9d | 0x5c0da2 | 2 | 1 |
| 52 | 0x5c0da7 | 0x5c0db5 | 1 | 1 |
| 53 | 0x5c0db7 | 0x5c0db7 | 2 | 2 |
| 54 | 0x5c0db7 | 0x5c0db7 | 1 | 2 |
| 55 | 0x5c0db9 | 0x5c0db9 | 2 | 2 |
| 56 | 0x5c0dbb | 0x5c0dcd | 1 | 2 |
| 57 | 0x5c0dcf | 0x5c0dfe | 1 | 1 |
| 58 | 0x5c0e01 | 0x5c0e06 | 2 | 1 |
| 59 | 0x5c0e0b | 0x5c0e19 | 1 | 1 |
| 60 | 0x5c0e1b | 0x5c0e1b | 2 | 2 |
| 61 | 0x5c0e1b | 0x5c0e1b | 1 | 2 |
| 62 | 0x5c0e1d | 0x5c0e1d | 2 | 2 |
| 63 | 0x5c0e1f | 0x5c0e31 | 1 | 2 |
| 64 | 0x5c0e33 | 0x5c0e62 | 1 | 1 |
| 65 | 0x5c0e65 | 0x5c0e6a | 2 | 1 |
| 66 | 0x5c0e6f | 0x5c0e7d | 1 | 1 |
| 67 | 0x5c0e7f | 0x5c0e7f | 2 | 2 |
| 68 | 0x5c0e7f | 0x5c0e7f | 1 | 2 |
| 69 | 0x5c0e81 | 0x5c0e81 | 2 | 2 |
| 70 | 0x5c0e83 | 0x5c0e95 | 1 | 2 |
| 71 | 0x5c0e97 | 0x5c0ec6 | 1 | 1 |
| 72 | 0x5c0ec9 | 0x5c0ece | 2 | 1 |
| 73 | 0x5c0ed3 | 0x5c0ee1 | 1 | 1 |
| 74 | 0x5c0ee3 | 0x5c0ee3 | 2 | 2 |
| 75 | 0x5c0ee3 | 0x5c0ee3 | 1 | 2 |
| 76 | 0x5c0ee5 | 0x5c0ee5 | 2 | 2 |
| 77 | 0x5c0ee7 | 0x5c0ef9 | 1 | 2 |
| 78 | 0x5c0efb | 0x5c0f2a | 1 | 1 |
| 79 | 0x5c0f2d | 0x5c0f32 | 2 | 1 |
| 80 | 0x5c0f37 | 0x5c0f45 | 1 | 1 |
| 81 | 0x5c0f47 | 0x5c0f47 | 2 | 2 |
| 82 | 0x5c0f47 | 0x5c0f47 | 1 | 2 |
| 83 | 0x5c0f49 | 0x5c0f49 | 2 | 2 |
| 84 | 0x5c0f4b | 0x5c0f5d | 1 | 2 |
| 85 | 0x5c0f5f | 0x5c0f8e | 1 | 1 |
| 86 | 0x5c0f91 | 0x5c0f96 | 2 | 1 |
| 87 | 0x5c0f9b | 0x5c0fa9 | 1 | 1 |
| 88 | 0x5c0fab | 0x5c0fab | 2 | 2 |
| 89 | 0x5c0fab | 0x5c0fab | 1 | 2 |
| 90 | 0x5c0fad | 0x5c0fad | 2 | 2 |
| 91 | 0x5c0faf | 0x5c0fc1 | 1 | 2 |
| 92 | 0x5c0fc3 | 0x5c0ff2 | 1 | 1 |
| 93 | 0x5c0ff5 | 0x5c0ffa | 2 | 1 |
| 94 | 0x5c0fff | 0x5c100d | 1 | 1 |
| 95 | 0x5c100f | 0x5c100f | 2 | 2 |
| 96 | 0x5c100f | 0x5c100f | 1 | 2 |
| 97 | 0x5c1011 | 0x5c1011 | 2 | 2 |
| 98 | 0x5c1013 | 0x5c1025 | 1 | 2 |
| 99 | 0x5c1027 | 0x5c1056 | 1 | 1 |
| 100 | 0x5c1059 | 0x5c105e | 2 | 1 |
| 101 | 0x5c1063 | 0x5c1071 | 1 | 1 |
| 102 | 0x5c1073 | 0x5c1073 | 2 | 2 |
| 103 | 0x5c1073 | 0x5c1073 | 1 | 2 |
| 104 | 0x5c1075 | 0x5c1075 | 2 | 2 |
| 105 | 0x5c1077 | 0x5c1089 | 1 | 2 |
| 106 | 0x5c108b | 0x5c10ba | 1 | 1 |
| 107 | 0x5c10bd | 0x5c10c2 | 2 | 1 |
| 108 | 0x5c10c7 | 0x5c10d5 | 1 | 1 |
| 109 | 0x5c10d7 | 0x5c10d7 | 2 | 2 |
| 110 | 0x5c10d7 | 0x5c10d7 | 1 | 2 |
| 111 | 0x5c10d9 | 0x5c10d9 | 2 | 2 |
| 112 | 0x5c10db | 0x5c10ed | 1 | 2 |
| 113 | 0x5c10ef | 0x5c111e | 1 | 1 |
| 114 | 0x5c1121 | 0x5c1126 | 2 | 1 |
| 115 | 0x5c112b | 0x5c1139 | 1 | 1 |
| 116 | 0x5c113b | 0x5c113b | 2 | 2 |
| 117 | 0x5c113b | 0x5c113b | 1 | 2 |
| 118 | 0x5c113d | 0x5c113d | 2 | 2 |
| 119 | 0x5c113f | 0x5c1151 | 1 | 2 |
| 120 | 0x5c1153 | 0x5c1182 | 1 | 1 |
| 121 | 0x5c1185 | 0x5c118a | 2 | 1 |
| 122 | 0x5c118f | 0x5c119d | 1 | 1 |
| 123 | 0x5c119f | 0x5c119f | 2 | 2 |
| 124 | 0x5c119f | 0x5c119f | 1 | 2 |
| 125 | 0x5c11a1 | 0x5c11a1 | 2 | 2 |
| 126 | 0x5c11a3 | 0x5c11b5 | 1 | 2 |
| 127 | 0x5c11b7 | 0x5c11e6 | 1 | 1 |
| 128 | 0x5c11e9 | 0x5c11ee | 2 | 1 |
| 129 | 0x5c11f3 | 0x5c1201 | 1 | 1 |
| 130 | 0x5c1203 | 0x5c1203 | 2 | 2 |
| 131 | 0x5c1203 | 0x5c1203 | 1 | 2 |
| 132 | 0x5c1205 | 0x5c1205 | 2 | 2 |
| 133 | 0x5c1207 | 0x5c1219 | 1 | 2 |
| 134 | 0x5c121b | 0x5c124a | 1 | 1 |
| 135 | 0x5c124d | 0x5c1252 | 2 | 1 |
| 136 | 0x5c1257 | 0x5c1265 | 1 | 1 |
| 137 | 0x5c1267 | 0x5c1267 | 2 | 2 |
| 138 | 0x5c1267 | 0x5c1267 | 1 | 2 |
| 139 | 0x5c1269 | 0x5c1269 | 2 | 2 |
| 140 | 0x5c126b | 0x5c127d | 1 | 2 |
| 141 | 0x5c127f | 0x5c12ae | 1 | 1 |
| 142 | 0x5c12b1 | 0x5c12b6 | 2 | 1 |
| 143 | 0x5c12bb | 0x5c12c9 | 1 | 1 |
| 144 | 0x5c12cb | 0x5c12cb | 2 | 2 |
| 145 | 0x5c12cb | 0x5c12cb | 1 | 2 |
| 146 | 0x5c12cd | 0x5c12cd | 2 | 2 |
| 147 | 0x5c12cf | 0x5c12e1 | 1 | 2 |
| 148 | 0x5c12e3 | 0x5c1312 | 1 | 1 |
| 149 | 0x5c1315 | 0x5c131a | 2 | 1 |
| 150 | 0x5c131f | 0x5c132d | 1 | 1 |
| 151 | 0x5c132f | 0x5c132f | 2 | 2 |
| 152 | 0x5c132f | 0x5c132f | 1 | 2 |
| 153 | 0x5c1331 | 0x5c1331 | 2 | 2 |
| 154 | 0x5c1333 | 0x5c1345 | 1 | 2 |
| 155 | 0x5c1347 | 0x5c1376 | 1 | 1 |
| 156 | 0x5c1379 | 0x5c137e | 2 | 1 |
| 157 | 0x5c1383 | 0x5c1391 | 1 | 1 |
| 158 | 0x5c1393 | 0x5c1393 | 2 | 2 |
| 159 | 0x5c1393 | 0x5c1393 | 1 | 2 |
| 160 | 0x5c1395 | 0x5c1395 | 2 | 2 |
| 161 | 0x5c1397 | 0x5c13a9 | 1 | 2 |
| 162 | 0x5c13ab | 0x5c13da | 1 | 1 |
| 163 | 0x5c13dd | 0x5c13e2 | 2 | 1 |
| 164 | 0x5c13e7 | 0x5c13f5 | 1 | 1 |
| 165 | 0x5c13f7 | 0x5c13f7 | 2 | 2 |
| 166 | 0x5c13f7 | 0x5c13f7 | 1 | 2 |
| 167 | 0x5c13f9 | 0x5c13f9 | 2 | 2 |
| 168 | 0x5c13fb | 0x5c140d | 1 | 2 |
| 169 | 0x5c140f | 0x5c143e | 1 | 1 |
| 170 | 0x5c1441 | 0x5c1446 | 2 | 1 |
| 171 | 0x5c144b | 0x5c1459 | 1 | 1 |
| 172 | 0x5c145b | 0x5c145b | 2 | 2 |
| 173 | 0x5c145b | 0x5c145b | 1 | 2 |
| 174 | 0x5c145d | 0x5c145d | 2 | 2 |
| 175 | 0x5c145f | 0x5c1471 | 1 | 2 |
| 176 | 0x5c1473 | 0x5c14a2 | 1 | 1 |
| 177 | 0x5c14a5 | 0x5c14aa | 2 | 1 |
| 178 | 0x5c14af | 0x5c14bd | 1 | 1 |
| 179 | 0x5c14bf | 0x5c14bf | 2 | 2 |
| 180 | 0x5c14bf | 0x5c14bf | 1 | 2 |
| 181 | 0x5c14c1 | 0x5c14c1 | 2 | 2 |
| 182 | 0x5c14c3 | 0x5c14d5 | 1 | 2 |
| 183 | 0x5c14d7 | 0x5c1506 | 1 | 1 |
| 184 | 0x5c1509 | 0x5c150e | 2 | 1 |
| 185 | 0x5c1513 | 0x5c1521 | 1 | 1 |
| 186 | 0x5c1523 | 0x5c1523 | 2 | 2 |
| 187 | 0x5c1523 | 0x5c1523 | 1 | 2 |
| 188 | 0x5c1525 | 0x5c1525 | 2 | 2 |
| 189 | 0x5c1527 | 0x5c1539 | 1 | 2 |
| 190 | 0x5c153b | 0x5c156a | 1 | 1 |
| 191 | 0x5c156d | 0x5c1572 | 2 | 1 |
| 192 | 0x5c1577 | 0x5c1585 | 1 | 1 |
| 193 | 0x5c1587 | 0x5c1587 | 2 | 2 |
| 194 | 0x5c1587 | 0x5c1587 | 1 | 2 |
| 195 | 0x5c1589 | 0x5c1589 | 2 | 2 |
| 196 | 0x5c158b | 0x5c159d | 1 | 2 |
| 197 | 0x5c159f | 0x5c15ce | 1 | 1 |
| 198 | 0x5c15d1 | 0x5c15d6 | 2 | 1 |
| 199 | 0x5c15d8 | 0x5c15e6 | 1 | 1 |
| 200 | 0x5c15e8 | 0x5c15e8 | 2 | 2 |
| 201 | 0x5c15e8 | 0x5c15e8 | 1 | 2 |
| 202 | 0x5c15ea | 0x5c15ea | 2 | 2 |
| 203 | 0x5c15f0 | 0x5c1602 | 1 | 2 |
| 204 | 0x5c1604 | 0x5c1633 | 1 | 1 |
| 205 | 0x5c1636 | 0x5c1636 | 2 | 1 |
| 206 | 0x5c0c49 | 0x5c0c4e | 1 | 1 |
| 207 | 0x40186a | 0x5c1673 | 32 | 1 |
| 208 | 0x5c1676 | 0x5c1694 | 2 | 2 |
| 209 | 0x5c1696 | 0x5c1699 | 1 | 2 |
| 210 | 0x5c16a6 | 0x5c16a9 | 1 | 2 |
| 211 | 0x5c16ab | 0x5c16af | 1 | 2 |
| 212 | 0x5c16b1 | 0x5c16b1 | 1 | 1 |
| 213 | 0x5c169b | 0x5c169f | 1 | 2 |
| 214 | 0x5c16a1 | 0x5c16a4 | 1 | 1 |
| 215 | 0x5c16b4 | 0x5c16be | 6 | 2 |
| 216 | 0x5c16c6 | 0x5c16ca | 2 | 2 |
| 217 | 0x5c16cc | 0x5c16cf | 1 | 1 |
| 218 | 0x5c16d2 | 0x5c16d6 | 2 | 2 |
| 219 | 0x5c16d8 | 0x5c16db | 1 | 1 |
| 220 | 0x5c16de | 0x5c16e6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 128 |
| `iStack_188` | local | 3 |
| `iVar2` | local | 97 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar3` | local | 96 |
| `pcVar4` | local | 96 |
| `uStack_184` | local | 77 |
| `uVar1` | local | 1 |
| `uVar6` | local | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| global_write | addr: (unique, 0x10000fba, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a9ca0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4ab250, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005c0b70["FUN_005c0b70"]
    FUN_005c2010_caller["FUN_005c2010"]
    FUN_005c2010_caller --> FUN_005c0b70
    thunk_FUN_005389b0_callee["thunk_FUN_005389b0"]
    FUN_005c0b70 -->|"call"| thunk_FUN_005389b0_callee
    thunk_FUN_005389b0_callee["thunk_FUN_005389b0"]
    FUN_005c0b70 -->|"call"| thunk_FUN_005389b0_callee
    _sscanf_callee["_sscanf"]
    FUN_005c0b70 -->|"call"| _sscanf_callee
    FUN_004a9ca0_callee["FUN_004a9ca0"]
    FUN_005c0b70 -->|"call"| FUN_004a9ca0_callee
    thunk_FUN_005389b0_callee["thunk_FUN_005389b0"]
    FUN_005c0b70 -->|"call"| thunk_FUN_005389b0_callee
    _sscanf_callee["_sscanf"]
    FUN_005c0b70 -->|"call"| _sscanf_callee
    thunk_FUN_005389b0_callee["thunk_FUN_005389b0"]
    FUN_005c0b70 -->|"call"| thunk_FUN_005389b0_callee
    _sscanf_callee["_sscanf"]
    FUN_005c0b70 -->|"call"| _sscanf_callee
    thunk_FUN_005389b0_callee["thunk_FUN_005389b0"]
    FUN_005c0b70 -->|"call"| thunk_FUN_005389b0_callee
    _sscanf_callee["_sscanf"]
    FUN_005c0b70 -->|"call"| _sscanf_callee
    thunk_FUN_005389b0_callee["thunk_FUN_005389b0"]
    FUN_005c0b70 -->|"call"| thunk_FUN_005389b0_callee
    _sscanf_callee["_sscanf"]
    FUN_005c0b70 -->|"call"| _sscanf_callee
    thunk_FUN_005389b0_callee["thunk_FUN_005389b0"]
    FUN_005c0b70 -->|"call"| thunk_FUN_005389b0_callee
    _sscanf_callee["_sscanf"]
    FUN_005c0b70 -->|"call"| _sscanf_callee
    thunk_FUN_005389b0_callee["thunk_FUN_005389b0"]
    FUN_005c0b70 -->|"call"| thunk_FUN_005389b0_callee
    _sscanf_callee["_sscanf"]
    FUN_005c0b70 -->|"call"| _sscanf_callee
    thunk_FUN_005389b0_callee["thunk_FUN_005389b0"]
    FUN_005c0b70 -->|"call"| thunk_FUN_005389b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c2010` | `—` | `0x5c2010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c0b8f` | No | Yes | FUN_005389b0 |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c0ba2` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c0bba` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x5c0bd8` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c0c16` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c0c2d` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c0d79` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c0d95` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c0ddd` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c0df9` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c0e41` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c0e5d` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c0ea5` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c0ec1` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c0f09` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c0f25` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c0f6d` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c0f89` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c0fd1` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c0fed` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c1035` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c1051` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c1099` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c10b5` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c10fd` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c1119` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c1161` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c117d` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c11c5` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c11e1` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c1229` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c1245` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c128d` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c12a9` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c12f1` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c130d` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c1355` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c1371` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c13b9` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c13d5` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c141d` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c1439` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c1481` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c149d` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c14e5` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c1501` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c1549` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c1565` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c15ad` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c15c9` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c1612` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c162e` | No | No |  |
| `FUN_004a7b00` | `—` | `0x4a7b00` | `0x5c163d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c165d` | Yes | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c166e` | No | Yes | FUN_005389b0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c2403` | FUN_005c2010 | — | UNCONDITIONAL_CALL | Yes | Yes |
