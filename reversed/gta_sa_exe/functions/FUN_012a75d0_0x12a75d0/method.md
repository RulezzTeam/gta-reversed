# Function: `FUN_012a75d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a75d0` |
| **Signature** | `undefined FUN_012a75d0(void)` |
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
    BB0["Block 0\n0x12a75d0\n0x12a75e2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a75d0 | 0x12a75e2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3d3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a75d0["FUN_012a75d0"]
    FUN_01021620_caller["FUN_01021620"]
    FUN_01021620_caller --> FUN_012a75d0
    FUN_012aa520_caller["FUN_012aa520"]
    FUN_012aa520_caller --> FUN_012a75d0
    FUN_012a6af0_caller["FUN_012a6af0"]
    FUN_012a6af0_caller --> FUN_012a75d0
    FUN_0108a750_caller["FUN_0108a750"]
    FUN_0108a750_caller --> FUN_012a75d0
    FUN_01097380_caller["FUN_01097380"]
    FUN_01097380_caller --> FUN_012a75d0
    FUN_012aa260_caller["FUN_012aa260"]
    FUN_012aa260_caller --> FUN_012a75d0
    FUN_01168bb0_caller["FUN_01168bb0"]
    FUN_01168bb0_caller --> FUN_012a75d0
    FUN_012a6c50_caller["FUN_012a6c50"]
    FUN_012a6c50_caller --> FUN_012a75d0
    FUN_01097460_caller["FUN_01097460"]
    FUN_01097460_caller --> FUN_012a75d0
    FUN_012a9bc0_caller["FUN_012a9bc0"]
    FUN_012a9bc0_caller --> FUN_012a75d0
    FUN_012a6bb0_caller["FUN_012a6bb0"]
    FUN_012a6bb0_caller --> FUN_012a75d0
    FUN_01168a00_caller["FUN_01168a00"]
    FUN_01168a00_caller --> FUN_012a75d0
    FUN_012a7520_caller["FUN_012a7520"]
    FUN_012a7520_caller --> FUN_012a75d0
    FUN_01089e80_caller["FUN_01089e80"]
    FUN_01089e80_caller --> FUN_012a75d0
    FUN_012a95f0_caller["FUN_012a95f0"]
    FUN_012a95f0_caller --> FUN_012a75d0
    FUN_00e3c090_caller["FUN_00e3c090"]
    FUN_00e3c090_caller --> FUN_012a75d0
    FUN_00e3d560_caller["FUN_00e3d560"]
    FUN_00e3d560_caller --> FUN_012a75d0
    FUN_00e3d3a0_callee["FUN_00e3d3a0"]
    FUN_012a75d0 -->|"call"| FUN_00e3d3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01021620` | `—` | `0x1021620` |
| `FUN_012aa520` | `—` | `0x12aa520` |
| `FUN_012a6af0` | `—` | `0x12a6af0` |
| `FUN_0108a750` | `—` | `0x108a750` |
| `FUN_01097380` | `—` | `0x1097380` |
| `FUN_012aa260` | `—` | `0x12aa260` |
| `FUN_01168bb0` | `—` | `0x1168bb0` |
| `FUN_012a6c50` | `—` | `0x12a6c50` |
| `FUN_01097460` | `—` | `0x1097460` |
| `FUN_012a9bc0` | `—` | `0x12a9bc0` |
| `FUN_012a6bb0` | `—` | `0x12a6bb0` |
| `FUN_01168a00` | `—` | `0x1168a00` |
| `FUN_012a7520` | `—` | `0x12a7520` |
| `FUN_01089e80` | `—` | `0x1089e80` |
| `FUN_012a95f0` | `—` | `0x12a95f0` |
| `FUN_00e3c090` | `—` | `0xe3c090` |
| `FUN_00e3d560` | `—` | `0xe3d560` |
| `FUN_012a96b0` | `—` | `0x12a96b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3d3a0` | `—` | `0xe3d3a0` | `0x12a75da` | No | No |  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3c09a` | FUN_00e3c090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3d58d` | FUN_00e3d560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021685` | FUN_01021620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021692` | FUN_01021620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168a7c` | FUN_01168a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168a89` | FUN_01168a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168c2c` | FUN_01168bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168c39` | FUN_01168bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a776` | FUN_0108a750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089ed1` | FUN_01089e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089ee6` | FUN_01089e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089ef7` | FUN_01089e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089f0f` | FUN_01089e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089f22` | FUN_01089e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10973e9` | FUN_01097380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097486` | FUN_01097460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6b58` | FUN_012a6af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6c1c` | FUN_012a6bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6c5d` | FUN_012a6c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6c72` | FUN_012a6c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7546` | FUN_012a7520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a9634` | FUN_012a95f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a96f9` | FUN_012a96b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a9703` | FUN_012a96b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a9be3` | FUN_012a9bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa2cc` | FUN_012aa260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa546` | FUN_012aa520 | — | UNCONDITIONAL_CALL | Yes | Yes |
