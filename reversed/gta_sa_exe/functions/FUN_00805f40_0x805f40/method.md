# Function: `FUN_00805f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x805f40` |
| **Signature** | `undefined FUN_00805f40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 102 | **Edges:** 159

```mermaid
flowchart TD
    BB0["Block 0\n0x805f40\n0x805f4f"]
    BB1["Block 1\n0x80646d\n0x806499"]
    BB2["Block 2\n0x805f55\n0x805f57"]
    BB3["Block 3\n0x805f5d\n0x805f62"]
    BB4["Block 4\n0x805f68\n0x805f71"]
    BB5["Block 5\n0x805f77\n0x805f80"]
    BB6["Block 6\n0x806443\n0x80646c"]
    BB7["Block 7\n0x805f86\n0x805f86"]
    BB8["Block 8\n0x805f8a\n0x805f93"]
    BB9["Block 9\n0x805f95\n0x805f98"]
    BB10["Block 10\n0x805f9c\n0x805fa4"]
    BB11["Block 11\n0x805fa6\n0x805fa6"]
    BB12["Block 12\n0x805fa9\n0x805faf"]
    BB13["Block 13\n0x805fb1\n0x805fb3"]
    BB14["Block 14\n0x805fb5\n0x805fb5"]
    BB15["Block 15\n0x805fb7\n0x805fbb"]
    BB16["Block 16\n0x805fbd\n0x805fc9"]
    BB17["Block 17\n0x805fcb\n0x805fce"]
    BB18["Block 18\n0x805fd6\n0x805ffd"]
    BB19["Block 19\n0x805fff\n0x806008"]
    BB20["Block 20\n0x80600b\n0x806034"]
    BB21["Block 21\n0x806036\n0x806039"]
    BB22["Block 22\n0x80603d\n0x806044"]
    BB23["Block 23\n0x806046\n0x806046"]
    BB24["Block 24\n0x806048\n0x80605a"]
    BB25["Block 25\n0x80605c\n0x806078"]
    BB26["Block 26\n0x80607a\n0x80607e"]
    BB27["Block 27\n0x806080\n0x806083"]
    BB28["Block 28\n0x806085\n0x806091"]
    BB29["Block 29\n0x806097\n0x8060bc"]
    BB30["Block 30\n0x8060be\n0x8060c0"]
    BB31["Block 31\n0x8060c2\n0x8060cb"]
    BB32["Block 32\n0x8060cd\n0x8060d6"]
    BB33["Block 33\n0x8060d8\n0x8060e2"]
    BB34["Block 34\n0x8060e4\n0x8060e6"]
    BB35["Block 35\n0x8060e8\n0x8060ed"]
    BB36["Block 36\n0x8060ef\n0x8060f2"]
    BB37["Block 37\n0x8060f4\n0x8060f9"]
    BB38["Block 38\n0x8060fb\n0x806105"]
    BB39["Block 39\n0x806107\n0x80610b"]
    BB40["Block 40\n0x80610f\n0x806118"]
    BB41["Block 41\n0x80611a\n0x806129"]
    BB42["Block 42\n0x80612b\n0x80612d"]
    BB43["Block 43\n0x80612f\n0x806136"]
    BB44["Block 44\n0x806138\n0x806138"]
    BB45["Block 45\n0x80613b\n0x80613d"]
    BB46["Block 46\n0x80613f\n0x806144"]
    BB47["Block 47\n0x80617e\n0x8061a7"]
    BB48["Block 48\n0x806146\n0x80614c"]
    BB49["Block 49\n0x80614e\n0x806163"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB3 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB12
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB10
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB22
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB30
    BB33 -->|"branch false"| BB41
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB37
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB34
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB49
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB45
    MORE["... 52 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x805f40 | 0x805f4f | 0 | 2 |
| 1 | 0x80646d | 0x806499 | 1 | 0 |
| 2 | 0x805f55 | 0x805f57 | 1 | 2 |
| 3 | 0x805f5d | 0x805f62 | 1 | 2 |
| 4 | 0x805f68 | 0x805f71 | 1 | 2 |
| 5 | 0x805f77 | 0x805f80 | 1 | 2 |
| 6 | 0x806443 | 0x80646c | 2 | 0 |
| 7 | 0x805f86 | 0x805f86 | 1 | 1 |
| 8 | 0x805f8a | 0x805f93 | 2 | 2 |
| 9 | 0x805f95 | 0x805f98 | 1 | 1 |
| 10 | 0x805f9c | 0x805fa4 | 2 | 2 |
| 11 | 0x805fa6 | 0x805fa6 | 1 | 1 |
| 12 | 0x805fa9 | 0x805faf | 2 | 2 |
| 13 | 0x805fb1 | 0x805fb3 | 1 | 2 |
| 14 | 0x805fb5 | 0x805fb5 | 1 | 1 |
| 15 | 0x805fb7 | 0x805fbb | 3 | 2 |
| 16 | 0x805fbd | 0x805fc9 | 2 | 2 |
| 17 | 0x805fcb | 0x805fce | 1 | 2 |
| 18 | 0x805fd6 | 0x805ffd | 2 | 2 |
| 19 | 0x805fff | 0x806008 | 1 | 1 |
| 20 | 0x80600b | 0x806034 | 2 | 2 |
| 21 | 0x806036 | 0x806039 | 1 | 1 |
| 22 | 0x80603d | 0x806044 | 2 | 2 |
| 23 | 0x806046 | 0x806046 | 1 | 1 |
| 24 | 0x806048 | 0x80605a | 2 | 2 |
| 25 | 0x80605c | 0x806078 | 2 | 2 |
| 26 | 0x80607a | 0x80607e | 1 | 1 |
| 27 | 0x806080 | 0x806083 | 2 | 2 |
| 28 | 0x806085 | 0x806091 | 1 | 2 |
| 29 | 0x806097 | 0x8060bc | 2 | 2 |
| 30 | 0x8060be | 0x8060c0 | 2 | 2 |
| 31 | 0x8060c2 | 0x8060cb | 1 | 1 |
| 32 | 0x8060cd | 0x8060d6 | 2 | 2 |
| 33 | 0x8060d8 | 0x8060e2 | 2 | 2 |
| 34 | 0x8060e4 | 0x8060e6 | 2 | 2 |
| 35 | 0x8060e8 | 0x8060ed | 1 | 2 |
| 36 | 0x8060ef | 0x8060f2 | 1 | 1 |
| 37 | 0x8060f4 | 0x8060f9 | 2 | 2 |
| 38 | 0x8060fb | 0x806105 | 1 | 1 |
| 39 | 0x806107 | 0x80610b | 2 | 2 |
| 40 | 0x80610f | 0x806118 | 3 | 2 |
| 41 | 0x80611a | 0x806129 | 2 | 2 |
| 42 | 0x80612b | 0x80612d | 1 | 1 |
| 43 | 0x80612f | 0x806136 | 1 | 2 |
| 44 | 0x806138 | 0x806138 | 1 | 1 |
| 45 | 0x80613b | 0x80613d | 2 | 2 |
| 46 | 0x80613f | 0x806144 | 1 | 2 |
| 47 | 0x80617e | 0x8061a7 | 1 | 0 |
| 48 | 0x806146 | 0x80614c | 2 | 2 |
| 49 | 0x80614e | 0x806163 | 2 | 2 |
| 50 | 0x806165 | 0x806168 | 1 | 1 |
| 51 | 0x80616b | 0x806172 | 2 | 2 |
| 52 | 0x8061a8 | 0x8061a8 | 1 | 1 |
| 53 | 0x8061aa | 0x8061d1 | 2 | 0 |
| 54 | 0x806174 | 0x80617a | 1 | 2 |
| 55 | 0x8061d2 | 0x806214 | 2 | 2 |
| 56 | 0x806216 | 0x80621d | 1 | 1 |
| 57 | 0x806221 | 0x80624e | 2 | 2 |
| 58 | 0x806254 | 0x80626a | 2 | 2 |
| 59 | 0x80626c | 0x80626c | 1 | 1 |
| 60 | 0x80626e | 0x806274 | 2 | 2 |
| 61 | 0x806282 | 0x806282 | 2 | 2 |
| 62 | 0x806282 | 0x806282 | 1 | 1 |
| 63 | 0x806284 | 0x80628b | 1 | 1 |
| 64 | 0x806276 | 0x80627a | 1 | 1 |
| 65 | 0x80628f | 0x8062c3 | 2 | 2 |
| 66 | 0x8062c5 | 0x8062e7 | 2 | 2 |
| 67 | 0x8062ed | 0x806303 | 1 | 2 |
| 68 | 0x806309 | 0x806312 | 1 | 2 |
| 69 | 0x806314 | 0x806314 | 1 | 1 |
| 70 | 0x806316 | 0x806326 | 2 | 2 |
| 71 | 0x806328 | 0x806330 | 2 | 2 |
| 72 | 0x806332 | 0x806337 | 1 | 1 |
| 73 | 0x80633a | 0x80634e | 2 | 2 |
| 74 | 0x806350 | 0x806355 | 1 | 2 |
| 75 | 0x806357 | 0x80635f | 1 | 2 |
| 76 | 0x806361 | 0x806366 | 3 | 2 |
| 77 | 0x806368 | 0x806370 | 1 | 2 |
| 78 | 0x8063c2 | 0x8063c9 | 1 | 2 |
| 79 | 0x8063cb | 0x8063d0 | 1 | 2 |
| 80 | 0x8063d2 | 0x8063d5 | 1 | 1 |
| 81 | 0x8063d8 | 0x8063e4 | 4 | 1 |
| 82 | 0x806372 | 0x806380 | 2 | 2 |
| 83 | 0x806382 | 0x806386 | 2 | 2 |
| 84 | 0x806388 | 0x80638c | 1 | 1 |
| 85 | 0x80638f | 0x80639d | 2 | 2 |
| 86 | 0x80639f | 0x8063a8 | 1 | 2 |
| 87 | 0x8063e6 | 0x8063e9 | 1 | 1 |
| 88 | 0x8063eb | 0x8063f1 | 2 | 2 |
| 89 | 0x8063f3 | 0x8063f7 | 1 | 1 |
| 90 | 0x8063fa | 0x806406 | 2 | 2 |
| 91 | 0x806408 | 0x80640b | 1 | 1 |
| 92 | 0x80640e | 0x806415 | 2 | 2 |
| 93 | 0x806417 | 0x80641c | 1 | 2 |
| 94 | 0x80641e | 0x806421 | 1 | 1 |
| 95 | 0x806424 | 0x80642d | 3 | 2 |
| 96 | 0x80642f | 0x806442 | 3 | 0 |
| 97 | 0x8063aa | 0x8063b0 | 2 | 2 |
| 98 | 0x805fd0 | 0x805fd4 | 1 | 1 |
| 99 | 0x8063b2 | 0x8063c1 | 3 | 0 |
| 100 | 0x80649a | 0x8064b7 | 1 | 1 |
| 101 | 0x8064ba | 0x8064c3 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 35 |
| `iVar13` | local | 32 |
| `iVar2` | local | 1 |
| `iVar5` | local | 13 |
| `iVar8` | local | 10 |
| `iVar9` | local | 3 |
| `param_1` | param | 13 |
| `pcVar3` | local | 1 |
| `piStack_14` | local | 44 |
| `piStack_8` | local | 43 |
| `piVar1` | local | 1 |
| `piVar14` | local | 7 |
| `piVar15` | local | 20 |
| `piVar4` | local | 1 |
| `piVar7` | local | 16 |
| `puVar10` | local | 3 |
| `puVar12` | local | 3 |
| `uStack_10` | local | 28 |
| `uStack_4` | local | 10 |
| `uVar11` | local | 17 |
| `uVar16` | local | 10 |
| `uVar17` | local | 3 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8064d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8067b0, 8) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x80f0d0, 8) |
| call_arg | callee: (ram, 0x8064d0, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x100003c8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00805f40["FUN_00805f40"]
    FUN_005d9f80_caller["FUN_005d9f80"]
    FUN_005d9f80_caller --> FUN_00805f40
    FUN_0080a1a0_caller["FUN_0080a1a0"]
    FUN_0080a1a0_caller --> FUN_00805f40
    FUN_007cb2b0_caller["FUN_007cb2b0"]
    FUN_007cb2b0_caller --> FUN_00805f40
    FUN_005d7aa0_caller["FUN_005d7aa0"]
    FUN_005d7aa0_caller --> FUN_00805f40
    FUN_0074ead0_caller["FUN_0074ead0"]
    FUN_0074ead0_caller --> FUN_00805f40
    FUN_0074eb80_caller["FUN_0074eb80"]
    FUN_0074eb80_caller --> FUN_00805f40
    FUN_005d6750_caller["FUN_005d6750"]
    FUN_005d6750_caller --> FUN_00805f40
    FUN_0080a0a0_caller["FUN_0080a0a0"]
    FUN_0080a0a0_caller --> FUN_00805f40
    FUN_00815e60_caller["FUN_00815e60"]
    FUN_00815e60_caller --> FUN_00805f40
    FUN_008064d0_callee["FUN_008064d0"]
    FUN_00805f40 -->|"call"| FUN_008064d0_callee
    FUN_008067b0_callee["FUN_008067b0"]
    FUN_00805f40 -->|"call"| FUN_008067b0_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00805f40 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00805f40 -->|"call"| FUN_00808820_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00805f40 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00805f40 -->|"call"| FUN_00808820_callee
    FUN_0080f0d0_callee["FUN_0080f0d0"]
    FUN_00805f40 -->|"call"| FUN_0080f0d0_callee
    FUN_008064d0_callee["FUN_008064d0"]
    FUN_00805f40 -->|"call"| FUN_008064d0_callee
    None_callee[""]
    FUN_00805f40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00805f40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00805f40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00805f40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00805f40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00805f40 --->|"indirect"| None_callee
    FUN_008065e0_callee["FUN_008065e0"]
    FUN_00805f40 -->|"call"| FUN_008065e0_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00805f40 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00805f40 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d9f80` | `—` | `0x5d9f80` |
| `FUN_0080a1a0` | `—` | `0x80a1a0` |
| `FUN_007cb2b0` | `—` | `0x7cb2b0` |
| `FUN_005d7aa0` | `—` | `0x5d7aa0` |
| `FUN_0074ead0` | `—` | `0x74ead0` |
| `FUN_0074eb80` | `—` | `0x74eb80` |
| `FUN_005d6750` | `—` | `0x5d6750` |
| `FUN_0080a0a0` | `—` | `0x80a0a0` |
| `FUN_00815e60` | `—` | `0x815e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008064d0` | `—` | `0x8064d0` | `0x806087` | No | No |  |
| `FUN_008067b0` | `—` | `0x8067b0` | `0x806154` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x806188` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x806196` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x8061b2` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x8061c0` | No | No |  |
| `FUN_0080f0d0` | `—` | `0x80f0d0` | `0x8062dd` | No | No |  |
| `FUN_008064d0` | `—` | `0x8064d0` | `0x8062f9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x806358` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x806369` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8063a1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8063d3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x806409` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80641f` | Yes | No |  |
| `FUN_008065e0` | `—` | `0x8065e0` | `0x806431` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x80644d` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x80645b` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x80647a` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x806488` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x8064a4` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x8064b2` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d6793` | FUN_005d6750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7ad7` | FUN_005d7aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9fb0` | FUN_005d9f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815e95` | FUN_00815e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815f1c` | FUN_00815e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a0d4` | FUN_0080a0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a1d8` | FUN_0080a1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74eb04` | FUN_0074ead0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ebb4` | FUN_0074eb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cb369` | FUN_007cb2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
