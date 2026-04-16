# Function: `FUN_00825d74`

| Property | Value |
| -------- | ----- |
| **Address** | `0x825d74` |
| **Signature** | `undefined FUN_00825d74(void)` |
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
    BB0["Block 0\n0x825d74\n0x825d92"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x825d74 | 0x825d92 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00825d74["FUN_00825d74"]
    FUN_008211fd_caller["FUN_008211fd"]
    FUN_008211fd_caller --> FUN_00825d74
    FUN_00821255_caller["FUN_00821255"]
    FUN_00821255_caller --> FUN_00825d74
    FUN_007819ca_caller["FUN_007819ca"]
    FUN_007819ca_caller --> FUN_00825d74
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008211fd` | `—` | `0x8211fd` |
| `FUN_00821255` | `—` | `0x821255` |
| `FUN_007819ca` | `—` | `0x7819ca` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x821202` | FUN_008211fd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82125a` | FUN_00821255 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7819cf` | FUN_007819ca | — | UNCONDITIONAL_CALL | Yes | Yes |
