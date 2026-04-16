# Function: `FUN_004f4090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f4090` |
| **Signature** | `undefined FUN_004f4090(void)` |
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
    BB0["Block 0\n0x4f4090\n0x4f40ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f4090 | 0x4f40ec | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x822d97, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000004a, 4) |
| call_arg | callee: (ram, 0x4f3e80, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f4090["FUN_004f4090"]
    FUN_004f41b0_caller["FUN_004f41b0"]
    FUN_004f41b0_caller --> FUN_004f4090
    FUN_005ecbb0_caller["FUN_005ecbb0"]
    FUN_005ecbb0_caller --> FUN_004f4090
    FUN_005eccb0_caller["FUN_005eccb0"]
    FUN_005eccb0_caller --> FUN_004f4090
    FUN_005ecab0_caller["FUN_005ecab0"]
    FUN_005ecab0_caller --> FUN_004f4090
    FUN_008211fd_caller["FUN_008211fd"]
    FUN_008211fd_caller --> FUN_004f4090
    FUN_00821255_caller["FUN_00821255"]
    FUN_00821255_caller --> FUN_004f4090
    FUN_005ecb30_caller["FUN_005ecb30"]
    FUN_005ecb30_caller --> FUN_004f4090
    FUN_005ecc30_caller["FUN_005ecc30"]
    FUN_005ecc30_caller --> FUN_004f4090
    FUN_00822d97_callee["FUN_00822d97"]
    FUN_004f4090 -->|"call"| FUN_00822d97_callee
    FUN_004f3e80_callee["FUN_004f3e80"]
    FUN_004f4090 -->|"call"| FUN_004f3e80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f41b0` | `—` | `0x4f41b0` |
| `FUN_005ecbb0` | `—` | `0x5ecbb0` |
| `FUN_005eccb0` | `—` | `0x5eccb0` |
| `FUN_005ecab0` | `—` | `0x5ecab0` |
| `FUN_008211fd` | `—` | `0x8211fd` |
| `FUN_00821255` | `—` | `0x821255` |
| `FUN_005ecb30` | `—` | `0x5ecb30` |
| `FUN_005ecc30` | `—` | `0x5ecc30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00822d97` | `—` | `0x822d97` | `0x4f40ad` | No | No |  |
| `FUN_004f3e80` | `—` | `0x4f3e80` | `0x4f40d6` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x821222` | FUN_008211fd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82127a` | FUN_00821255 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f420e` | FUN_004f41b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ecb8e` | FUN_005ecb30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ecc0e` | FUN_005ecbb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ecc8e` | FUN_005ecc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ecd0e` | FUN_005eccb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ecb0e` | FUN_005ecab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
