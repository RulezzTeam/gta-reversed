# Function: `FUN_0064fc00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64fc00` |
| **Signature** | `undefined FUN_0064fc00(void)` |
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
    BB0["Block 0\n0x64fc00\n0x64fc00"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64fc00 | 0x64fc00 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0064fc00["FUN_0064fc00"]
    FUN_0063b970_caller["FUN_0063b970"]
    FUN_0063b970_caller --> FUN_0064fc00
    FUN_0063d1a0_caller["FUN_0063d1a0"]
    FUN_0063d1a0_caller --> FUN_0064fc00
    FUN_0063a2e0_caller["FUN_0063a2e0"]
    FUN_0063a2e0_caller --> FUN_0064fc00
    FUN_0063c770_caller["FUN_0063c770"]
    FUN_0063c770_caller --> FUN_0064fc00
    FUN_0064c580_caller["FUN_0064c580"]
    FUN_0064c580_caller --> FUN_0064fc00
    FUN_0063dfa7_caller["FUN_0063dfa7"]
    FUN_0063dfa7_caller --> FUN_0064fc00
    FUN_0063c460_caller["FUN_0063c460"]
    FUN_0063c460_caller --> FUN_0064fc00
    FUN_00648c40_caller["FUN_00648c40"]
    FUN_00648c40_caller --> FUN_0064fc00
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063b970` | `—` | `0x63b970` |
| `FUN_0063d1a0` | `—` | `0x63d1a0` |
| `FUN_0063a2e0` | `—` | `0x63a2e0` |
| `FUN_0063c770` | `—` | `0x63c770` |
| `FUN_0064c580` | `—` | `0x64c580` |
| `FUN_0063dfa7` | `—` | `0x63dfa7` |
| `FUN_0063c460` | `—` | `0x63c460` |
| `FUN_00648c40` | `—` | `0x648c40` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63dfe6` | FUN_0063dfa7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b9cd` | FUN_0063b970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c4a6` | FUN_0063c460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a2e3` | FUN_0063a2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d1e5` | FUN_0063d1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648c95` | FUN_00648c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c5c5` | FUN_0064c580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c7f5` | FUN_0063c770 | — | UNCONDITIONAL_CALL | Yes | Yes |
