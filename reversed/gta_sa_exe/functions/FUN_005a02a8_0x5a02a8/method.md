# Function: `FUN_005a02a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a02a8` |
| **Signature** | `undefined FUN_005a02a8(void)` |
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
    BB0["Block 0\n0x5a02a8\n0x5a02aa"]
    BB1["Block 1\n0x5a02ac\n0x5a02b5"]
    BB2["Block 2\n0x5a02b7\n0x5a02be"]
    BB3["Block 3\n0x5a02c1\n0x5a02d3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a02a8 | 0x5a02aa | 0 | 2 |
| 1 | 0x5a02ac | 0x5a02b5 | 1 | 2 |
| 2 | 0x5a02b7 | 0x5a02be | 2 | 1 |
| 3 | 0x5a02c1 | 0x5a02d3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AL` | local | 1 |
| `in_stack_00000070` | local | 1 |
| `in_stack_00000094` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x94, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a02a8["FUN_005a02a8"]
    FUN_00407e6b_caller["FUN_00407e6b"]
    FUN_00407e6b_caller --> FUN_005a02a8
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407e6b` | `—` | `0x407e6b` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407e72` | FUN_00407e6b | — | UNCONDITIONAL_CALL | Yes | Yes |
