# Function: `FUN_005f0360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f0360` |
| **Signature** | `undefined FUN_005f0360(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 165 | **Edges:** 245

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0360\n0x5f0391"]
    BB1["Block 1\n0x5f0393\n0x5f03ad"]
    BB2["Block 2\n0x5f03b3\n0x5f03b8"]
    BB3["Block 3\n0x5f12d1\n0x5f12e0"]
    BB4["Block 4\n0x5f12e2\n0x5f12e6"]
    BB5["Block 5\n0x5f12e8\n0x5f1306"]
    BB6["Block 6\n0x5f12ee\n0x5f1306"]
    BB7["Block 7\n0x5f03be\n0x5f03c3"]
    BB8["Block 8\n0x5f12ee\n0x5f1306"]
    BB9["Block 9\n0x5f03c9\n0x5f03d8"]
    BB10["Block 10\n0x5f03da\n0x5f03e3"]
    BB11["Block 11\n0x5f0403\n0x5f040b"]
    BB12["Block 12\n0x5f040d\n0x5f040f"]
    BB13["Block 13\n0x5f0411\n0x5f0418"]
    BB14["Block 14\n0x5f12ee\n0x5f1306"]
    BB15["Block 15\n0x5f041e\n0x5f0425"]
    BB16["Block 16\n0x5f12ee\n0x5f1306"]
    BB17["Block 17\n0x5f03e5\n0x5f03ec"]
    BB18["Block 18\n0x5f12ee\n0x5f1306"]
    BB19["Block 19\n0x5f03f2\n0x5f03fb"]
    BB20["Block 20\n0x5f12ee\n0x5f1306"]
    BB21["Block 21\n0x5f042b\n0x5f0440"]
    BB22["Block 22\n0x5f0442\n0x5f0445"]
    BB23["Block 23\n0x5f0447\n0x5f0472"]
    BB24["Block 24\n0x5f12ee\n0x5f1306"]
    BB25["Block 25\n0x5f0478\n0x5f0480"]
    BB26["Block 26\n0x5f0482\n0x5f0482"]
    BB27["Block 27\n0x5f0485\n0x5f048a"]
    BB28["Block 28\n0x5f0491\n0x5f0491"]
    BB29["Block 29\n0x5f048c\n0x5f048f"]
    BB30["Block 30\n0x5f0494\n0x5f04d2"]
    BB31["Block 31\n0x5f04d8\n0x5f04e1"]
    BB32["Block 32\n0x5f0e0d\n0x5f0e1e"]
    BB33["Block 33\n0x5f0e20\n0x5f0e32"]
    BB34["Block 34\n0x5f0e34\n0x5f0e46"]
    BB35["Block 35\n0x5f12ee\n0x5f1306"]
    BB36["Block 36\n0x5f0e4c\n0x5f0e55"]
    BB37["Block 37\n0x5f0e57\n0x5f0e69"]
    BB38["Block 38\n0x5f12ee\n0x5f1306"]
    BB39["Block 39\n0x5f0e6f\n0x5f0eb1"]
    BB40["Block 40\n0x5f0eb3\n0x5f0eba"]
    BB41["Block 41\n0x5f0ebc\n0x5f0ebc"]
    BB42["Block 42\n0x5f0ec4\n0x5f0f2c"]
    BB43["Block 43\n0x5f0f32\n0x5f0f7a"]
    BB44["Block 44\n0x5f0f7c\n0x5f0fa0"]
    BB45["Block 45\n0x5f0fa7\n0x5f0fc8"]
    BB46["Block 46\n0x5f0fca\n0x5f0fd0"]
    BB47["Block 47\n0x5f0fd2\n0x5f0fd9"]
    BB48["Block 48\n0x5f0fdb\n0x5f0fec"]
    BB49["Block 49\n0x5f0fee\n0x5f0fee"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB38
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB38
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB38
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB38
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB38
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB38
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB38
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB38
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB49
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB49
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch true"| BB49
    MORE["... 115 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f0360 | 0x5f0391 | 0 | 2 |
| 1 | 0x5f0393 | 0x5f03ad | 1 | 2 |
| 2 | 0x5f03b3 | 0x5f03b8 | 1 | 2 |
| 3 | 0x5f12d1 | 0x5f12e0 | 2 | 2 |
| 4 | 0x5f12e2 | 0x5f12e6 | 1 | 2 |
| 5 | 0x5f12e8 | 0x5f1306 | 2 | 0 |
| 6 | 0x5f12ee | 0x5f1306 | 1 | 0 |
| 7 | 0x5f03be | 0x5f03c3 | 1 | 2 |
| 8 | 0x5f12ee | 0x5f1306 | 1 | 0 |
| 9 | 0x5f03c9 | 0x5f03d8 | 2 | 2 |
| 10 | 0x5f03da | 0x5f03e3 | 1 | 2 |
| 11 | 0x5f0403 | 0x5f040b | 2 | 2 |
| 12 | 0x5f040d | 0x5f040f | 1 | 2 |
| 13 | 0x5f0411 | 0x5f0418 | 1 | 2 |
| 14 | 0x5f12ee | 0x5f1306 | 1 | 0 |
| 15 | 0x5f041e | 0x5f0425 | 1 | 2 |
| 16 | 0x5f12ee | 0x5f1306 | 1 | 0 |
| 17 | 0x5f03e5 | 0x5f03ec | 1 | 2 |
| 18 | 0x5f12ee | 0x5f1306 | 1 | 0 |
| 19 | 0x5f03f2 | 0x5f03fb | 1 | 2 |
| 20 | 0x5f12ee | 0x5f1306 | 1 | 0 |
| 21 | 0x5f042b | 0x5f0440 | 4 | 2 |
| 22 | 0x5f0442 | 0x5f0445 | 1 | 2 |
| 23 | 0x5f0447 | 0x5f0472 | 1 | 2 |
| 24 | 0x5f12ee | 0x5f1306 | 1 | 0 |
| 25 | 0x5f0478 | 0x5f0480 | 3 | 2 |
| 26 | 0x5f0482 | 0x5f0482 | 1 | 1 |
| 27 | 0x5f0485 | 0x5f048a | 2 | 2 |
| 28 | 0x5f0491 | 0x5f0491 | 1 | 1 |
| 29 | 0x5f048c | 0x5f048f | 1 | 1 |
| 30 | 0x5f0494 | 0x5f04d2 | 2 | 2 |
| 31 | 0x5f04d8 | 0x5f04e1 | 1 | 2 |
| 32 | 0x5f0e0d | 0x5f0e1e | 2 | 2 |
| 33 | 0x5f0e20 | 0x5f0e32 | 1 | 2 |
| 34 | 0x5f0e34 | 0x5f0e46 | 2 | 2 |
| 35 | 0x5f12ee | 0x5f1306 | 1 | 0 |
| 36 | 0x5f0e4c | 0x5f0e55 | 1 | 2 |
| 37 | 0x5f0e57 | 0x5f0e69 | 1 | 2 |
| 38 | 0x5f12ee | 0x5f1306 | 1 | 0 |
| 39 | 0x5f0e6f | 0x5f0eb1 | 3 | 2 |
| 40 | 0x5f0eb3 | 0x5f0eba | 1 | 2 |
| 41 | 0x5f0ebc | 0x5f0ebc | 1 | 1 |
| 42 | 0x5f0ec4 | 0x5f0f2c | 3 | 2 |
| 43 | 0x5f0f32 | 0x5f0f7a | 1 | 2 |
| 44 | 0x5f0f7c | 0x5f0fa0 | 1 | 1 |
| 45 | 0x5f0fa7 | 0x5f0fc8 | 2 | 2 |
| 46 | 0x5f0fca | 0x5f0fd0 | 1 | 2 |
| 47 | 0x5f0fd2 | 0x5f0fd9 | 1 | 2 |
| 48 | 0x5f0fdb | 0x5f0fec | 1 | 2 |
| 49 | 0x5f0fee | 0x5f0fee | 4 | 1 |
| 50 | 0x5f0ff4 | 0x5f0ffa | 2 | 1 |
| 51 | 0x5f1001 | 0x5f1012 | 2 | 2 |
| 52 | 0x5f10c7 | 0x5f10ca | 1 | 2 |
| 53 | 0x5f10cc | 0x5f10ef | 1 | 1 |
| 54 | 0x5f1018 | 0x5f101b | 1 | 2 |
| 55 | 0x5f1051 | 0x5f10c5 | 1 | 1 |
| 56 | 0x5f101d | 0x5f104c | 1 | 1 |
| 57 | 0x5f10f2 | 0x5f1100 | 4 | 2 |
| 58 | 0x5f1102 | 0x5f110c | 1 | 1 |
| 59 | 0x5f1111 | 0x5f112a | 2 | 1 |
| 60 | 0x5f04e7 | 0x5f050c | 1 | 2 |
| 61 | 0x5f0512 | 0x5f0547 | 1 | 2 |
| 62 | 0x5f0551 | 0x5f0562 | 1 | 1 |
| 63 | 0x5f0568 | 0x5f0590 | 2 | 1 |
| 64 | 0x5f0595 | 0x5f061c | 2 | 2 |
| 65 | 0x5f062e | 0x5f0646 | 1 | 2 |
| 66 | 0x5f064c | 0x5f065f | 1 | 2 |
| 67 | 0x5f0661 | 0x5f0661 | 1 | 1 |
| 68 | 0x5f0663 | 0x5f0676 | 2 | 2 |
| 69 | 0x5f0678 | 0x5f068c | 1 | 2 |
| 70 | 0x5f068e | 0x5f068e | 1 | 1 |
| 71 | 0x5f0693 | 0x5f06cd | 2 | 2 |
| 72 | 0x5f06d3 | 0x5f06de | 1 | 1 |
| 73 | 0x5f06e3 | 0x5f06e9 | 1 | 2 |
| 74 | 0x5f06eb | 0x5f06fa | 1 | 2 |
| 75 | 0x5f0700 | 0x5f0703 | 1 | 2 |
| 76 | 0x5f0709 | 0x5f0716 | 2 | 2 |
| 77 | 0x5f0b5f | 0x5f0b69 | 3 | 1 |
| 78 | 0x5f071c | 0x5f075c | 1 | 2 |
| 79 | 0x5f07d8 | 0x5f07e6 | 1 | 2 |
| 80 | 0x5f08c5 | 0x5f08c7 | 1 | 2 |
| 81 | 0x5f08d2 | 0x5f08d5 | 1 | 1 |
| 82 | 0x5f08c9 | 0x5f08d0 | 1 | 1 |
| 83 | 0x5f08d9 | 0x5f0913 | 2 | 1 |
| 84 | 0x5f07ec | 0x5f07ee | 1 | 2 |
| 85 | 0x5f07f9 | 0x5f07fc | 1 | 1 |
| 86 | 0x5f07f0 | 0x5f07f7 | 1 | 1 |
| 87 | 0x5f0800 | 0x5f0865 | 2 | 2 |
| 88 | 0x5f0867 | 0x5f0867 | 1 | 1 |
| 89 | 0x5f086a | 0x5f087c | 2 | 2 |
| 90 | 0x5f0882 | 0x5f0887 | 1 | 2 |
| 91 | 0x5f0889 | 0x5f0889 | 1 | 1 |
| 92 | 0x5f088c | 0x5f08a4 | 2 | 2 |
| 93 | 0x5f08ab | 0x5f08ab | 1 | 1 |
| 94 | 0x5f08a6 | 0x5f08a9 | 1 | 1 |
| 95 | 0x5f08ae | 0x5f08c3 | 2 | 1 |
| 96 | 0x5f075e | 0x5f0760 | 1 | 2 |
| 97 | 0x5f076b | 0x5f076e | 1 | 1 |
| 98 | 0x5f0762 | 0x5f0769 | 1 | 1 |
| 99 | 0x5f0772 | 0x5f07d3 | 2 | 1 |
| 100 | 0x5f0917 | 0x5f0927 | 4 | 2 |
| 101 | 0x5f092e | 0x5f092e | 1 | 1 |
| 102 | 0x5f0929 | 0x5f092c | 1 | 1 |
| 103 | 0x5f0931 | 0x5f09e2 | 2 | 2 |
| 104 | 0x5f09e4 | 0x5f09e7 | 1 | 1 |
| 105 | 0x5f09eb | 0x5f09f3 | 2 | 2 |
| 106 | 0x5f09f9 | 0x5f0a04 | 1 | 2 |
| 107 | 0x5f0a0a | 0x5f0a14 | 1 | 2 |
| 108 | 0x5f0a6f | 0x5f0ac3 | 1 | 1 |
| 109 | 0x5f0a16 | 0x5f0a6d | 1 | 1 |
| 110 | 0x5f0ac6 | 0x5f0b0c | 2 | 1 |
| 111 | 0x5f0b11 | 0x5f0b19 | 3 | 2 |
| 112 | 0x5f0b1b | 0x5f0b1b | 1 | 1 |
| 113 | 0x5f0b1e | 0x5f0b23 | 2 | 2 |
| 114 | 0x5f0b2a | 0x5f0b2a | 1 | 1 |
| 115 | 0x5f0b25 | 0x5f0b28 | 1 | 1 |
| 116 | 0x5f0b2d | 0x5f0b57 | 2 | 2 |
| 117 | 0x5f0b59 | 0x5f0b5d | 1 | 1 |
| 118 | 0x5f061e | 0x5f0629 | 1 | 1 |
| 119 | 0x5f0b6a | 0x5f0b6a | 2 | 1 |
| 120 | 0x5f0b6f | 0x5f0ba0 | 2 | 2 |
| 121 | 0x5f0ba2 | 0x5f0ba5 | 1 | 2 |
| 122 | 0x5f0ba7 | 0x5f0ba7 | 2 | 1 |
| 123 | 0x5f0baf | 0x5f0bb6 | 4 | 2 |
| 124 | 0x5f0bb8 | 0x5f0bba | 1 | 1 |
| 125 | 0x5f0bbc | 0x5f0bc2 | 2 | 1 |
| 126 | 0x5f0bc7 | 0x5f0bcf | 3 | 2 |
| 127 | 0x5f0bd1 | 0x5f0bda | 1 | 2 |
| 128 | 0x5f0be0 | 0x5f0be0 | 1 | 1 |
| 129 | 0x5f0bdc | 0x5f0bde | 1 | 1 |
| 130 | 0x5f0be2 | 0x5f0be7 | 2 | 1 |
| 131 | 0x5f0bea | 0x5f0c52 | 2 | 5 |
| 132 | 0x5f0c84 | 0x5f0c8b | 1 | 2 |
| 133 | 0x5f0c98 | 0x5f0c9b | 1 | 2 |
| 134 | 0x5f0c9d | 0x5f0c9f | 1 | 2 |
| 135 | 0x5f0ca1 | 0x5f0ca6 | 2 | 1 |
| 136 | 0x5f0c8d | 0x5f0c8f | 1 | 2 |
| 137 | 0x5f0ca8 | 0x5f0cad | 3 | 1 |
| 138 | 0x5f0c91 | 0x5f0c96 | 2 | 1 |
| 139 | 0x5f0c59 | 0x5f0c60 | 1 | 2 |
| 140 | 0x5f0c6d | 0x5f0c70 | 1 | 2 |
| 141 | 0x5f0c72 | 0x5f0c74 | 1 | 2 |
| 142 | 0x5f0c76 | 0x5f0c7b | 1 | 1 |
| 143 | 0x5f0c62 | 0x5f0c64 | 1 | 2 |
| 144 | 0x5f0c7d | 0x5f0c82 | 3 | 1 |
| 145 | 0x5f0c66 | 0x5f0c6b | 1 | 1 |
| 146 | 0x5f0cb3 | 0x5f0cc2 | 7 | 2 |
| 147 | 0x5f0de0 | 0x5f0de0 | 1 | 1 |
| 148 | 0x5f0cc8 | 0x5f0ccb | 1 | 2 |
| 149 | 0x5f0ce7 | 0x5f0d14 | 1 | 1 |
| 150 | 0x5f0ccd | 0x5f0ce5 | 1 | 1 |
| 151 | 0x5f0d18 | 0x5f0d60 | 2 | 2 |
| 152 | 0x5f0d62 | 0x5f0d87 | 1 | 1 |
| 153 | 0x5f0d8e | 0x5f0dae | 2 | 2 |
| 154 | 0x5f0db0 | 0x5f0db0 | 1 | 1 |
| 155 | 0x5f0db6 | 0x5f0dc1 | 2 | 2 |
| 156 | 0x5f0dc8 | 0x5f0dc8 | 1 | 1 |
| 157 | 0x5f0dc3 | 0x5f0dc6 | 1 | 1 |
| 158 | 0x5f0dcb | 0x5f0dde | 2 | 1 |
| 159 | 0x5f0de7 | 0x5f0e08 | 2 | 1 |
| 160 | 0x5f1132 | 0x5f11e7 | 2 | 2 |
| 161 | 0x5f11e9 | 0x5f11f3 | 1 | 1 |
| 162 | 0x5f11f7 | 0x5f11fe | 2 | 2 |
| 163 | 0x5f1200 | 0x5f1206 | 1 | 1 |
| 164 | 0x5f120e | 0x5f1306 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_3f` | local | 118 |
| `bStack_a1` | local | 116 |
| `bVar5` | local | 2 |
| `cStack_d1` | local | 10 |
| `cVar4` | local | 10 |
| `fStack_30` | local | 112 |
| `fStack_34` | local | 112 |
| `fStack_74` | local | 108 |
| `fStack_78` | local | 4 |
| `fStack_7c` | local | 96 |
| `fStack_80` | local | 96 |
| `fStack_84` | local | 108 |
| `fStack_98` | local | 118 |
| `fStack_9c` | local | 118 |
| `fStack_a0` | local | 118 |
| `fStack_a8` | local | 121 |
| `fStack_ac` | local | 119 |
| `fStack_b0` | local | 119 |
| `fStack_b8` | local | 118 |
| `fStack_bc` | local | 121 |
| `fStack_c0` | local | 111 |
| `fStack_c4` | local | 111 |
| `fStack_c8` | local | 111 |
| `fStack_cc` | local | 5 |
| `fVar1` | local | 3 |
| `fVar15` | local | 13 |
| `fVar16` | local | 10 |
| `fVar17` | local | 1 |
| `fVar2` | local | 5 |
| `fVar3` | local | 3 |
| `iStack_38` | local | 112 |
| `iStack_94` | local | 115 |
| `iStack_b4` | local | 109 |
| `iVar10` | local | 6 |
| `iVar12` | local | 1 |
| `iVar6` | local | 41 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar14` | local | 9 |
| `pfVar8` | local | 9 |
| `piVar7` | local | 1 |
| `puStack_8` | local | 116 |
| `puVar11` | local | 5 |
| `pvStack_c` | local | 116 |
| `uStack_3c` | local | 112 |
| `uStack_4` | local | 123 |
| `uStack_d0` | local | 14 |
| `uVar13` | local | 5 |
| `uVar18` | local | 2 |
| `uVar9` | local | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_3 | char |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53f920, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5def60, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x40fdb0, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005f0360["FUN_005f0360"]
    FUN_0054ba60_caller["FUN_0054ba60"]
    FUN_0054ba60_caller --> FUN_005f0360
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_005f0360
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_005f0360 -->|"call"| FUN_006819d0_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_005f0360 -->|"call"| FUN_006819d0_callee
    None_callee[""]
    FUN_005f0360 --->|"indirect"| None_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_005f0360 -->|"call"| FUN_005df8f0_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_005f0360 -->|"call"| FUN_00681740_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_005f0360 -->|"call"| FUN_00406da0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_005f0360 -->|"call"| FUN_005df8f0_callee
    _rand_callee["_rand"]
    FUN_005f0360 -->|"call"| _rand_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_005f0360 -->|"call"| FUN_0056e0d0_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_005f0360 -->|"call"| FUN_004082c0_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_005f0360 -->|"call"| FUN_004082c0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005f0360 -->|"call"| FUN_00821b40_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005f0360 -->|"call"| FUN_0053fb70_callee
    thunk_FUN_0053f925_callee["thunk_FUN_0053f925"]
    FUN_005f0360 -->|"call"| thunk_FUN_0053f925_callee
    FUN_005def60_callee["FUN_005def60"]
    FUN_005f0360 -->|"call"| FUN_005def60_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_005f0360 -->|"call"| FUN_00535300_callee
    FUN_0040fdb0_callee["FUN_0040fdb0"]
    FUN_005f0360 -->|"call"| FUN_0040fdb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0054ba60` | `—` | `0x54ba60` |
