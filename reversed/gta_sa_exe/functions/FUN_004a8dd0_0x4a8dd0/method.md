# Function: `FUN_004a8dd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a8dd0` |
| **Signature** | `undefined FUN_004a8dd0(void)` |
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
    BB0["Block 0\n0x4a8dd0\n0x4a8ddc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a8dd0 | 0x4a8ddc | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a8dd0["FUN_004a8dd0"]
    FUN_005984c0_caller["FUN_005984c0"]
    FUN_005984c0_caller --> FUN_004a8dd0
    FUN_005a3e20_caller["FUN_005a3e20"]
    FUN_005a3e20_caller --> FUN_004a8dd0
    FUN_005a2e90_caller["FUN_005a2e90"]
    FUN_005a2e90_caller --> FUN_004a8dd0
    FUN_00590e20_caller["FUN_00590e20"]
    FUN_00590e20_caller --> FUN_004a8dd0
    FUN_005921d0_caller["FUN_005921d0"]
    FUN_005921d0_caller --> FUN_004a8dd0
    FUN_00616b30_caller["FUN_00616b30"]
    FUN_00616b30_caller --> FUN_004a8dd0
    FUN_00617330_caller["FUN_00617330"]
    FUN_00617330_caller --> FUN_004a8dd0
    FUN_00591260_caller["FUN_00591260"]
    FUN_00591260_caller --> FUN_004a8dd0
    FUN_0049e620_caller["FUN_0049e620"]
    FUN_0049e620_caller --> FUN_004a8dd0
    FUN_00590de0_caller["FUN_00590de0"]
    FUN_00590de0_caller --> FUN_004a8dd0
    FUN_004a9470_caller["FUN_004a9470"]
    FUN_004a9470_caller --> FUN_004a8dd0
    FUN_00617fc0_caller["FUN_00617fc0"]
    FUN_00617fc0_caller --> FUN_004a8dd0
    FUN_004a9cf0_caller["FUN_004a9cf0"]
    FUN_004a9cf0_caller --> FUN_004a8dd0
    FUN_006e3eb0_caller["FUN_006e3eb0"]
    FUN_006e3eb0_caller --> FUN_004a8dd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005984c0` | `—` | `0x5984c0` |
| `FUN_005a3e20` | `—` | `0x5a3e20` |
| `FUN_005a2e90` | `—` | `0x5a2e90` |
| `FUN_00590e20` | `—` | `0x590e20` |
| `FUN_005921d0` | `—` | `0x5921d0` |
| `FUN_00616b30` | `—` | `0x616b30` |
| `FUN_00617330` | `—` | `0x617330` |
| `FUN_00591260` | `—` | `0x591260` |
| `FUN_0049e620` | `—` | `0x49e620` |
| `FUN_00590de0` | `—` | `0x590de0` |
| `FUN_004a9470` | `—` | `0x4a9470` |
| `FUN_00617fc0` | `—` | `0x617fc0` |
| `FUN_004a9cf0` | `—` | `0x4a9cf0` |
| `FUN_006e3eb0` | `—` | `0x6e3eb0` |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a9cfc` | FUN_004a9cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e626` | FUN_0049e620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a948d` | FUN_004a9470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a949d` | FUN_004a9470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a94aa` | FUN_004a9470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590de3` | FUN_00590de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590e4d` | FUN_00590e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5912be` | FUN_00591260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5921fd` | FUN_005921d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598502` | FUN_005984c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598534` | FUN_005984c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598544` | FUN_005984c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2e96` | FUN_005a2e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3e87` | FUN_005a3e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616b5d` | FUN_00616b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617375` | FUN_00617330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617fff` | FUN_00617fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61800f` | FUN_00617fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3ef2` | FUN_006e3eb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3f02` | FUN_006e3eb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
