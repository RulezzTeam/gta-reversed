# Function: `FUN_0116262c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116262c` |
| **Signature** | `undefined FUN_0116262c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x116262c\n0x1162631"]
    BB1["Block 1\n0x1162639\n0x1162644"]
    BB2["Block 2\n0x1162633\n0x1162638"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x116262c | 0x1162631 | 0 | 2 |
| 1 | 0x1162639 | 0x1162644 | 1 | 0 |
| 2 | 0x1162633 | 0x1162638 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0116262c["FUN_0116262c"]
    FUN_0115d9f0_caller["FUN_0115d9f0"]
    FUN_0115d9f0_caller --> FUN_0116262c
    FUN_0115d94d_caller["FUN_0115d94d"]
    FUN_0115d94d_caller --> FUN_0116262c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0115d9f0` | `—` | `0x115d9f0` |
| `FUN_0115d94d` | `—` | `0x115d94d` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115d9a2` | FUN_0115d94d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115daff` | FUN_0115d9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