| `FUN_00604500` | `—` | `0x604500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x5f038a` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x5f039c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f03a5` | Yes | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x5f03f4` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x5f0439` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x5f0462` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x5f04da` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5f04eb` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x5f0502` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x5f0527` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x5f0553` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5f0568` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5f0586` | No | No |  |
| `thunk_FUN_0053f925` | `—` | `0x53f920` | `0x5f0590` | No | Yes | FUN_0053f925 |
| `FUN_005def60` | `—` | `0x5def60` | `0x5f05bf` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x5f05ca` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x5f0633` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x5f06b2` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x5f0723` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x5f0731` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x5f073f` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x5f0780` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x5f0797` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x5f07aa` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x5f07b8` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x5f080e` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x5f0828` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x5f0838` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x5f0846` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x5f08e7` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x5f08fa` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x5f090b` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x5f0919` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5f0940` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5f097e` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x5f099b` | No | No |  |
| `FUN_006aa200` | `—` | `0x6aa200` | `0x5f09fb` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5f0a0a` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x5f0a24` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x5f0a3b` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x5f0a47` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x5f0a55` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x5f0a7d` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x5f0a94` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x5f0aa0` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x5f0aae` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x5f0ada` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x5f0b0c` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x5f0b34` | No | No |  |
| `FUN_0056d290` | `—` | `0x56d290` | `0x5f0b50` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x5f0b77` | No | No |  |
| `FUN_0056d290` | `—` | `0x56d290` | `0x5f0baf` | No | No |  |
| `FUN_004f6420` | `—` | `0x4f6420` | `0x5f0bc2` | No | No |  |
| `FUN_00532010` | `—` | `0x532010` | `0x5f0be2` | No | No |  |
| `FUN_004ad3f0` | `—` | `0x4ad3f0` | `0x5f0c00` | No | No |  |
| `FUN_004ad830` | `—` | `0x4ad830` | `0x5f0c39` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5f0c46` | No | No |  |
| `FUN_004b35a0` | `—` | `0x4b35a0` | `0x5f0cbb` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x5f0cd0` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x5f0cec` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x5f0d03` | No | No |  |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` | `0x5f0d2a` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x5f0d6c` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x5f0da1` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x5f0dfb` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x5f0e4e` | No | No |  |
| `FUN_005def60` | `—` | `0x5def60` | `0x5f0e99` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x5f0eaa` | No | No |  |
| `FUN_004ad3f0` | `—` | `0x4ad3f0` | `0x5f0ed7` | No | No |  |
| `FUN_004ad830` | `—` | `0x4ad830` | `0x5f0f0d` | No | No |  |
| `FUN_004b35a0` | `—` | `0x4b35a0` | `0x5f0f25` | No | No |  |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` | `0x5f0f44` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x5f0f88` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x5f0fba` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x5f0fc1` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5f106b` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x5f109a` | No | No |  |
| `FUN_00406d70` | `—` | `0x406d70` | `0x5f10a5` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x5f10b5` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x5f10c0` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x5f10d7` | No | No |  |
| `FUN_0056d290` | `—` | `0x56d290` | `0x5f10f9` | No | No |  |
| `FUN_004f6420` | `—` | `0x4f6420` | `0x5f110c` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x5f1125` | No | No |  |
| `FUN_004ad960` | `—` | `0x4ad960` | `0x5f1139` | No | No |  |
| `FUN_004ad420` | `—` | `0x4ad420` | `0x5f1150` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x5f117d` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5f11c1` | No | No |  |
| `FUN_00404330` | `—` | `0x404330` | `0x5f1251` | No | No |  |
| `FUN_00404330` | `—` | `0x404330` | `0x5f1268` | No | No |  |
| `FUN_00542b50` | `—` | `0x542b50` | `0x5f12ca` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54c5cc` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c642` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60461f` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60491b` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604a0d` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
