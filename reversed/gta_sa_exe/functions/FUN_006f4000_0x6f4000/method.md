# Function: `FUN_006f4000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f4000` |
| **Signature** | `undefined FUN_006f4000(void)` |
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
    BB0["Block 0\n0x6f4000\n0x6f4002"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f4000 | 0x6f4002 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006f4000["FUN_006f4000"]
    FUN_004322b0_caller["FUN_004322b0"]
    FUN_004322b0_caller --> FUN_006f4000
    FUN_00424f80_caller["FUN_00424f80"]
    FUN_00424f80_caller --> FUN_006f4000
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004322b0` | `—` | `0x4322b0` |
| `FUN_00424f80` | `—` | `0x424f80` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x424fca` | FUN_00424f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43237c` | FUN_004322b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
