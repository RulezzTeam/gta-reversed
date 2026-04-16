# Function: `FUN_014c2ddc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c2ddc` |
| **Signature** | `undefined FUN_014c2ddc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x14c2ddc\n0x14c2de6"]
    BB1["Block 1\n0x14c2de6\n0x14c2de6"]
    BB2["Block 2\n0x14c2de8\n0x14c2dfa"]
    BB3["Block 3\n0x14c2dfc\n0x14c2e0a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c2ddc | 0x14c2de6 | 0 | 1 |
| 1 | 0x14c2de6 | 0x14c2de6 | 2 | 2 |
| 2 | 0x14c2de8 | 0x14c2dfa | 1 | 1 |
| 3 | 0x14c2dfc | 0x14c2e0a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `puVar1` | local | 3 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000026, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c2ddc["FUN_014c2ddc"]
    FUN_014c1948_caller["FUN_014c1948"]
    FUN_014c1948_caller --> FUN_014c2ddc
    FUN_014c42a3_caller["FUN_014c42a3"]
    FUN_014c42a3_caller --> FUN_014c2ddc
    FUN_014c4054_caller["FUN_014c4054"]
    FUN_014c4054_caller --> FUN_014c2ddc
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c1948` | `—` | `0x14c1948` |
| `FUN_014c42a3` | `—` | `0x14c42a3` |
| `FUN_014c4054` | `—` | `0x14c4054` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c1950` | FUN_014c1948 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c4151` | FUN_014c4054 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c4205` | FUN_014c4054 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c4382` | FUN_014c42a3 | — | UNCONDITIONAL_CALL | Yes | Yes |
