# Function: `thunk_FUN_01563af0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40ede0` |
| **Signature** | `undefined thunk_FUN_01563af0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01563af0` @ `0x1563af0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x40ede0\n0x1563b1f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40ede0 | 0x1563b1f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01563af0["thunk_FUN_01563af0"]
    FUN_004c6f70_caller["FUN_004c6f70"]
    FUN_004c6f70_caller --> thunk_FUN_01563af0
    FUN_0067a890_caller["FUN_0067a890"]
    FUN_0067a890_caller --> thunk_FUN_01563af0
    FUN_004c7170_caller["FUN_004c7170"]
    FUN_004c7170_caller --> thunk_FUN_01563af0
    FUN_004c6d97_caller["FUN_004c6d97"]
    FUN_004c6d97_caller --> thunk_FUN_01563af0
    FUN_005ba8c0_caller["FUN_005ba8c0"]
    FUN_005ba8c0_caller --> thunk_FUN_01563af0
    FUN_005b81d0_caller["FUN_005b81d0"]
    FUN_005b81d0_caller --> thunk_FUN_01563af0
    FUN_006e2e50_caller["FUN_006e2e50"]
    FUN_006e2e50_caller --> thunk_FUN_01563af0
    FUN_005dcd80_caller["FUN_005dcd80"]
    FUN_005dcd80_caller --> thunk_FUN_01563af0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c6f70` | `—` | `0x4c6f70` |
| `FUN_0067a890` | `—` | `0x67a890` |
| `FUN_004c7170` | `—` | `0x4c7170` |
| `FUN_004c6d97` | `—` | `0x4c6d97` |
| `FUN_005ba8c0` | `—` | `0x5ba8c0` |
| `FUN_005b81d0` | `—` | `0x5b81d0` |
| `FUN_006e2e50` | `—` | `0x6e2e50` |
| `FUN_005dcd80` | `—` | `0x5dcd80` |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c72e9` | FUN_004c7170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6f3f` | FUN_004c6d97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7155` | FUN_004c6f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba930` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba99c` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5baa06` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5baa70` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5baada` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bab44` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bacae` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5baf5a` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb06b` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb1ad` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb2ef` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb435` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb57b` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb653` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb72b` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb803` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ad85` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67af5b` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b107` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b4c6` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8287` | FUN_005b81d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2f2b` | FUN_006e2e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dce69` | FUN_005dcd80 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1563af0` | FUN_01563af0 | thunk_FUN_01563af0 | — | UNCONDITIONAL_JUMP | No | Yes |
