# Function: `FUN_006f3ff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f3ff0` |
| **Signature** | `undefined FUN_006f3ff0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f3ff0\n0x6f3ff2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f3ff0 | 0x6f3ff2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006f3ff0["FUN_006f3ff0"]
    FUN_0056f4e0_caller["FUN_0056f4e0"]
    FUN_0056f4e0_caller --> FUN_006f3ff0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056f4e0` | `—` | `0x56f4e0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56f78e` | FUN_0056f4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
