# Function: `FUN_00558cae`

| Property | Value |
| -------- | ----- |
| **Address** | `0x558cae` |
| **Signature** | `undefined FUN_00558cae(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x558cae\n0x558cae"]
    BB1["Block 1\n0x558cb0\n0x558cbe"]
    BB2["Block 2\n0x558cc0\n0x558cc2"]
    BB3["Block 3\n0x558cc7\n0x558ce6"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x558cae | 0x558cae | 0 | 2 |
| 1 | 0x558cb0 | 0x558cbe | 1 | 2 |
| 2 | 0x558cc0 | 0x558cc2 | 1 | 1 |
| 3 | 0x558cc7 | 0x558ce6 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ZF` | local | 1 |
| `in_stack_00000140` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x556780, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00558cae["FUN_00558cae"]
    FUN_00405fa5_caller["FUN_00405fa5"]
    FUN_00405fa5_caller --> FUN_00558cae
    FUN_00556780_callee["FUN_00556780"]
    FUN_00558cae -->|"call"| FUN_00556780_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405fa5` | `—` | `0x405fa5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00556780` | `—` | `0x556780` | `0x558cc2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x405fac` | FUN_00405fa5 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x558cc7` | FUN_00558cae | FUN_00558cae | — | CONDITIONAL_JUMP | No | Yes |
