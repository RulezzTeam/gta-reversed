# Function: `FUN_006d0b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d0b30` |
| **Signature** | `undefined FUN_006d0b30(void)` |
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
    BB0["Block 0\n0x6d0b30\n0x6d0b30"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d0b30 | 0x6d0b30 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d0b30["FUN_006d0b30"]
    Unwind_00848638_caller["Unwind@00848638"]
    Unwind_00848638_caller --> FUN_006d0b30
    FUN_006cdc30_caller["FUN_006cdc30"]
    FUN_006cdc30_caller --> FUN_006d0b30
    Unwind_008481a6_caller["Unwind@008481a6"]
    Unwind_008481a6_caller --> FUN_006d0b30
    FUN_006b57a7_caller["FUN_006b57a7"]
    FUN_006b57a7_caller --> FUN_006d0b30
    Unwind_00848386_caller["Unwind@00848386"]
    Unwind_00848386_caller --> FUN_006d0b30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00848638` | `—` | `0x848638` |
| `FUN_006cdc30` | `—` | `0x6cdc30` |
| `Unwind@008481a6` | `—` | `0x8481a6` |
| `FUN_006b57a7` | `—` | `0x6b57a7` |
| `Unwind@00848386` | `—` | `0x848386` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b57e1` | FUN_006b57a7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8481af` | Unwind@008481a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84838f` | Unwind@00848386 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848641` | Unwind@00848638 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cdc61` | FUN_006cdc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
