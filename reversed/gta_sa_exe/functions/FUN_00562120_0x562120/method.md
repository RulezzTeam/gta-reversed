# Function: `FUN_00562120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562120` |
| **Signature** | `undefined FUN_00562120(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x562120\n0x56212f"]
    BB1["Block 1\n0x562298\n0x56229b"]
    BB2["Block 2\n0x562135\n0x5621b0"]
    BB3["Block 3\n0x562259\n0x56225d"]
    BB4["Block 4\n0x562229\n0x562233"]
    BB5["Block 5\n0x5621e1\n0x5621eb"]
    BB6["Block 6\n0x5621d5\n0x5621df"]
    BB7["Block 7\n0x56224d\n0x562257"]
    BB8["Block 8\n0x562241\n0x56224b"]
    BB9["Block 9\n0x56221d\n0x562227"]
    BB10["Block 10\n0x562211\n0x56221b"]
    BB11["Block 11\n0x562205\n0x56220f"]
    BB12["Block 12\n0x5621f9\n0x562203"]
    BB13["Block 13\n0x562235\n0x56223f"]
    BB14["Block 14\n0x5621ed\n0x5621f7"]
    BB15["Block 15\n0x5621c6\n0x5621d0"]
    BB16["Block 16\n0x5621b7\n0x5621c1"]
    BB17["Block 17\n0x56225f\n0x562266"]
    BB18["Block 18\n0x562268\n0x56226f"]
    BB19["Block 19\n0x562271\n0x562271"]
    BB20["Block 20\n0x562273\n0x56227f"]
    BB21["Block 21\n0x562281\n0x562292"]
    BB22["Block 22\n0x562298\n0x56229b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB22
    BB2 -->|"switch case"| BB16
    BB2 -->|"switch case"| BB15
    BB2 -->|"switch case"| BB14
    BB2 -->|"switch case"| BB13
    BB2 -->|"switch case"| BB12
    BB2 -->|"switch case"| BB11
    BB2 -->|"switch case"| BB10
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB18
    BB3 -->|"fallthrough"| BB17
    BB4 -->|"fallthrough"| BB17
    BB5 -->|"fallthrough"| BB17
    BB6 -->|"fallthrough"| BB17
    BB7 -->|"fallthrough"| BB17
    BB8 -->|"fallthrough"| BB17
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562120 | 0x56212f | 0 | 2 |
| 1 | 0x562298 | 0x56229b | 1 | 0 |
| 2 | 0x562135 | 0x5621b0 | 1 | 15 |
| 3 | 0x562259 | 0x56225d | 1 | 1 |
| 4 | 0x562229 | 0x562233 | 1 | 1 |
| 5 | 0x5621e1 | 0x5621eb | 1 | 1 |
| 6 | 0x5621d5 | 0x5621df | 1 | 1 |
| 7 | 0x56224d | 0x562257 | 1 | 1 |
| 8 | 0x562241 | 0x56224b | 1 | 1 |
| 9 | 0x56221d | 0x562227 | 1 | 1 |
| 10 | 0x562211 | 0x56221b | 1 | 1 |
| 11 | 0x562205 | 0x56220f | 1 | 1 |
| 12 | 0x5621f9 | 0x562203 | 1 | 1 |
| 13 | 0x562235 | 0x56223f | 1 | 1 |
| 14 | 0x5621ed | 0x5621f7 | 1 | 1 |
| 15 | 0x5621c6 | 0x5621d0 | 1 | 1 |
| 16 | 0x5621b7 | 0x5621c1 | 1 | 1 |
| 17 | 0x56225f | 0x562266 | 14 | 1 |
| 18 | 0x562268 | 0x56226f | 2 | 2 |
| 19 | 0x562271 | 0x562271 | 1 | 1 |
| 20 | 0x562273 | 0x56227f | 2 | 2 |
| 21 | 0x562281 | 0x562292 | 1 | 1 |
| 22 | 0x562298 | 0x56229b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x443ac0, 8) |
| call_arg | callee: (ram, 0x443ac0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x561c90, 8) |
| call_arg | callee: (ram, 0x4e71e0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00562120["FUN_00562120"]
    FUN_00562760_caller["FUN_00562760"]
    FUN_00562760_caller --> FUN_00562120
    FUN_00562430_caller["FUN_00562430"]
    FUN_00562430_caller --> FUN_00562120
    thunk_FUN_01563620_callee["thunk_FUN_01563620"]
    FUN_00562120 -->|"call"| thunk_FUN_01563620_callee
    thunk_FUN_01563620_callee["thunk_FUN_01563620"]
    FUN_00562120 -->|"call"| thunk_FUN_01563620_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00562120 -->|"call"| FUN_00821b40_callee
    FUN_00561c90_callee["FUN_00561c90"]
    FUN_00562120 -->|"call"| FUN_00561c90_callee
    FUN_004e71e0_callee["FUN_004e71e0"]
    FUN_00562120 -->|"call"| FUN_004e71e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00562760` | `—` | `0x562760` |
| `FUN_00562430` | `—` | `0x562430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01563620` | `—` | `0x443ac0` | `0x562167` | No | Yes | FUN_01563620 |
| `thunk_FUN_01563620` | `—` | `0x443ac0` | `0x56218e` | No | Yes | FUN_01563620 |
| `FUN_00821b40` | `—` | `0x821b40` | `0x562261` | No | No |  |
| `FUN_00561c90` | `—` | `0x561c90` | `0x562277` | No | No |  |
| `FUN_004e71e0` | `—` | `0x4e71e0` | `0x562292` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56245a` | FUN_00562430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56279b` | FUN_00562760 | — | UNCONDITIONAL_CALL | Yes | Yes |
