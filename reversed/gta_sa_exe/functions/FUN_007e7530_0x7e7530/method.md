# Function: `FUN_007e7530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e7530` |
| **Signature** | `undefined FUN_007e7530(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x7e7530\n0x7e7550"]
    BB1["Block 1\n0x7e75ca\n0x7e75e2"]
    BB2["Block 2\n0x7e7552\n0x7e7556"]
    BB3["Block 3\n0x7e757c\n0x7e7582"]
    BB4["Block 4\n0x7e7558\n0x7e757a"]
    BB5["Block 5\n0x7e7588\n0x7e75c8"]
    BB6["Block 6\n0x7e75e8\n0x7e75fd"]
    BB7["Block 7\n0x7e75ff\n0x7e7606"]
    BB8["Block 8\n0x7e7608\n0x7e7608"]
    BB9["Block 9\n0x7e760d\n0x7e7615"]
    BB10["Block 10\n0x7e7617\n0x7e7620"]
    BB11["Block 11\n0x7e7637\n0x7e7639"]
    BB12["Block 12\n0x7e7653\n0x7e7656"]
    BB13["Block 13\n0x7e7658\n0x7e7660"]
    BB14["Block 14\n0x7e7662\n0x7e7675"]
    BB15["Block 15\n0x7e763b\n0x7e763e"]
    BB16["Block 16\n0x7e7640\n0x7e7640"]
    BB17["Block 17\n0x7e7645\n0x7e764d"]
    BB18["Block 18\n0x7e764f\n0x7e7651"]
    BB19["Block 19\n0x7e7622\n0x7e7635"]
    BB20["Block 20\n0x7e7677\n0x7e767f"]
    BB21["Block 21\n0x7e7681\n0x7e768a"]
    BB22["Block 22\n0x7e7693\n0x7e7695"]
    BB23["Block 23\n0x7e76a8\n0x7e76ab"]
    BB24["Block 24\n0x7e76ad\n0x7e76b9"]
    BB25["Block 25\n0x7e7697\n0x7e76a6"]
    BB26["Block 26\n0x7e768c\n0x7e7691"]
    BB27["Block 27\n0x7e76be\n0x7e76c1"]
    BB28["Block 28\n0x7e76c3\n0x7e76cb"]
    BB29["Block 29\n0x7e76cd\n0x7e76cf"]
    BB30["Block 30\n0x7e76d1\n0x7e76d3"]
    BB31["Block 31\n0x7e76d5\n0x7e76de"]
    BB32["Block 32\n0x7e7707\n0x7e7716"]
    BB33["Block 33\n0x7e76e0\n0x7e76e3"]
    BB34["Block 34\n0x7e76f6\n0x7e7705"]
    BB35["Block 35\n0x7e76e5\n0x7e76f4"]
    BB36["Block 36\n0x7e7718\n0x7e771e"]
    BB37["Block 37\n0x7e7720\n0x7e772f"]
    BB38["Block 38\n0x7e7731\n0x7e7731"]
    BB39["Block 39\n0x7e7733\n0x7e778d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB19
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB26
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB36
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e7530 | 0x7e7550 | 0 | 2 |
| 1 | 0x7e75ca | 0x7e75e2 | 1 | 1 |
| 2 | 0x7e7552 | 0x7e7556 | 1 | 2 |
| 3 | 0x7e757c | 0x7e7582 | 1 | 1 |
| 4 | 0x7e7558 | 0x7e757a | 1 | 1 |
| 5 | 0x7e7588 | 0x7e75c8 | 2 | 1 |
| 6 | 0x7e75e8 | 0x7e75fd | 2 | 2 |
| 7 | 0x7e75ff | 0x7e7606 | 1 | 2 |
| 8 | 0x7e7608 | 0x7e7608 | 1 | 1 |
| 9 | 0x7e760d | 0x7e7615 | 3 | 2 |
| 10 | 0x7e7617 | 0x7e7620 | 1 | 2 |
| 11 | 0x7e7637 | 0x7e7639 | 1 | 2 |
| 12 | 0x7e7653 | 0x7e7656 | 1 | 2 |
| 13 | 0x7e7658 | 0x7e7660 | 1 | 2 |
| 14 | 0x7e7662 | 0x7e7675 | 1 | 1 |
| 15 | 0x7e763b | 0x7e763e | 1 | 2 |
| 16 | 0x7e7640 | 0x7e7640 | 1 | 1 |
| 17 | 0x7e7645 | 0x7e764d | 2 | 2 |
| 18 | 0x7e764f | 0x7e7651 | 1 | 1 |
| 19 | 0x7e7622 | 0x7e7635 | 1 | 1 |
| 20 | 0x7e7677 | 0x7e767f | 7 | 2 |
| 21 | 0x7e7681 | 0x7e768a | 1 | 2 |
| 22 | 0x7e7693 | 0x7e7695 | 1 | 2 |
| 23 | 0x7e76a8 | 0x7e76ab | 1 | 2 |
| 24 | 0x7e76ad | 0x7e76b9 | 1 | 1 |
| 25 | 0x7e7697 | 0x7e76a6 | 1 | 1 |
| 26 | 0x7e768c | 0x7e7691 | 1 | 1 |
| 27 | 0x7e76be | 0x7e76c1 | 5 | 2 |
| 28 | 0x7e76c3 | 0x7e76cb | 1 | 2 |
| 29 | 0x7e76cd | 0x7e76cf | 1 | 2 |
| 30 | 0x7e76d1 | 0x7e76d3 | 2 | 2 |
| 31 | 0x7e76d5 | 0x7e76de | 1 | 2 |
| 32 | 0x7e7707 | 0x7e7716 | 3 | 1 |
| 33 | 0x7e76e0 | 0x7e76e3 | 1 | 2 |
| 34 | 0x7e76f6 | 0x7e7705 | 1 | 1 |
| 35 | 0x7e76e5 | 0x7e76f4 | 1 | 1 |
| 36 | 0x7e7718 | 0x7e771e | 4 | 2 |
| 37 | 0x7e7720 | 0x7e772f | 1 | 2 |
| 38 | 0x7e7731 | 0x7e7731 | 1 | 1 |
| 39 | 0x7e7733 | 0x7e778d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `uVar2` | local | 25 |
| `uVar3` | local | 2 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7d61a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7decf0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007e7530["FUN_007e7530"]
    FUN_007d3e90_caller["FUN_007d3e90"]
    FUN_007d3e90_caller --> FUN_007e7530
    FUN_007d3e20_caller["FUN_007d3e20"]
    FUN_007d3e20_caller --> FUN_007e7530
    FUN_007d61a0_callee["FUN_007d61a0"]
    FUN_007e7530 -->|"call"| FUN_007d61a0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007e7530 -->|"call"| FUN_007debd0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007e7530 -->|"call"| FUN_007debd0_callee
    FUN_007decf0_callee["FUN_007decf0"]
    FUN_007e7530 -->|"call"| FUN_007decf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d3e90` | `—` | `0x7d3e90` |
| `FUN_007d3e20` | `—` | `0x7d3e20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d61a0` | `—` | `0x7d61a0` | `0x7e7540` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7e774e` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7e7762` | No | No |  |
| `FUN_007decf0` | `—` | `0x7decf0` | `0x7e7779` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d3e9c` | FUN_007d3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3e2c` | FUN_007d3e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
