# Function: `FUN_004e3eb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e3eb0` |
| **Signature** | `undefined FUN_004e3eb0(void)` |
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
    BB0["Block 0\n0x4e3eb0\n0x4e3eb7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e3eb0 | 0x4e3eb7 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e3eb0["FUN_004e3eb0"]
    FUN_005b1720_caller["FUN_005b1720"]
    FUN_005b1720_caller --> FUN_004e3eb0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b1720` | `—` | `0x5b1720` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47b417` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b178f` | FUN_005b1720 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb613e6` | — | FUN_004e3eb0 | — | WRITE | Yes | Yes |
