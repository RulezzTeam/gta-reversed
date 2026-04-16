# Function: `FUN_004e8e40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e8e40` |
| **Signature** | `undefined FUN_004e8e40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 94 | **Edges:** 142

```mermaid
flowchart TD
    BB0["Block 0\n0x4e8e40\n0x4e8e4e"]
    BB1["Block 1\n0x4e8e52\n0x4e8e52"]
    BB2["Block 2\n0x4e8e54\n0x4e8e71"]
    BB3["Block 3\n0x4e8e73\n0x4e8e8b"]
    BB4["Block 4\n0x4e8e94\n0x4e8eac"]
    BB5["Block 5\n0x4e8eae\n0x4e8eae"]
    BB6["Block 6\n0x4e8e8d\n0x4e8e92"]
    BB7["Block 7\n0x4e8eb3\n0x4e8eb3"]
    BB8["Block 8\n0x4e8eb5\n0x4e8ecd"]
    BB9["Block 9\n0x4e8ed9\n0x4e8ef1"]
    BB10["Block 10\n0x4e8ef3\n0x4e8f0b"]
    BB11["Block 11\n0x4e8f0d\n0x4e8f10"]
    BB12["Block 12\n0x4e8ecf\n0x4e8ed7"]
    BB13["Block 13\n0x4e8f15\n0x4e8f15"]
    BB14["Block 14\n0x4e8f17\n0x4e8f2f"]
    BB15["Block 15\n0x4e8f31\n0x4e8f49"]
    BB16["Block 16\n0x4e8f4b\n0x4e8f53"]
    BB17["Block 17\n0x4e8f55\n0x4e8f6d"]
    BB18["Block 18\n0x4e8f6f\n0x4e8f87"]
    BB19["Block 19\n0x4e8f93\n0x4e8fab"]
    BB20["Block 20\n0x4e8fad\n0x4e8fc5"]
    BB21["Block 21\n0x4e8fd1\n0x4e8fe9"]
    BB22["Block 22\n0x4e8feb\n0x4e8fee"]
    BB23["Block 23\n0x4e8fc7\n0x4e8fcf"]
    BB24["Block 24\n0x4e8f89\n0x4e8f91"]
    BB25["Block 25\n0x4e8ff3\n0x4e8ff3"]
    BB26["Block 26\n0x4e8ff5\n0x4e900d"]
    BB27["Block 27\n0x4e9019\n0x4e9031"]
    BB28["Block 28\n0x4e9033\n0x4e9036"]
    BB29["Block 29\n0x4e900f\n0x4e9017"]
    BB30["Block 30\n0x4e903b\n0x4e903b"]
    BB31["Block 31\n0x4e903d\n0x4e9055"]
    BB32["Block 32\n0x4e9061\n0x4e9079"]
    BB33["Block 33\n0x4e907b\n0x4e9093"]
    BB34["Block 34\n0x4e9095\n0x4e90ad"]
    BB35["Block 35\n0x4e90b9\n0x4e90d1"]
    BB36["Block 36\n0x4e90d3\n0x4e90d6"]
    BB37["Block 37\n0x4e90af\n0x4e90b7"]
    BB38["Block 38\n0x4e9057\n0x4e905f"]
    BB39["Block 39\n0x4e90db\n0x4e90db"]
    BB40["Block 40\n0x4e90dd\n0x4e90f5"]
    BB41["Block 41\n0x4e9101\n0x4e9119"]
    BB42["Block 42\n0x4e911b\n0x4e911e"]
    BB43["Block 43\n0x4e90f7\n0x4e90ff"]
    BB44["Block 44\n0x4e9123\n0x4e9123"]
    BB45["Block 45\n0x4e9125\n0x4e913d"]
    BB46["Block 46\n0x4e9149\n0x4e9161"]
    BB47["Block 47\n0x4e9163\n0x4e9166"]
    BB48["Block 48\n0x4e913f\n0x4e9147"]
    BB49["Block 49\n0x4e916b\n0x4e916b"]
    BB1 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB38
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 44 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e8e40 | 0x4e8e4e | 0 | 1 |
| 1 | 0x4e8e52 | 0x4e8e52 | 2 | 2 |
| 2 | 0x4e8e54 | 0x4e8e71 | 1 | 2 |
| 3 | 0x4e8e73 | 0x4e8e8b | 1 | 2 |
| 4 | 0x4e8e94 | 0x4e8eac | 2 | 2 |
| 5 | 0x4e8eae | 0x4e8eae | 1 | 1 |
| 6 | 0x4e8e8d | 0x4e8e92 | 1 | 1 |
| 7 | 0x4e8eb3 | 0x4e8eb3 | 2 | 1 |
| 8 | 0x4e8eb5 | 0x4e8ecd | 2 | 2 |
| 9 | 0x4e8ed9 | 0x4e8ef1 | 1 | 2 |
| 10 | 0x4e8ef3 | 0x4e8f0b | 1 | 2 |
| 11 | 0x4e8f0d | 0x4e8f10 | 1 | 1 |
| 12 | 0x4e8ecf | 0x4e8ed7 | 1 | 1 |
| 13 | 0x4e8f15 | 0x4e8f15 | 2 | 1 |
| 14 | 0x4e8f17 | 0x4e8f2f | 3 | 2 |
| 15 | 0x4e8f31 | 0x4e8f49 | 1 | 2 |
| 16 | 0x4e8f4b | 0x4e8f53 | 1 | 1 |
| 17 | 0x4e8f55 | 0x4e8f6d | 3 | 2 |
| 18 | 0x4e8f6f | 0x4e8f87 | 1 | 2 |
| 19 | 0x4e8f93 | 0x4e8fab | 2 | 2 |
| 20 | 0x4e8fad | 0x4e8fc5 | 1 | 2 |
| 21 | 0x4e8fd1 | 0x4e8fe9 | 2 | 2 |
| 22 | 0x4e8feb | 0x4e8fee | 1 | 1 |
| 23 | 0x4e8fc7 | 0x4e8fcf | 1 | 1 |
| 24 | 0x4e8f89 | 0x4e8f91 | 1 | 1 |
| 25 | 0x4e8ff3 | 0x4e8ff3 | 3 | 1 |
| 26 | 0x4e8ff5 | 0x4e900d | 2 | 2 |
| 27 | 0x4e9019 | 0x4e9031 | 1 | 2 |
| 28 | 0x4e9033 | 0x4e9036 | 1 | 1 |
| 29 | 0x4e900f | 0x4e9017 | 1 | 1 |
| 30 | 0x4e903b | 0x4e903b | 2 | 1 |
| 31 | 0x4e903d | 0x4e9055 | 2 | 2 |
| 32 | 0x4e9061 | 0x4e9079 | 1 | 2 |
| 33 | 0x4e907b | 0x4e9093 | 1 | 2 |
| 34 | 0x4e9095 | 0x4e90ad | 1 | 2 |
| 35 | 0x4e90b9 | 0x4e90d1 | 3 | 2 |
| 36 | 0x4e90d3 | 0x4e90d6 | 1 | 1 |
| 37 | 0x4e90af | 0x4e90b7 | 1 | 1 |
| 38 | 0x4e9057 | 0x4e905f | 1 | 1 |
| 39 | 0x4e90db | 0x4e90db | 3 | 1 |
| 40 | 0x4e90dd | 0x4e90f5 | 2 | 2 |
| 41 | 0x4e9101 | 0x4e9119 | 1 | 2 |
| 42 | 0x4e911b | 0x4e911e | 1 | 1 |
| 43 | 0x4e90f7 | 0x4e90ff | 1 | 1 |
| 44 | 0x4e9123 | 0x4e9123 | 2 | 1 |
| 45 | 0x4e9125 | 0x4e913d | 2 | 2 |
| 46 | 0x4e9149 | 0x4e9161 | 1 | 2 |
| 47 | 0x4e9163 | 0x4e9166 | 1 | 1 |
| 48 | 0x4e913f | 0x4e9147 | 1 | 1 |
| 49 | 0x4e916b | 0x4e916b | 2 | 1 |
| 50 | 0x4e916d | 0x4e9185 | 2 | 2 |
| 51 | 0x4e9191 | 0x4e91a9 | 1 | 2 |
| 52 | 0x4e91ab | 0x4e91c3 | 1 | 2 |
| 53 | 0x4e91cf | 0x4e91e7 | 2 | 2 |
| 54 | 0x4e91e9 | 0x4e91ec | 1 | 1 |
| 55 | 0x4e91c5 | 0x4e91cd | 1 | 1 |
| 56 | 0x4e9187 | 0x4e918f | 1 | 1 |
| 57 | 0x4e91f1 | 0x4e91f1 | 3 | 1 |
| 58 | 0x4e91f3 | 0x4e920b | 2 | 2 |
| 59 | 0x4e921a | 0x4e9232 | 1 | 2 |
| 60 | 0x4e9234 | 0x4e924c | 1 | 2 |
| 61 | 0x4e925b | 0x4e9273 | 2 | 2 |
| 62 | 0x4e9275 | 0x4e928d | 1 | 2 |
| 63 | 0x4e929c | 0x4e92b4 | 2 | 2 |
| 64 | 0x4e92b6 | 0x4e92ce | 1 | 2 |
| 65 | 0x4e92dd | 0x4e92f5 | 2 | 2 |
| 66 | 0x4e92f7 | 0x4e930f | 1 | 2 |
| 67 | 0x4e931e | 0x4e9336 | 2 | 2 |
| 68 | 0x4e9338 | 0x4e9350 | 1 | 2 |
| 69 | 0x4e935f | 0x4e9377 | 2 | 2 |
| 70 | 0x4e9379 | 0x4e9391 | 1 | 2 |
| 71 | 0x4e93a0 | 0x4e93b8 | 2 | 2 |
| 72 | 0x4e93ba | 0x4e93d2 | 1 | 2 |
| 73 | 0x4e93e1 | 0x4e93f9 | 2 | 2 |
| 74 | 0x4e93fb | 0x4e9413 | 1 | 2 |
| 75 | 0x4e941f | 0x4e9437 | 2 | 2 |
| 76 | 0x4e9439 | 0x4e9451 | 1 | 2 |
| 77 | 0x4e945d | 0x4e9475 | 2 | 2 |
| 78 | 0x4e9477 | 0x4e947a | 1 | 1 |
| 79 | 0x4e9453 | 0x4e945b | 1 | 1 |
| 80 | 0x4e9415 | 0x4e941d | 1 | 1 |
| 81 | 0x4e93d4 | 0x4e93dc | 1 | 1 |
| 82 | 0x4e9393 | 0x4e939b | 1 | 1 |
| 83 | 0x4e9352 | 0x4e935a | 1 | 1 |
| 84 | 0x4e9311 | 0x4e9319 | 1 | 1 |
| 85 | 0x4e92d0 | 0x4e92d8 | 1 | 1 |
| 86 | 0x4e928f | 0x4e9297 | 1 | 1 |
| 87 | 0x4e924e | 0x4e9256 | 1 | 1 |
| 88 | 0x4e920d | 0x4e9215 | 1 | 1 |
| 89 | 0x4e947f | 0x4e947f | 11 | 1 |
| 90 | 0x4e9481 | 0x4e949a | 2 | 2 |
| 91 | 0x4e94b1 | 0x4e94b7 | 1 | 0 |
| 92 | 0x4e949c | 0x4e94a1 | 1 | 0 |
| 93 | 0x4e8e52 | 0x4e8e52 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 21 |
| `fVar5` | local | 48 |
| `iVar2` | local | 4 |
| `puVar4` | local | 3 |
| `uStack_20` | local | 118 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000524, 4) |
| global_write | addr: (unique, 0x15e00, 4) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x558e40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x558e40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x558e40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x558e40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004e8e40["FUN_004e8e40"]
    FUN_004ea270_caller["FUN_004ea270"]
    FUN_004ea270_caller --> FUN_004e8e40
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8e40 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8e40 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8e40 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8e40 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8e40 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8e40 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8e40 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8e40 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8e40 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8e40 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8e40 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8e40 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8e40 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8e40 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8e40 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8e40 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8e40 -->|"call"| FUN_00558e40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ea270` | `—` | `0x4ea270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8e5e` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8e78` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8e99` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8eba` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8ede` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8ef8` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8f1c` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8f36` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8f5a` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8f74` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8f98` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8fb2` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8fd6` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8ffa` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e901e` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e9042` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e9066` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e9080` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e909a` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e90be` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e90e2` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e9106` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e912a` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e914e` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e9172` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e9196` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e91b0` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e91d4` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e91f8` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e921f` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e9239` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e9260` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e927a` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e92a1` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e92bb` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e92e2` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e92fc` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e9323` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e933d` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e9364` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e937e` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e93a5` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e93bf` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e93e6` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e9400` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e9424` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e943e` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e9462` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e948a` | No | No |  |
| `FUN_0040a0ed` | `—` | `0x40a0ed` | `0x4e94a1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ea278` | FUN_004ea270 | — | UNCONDITIONAL_CALL | Yes | Yes |
