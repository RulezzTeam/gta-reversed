# Function: `FUN_012a9b90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a9b90` |
| **Signature** | `undefined FUN_012a9b90(void)` |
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
    BB0["Block 0\n0x12a9b90\n0x12a9bb7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a9b90 | 0x12a9bb7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10219f0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a9b90["FUN_012a9b90"]
    FUN_01021620_caller["FUN_01021620"]
    FUN_01021620_caller --> FUN_012a9b90
    FUN_01168a00_caller["FUN_01168a00"]
    FUN_01168a00_caller --> FUN_012a9b90
    FUN_01089e80_caller["FUN_01089e80"]
    FUN_01089e80_caller --> FUN_012a9b90
    FUN_012a95f0_caller["FUN_012a95f0"]
    FUN_012a95f0_caller --> FUN_012a9b90
    FUN_01168bb0_caller["FUN_01168bb0"]
    FUN_01168bb0_caller --> FUN_012a9b90
    FUN_012a96b0_caller["FUN_012a96b0"]
    FUN_012a96b0_caller --> FUN_012a9b90
    FUN_010219f0_callee["FUN_010219f0"]
    FUN_012a9b90 -->|"call"| FUN_010219f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01021620` | `—` | `0x1021620` |
| `FUN_01168a00` | `—` | `0x1168a00` |
| `FUN_01089e80` | `—` | `0x1089e80` |
| `FUN_012a95f0` | `—` | `0x12a95f0` |
| `FUN_01168bb0` | `—` | `0x1168bb0` |
| `FUN_012a96b0` | `—` | `0x12a96b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_010219f0` | `—` | `0x10219f0` | `0x12a9ba4` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1021657` | FUN_01021620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168a55` | FUN_01168a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168c05` | FUN_01168bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089ead` | FUN_01089e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a9619` | FUN_012a95f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a971c` | FUN_012a96b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a972a` | FUN_012a96b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
