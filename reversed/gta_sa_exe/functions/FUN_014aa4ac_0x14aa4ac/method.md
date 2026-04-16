# Function: `FUN_014aa4ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14aa4ac` |
| **Signature** | `undefined FUN_014aa4ac(void)` |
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
    BB0["Block 0\n0x14aa4ac\n0x14aa4bc"]
    BB1["Block 1\n0x14aa4c7\n0x14aa4d6"]
    BB2["Block 2\n0x14aa4be\n0x14aa4c5"]
    BB3["Block 3\n0x14aa4d9\n0x14aa4df"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14aa4ac | 0x14aa4bc | 0 | 2 |
| 1 | 0x14aa4c7 | 0x14aa4d6 | 1 | 1 |
| 2 | 0x14aa4be | 0x14aa4c5 | 1 | 1 |
| 3 | 0x14aa4d9 | 0x14aa4df | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014aa4ac["FUN_014aa4ac"]
    FUN_014aa52c_caller["FUN_014aa52c"]
    FUN_014aa52c_caller --> FUN_014aa4ac
    FUN_014aa92c_caller["FUN_014aa92c"]
    FUN_014aa92c_caller --> FUN_014aa4ac
    FUN_014a9dbc_caller["FUN_014a9dbc"]
    FUN_014a9dbc_caller --> FUN_014aa4ac
    FUN_014a9b9c_caller["FUN_014a9b9c"]
    FUN_014a9b9c_caller --> FUN_014aa4ac
    FUN_014aa6dc_caller["FUN_014aa6dc"]
    FUN_014aa6dc_caller --> FUN_014aa4ac
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014aa52c` | `—` | `0x14aa52c` |
| `FUN_014aa92c` | `—` | `0x14aa92c` |
| `FUN_014a9dbc` | `—` | `0x14a9dbc` |
| `FUN_014a9b9c` | `—` | `0x14a9b9c` |
| `FUN_014aa6dc` | `—` | `0x14aa6dc` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a9ba6` | FUN_014a9b9c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a9e07` | FUN_014a9dbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aa539` | FUN_014aa52c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aa6e8` | FUN_014aa6dc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aa972` | FUN_014aa92c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aa998` | FUN_014aa92c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aa9da` | FUN_014aa92c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aa9ea` | FUN_014aa92c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aaa9a` | FUN_014aa92c | — | UNCONDITIONAL_CALL | Yes | Yes |
