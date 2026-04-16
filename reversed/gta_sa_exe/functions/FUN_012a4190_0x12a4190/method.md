# Function: `FUN_012a4190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a4190` |
| **Signature** | `undefined FUN_012a4190(void)` |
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
    BB0["Block 0\n0x12a4190\n0x12a41bb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a4190 | 0x12a41bb | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a4600, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a4190["FUN_012a4190"]
    FUN_012a7810_caller["FUN_012a7810"]
    FUN_012a7810_caller --> FUN_012a4190
    FUN_01169700_caller["FUN_01169700"]
    FUN_01169700_caller --> FUN_012a4190
    FUN_012a3ff0_caller["FUN_012a3ff0"]
    FUN_012a3ff0_caller --> FUN_012a4190
    FUN_0108a790_caller["FUN_0108a790"]
    FUN_0108a790_caller --> FUN_012a4190
    FUN_01169830_caller["FUN_01169830"]
    FUN_01169830_caller --> FUN_012a4190
    FUN_0108a960_caller["FUN_0108a960"]
    FUN_0108a960_caller --> FUN_012a4190
    FUN_012a8c80_caller["FUN_012a8c80"]
    FUN_012a8c80_caller --> FUN_012a4190
    FUN_012a41c0_caller["FUN_012a41c0"]
    FUN_012a41c0_caller --> FUN_012a4190
    FUN_012a4600_callee["FUN_012a4600"]
    FUN_012a4190 -->|"call"| FUN_012a4600_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7810` | `—` | `0x12a7810` |
| `FUN_01169700` | `—` | `0x1169700` |
| `FUN_012a3ff0` | `—` | `0x12a3ff0` |
| `FUN_0108a790` | `—` | `0x108a790` |
| `FUN_01169830` | `—` | `0x1169830` |
| `FUN_0108a960` | `—` | `0x108a960` |
| `FUN_012a8c80` | `—` | `0x12a8c80` |
| `FUN_012a41c0` | `—` | `0x12a41c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a4600` | `—` | `0x12a4600` | `0x12a41a7` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1169730` | FUN_01169700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169944` | FUN_01169830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169a6c` | FUN_01169830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4020` | FUN_012a3ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a42d4` | FUN_012a41c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a43fc` | FUN_012a41c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a7c0` | FUN_0108a790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108aa74` | FUN_0108a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108ab9c` | FUN_0108a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7840` | FUN_012a7810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8d94` | FUN_012a8c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8ebc` | FUN_012a8c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
