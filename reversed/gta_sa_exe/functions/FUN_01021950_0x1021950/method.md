# Function: `FUN_01021950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1021950` |
| **Signature** | `undefined FUN_01021950(void)` |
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
    BB0["Block 0\n0x1021950\n0x102196c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1021950 | 0x102196c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1243940, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01021950["FUN_01021950"]
    FUN_012a76b0_caller["FUN_012a76b0"]
    FUN_012a76b0_caller --> FUN_01021950
    FUN_012a7810_caller["FUN_012a7810"]
    FUN_012a7810_caller --> FUN_01021950
    FUN_01140f10_caller["FUN_01140f10"]
    FUN_01140f10_caller --> FUN_01021950
    FUN_01021620_caller["FUN_01021620"]
    FUN_01021620_caller --> FUN_01021950
    FUN_012a6af0_caller["FUN_012a6af0"]
    FUN_012a6af0_caller --> FUN_01021950
    FUN_012aa110_caller["FUN_012aa110"]
    FUN_012aa110_caller --> FUN_01021950
    FUN_01169700_caller["FUN_01169700"]
    FUN_01169700_caller --> FUN_01021950
    FUN_012a3ff0_caller["FUN_012a3ff0"]
    FUN_012a3ff0_caller --> FUN_01021950
    FUN_01097380_caller["FUN_01097380"]
    FUN_01097380_caller --> FUN_01021950
    FUN_012aa260_caller["FUN_012aa260"]
    FUN_012aa260_caller --> FUN_01021950
    FUN_012a7770_caller["FUN_012a7770"]
    FUN_012a7770_caller --> FUN_01021950
    FUN_01168bb0_caller["FUN_01168bb0"]
    FUN_01168bb0_caller --> FUN_01021950
    FUN_012a7040_caller["FUN_012a7040"]
    FUN_012a7040_caller --> FUN_01021950
    FUN_010974a0_caller["FUN_010974a0"]
    FUN_010974a0_caller --> FUN_01021950
    FUN_012a6bb0_caller["FUN_012a6bb0"]
    FUN_012a6bb0_caller --> FUN_01021950
    FUN_01168a00_caller["FUN_01168a00"]
    FUN_01168a00_caller --> FUN_01021950
    FUN_0108a790_caller["FUN_0108a790"]
    FUN_0108a790_caller --> FUN_01021950
    FUN_01243940_callee["FUN_01243940"]
    FUN_01021950 -->|"call"| FUN_01243940_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a76b0` | `—` | `0x12a76b0` |
| `FUN_012a7810` | `—` | `0x12a7810` |
| `FUN_01140f10` | `—` | `0x1140f10` |
| `FUN_01021620` | `—` | `0x1021620` |
| `FUN_012a6af0` | `—` | `0x12a6af0` |
| `FUN_012aa110` | `—` | `0x12aa110` |
| `FUN_01169700` | `—` | `0x1169700` |
| `FUN_012a3ff0` | `—` | `0x12a3ff0` |
| `FUN_01097380` | `—` | `0x1097380` |
| `FUN_012aa260` | `—` | `0x12aa260` |
| `FUN_012a7770` | `—` | `0x12a7770` |
| `FUN_01168bb0` | `—` | `0x1168bb0` |
| `FUN_012a7040` | `—` | `0x12a7040` |
| `FUN_010974a0` | `—` | `0x10974a0` |
| `FUN_012a6bb0` | `—` | `0x12a6bb0` |
| `FUN_01168a00` | `—` | `0x1168a00` |
| `FUN_0108a790` | `—` | `0x108a790` |
| `FUN_012a7560` | `—` | `0x12a7560` |
| `FUN_01089e80` | `—` | `0x1089e80` |
| `FUN_012a71a0` | `—` | `0x12a71a0` |
| `FUN_00e3c020` | `—` | `0xe3c020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01243940` | `—` | `0x1243940` | `0x1021961` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3c068` | FUN_00e3c020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x102166d` | FUN_01021620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168a64` | FUN_01168a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168c14` | FUN_01168bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169748` | FUN_01169700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4038` | FUN_012a3ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a7d8` | FUN_0108a790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089eb9` | FUN_01089e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10973be` | FUN_01097380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10974e8` | FUN_010974a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1140f58` | FUN_01140f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6b4a` | FUN_012a6af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6bd1` | FUN_012a6bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6c00` | FUN_012a6bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a708b` | FUN_012a7040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a70a9` | FUN_012a7040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a71d7` | FUN_012a71a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a75a8` | FUN_012a7560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a76f8` | FUN_012a76b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a77b8` | FUN_012a7770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7858` | FUN_012a7810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa162` | FUN_012aa110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa281` | FUN_012aa260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa2b0` | FUN_012aa260 | — | UNCONDITIONAL_CALL | Yes | Yes |
