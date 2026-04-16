# Function: `FUN_014b62e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b62e8` |
| **Signature** | `undefined FUN_014b62e8(void)` |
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
    BB0["Block 0\n0x14b62e8\n0x14b6306"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b62e8 | 0x14b6306 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014b62e8["FUN_014b62e8"]
    FUN_014b6247_caller["FUN_014b6247"]
    FUN_014b6247_caller --> FUN_014b62e8
    FUN_014b629f_caller["FUN_014b629f"]
    FUN_014b629f_caller --> FUN_014b62e8
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014b6247` | `—` | `0x14b6247` |
| `FUN_014b629f` | `—` | `0x14b629f` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b624c` | FUN_014b6247 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b62a4` | FUN_014b629f | — | UNCONDITIONAL_CALL | Yes | Yes |
