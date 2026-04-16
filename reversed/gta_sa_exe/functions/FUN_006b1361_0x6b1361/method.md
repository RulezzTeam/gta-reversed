# Function: `FUN_006b1361`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b1361` |
| **Signature** | `undefined FUN_006b1361(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6b1361\n0x6b137c"]
    BB1["Block 1\n0x6b1382\n0x6b139f"]
    BB2["Block 2\n0x6b13a5\n0x6b13a8"]
    BB3["Block 3\n0x6b1430\n0x6b1433"]
    BB4["Block 4\n0x6b1446\n0x6b1449"]
    BB5["Block 5\n0x6b144b\n0x6b1451"]
    BB6["Block 6\n0x6b1453\n0x6b1458"]
    BB7["Block 7\n0x6b145d\n0x6b1469"]
    BB8["Block 8\n0x6b1435\n0x6b1443"]
    BB9["Block 9\n0x6b13ae\n0x6b13be"]
    BB10["Block 10\n0x6b13c4\n0x6b13cc"]
    BB11["Block 11\n0x6b13d0\n0x6b13d7"]
    BB12["Block 12\n0x6b13f4\n0x6b142d"]
    BB13["Block 13\n0x6b13d9\n0x6b13de"]
    BB14["Block 14\n0x6b146e\n0x6b1472"]
    BB15["Block 15\n0x6b13e4\n0x6b13eb"]
    BB16["Block 16\n0x6b13ed\n0x6b13f1"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB14
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB11
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b1361 | 0x6b137c | 0 | 2 |
| 1 | 0x6b1382 | 0x6b139f | 1 | 2 |
| 2 | 0x6b13a5 | 0x6b13a8 | 1 | 2 |
| 3 | 0x6b1430 | 0x6b1433 | 1 | 2 |
| 4 | 0x6b1446 | 0x6b1449 | 1 | 2 |
| 5 | 0x6b144b | 0x6b1451 | 1 | 2 |
| 6 | 0x6b1453 | 0x6b1458 | 1 | 1 |
| 7 | 0x6b145d | 0x6b1469 | 2 | 1 |
| 8 | 0x6b1435 | 0x6b1443 | 1 | 0 |
| 9 | 0x6b13ae | 0x6b13be | 1 | 2 |
| 10 | 0x6b13c4 | 0x6b13cc | 1 | 1 |
| 11 | 0x6b13d0 | 0x6b13d7 | 2 | 2 |
| 12 | 0x6b13f4 | 0x6b142d | 1 | 0 |
| 13 | 0x6b13d9 | 0x6b13de | 1 | 2 |
| 14 | 0x6b146e | 0x6b1472 | 6 | 0 |
| 15 | 0x6b13e4 | 0x6b13eb | 1 | 2 |
| 16 | 0x6b13ed | 0x6b13f1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 4 |
| `in_stack_0000001c` | local | 1 |
| `psVar3` | local | 3 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c2180, 8) |
| call_arg | callee: (ram, 0x6c26a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x6f4920, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6d2700, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6a8580, 8) |
| call_arg | callee: (ram, 0x6d2700, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006b1361["FUN_006b1361"]
    FUN_00409b1d_caller["FUN_00409b1d"]
    FUN_00409b1d_caller --> FUN_006b1361
    FUN_006c2180_callee["FUN_006c2180"]
    FUN_006b1361 -->|"call"| FUN_006c2180_callee
    FUN_006c26a0_callee["FUN_006c26a0"]
    FUN_006b1361 -->|"call"| FUN_006c26a0_callee
    _rand_callee["_rand"]
    FUN_006b1361 -->|"call"| _rand_callee
    FUN_006f4920_callee["FUN_006f4920"]
    FUN_006b1361 -->|"call"| FUN_006f4920_callee
    FUN_006d2700_callee["FUN_006d2700"]
    FUN_006b1361 -->|"call"| FUN_006d2700_callee
    FUN_006a8580_callee["FUN_006a8580"]
    FUN_006b1361 -->|"call"| FUN_006a8580_callee
    FUN_006d2700_callee["FUN_006d2700"]
    FUN_006b1361 -->|"call"| FUN_006d2700_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00409b1d` | `—` | `0x409b1d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006c2180` | `—` | `0x6c2180` | `0x6b1361` | No | No |  |
| `FUN_006c26a0` | `—` | `0x6c26a0` | `0x6b1369` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6b13f4` | No | No |  |
| `FUN_006f4920` | `—` | `0x6f4920` | `0x6b1424` | No | No |  |
| `FUN_006d2700` | `—` | `0x6d2700` | `0x6b143a` | No | No |  |
| `FUN_006a8580` | `—` | `0x6a8580` | `0x6b1458` | No | No |  |
| `FUN_006d2700` | `—` | `0x6d2700` | `0x6b1469` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x409b23` | FUN_00409b1d | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x6c2180` | FUN_006c2180 | FUN_006b1361 | — | UNCONDITIONAL_CALL | No | Yes |
