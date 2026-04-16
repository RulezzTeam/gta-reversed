# Function: `FUN_004c2fc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c2fc0` |
| **Signature** | `undefined FUN_004c2fc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 83 | **Edges:** 116

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2fc0\n0x4c2fee"]
    BB1["Block 1\n0x4c341b\n0x4c342d"]
    BB2["Block 2\n0x4c2ff4\n0x4c2ff7"]
    BB3["Block 3\n0x4c341b\n0x4c342d"]
    BB4["Block 4\n0x4c2ffd\n0x4c3006"]
    BB5["Block 5\n0x4c31c0\n0x4c31c5"]
    BB6["Block 6\n0x4c32ef\n0x4c32f1"]
    BB7["Block 7\n0x4c341b\n0x4c342d"]
    BB8["Block 8\n0x4c32f7\n0x4c32fe"]
    BB9["Block 9\n0x4c3304\n0x4c3311"]
    BB10["Block 10\n0x4c3317\n0x4c3321"]
    BB11["Block 11\n0x4c3323\n0x4c332b"]
    BB12["Block 12\n0x4c332d\n0x4c333b"]
    BB13["Block 13\n0x4c3360\n0x4c336e"]
    BB14["Block 14\n0x4c33ad\n0x4c33b4"]
    BB15["Block 15\n0x4c33e1\n0x4c33e3"]
    BB16["Block 16\n0x4c341b\n0x4c342d"]
    BB17["Block 17\n0x4c33e5\n0x4c33fd"]
    BB18["Block 18\n0x4c33ff\n0x4c3414"]
    BB19["Block 19\n0x4c33b6\n0x4c33ce"]
    BB20["Block 20\n0x4c33d0\n0x4c33df"]
    BB21["Block 21\n0x4c31cb\n0x4c31ce"]
    BB22["Block 22\n0x4c327a\n0x4c327c"]
    BB23["Block 23\n0x4c341b\n0x4c342d"]
    BB24["Block 24\n0x4c3282\n0x4c3289"]
    BB25["Block 25\n0x4c32b6\n0x4c32b8"]
    BB26["Block 26\n0x4c341b\n0x4c342d"]
    BB27["Block 27\n0x4c32be\n0x4c32d6"]
    BB28["Block 28\n0x4c32dc\n0x4c32ea"]
    BB29["Block 29\n0x4c328b\n0x4c32a3"]
    BB30["Block 30\n0x4c32a9\n0x4c32b1"]
    BB31["Block 31\n0x4c31d4\n0x4c31d7"]
    BB32["Block 32\n0x4c341b\n0x4c342d"]
    BB33["Block 33\n0x4c31dd\n0x4c31df"]
    BB34["Block 34\n0x4c341b\n0x4c342d"]
    BB35["Block 35\n0x4c31e5\n0x4c31ec"]
    BB36["Block 36\n0x4c31ee\n0x4c31f7"]
    BB37["Block 37\n0x4c31f9\n0x4c3211"]
    BB38["Block 38\n0x4c3217\n0x4c3220"]
    BB39["Block 39\n0x4c3225\n0x4c3227"]
    BB40["Block 40\n0x4c341b\n0x4c342d"]
    BB41["Block 41\n0x4c322d\n0x4c3235"]
    BB42["Block 42\n0x4c3237\n0x4c323e"]
    BB43["Block 43\n0x4c3240\n0x4c342d"]
    BB44["Block 44\n0x4c3248\n0x4c3260"]
    BB45["Block 45\n0x4c3266\n0x4c3275"]
    BB46["Block 46\n0x4c300c\n0x4c300c"]
    BB47["Block 47\n0x4c310f\n0x4c3111"]
    BB48["Block 48\n0x4c341b\n0x4c342d"]
    BB49["Block 49\n0x4c3117\n0x4c311e"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB46
    BB5 -->|"branch false"| BB21
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB17
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB29
    BB25 -->|"branch false"| BB27
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB33
    BB33 -->|"branch false"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB43
    BB37 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB44 -->|"branch true"| BB45
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    MORE["... 33 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c2fc0 | 0x4c2fee | 0 | 2 |
| 1 | 0x4c341b | 0x4c342d | 1 | 0 |
| 2 | 0x4c2ff4 | 0x4c2ff7 | 1 | 2 |
| 3 | 0x4c341b | 0x4c342d | 1 | 0 |
| 4 | 0x4c2ffd | 0x4c3006 | 1 | 2 |
| 5 | 0x4c31c0 | 0x4c31c5 | 1 | 2 |
| 6 | 0x4c32ef | 0x4c32f1 | 1 | 2 |
| 7 | 0x4c341b | 0x4c342d | 1 | 0 |
| 8 | 0x4c32f7 | 0x4c32fe | 1 | 2 |
| 9 | 0x4c3304 | 0x4c3311 | 1 | 2 |
| 10 | 0x4c3317 | 0x4c3321 | 1 | 2 |
| 11 | 0x4c3323 | 0x4c332b | 1 | 2 |
| 12 | 0x4c332d | 0x4c333b | 1 | 1 |
| 13 | 0x4c3360 | 0x4c336e | 2 | 1 |
| 14 | 0x4c33ad | 0x4c33b4 | 2 | 2 |
| 15 | 0x4c33e1 | 0x4c33e3 | 1 | 2 |
| 16 | 0x4c341b | 0x4c342d | 1 | 0 |
| 17 | 0x4c33e5 | 0x4c33fd | 1 | 2 |
| 18 | 0x4c33ff | 0x4c3414 | 1 | 1 |
| 19 | 0x4c33b6 | 0x4c33ce | 1 | 2 |
| 20 | 0x4c33d0 | 0x4c33df | 1 | 1 |
| 21 | 0x4c31cb | 0x4c31ce | 1 | 2 |
| 22 | 0x4c327a | 0x4c327c | 1 | 2 |
| 23 | 0x4c341b | 0x4c342d | 1 | 0 |
| 24 | 0x4c3282 | 0x4c3289 | 1 | 2 |
| 25 | 0x4c32b6 | 0x4c32b8 | 1 | 2 |
| 26 | 0x4c341b | 0x4c342d | 1 | 0 |
| 27 | 0x4c32be | 0x4c32d6 | 1 | 2 |
| 28 | 0x4c32dc | 0x4c32ea | 1 | 1 |
| 29 | 0x4c328b | 0x4c32a3 | 1 | 2 |
| 30 | 0x4c32a9 | 0x4c32b1 | 1 | 1 |
| 31 | 0x4c31d4 | 0x4c31d7 | 1 | 2 |
| 32 | 0x4c341b | 0x4c342d | 1 | 0 |
| 33 | 0x4c31dd | 0x4c31df | 1 | 2 |
| 34 | 0x4c341b | 0x4c342d | 1 | 0 |
| 35 | 0x4c31e5 | 0x4c31ec | 1 | 2 |
| 36 | 0x4c31ee | 0x4c31f7 | 1 | 2 |
| 37 | 0x4c31f9 | 0x4c3211 | 1 | 2 |
| 38 | 0x4c3217 | 0x4c3220 | 1 | 1 |
| 39 | 0x4c3225 | 0x4c3227 | 1 | 2 |
| 40 | 0x4c341b | 0x4c342d | 1 | 0 |
| 41 | 0x4c322d | 0x4c3235 | 1 | 2 |
| 42 | 0x4c3237 | 0x4c323e | 1 | 2 |
| 43 | 0x4c3240 | 0x4c342d | 2 | 0 |
| 44 | 0x4c3248 | 0x4c3260 | 2 | 2 |
| 45 | 0x4c3266 | 0x4c3275 | 1 | 1 |
| 46 | 0x4c300c | 0x4c300c | 1 | 2 |
| 47 | 0x4c310f | 0x4c3111 | 1 | 2 |
| 48 | 0x4c341b | 0x4c342d | 1 | 0 |
| 49 | 0x4c3117 | 0x4c311e | 1 | 2 |
| 50 | 0x4c3120 | 0x4c3122 | 1 | 2 |
| 51 | 0x4c341b | 0x4c342d | 1 | 0 |
| 52 | 0x4c3128 | 0x4c313d | 2 | 2 |
| 53 | 0x4c313f | 0x4c3146 | 1 | 2 |
| 54 | 0x4c3148 | 0x4c3151 | 1 | 2 |
| 55 | 0x4c3153 | 0x4c3157 | 1 | 2 |
| 56 | 0x4c3159 | 0x4c3171 | 1 | 2 |
| 57 | 0x4c3177 | 0x4c3187 | 1 | 1 |
| 58 | 0x4c318c | 0x4c31a4 | 4 | 2 |
| 59 | 0x4c31aa | 0x4c31bb | 1 | 1 |
| 60 | 0x4c3012 | 0x4c3017 | 1 | 2 |
| 61 | 0x4c30be | 0x4c30cd | 1 | 2 |
| 62 | 0x4c341b | 0x4c342d | 1 | 0 |
| 63 | 0x4c30d3 | 0x4c30de | 1 | 2 |
| 64 | 0x4c341b | 0x4c342d | 1 | 0 |
| 65 | 0x4c30e4 | 0x4c30fc | 1 | 2 |
| 66 | 0x4c3102 | 0x4c310a | 1 | 1 |
| 67 | 0x4c301d | 0x4c3022 | 1 | 2 |
| 68 | 0x4c306d | 0x4c3081 | 1 | 2 |
| 69 | 0x4c3087 | 0x4c3094 | 1 | 2 |
| 70 | 0x4c30aa | 0x4c30b9 | 1 | 1 |
| 71 | 0x4c3096 | 0x4c30a5 | 1 | 1 |
| 72 | 0x4c3024 | 0x4c3027 | 1 | 2 |
| 73 | 0x4c341b | 0x4c342d | 1 | 0 |
| 74 | 0x4c302d | 0x4c3035 | 1 | 2 |
| 75 | 0x4c3052 | 0x4c3068 | 1 | 1 |
| 76 | 0x4c3376 | 0x4c3378 | 2 | 2 |
| 77 | 0x4c337e | 0x4c33ab | 1 | 1 |
| 78 | 0x4c3037 | 0x4c304d | 1 | 1 |
| 79 | 0x4c3343 | 0x4c3345 | 2 | 2 |
| 80 | 0x4c3416 | 0x4c3416 | 12 | 1 |
| 81 | 0x4c334b | 0x4c335b | 1 | 1 |
| 82 | 0x4c3418 | 0x4c342d | 14 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 4 |
| `cVar2` | local | 6 |
| `iVar4` | local | 34 |
| `iVar5` | local | 2 |
| `iVar6` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 42 |
| `pvStack_c` | local | 45 |
| `sVar1` | local | 1 |
| `uStack_4` | local | 56 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d1c40, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63bf90, 8) |
| call_arg | callee: (ram, 0x63bf90, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x635450, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x464d50, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x4b8920, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x4b8a00, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x68be70, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x68be70, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6220a0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6220a0, 8) |
| call_arg | callee: (ram, 0x4bc3e0, 8) |
| call_arg | callee: (ram, 0x6d1c40, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x4b8920, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004c2fc0["FUN_004c2fc0"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004c2fc0
    FUN_006d1c40_callee["FUN_006d1c40"]
    FUN_004c2fc0 -->|"call"| FUN_006d1c40_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c2fc0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c2fc0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c2fc0 -->|"call"| FUN_0061a5a0_callee
    FUN_0063bf90_callee["FUN_0063bf90"]
    FUN_004c2fc0 -->|"call"| FUN_0063bf90_callee
    FUN_0063bf90_callee["FUN_0063bf90"]
    FUN_004c2fc0 -->|"call"| FUN_0063bf90_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c2fc0 -->|"call"| FUN_0061a5a0_callee
    FUN_00635450_callee["FUN_00635450"]
    FUN_004c2fc0 -->|"call"| FUN_00635450_callee
    None_callee[""]
    FUN_004c2fc0 --->|"indirect"| None_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004c2fc0 -->|"call"| FUN_0056e210_callee
    thunk_FUN_0156aa10_callee["thunk_FUN_0156aa10"]
    FUN_004c2fc0 -->|"call"| thunk_FUN_0156aa10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c2fc0 -->|"call"| FUN_0061a5a0_callee
    FUN_004b8920_callee["FUN_004b8920"]
    FUN_004c2fc0 -->|"call"| FUN_004b8920_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c2fc0 -->|"call"| FUN_0061a5a0_callee
    FUN_004b8a00_callee["FUN_004b8a00"]
    FUN_004c2fc0 -->|"call"| FUN_004b8a00_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004c2fc0 -->|"call"| FUN_005df8f0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c2fc0 -->|"call"| FUN_0061a5a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d1c40` | `—` | `0x6d1c40` | `0x4c302e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c3039` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c3054` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c306f` | No | No |  |
