# Function: `FUN_014a9a8c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a9a8c` |
| **Signature** | `undefined FUN_014a9a8c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14a9a8c\n0x14a9a90"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a9a8c | 0x14a9a90 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014a9a8c["FUN_014a9a8c"]
    FUN_014a264c_caller["FUN_014a264c"]
    FUN_014a264c_caller --> FUN_014a9a8c
    FUN_014ab76c_caller["FUN_014ab76c"]
    FUN_014ab76c_caller --> FUN_014a9a8c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a264c` | `—` | `0x14a264c` |
| `FUN_014ab76c` | `—` | `0x14ab76c` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a8699` | FUN_014a264c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14ab793` | FUN_014ab76c | — | UNCONDITIONAL_CALL | Yes | Yes |
