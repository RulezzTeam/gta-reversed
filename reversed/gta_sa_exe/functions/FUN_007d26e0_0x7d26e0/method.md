# Function: `FUN_007d26e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d26e0` |
| **Signature** | `undefined FUN_007d26e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x7d26e0\n0x7d2718"]
    BB1["Block 1\n0x7d271b\n0x7d271b"]
    BB2["Block 2\n0x7d271b\n0x7d271b"]
    BB3["Block 3\n0x7d271d\n0x7d2723"]
    BB4["Block 4\n0x7d2726\n0x7d2726"]
    BB5["Block 5\n0x7d2726\n0x7d2726"]
    BB6["Block 6\n0x7d2728\n0x7d274a"]
    BB7["Block 7\n0x7d2754\n0x7d276f"]
    BB8["Block 8\n0x7d2771\n0x7d2771"]
    BB9["Block 9\n0x7d2771\n0x7d2771"]
    BB10["Block 10\n0x7d2773\n0x7d2788"]
    BB11["Block 11\n0x7d278a\n0x7d2792"]
    BB12["Block 12\n0x7d2794\n0x7d27b4"]
    BB13["Block 13\n0x7d27b7\n0x7d27b7"]
    BB14["Block 14\n0x7d27b7\n0x7d27b7"]
    BB15["Block 15\n0x7d27b9\n0x7d27c2"]
    BB16["Block 16\n0x7d27c3\n0x7d27c3"]
    BB17["Block 17\n0x7d27c3\n0x7d27c3"]
    BB18["Block 18\n0x7d27c5\n0x7d27e2"]
    BB19["Block 19\n0x7d27ea\n0x7d2820"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d26e0 | 0x7d2718 | 0 | 1 |
| 1 | 0x7d271b | 0x7d271b | 2 | 2 |
| 2 | 0x7d271b | 0x7d271b | 1 | 1 |
| 3 | 0x7d271d | 0x7d2723 | 1 | 1 |
| 4 | 0x7d2726 | 0x7d2726 | 2 | 2 |
| 5 | 0x7d2726 | 0x7d2726 | 1 | 1 |
| 6 | 0x7d2728 | 0x7d274a | 1 | 2 |
| 7 | 0x7d2754 | 0x7d276f | 2 | 1 |
| 8 | 0x7d2771 | 0x7d2771 | 2 | 2 |
| 9 | 0x7d2771 | 0x7d2771 | 1 | 2 |
| 10 | 0x7d2773 | 0x7d2788 | 2 | 1 |
| 11 | 0x7d278a | 0x7d2792 | 2 | 2 |
| 12 | 0x7d2794 | 0x7d27b4 | 1 | 1 |
| 13 | 0x7d27b7 | 0x7d27b7 | 2 | 2 |
| 14 | 0x7d27b7 | 0x7d27b7 | 1 | 1 |
| 15 | 0x7d27b9 | 0x7d27c2 | 1 | 1 |
| 16 | 0x7d27c3 | 0x7d27c3 | 2 | 2 |
| 17 | 0x7d27c3 | 0x7d27c3 | 1 | 1 |
| 18 | 0x7d27c5 | 0x7d27e2 | 1 | 2 |
| 19 | 0x7d27ea | 0x7d2820 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iStack_8` | local | 3 |
| `iVar6` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `pcVar3` | local | 3 |
| `pcVar7` | local | 6 |
| `puVar2` | local | 1 |
| `puVar4` | local | 7 |
| `puVar8` | local | 7 |
| `puVar9` | local | 12 |
| `uVar5` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 * |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000158, 4) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000194, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000019c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d26e0["FUN_007d26e0"]
    FUN_007e41a0_caller["FUN_007e41a0"]
    FUN_007e41a0_caller --> FUN_007d26e0
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007d26e0 -->|"call"| FUN_007debd0_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d26e0 -->|"call"| FUN_007dec70_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007d26e0 -->|"call"| FUN_007debd0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007d26e0 -->|"call"| FUN_007debd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e41a0` | `—` | `0x7e41a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7d2700` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d2734` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7d277b` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7d279c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e44d1` | FUN_007e41a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
