# Function: `FUN_005974e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5974e0` |
| **Signature** | `undefined FUN_005974e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5974e0\n0x5974ec"]
    BB1["Block 1\n0x597528\n0x59752b"]
    BB2["Block 2\n0x597550\n0x597553"]
    BB3["Block 3\n0x597578\n0x59757b"]
    BB4["Block 4\n0x59757d\n0x5975af"]
    BB5["Block 5\n0x5975b4\n0x5975b4"]
    BB6["Block 6\n0x597555\n0x597575"]
    BB7["Block 7\n0x59752d\n0x59754d"]
    BB8["Block 8\n0x5974ee\n0x597525"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5974e0 | 0x5974ec | 0 | 2 |
| 1 | 0x597528 | 0x59752b | 1 | 2 |
| 2 | 0x597550 | 0x597553 | 1 | 2 |
| 3 | 0x597578 | 0x59757b | 1 | 2 |
| 4 | 0x59757d | 0x5975af | 1 | 1 |
| 5 | 0x5975b4 | 0x5975b4 | 2 | 0 |
| 6 | 0x597555 | 0x597575 | 1 | 0 |
| 7 | 0x59752d | 0x59754d | 1 | 0 |
| 8 | 0x5974ee | 0x597525 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x591e40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x591e40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x591e40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x591e40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005974e0["FUN_005974e0"]
    FUN_00597740_caller["FUN_00597740"]
    FUN_00597740_caller --> FUN_005974e0
    FUN_00591e40_callee["FUN_00591e40"]
    FUN_005974e0 -->|"call"| FUN_00591e40_callee
    FUN_00591e40_callee["FUN_00591e40"]
    FUN_005974e0 -->|"call"| FUN_00591e40_callee
    FUN_00591e40_callee["FUN_00591e40"]
    FUN_005974e0 -->|"call"| FUN_00591e40_callee
    FUN_00591e40_callee["FUN_00591e40"]
    FUN_005974e0 -->|"call"| FUN_00591e40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00597740` | `—` | `0x597740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00591e40` | `—` | `0x591e40` | `0x597520` | No | No |  |
| `FUN_00591e40` | `—` | `0x591e40` | `0x597548` | No | No |  |
| `FUN_00591e40` | `—` | `0x591e40` | `0x597570` | No | No |  |
| `FUN_00591e40` | `—` | `0x591e40` | `0x5975af` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5979ea` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597a2f` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597a7b` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
