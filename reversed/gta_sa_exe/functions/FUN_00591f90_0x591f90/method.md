# Function: `FUN_00591f90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x591f90` |
| **Signature** | `undefined FUN_00591f90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x591f90\n0x591fab"]
    BB1["Block 1\n0x591fb1\n0x591fb3"]
    BB2["Block 2\n0x591fb5\n0x591fb8"]
    BB3["Block 3\n0x5921c8\n0x5921cf"]
    BB4["Block 4\n0x591fbe\n0x59202b"]
    BB5["Block 5\n0x592031\n0x592037"]
    BB6["Block 6\n0x59203d\n0x59203f"]
    BB7["Block 7\n0x592045\n0x592047"]
    BB8["Block 8\n0x59204d\n0x592059"]
    BB9["Block 9\n0x59205b\n0x59205e"]
    BB10["Block 10\n0x592060\n0x592063"]
    BB11["Block 11\n0x592069\n0x5920ad"]
    BB12["Block 12\n0x592110\n0x592144"]
    BB13["Block 13\n0x59214d\n0x592150"]
    BB14["Block 14\n0x592159\n0x592168"]
    BB15["Block 15\n0x592152\n0x592157"]
    BB16["Block 16\n0x592146\n0x59214b"]
    BB17["Block 17\n0x59216a\n0x5921ba"]
    BB18["Block 18\n0x5920af\n0x59210b"]
    BB19["Block 19\n0x5921bd\n0x5921bd"]
    BB20["Block 20\n0x5921be\n0x5921c2"]
    BB21["Block 21\n0x5921c8\n0x5921cf"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB21
    BB4 -->|"branch false"| BB20
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB20
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x591f90 | 0x591fab | 0 | 2 |
| 1 | 0x591fb1 | 0x591fb3 | 1 | 1 |
| 2 | 0x591fb5 | 0x591fb8 | 2 | 2 |
| 3 | 0x5921c8 | 0x5921cf | 1 | 0 |
| 4 | 0x591fbe | 0x59202b | 1 | 2 |
| 5 | 0x592031 | 0x592037 | 1 | 2 |
| 6 | 0x59203d | 0x59203f | 1 | 2 |
| 7 | 0x592045 | 0x592047 | 1 | 2 |
| 8 | 0x59204d | 0x592059 | 1 | 2 |
| 9 | 0x59205b | 0x59205e | 1 | 2 |
| 10 | 0x592060 | 0x592063 | 1 | 2 |
| 11 | 0x592069 | 0x5920ad | 3 | 2 |
| 12 | 0x592110 | 0x592144 | 1 | 2 |
| 13 | 0x59214d | 0x592150 | 1 | 2 |
| 14 | 0x592159 | 0x592168 | 1 | 1 |
| 15 | 0x592152 | 0x592157 | 1 | 1 |
| 16 | 0x592146 | 0x59214b | 1 | 1 |
| 17 | 0x59216a | 0x5921ba | 3 | 1 |
| 18 | 0x5920af | 0x59210b | 1 | 1 |
| 19 | 0x5921bd | 0x5921bd | 2 | 1 |
| 20 | 0x5921be | 0x5921c2 | 6 | 2 |
| 21 | 0x5921c8 | 0x5921cf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fStack_4` | local | 20 |
| `iVar2` | local | 8 |
| `iVar3` | local | 2 |
| `iVar4` | local | 3 |
| `iVar5` | local | 4 |
| `in_ECX` | local | 1 |
| `uStack_8` | local | 19 |
| `uStack_c` | local | 19 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x591bd0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x456f20, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x457380, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00591f90["FUN_00591f90"]
    FUN_00593bf0_caller["FUN_00593bf0"]
    FUN_00593bf0_caller --> FUN_00591f90
    _rand_callee["_rand"]
    FUN_00591f90 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00591f90 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_00591f90 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00591f90 -->|"call"| FUN_00821b40_callee
    FUN_00591bd0_callee["FUN_00591bd0"]
    FUN_00591f90 -->|"call"| FUN_00591bd0_callee
    _rand_callee["_rand"]
    FUN_00591f90 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00591f90 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_00591f90 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00591f90 -->|"call"| FUN_00821b40_callee
    FUN_00456f20_callee["FUN_00456f20"]
    FUN_00591f90 -->|"call"| FUN_00456f20_callee
    _rand_callee["_rand"]
    FUN_00591f90 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00591f90 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_00591f90 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00591f90 -->|"call"| FUN_00821b40_callee
    thunk_FUN_0156df10_callee["thunk_FUN_0156df10"]
    FUN_00591f90 -->|"call"| thunk_FUN_0156df10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00593bf0` | `—` | `0x593bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x591fca` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x591fe6` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x591ffd` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x592019` | No | No |  |
| `FUN_00591bd0` | `—` | `0x591bd0` | `0x592082` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x592087` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5920a5` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5920af` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5920d3` | No | No |  |
| `FUN_00456f20` | `—` | `0x456f20` | `0x592103` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59211e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59213c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59216a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59218c` | No | No |  |
| `thunk_FUN_0156df10` | `—` | `0x457380` | `0x5921b5` | No | Yes | FUN_0156df10 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x593d7c` | FUN_00593bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb84` | — | FUN_00591f90 | — | READ | Yes | Yes |
