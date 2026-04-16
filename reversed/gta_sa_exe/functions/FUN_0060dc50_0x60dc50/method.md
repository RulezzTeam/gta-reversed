# Function: `FUN_0060dc50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60dc50` |
| **Signature** | `undefined FUN_0060dc50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 139 | **Edges:** 220

```mermaid
flowchart TD
    BB0["Block 0\n0x60dc50\n0x60dc99"]
    BB1["Block 1\n0x60dc9f\n0x60dca7"]
    BB2["Block 2\n0x60dca9\n0x60dca9"]
    BB3["Block 3\n0x60dcac\n0x60dcb4"]
    BB4["Block 4\n0x60dcb6\n0x60dcb6"]
    BB5["Block 5\n0x60dcb9\n0x60dcc5"]
    BB6["Block 6\n0x60dcc7\n0x60dcc7"]
    BB7["Block 7\n0x60dcca\n0x60dccf"]
    BB8["Block 8\n0x60dcd1\n0x60dcd1"]
    BB9["Block 9\n0x60dcd4\n0x60dd0c"]
    BB10["Block 10\n0x60dfe9\n0x60dff5"]
    BB11["Block 11\n0x60dd12\n0x60dd17"]
    BB12["Block 12\n0x60dd19\n0x60dd1a"]
    BB13["Block 13\n0x60dd1f\n0x60dd32"]
    BB14["Block 14\n0x60dd33\n0x60dd5e"]
    BB15["Block 15\n0x60dd63\n0x60dd66"]
    BB16["Block 16\n0x60dd68\n0x60dd68"]
    BB17["Block 17\n0x60dd60\n0x60dd61"]
    BB18["Block 18\n0x60dd69\n0x60dd71"]
    BB19["Block 19\n0x60dd73\n0x60dd92"]
    BB20["Block 20\n0x60dd94\n0x60ddb3"]
    BB21["Block 21\n0x60ddb5\n0x60de0a"]
    BB22["Block 22\n0x60de0d\n0x60de1f"]
    BB23["Block 23\n0x60de25\n0x60de2a"]
    BB24["Block 24\n0x60de3c\n0x60de3f"]
    BB25["Block 25\n0x60de2c\n0x60de3a"]
    BB26["Block 26\n0x60de43\n0x60de70"]
    BB27["Block 27\n0x60de77\n0x60de77"]
    BB28["Block 28\n0x60de72\n0x60de75"]
    BB29["Block 29\n0x60de7a\n0x60dec4"]
    BB30["Block 30\n0x60ded0\n0x60dedf"]
    BB31["Block 31\n0x60dee5\n0x60def4"]
    BB32["Block 32\n0x60defa\n0x60df02"]
    BB33["Block 33\n0x60df04\n0x60df04"]
    BB34["Block 34\n0x60df07\n0x60df10"]
    BB35["Block 35\n0x60df17\n0x60df17"]
    BB36["Block 36\n0x60df12\n0x60df15"]
    BB37["Block 37\n0x60df1a\n0x60df4b"]
    BB38["Block 38\n0x60df4d\n0x60df64"]
    BB39["Block 39\n0x60df6e\n0x60df79"]
    BB40["Block 40\n0x60df7b\n0x60df7b"]
    BB41["Block 41\n0x60df66\n0x60df6c"]
    BB42["Block 42\n0x60df81\n0x60df8a"]
    BB43["Block 43\n0x60df8c\n0x60df8e"]
    BB44["Block 44\n0x60df90\n0x60df96"]
    BB45["Block 45\n0x60df9c\n0x60dfa4"]
    BB46["Block 46\n0x60dfaa\n0x60dfac"]
    BB47["Block 47\n0x60dfae\n0x60dfba"]
    BB48["Block 48\n0x60dfbc\n0x60dfca"]
    BB49["Block 49\n0x60dfcc\n0x60dfcd"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB45
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB45
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB45
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB30
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 89 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60dc50 | 0x60dc99 | 0 | 2 |
| 1 | 0x60dc9f | 0x60dca7 | 1 | 2 |
| 2 | 0x60dca9 | 0x60dca9 | 1 | 1 |
| 3 | 0x60dcac | 0x60dcb4 | 2 | 2 |
| 4 | 0x60dcb6 | 0x60dcb6 | 1 | 1 |
| 5 | 0x60dcb9 | 0x60dcc5 | 2 | 2 |
| 6 | 0x60dcc7 | 0x60dcc7 | 1 | 1 |
| 7 | 0x60dcca | 0x60dccf | 2 | 2 |
| 8 | 0x60dcd1 | 0x60dcd1 | 1 | 1 |
| 9 | 0x60dcd4 | 0x60dd0c | 2 | 2 |
| 10 | 0x60dfe9 | 0x60dff5 | 1 | 0 |
| 11 | 0x60dd12 | 0x60dd17 | 1 | 2 |
| 12 | 0x60dd19 | 0x60dd1a | 1 | 1 |
| 13 | 0x60dd1f | 0x60dd32 | 2 | 0 |
| 14 | 0x60dd33 | 0x60dd5e | 1 | 2 |
| 15 | 0x60dd63 | 0x60dd66 | 1 | 2 |
| 16 | 0x60dd68 | 0x60dd68 | 1 | 1 |
| 17 | 0x60dd60 | 0x60dd61 | 1 | 1 |
| 18 | 0x60dd69 | 0x60dd71 | 2 | 1 |
| 19 | 0x60dd73 | 0x60dd92 | 2 | 2 |
| 20 | 0x60dd94 | 0x60ddb3 | 1 | 2 |
| 21 | 0x60ddb5 | 0x60de0a | 2 | 1 |
| 22 | 0x60de0d | 0x60de1f | 2 | 2 |
| 23 | 0x60de25 | 0x60de2a | 1 | 2 |
| 24 | 0x60de3c | 0x60de3f | 1 | 1 |
| 25 | 0x60de2c | 0x60de3a | 1 | 1 |
| 26 | 0x60de43 | 0x60de70 | 2 | 2 |
| 27 | 0x60de77 | 0x60de77 | 1 | 1 |
| 28 | 0x60de72 | 0x60de75 | 1 | 1 |
| 29 | 0x60de7a | 0x60dec4 | 2 | 2 |
| 30 | 0x60ded0 | 0x60dedf | 2 | 2 |
| 31 | 0x60dee5 | 0x60def4 | 1 | 2 |
| 32 | 0x60defa | 0x60df02 | 1 | 2 |
| 33 | 0x60df04 | 0x60df04 | 1 | 1 |
| 34 | 0x60df07 | 0x60df10 | 2 | 2 |
| 35 | 0x60df17 | 0x60df17 | 1 | 1 |
| 36 | 0x60df12 | 0x60df15 | 1 | 1 |
| 37 | 0x60df1a | 0x60df4b | 2 | 2 |
| 38 | 0x60df4d | 0x60df64 | 1 | 2 |
| 39 | 0x60df6e | 0x60df79 | 1 | 2 |
| 40 | 0x60df7b | 0x60df7b | 1 | 1 |
| 41 | 0x60df66 | 0x60df6c | 1 | 1 |
| 42 | 0x60df81 | 0x60df8a | 3 | 2 |
| 43 | 0x60df8c | 0x60df8e | 1 | 2 |
| 44 | 0x60df90 | 0x60df96 | 2 | 1 |
| 45 | 0x60df9c | 0x60dfa4 | 5 | 2 |
| 46 | 0x60dfaa | 0x60dfac | 1 | 2 |
| 47 | 0x60dfae | 0x60dfba | 1 | 2 |
| 48 | 0x60dfbc | 0x60dfca | 1 | 2 |
| 49 | 0x60dfcc | 0x60dfcd | 1 | 1 |
| 50 | 0x60dfd2 | 0x60dff5 | 2 | 0 |
| 51 | 0x60dff6 | 0x60e005 | 4 | 2 |
| 52 | 0x60e00b | 0x60e00d | 1 | 1 |
| 53 | 0x60e013 | 0x60e025 | 2 | 2 |
| 54 | 0x60e02b | 0x60e02f | 1 | 2 |
| 55 | 0x60e035 | 0x60e037 | 1 | 2 |
| 56 | 0x60e03d | 0x60e046 | 1 | 2 |
| 57 | 0x60e04c | 0x60e04f | 1 | 2 |
| 58 | 0x60e055 | 0x60e05e | 1 | 2 |
| 59 | 0x60e060 | 0x60e068 | 1 | 2 |
| 60 | 0x60e06e | 0x60e075 | 1 | 2 |
| 61 | 0x60e077 | 0x60e07e | 1 | 2 |
| 62 | 0x60e084 | 0x60e08e | 3 | 2 |
| 63 | 0x60e094 | 0x60e09c | 1 | 2 |
| 64 | 0x60e09e | 0x60e0a1 | 1 | 2 |
| 65 | 0x60e0a3 | 0x60e0aa | 2 | 2 |
| 66 | 0x60e0b0 | 0x60e0bc | 2 | 2 |
| 67 | 0x60e0c2 | 0x60e0ca | 1 | 2 |
| 68 | 0x60e0cc | 0x60e0cc | 1 | 1 |
| 69 | 0x60e0cf | 0x60e0d7 | 2 | 2 |
| 70 | 0x60e0d9 | 0x60e0d9 | 1 | 1 |
| 71 | 0x60e0dc | 0x60e0de | 2 | 2 |
| 72 | 0x60e0e5 | 0x60e0e5 | 1 | 1 |
| 73 | 0x60e0e0 | 0x60e0e3 | 1 | 1 |
| 74 | 0x60e0e8 | 0x60e0ea | 2 | 2 |
| 75 | 0x60e0f1 | 0x60e0f1 | 1 | 1 |
| 76 | 0x60e0ec | 0x60e0ef | 1 | 1 |
| 77 | 0x60e0f4 | 0x60e11f | 2 | 2 |
| 78 | 0x60e121 | 0x60e132 | 2 | 2 |
| 79 | 0x60e134 | 0x60e13f | 2 | 2 |
| 80 | 0x60e141 | 0x60e152 | 2 | 2 |
| 81 | 0x60e154 | 0x60e15f | 2 | 2 |
| 82 | 0x60e161 | 0x60e161 | 1 | 1 |
| 83 | 0x60e163 | 0x60e178 | 2 | 2 |
| 84 | 0x60e17e | 0x60e1a9 | 1 | 2 |
| 85 | 0x60e1ab | 0x60e1ab | 1 | 1 |
| 86 | 0x60e1ae | 0x60e1db | 2 | 2 |
| 87 | 0x60e296 | 0x60e299 | 1 | 1 |
| 88 | 0x60e1e1 | 0x60e1e4 | 1 | 1 |
| 89 | 0x60e1e7 | 0x60e215 | 2 | 2 |
| 90 | 0x60e220 | 0x60e231 | 2 | 2 |
| 91 | 0x60e233 | 0x60e23e | 2 | 2 |
| 92 | 0x60e240 | 0x60e251 | 2 | 2 |
| 93 | 0x60e253 | 0x60e25e | 2 | 2 |
| 94 | 0x60e260 | 0x60e260 | 1 | 1 |
| 95 | 0x60e262 | 0x60e277 | 2 | 2 |
| 96 | 0x60e27d | 0x60e285 | 1 | 2 |
| 97 | 0x60e287 | 0x60e287 | 1 | 1 |
| 98 | 0x60e28a | 0x60e28f | 2 | 2 |
| 99 | 0x60e29e | 0x60e29e | 1 | 1 |
| 100 | 0x60e291 | 0x60e294 | 1 | 1 |
| 101 | 0x60e2a1 | 0x60e2e5 | 2 | 2 |
| 102 | 0x60e2e7 | 0x60e300 | 1 | 1 |
| 103 | 0x60e30d | 0x60e30f | 14 | 2 |
| 104 | 0x60e315 | 0x60e323 | 2 | 2 |
| 105 | 0x60e329 | 0x60e32b | 1 | 1 |
| 106 | 0x60e331 | 0x60e345 | 2 | 2 |
| 107 | 0x60e34b | 0x60e34f | 1 | 2 |
| 108 | 0x60e351 | 0x60e35a | 1 | 2 |
| 109 | 0x60e35c | 0x60e363 | 1 | 2 |
| 110 | 0x60e365 | 0x60e36a | 1 | 2 |
| 111 | 0x60e36c | 0x60e371 | 1 | 2 |
| 112 | 0x60e378 | 0x60e378 | 1 | 1 |
| 113 | 0x60e373 | 0x60e376 | 1 | 1 |
| 114 | 0x60e37b | 0x60e3ad | 2 | 2 |
| 115 | 0x60e3af | 0x60e3cb | 1 | 1 |
| 116 | 0x60e3d0 | 0x60e3d2 | 7 | 2 |
| 117 | 0x60e3d8 | 0x60e3df | 2 | 2 |
| 118 | 0x60e3e5 | 0x60e3f3 | 1 | 2 |
| 119 | 0x60e3f9 | 0x60e3fb | 1 | 1 |
| 120 | 0x60e401 | 0x60e415 | 2 | 2 |
| 121 | 0x60e417 | 0x60e41b | 1 | 2 |
| 122 | 0x60e41d | 0x60e424 | 1 | 2 |
| 123 | 0x60e426 | 0x60e42d | 1 | 2 |
| 124 | 0x60e42f | 0x60e434 | 1 | 2 |
| 125 | 0x60e43b | 0x60e43b | 1 | 1 |
| 126 | 0x60e436 | 0x60e439 | 1 | 1 |
| 127 | 0x60e43e | 0x60e470 | 2 | 2 |
| 128 | 0x60e472 | 0x60e48e | 1 | 1 |
| 129 | 0x60e493 | 0x60e495 | 6 | 2 |
| 130 | 0x60e49b | 0x60e4a1 | 3 | 2 |
| 131 | 0x60e4a7 | 0x60e4b4 | 1 | 2 |
| 132 | 0x60e4f2 | 0x60e4f4 | 1 | 2 |
| 133 | 0x60e4f6 | 0x60e4fd | 1 | 1 |
| 134 | 0x60e502 | 0x60e52d | 2 | 0 |
| 135 | 0x60e4b6 | 0x60e4b8 | 1 | 2 |
| 136 | 0x60e4ba | 0x60e4c1 | 1 | 1 |
| 137 | 0x60e4c6 | 0x60e4f1 | 2 | 0 |
| 138 | 0x60dd26 | 0x60dd32 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 8 |
| `fStack_60` | local | 33 |
| `fStack_64` | local | 33 |
| `fStack_70` | local | 57 |
| `fStack_74` | local | 57 |
| `fStack_78` | local | 57 |
| `fStack_7c` | local | 53 |
| `fStack_8c` | local | 3 |
| `fStack_90` | local | 1 |
| `fStack_94` | local | 4 |
| `fVar2` | local | 1 |
| `fVar20` | local | 34 |
| `fVar21` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar6` | local | 1 |
| `iStack_6c` | local | 55 |
| `iStack_88` | local | 53 |
| `iVar12` | local | 5 |
| `iVar14` | local | 17 |
| `iVar15` | local | 3 |
| `iVar17` | local | 14 |
| `iVar18` | local | 16 |
| `iVar19` | local | 7 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `pcVar1` | local | 2 |
| `pfVar10` | local | 15 |
| `pfVar11` | local | 9 |
| `piStack_80` | local | 55 |
| `piStack_84` | local | 54 |
| `piVar16` | local | 19 |
| `puVar13` | local | 6 |
| `sVar8` | local | 4 |
| `uStack_68` | local | 53 |
| `uVar22` | local | 5 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e6580, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x73b380, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fc90, 8) |
| call_arg | callee: (ram, 0x53fd30, 8) |
| call_arg | callee: (ram, 0x53fd30, 8) |
| call_arg | callee: (ram, 0x53fc90, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x564a20, 8) |
| call_arg | callee: (ram, 0x49cce0, 8) |
| call_arg | callee: (ram, 0x49cf90, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x60b550, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5f7f40, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0060dc50["FUN_0060dc50"]
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_0060dc50
    FUN_005e6580_callee["FUN_005e6580"]
    FUN_0060dc50 -->|"call"| FUN_005e6580_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0060dc50 -->|"call"| FUN_00743c60_callee
    FUN_0073b380_callee["FUN_0073b380"]
    FUN_0060dc50 -->|"call"| FUN_0073b380_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0060dc50 -->|"call"| FUN_00571a00_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_0060dc50 -->|"call"| FUN_0053cc70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0060dc50 -->|"call"| FUN_0053fb70_callee
    FUN_0053fc90_callee["FUN_0053fc90"]
    FUN_0060dc50 -->|"call"| FUN_0053fc90_callee
    FUN_0053fd30_callee["FUN_0053fd30"]
    FUN_0060dc50 -->|"call"| FUN_0053fd30_callee
    FUN_0053fd30_callee["FUN_0053fd30"]
    FUN_0060dc50 -->|"call"| FUN_0053fd30_callee
    FUN_0053fc90_callee["FUN_0053fc90"]
    FUN_0060dc50 -->|"call"| FUN_0053fc90_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_0060dc50 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_0060dc50 -->|"call"| FUN_0053cb50_callee
    None_callee[""]
    FUN_0060dc50 -->|"call"| None_callee
    FUN_00564a20_callee["FUN_00564a20"]
    FUN_0060dc50 -->|"call"| FUN_00564a20_callee
    FUN_0049cce0_callee["FUN_0049cce0"]
    FUN_0060dc50 -->|"call"| FUN_0049cce0_callee
    FUN_0049cf90_callee["FUN_0049cf90"]
    FUN_0060dc50 -->|"call"| FUN_0049cf90_callee
    None_callee[""]
    FUN_0060dc50 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006860b4` | `—` | `0x6860b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e6580` | `—` | `0x5e6580` | `0x60dc6d` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x60dc74` | No | No |  |
| `FUN_0073b380` | `—` | `0x73b380` | `0x60dcf7` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x60dd1a` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x60dd4a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x60dd69` | No | No |  |
| `FUN_0053fc90` | `—` | `0x53fc90` | `0x60dd75` | No | No |  |
| `FUN_0053fd30` | `—` | `0x53fd30` | `0x60dd96` | No | No |  |
| `FUN_0053fd30` | `—` | `0x53fd30` | `0x60ddb7` | No | No |  |
| `FUN_0053fc90` | `—` | `0x53fc90` | `0x60ddcd` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x60dde7` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x60de01` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x60de34` | No | No |  |
| `FUN_00564a20` | `—` | `0x564a20` | `0x60deb5` | No | No |  |
| `FUN_0049cce0` | `—` | `0x49cce0` | `0x60ded5` | No | No |  |
| `FUN_0049cf90` | `—` | `0x49cf90` | `0x60deea` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x60df53` | No | No |  |
| `FUN_0060b550` | `—` | `0x60b550` | `0x60dfb0` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x60dfcd` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x60dfd7` | No | No |  |
| `FUN_005f7f40` | `—` | `0x5f7f40` | `0x60e0b2` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x60e108` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x60e19c` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x60e1bf` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x60e1cb` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x60e1fe` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x60e2a8` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x60e2b2` | No | No |  |
| `FUN_0073b380` | `—` | `0x73b380` | `0x60e2c8` | No | No |  |
| `FUN_0060d020` | `—` | `0x60d020` | `0x60e300` | No | No |  |
| `FUN_0059f320` | `—` | `0x59f320` | `0x60e353` | No | No |  |
| `FUN_00609f80` | `—` | `0x609f80` | `0x60e3a6` | No | No |  |
| `FUN_0060d020` | `—` | `0x60d020` | `0x60e3cb` | No | No |  |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x60e3d8` | No | Yes | FUN_0156cf30 |
| `FUN_00609f80` | `—` | `0x609f80` | `0x60e469` | No | No |  |
| `FUN_0060d020` | `—` | `0x60d020` | `0x60e48e` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x60e4c1` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x60e4d3` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x60e4fd` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x60e50f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68693a` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
