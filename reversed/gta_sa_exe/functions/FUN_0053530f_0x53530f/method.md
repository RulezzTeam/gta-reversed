# Function: `FUN_0053530f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53530f` |
| **Signature** | `undefined FUN_0053530f(void)` |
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
    BB0["Block 0\n0x53530f\n0x535311"]
    BB1["Block 1\n0x535322\n0x535330"]
    BB2["Block 2\n0x535313\n0x535321"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53530f | 0x535311 | 0 | 2 |
| 1 | 0x535322 | 0x535330 | 1 | 0 |
| 2 | 0x535313 | 0x535321 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AL` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0053530f["FUN_0053530f"]
    FUN_00401644_caller["FUN_00401644"]
    FUN_00401644_caller --> FUN_0053530f
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401644` | `—` | `0x401644` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40164a` | FUN_00401644 | — | UNCONDITIONAL_CALL | Yes | Yes |
