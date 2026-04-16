# Function: `FUN_012a9830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a9830` |
| **Signature** | `undefined FUN_012a9830(void)` |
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
    BB0["Block 0\n0x12a9830\n0x12a983a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a9830 | 0x12a983a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uStack_5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a9830["FUN_012a9830"]
    FUN_012a9520_caller["FUN_012a9520"]
    FUN_012a9520_caller --> FUN_012a9830
    FUN_0108ace0_caller["FUN_0108ace0"]
    FUN_0108ace0_caller --> FUN_012a9830
    FUN_00e3d600_caller["FUN_00e3d600"]
    FUN_00e3d600_caller --> FUN_012a9830
    FUN_01141640_caller["FUN_01141640"]
    FUN_01141640_caller --> FUN_012a9830
    FUN_012a92b0_caller["FUN_012a92b0"]
    FUN_012a92b0_caller --> FUN_012a9830
    FUN_012a9480_caller["FUN_012a9480"]
    FUN_012a9480_caller --> FUN_012a9830
    FUN_012a92f0_caller["FUN_012a92f0"]
    FUN_012a92f0_caller --> FUN_012a9830
    FUN_012a9370_caller["FUN_012a9370"]
    FUN_012a9370_caller --> FUN_012a9830
    FUN_012a9ad0_caller["FUN_012a9ad0"]
    FUN_012a9ad0_caller --> FUN_012a9830
    FUN_012a9990_caller["FUN_012a9990"]
    FUN_012a9990_caller --> FUN_012a9830
    FUN_01141790_caller["FUN_01141790"]
    FUN_01141790_caller --> FUN_012a9830
    FUN_01097e00_caller["FUN_01097e00"]
    FUN_01097e00_caller --> FUN_012a9830
    FUN_01141560_caller["FUN_01141560"]
    FUN_01141560_caller --> FUN_012a9830
    FUN_0108ad20_caller["FUN_0108ad20"]
    FUN_0108ad20_caller --> FUN_012a9830
    FUN_011415a0_caller["FUN_011415a0"]
    FUN_011415a0_caller --> FUN_012a9830
    FUN_012a4600_caller["FUN_012a4600"]
    FUN_012a4600_caller --> FUN_012a9830
    FUN_00e3d810_caller["FUN_00e3d810"]
    FUN_00e3d810_caller --> FUN_012a9830
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a9520` | `—` | `0x12a9520` |
| `FUN_0108ace0` | `—` | `0x108ace0` |
| `FUN_00e3d600` | `—` | `0xe3d600` |
| `FUN_01141640` | `—` | `0x1141640` |
| `FUN_012a92b0` | `—` | `0x12a92b0` |
| `FUN_012a9480` | `—` | `0x12a9480` |
| `FUN_012a92f0` | `—` | `0x12a92f0` |
| `FUN_012a9370` | `—` | `0x12a9370` |
| `FUN_012a9ad0` | `—` | `0x12a9ad0` |
| `FUN_012a9990` | `—` | `0x12a9990` |
| `FUN_01141790` | `—` | `0x1141790` |
| `FUN_01097e00` | `—` | `0x1097e00` |
| `FUN_01141560` | `—` | `0x1141560` |
| `FUN_0108ad20` | `—` | `0x108ad20` |
| `FUN_011415a0` | `—` | `0x11415a0` |
| `FUN_012a4600` | `—` | `0x12a4600` |
| `FUN_00e3d810` | `—` | `0xe3d810` |
| `FUN_012a9330` | `—` | `0x12a9330` |
| `FUN_01097c10` | `—` | `0x1097c10` |
| `FUN_01097c50` | `—` | `0x1097c50` |
| `FUN_012a9b10` | `—` | `0x12a9b10` |
| `FUN_012a9420` | `—` | `0x12a9420` |
| `FUN_012a9a50` | `—` | `0x12a9a50` |
| `FUN_00e3d640` | `—` | `0xe3d640` |
| `FUN_00e3d6e0` | `—` | `0xe3d6e0` |
| `FUN_01097cf0` | `—` | `0x1097cf0` |
| `FUN_012a95b0` | `—` | `0x12a95b0` |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3d60c` | FUN_00e3d600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3d64c` | FUN_00e3d640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3d6ec` | FUN_00e3d6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3d81c` | FUN_00e3d810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a460c` | FUN_012a4600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108ad2c` | FUN_0108ad20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a95bc` | FUN_012a95b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a9b1c` | FUN_012a9b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108acec` | FUN_0108ace0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097c1c` | FUN_01097c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097cfc` | FUN_01097cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097e0c` | FUN_01097e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097c5c` | FUN_01097c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114156c` | FUN_01141560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11415ac` | FUN_011415a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114164c` | FUN_01141640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114179c` | FUN_01141790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a92bc` | FUN_012a92b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a92fc` | FUN_012a92f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a933c` | FUN_012a9330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a937c` | FUN_012a9370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a942c` | FUN_012a9420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a948c` | FUN_012a9480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a952c` | FUN_012a9520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a999c` | FUN_012a9990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a9a5c` | FUN_012a9a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a9adc` | FUN_012a9ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
