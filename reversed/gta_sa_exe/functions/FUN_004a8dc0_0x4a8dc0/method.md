# Function: `FUN_004a8dc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a8dc0` |
| **Signature** | `undefined FUN_004a8dc0(void)` |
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
    BB0["Block 0\n0x4a8dc0\n0x4a8dc0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a8dc0 | 0x4a8dc0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a8dc0["FUN_004a8dc0"]
    FUN_00591360_caller["FUN_00591360"]
    FUN_00591360_caller --> FUN_004a8dc0
    FUN_00616b80_caller["FUN_00616b80"]
    FUN_00616b80_caller --> FUN_004a8dc0
    Unwind_0083cf60_caller["Unwind@0083cf60"]
    Unwind_0083cf60_caller --> FUN_004a8dc0
    Unwind_0083efa0_caller["Unwind@0083efa0"]
    Unwind_0083efa0_caller --> FUN_004a8dc0
    FUN_00590e70_caller["FUN_00590e70"]
    FUN_00590e70_caller --> FUN_004a8dc0
    Unwind_0083cea0_caller["Unwind@0083cea0"]
    Unwind_0083cea0_caller --> FUN_004a8dc0
    Unwind_0083efc0_caller["Unwind@0083efc0"]
    Unwind_0083efc0_caller --> FUN_004a8dc0
    FUN_004aa260_caller["FUN_004aa260"]
    FUN_004aa260_caller --> FUN_004a8dc0
    Unwind_0083cf40_caller["Unwind@0083cf40"]
    Unwind_0083cf40_caller --> FUN_004a8dc0
    Unwind_00839920_caller["Unwind@00839920"]
    Unwind_00839920_caller --> FUN_004a8dc0
    Unwind_0083ce80_caller["Unwind@0083ce80"]
    Unwind_0083ce80_caller --> FUN_004a8dc0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00591360` | `—` | `0x591360` |
| `FUN_00616b80` | `—` | `0x616b80` |
| `Unwind@0083cf60` | `—` | `0x83cf60` |
| `Unwind@0083efa0` | `—` | `0x83efa0` |
| `FUN_00590e70` | `—` | `0x590e70` |
| `Unwind@0083cea0` | `—` | `0x83cea0` |
| `Unwind@0083efc0` | `—` | `0x83efc0` |
| `FUN_004aa260` | `—` | `0x4aa260` |
| `Unwind@0083cf40` | `—` | `0x83cf40` |
| `Unwind@00839920` | `—` | `0x839920` |
| `Unwind@0083ce80` | `—` | `0x83ce80` |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49ea70` | thunk_FUN_004a8dc0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x4aa2cf` | FUN_004aa260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839923` | Unwind@00839920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ce83` | Unwind@0083ce80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cea3` | Unwind@0083cea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cf43` | Unwind@0083cf40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cf63` | Unwind@0083cf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83efa3` | Unwind@0083efa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83efc3` | Unwind@0083efc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590ea7` | FUN_00590e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591397` | FUN_00591360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616bb7` | FUN_00616b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a94f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590e10` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597ff0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3080` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617860` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3e50` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590ed0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
