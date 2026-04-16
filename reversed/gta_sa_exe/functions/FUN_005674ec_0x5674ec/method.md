# Function: `FUN_005674ec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5674ec` |
| **Signature** | `undefined FUN_005674ec(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5674ec\n0x5674ec"]
    BB1["Block 1\n0x5674f7\n0x5674fc"]
    BB2["Block 2\n0x5674ee\n0x5674f5"]
    BB3["Block 3\n0x567505\n0x567586"]
    BB4["Block 4\n0x567588\n0x567588"]
    BB5["Block 5\n0x567590\n0x56759d"]
    BB6["Block 6\n0x56759f\n0x56759f"]
    BB7["Block 7\n0x5675a4\n0x567611"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5674ec | 0x5674ec | 0 | 2 |
| 1 | 0x5674f7 | 0x5674fc | 1 | 1 |
| 2 | 0x5674ee | 0x5674f5 | 1 | 1 |
| 3 | 0x567505 | 0x567586 | 2 | 2 |
| 4 | 0x567588 | 0x567588 | 1 | 1 |
| 5 | 0x567590 | 0x56759d | 2 | 2 |
| 6 | 0x56759f | 0x56759f | 1 | 1 |
| 7 | 0x5675a4 | 0x567611 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_CF` | local | 1 |
| `in_stack_00000030` | local | 4 |
| `in_stack_00000038` | local | 2 |
| `in_stack_0000003c` | local | 2 |
| `in_stack_00000040` | local | 2 |
| `in_stack_00000044` | local | 2 |
| `in_stack_00000048` | local | 2 |
| `in_stack_0000004c` | local | 2 |
| `in_stack_00000050` | local | 2 |
| `in_stack_00000054` | local | 1 |
| `in_stack_00000058` | local | 1 |
| `pfVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 3 |
| `uVar6` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x40ef50, 8) |
| call_arg | callee: (ram, 0x564500, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005674ec["FUN_005674ec"]
    thunk_FUN_005674ec_caller["thunk_FUN_005674ec"]
    thunk_FUN_005674ec_caller --> FUN_005674ec
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_005674ec -->|"call"| thunk_FUN_00408258_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_005674ec -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005674ec -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_005674ec -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005674ec -->|"call"| FUN_00821b40_callee
    thunk_FUN_015611b0_callee["thunk_FUN_015611b0"]
    FUN_005674ec -->|"call"| thunk_FUN_015611b0_callee
    FUN_00564500_callee["FUN_00564500"]
    FUN_005674ec -->|"call"| FUN_00564500_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_005674ec` | `—` | `0x407c37` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x5674f7` | No | Yes | FUN_00408258 |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56752b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x567530` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x567549` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x567551` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x5675db` | No | Yes | FUN_015611b0 |
| `FUN_00564500` | `—` | `0x564500` | `0x567602` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407c3f` | thunk_FUN_005674ec | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5674f7` | FUN_005674ec | FUN_005674ec | — | CONDITIONAL_JUMP | No | Yes |