| `FUN_0063bf90` | `—` | `0x63bf90` | `0x4c30a0` | No | No |  |
| `FUN_0063bf90` | `—` | `0x63bf90` | `0x4c30b4` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c30e6` | No | No |  |
| `FUN_00635450` | `—` | `0x635450` | `0x4c3105` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c312c` | Yes | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4c3133` | No | No |  |
| `thunk_FUN_0156aa10` | `—` | `0x464d50` | `0x4c313f` | No | Yes | FUN_0156aa10 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c315b` | No | No |  |
| `FUN_004b8920` | `—` | `0x4b8920` | `0x4c3182` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c318e` | No | No |  |
| `FUN_004b8a00` | `—` | `0x4b8a00` | `0x4c31b6` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4c31f0` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c31fb` | No | No |  |
| `FUN_0068be70` | `—` | `0x68be70` | `0x4c321b` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4c3237` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c324a` | No | No |  |
| `FUN_0068be70` | `—` | `0x68be70` | `0x4c3270` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c328d` | No | No |  |
| `FUN_006220a0` | `—` | `0x6220a0` | `0x4c32ac` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c32c0` | No | No |  |
| `FUN_006220a0` | `—` | `0x6220a0` | `0x4c32e5` | No | No |  |
| `FUN_004bc3e0` | `—` | `0x4bc3e0` | `0x4c3307` | No | No |  |
| `FUN_006d1c40` | `—` | `0x6d1c40` | `0x4c3324` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c332f` | No | No |  |
| `FUN_004b8920` | `—` | `0x4b8920` | `0x4c3356` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c3362` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4c33a6` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c33b8` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x4c33da` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c33e7` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x4c340f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3c19` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004c2fc0 | — | READ | Yes | Yes |
