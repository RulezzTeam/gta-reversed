# Function: `FUN_0145c4bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145c4bc` |
| **Signature** | `undefined FUN_0145c4bc(void)` |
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
    BB0["Block 0\n0x145c4bc\n0x145c4ca"]
    BB1["Block 1\n0x145c4d0\n0x145c4d6"]
    BB2["Block 2\n0x145c4cc\n0x145c4ce"]
    BB3["Block 3\n0x145c4d9\n0x145c4dc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145c4bc | 0x145c4ca | 0 | 2 |
| 1 | 0x145c4d0 | 0x145c4d6 | 1 | 1 |
| 2 | 0x145c4cc | 0x145c4ce | 1 | 1 |
| 3 | 0x145c4d9 | 0x145c4dc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145c4bc["FUN_0145c4bc"]
    FUN_0145c52c_caller["FUN_0145c52c"]
    FUN_0145c52c_caller --> FUN_0145c4bc
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145c52c` | `—` | `0x145c52c` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145c57f` | FUN_0145c52c | — | UNCONDITIONAL_CALL | Yes | Yes |
