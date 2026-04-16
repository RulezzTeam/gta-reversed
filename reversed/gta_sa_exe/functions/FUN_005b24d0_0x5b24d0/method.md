# Function: `FUN_005b24d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b24d0` |
| **Signature** | `undefined FUN_005b24d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x5b24d0\n0x5b24f7"]
    BB1["Block 1\n0x5b24fd\n0x5b2508"]
    BB2["Block 2\n0x5b2510\n0x5b2515"]
    BB3["Block 3\n0x5b251b\n0x5b251d"]
    BB4["Block 4\n0x5b2523\n0x5b2529"]
    BB5["Block 5\n0x5b2598\n0x5b25b1"]
    BB6["Block 6\n0x5b25b1\n0x5b25b1"]
    BB7["Block 7\n0x5b25b3\n0x5b25cf"]
    BB8["Block 8\n0x5b252b\n0x5b252d"]
    BB9["Block 9\n0x5b258f\n0x5b2592"]
    BB10["Block 10\n0x5b2594\n0x5b2596"]
    BB11["Block 11\n0x5b252f\n0x5b2536"]
    BB12["Block 12\n0x5b25e7\n0x5b25eb"]
    BB13["Block 13\n0x5b253c\n0x5b2551"]
    BB14["Block 14\n0x5b2553\n0x5b2556"]
    BB15["Block 15\n0x5b2569\n0x5b2573"]
    BB16["Block 16\n0x5b2558\n0x5b2567"]
    BB17["Block 17\n0x5b2574\n0x5b258d"]
    BB18["Block 18\n0x5b25d1\n0x5b25e0"]
    BB19["Block 19\n0x5b25e7\n0x5b25eb"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB18
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b24d0 | 0x5b24f7 | 0 | 2 |
| 1 | 0x5b24fd | 0x5b2508 | 1 | 1 |
| 2 | 0x5b2510 | 0x5b2515 | 2 | 2 |
| 3 | 0x5b251b | 0x5b251d | 1 | 2 |
| 4 | 0x5b2523 | 0x5b2529 | 1 | 2 |
| 5 | 0x5b2598 | 0x5b25b1 | 1 | 1 |
| 6 | 0x5b25b1 | 0x5b25b1 | 2 | 2 |
| 7 | 0x5b25b3 | 0x5b25cf | 1 | 1 |
| 8 | 0x5b252b | 0x5b252d | 1 | 2 |
| 9 | 0x5b258f | 0x5b2592 | 1 | 2 |
| 10 | 0x5b2594 | 0x5b2596 | 1 | 1 |
| 11 | 0x5b252f | 0x5b2536 | 1 | 2 |
| 12 | 0x5b25e7 | 0x5b25eb | 1 | 0 |
| 13 | 0x5b253c | 0x5b2551 | 1 | 2 |
| 14 | 0x5b2553 | 0x5b2556 | 1 | 2 |
| 15 | 0x5b2569 | 0x5b2573 | 2 | 1 |
| 16 | 0x5b2558 | 0x5b2567 | 1 | 1 |
| 17 | 0x5b2574 | 0x5b258d | 2 | 1 |
| 18 | 0x5b25d1 | 0x5b25e0 | 6 | 2 |
| 19 | 0x5b25e7 | 0x5b25eb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 5 |
| `cVar1` | local | 1 |
| `dVar8` | local | 1 |
| `iStack_4` | local | 12 |
| `iVar5` | local | 3 |
| `iVar6` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pcVar3` | local | 6 |
| `pfVar4` | local | 7 |
| `piVar7` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b24a0, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x823cee, 8) |
| global_write | addr: (unique, 0x100000d6, 4) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b24d0["FUN_005b24d0"]
    FUN_005afbc0_caller["FUN_005afbc0"]
    FUN_005afbc0_caller --> FUN_005b24d0
    FUN_005b24a0_callee["FUN_005b24a0"]
    FUN_005b24d0 -->|"call"| FUN_005b24a0_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005b24d0 -->|"call"| FUN_00536f80_callee
    _sscanf_callee["_sscanf"]
    FUN_005b24d0 -->|"call"| _sscanf_callee
    operator_new_callee["operator_new"]
    FUN_005b24d0 -->|"call"| operator_new_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_005b24d0 -->|"call"| FUN_0082244b_callee
    _atof_callee["_atof"]
    FUN_005b24d0 -->|"call"| _atof_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_005b24d0 -->|"call"| FUN_0082244b_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005b24d0 -->|"call"| FUN_00536f80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005afbc0` | `—` | `0x5afbc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005b24a0` | `—` | `0x5b24a0` | `0x5b24d6` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5b24ed` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b2547` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x5b2574` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5b25a7` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5b25b4` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5b25c5` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5b25d6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5afcf7` | FUN_005afbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
