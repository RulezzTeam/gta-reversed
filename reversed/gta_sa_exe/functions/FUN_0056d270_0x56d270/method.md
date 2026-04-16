# Function: `FUN_0056d270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d270` |
| **Signature** | `undefined FUN_0056d270(void)` |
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
    BB0["Block 0\n0x56d270\n0x56d272"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d270 | 0x56d272 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0056d270["FUN_0056d270"]
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_0056d270
    FUN_0061d6f0_caller["FUN_0061d6f0"]
    FUN_0061d6f0_caller --> FUN_0056d270
    FUN_0061fd20_caller["FUN_0061fd20"]
    FUN_0061fd20_caller --> FUN_0056d270
    FUN_0073a530_caller["FUN_0073a530"]
    FUN_0073a530_caller --> FUN_0056d270
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_0061d6f0` | `—` | `0x61d6f0` |
| `FUN_0061fd20` | `—` | `0x61fd20` |
| `FUN_0073a530` | `—` | `0x73a530` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73a5da` | FUN_0073a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d6f6` | FUN_0061d6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6869d8` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fd26` | FUN_0061fd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fd85` | FUN_0061fd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
