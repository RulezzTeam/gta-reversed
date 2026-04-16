# Function: `FUN_012a7e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a7e20` |
| **Signature** | `undefined FUN_012a7e20(void)` |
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
    BB0["Block 0\n0x12a7e20\n0x12a7e4b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a7e20 | 0x12a7e4b | 0 | 0 |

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
| call_arg | callee: (ram, 0x12a9370, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a7e20["FUN_012a7e20"]
    FUN_012a7770_caller["FUN_012a7770"]
    FUN_012a7770_caller --> FUN_012a7e20
    FUN_012a8900_caller["FUN_012a8900"]
    FUN_012a8900_caller --> FUN_012a7e20
    FUN_012a9370_callee["FUN_012a9370"]
    FUN_012a7e20 -->|"call"| FUN_012a9370_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7770` | `—` | `0x12a7770` |
| `FUN_012a8900` | `—` | `0x12a8900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a9370` | `—` | `0x12a9370` | `0x12a7e37` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a77a0` | FUN_012a7770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8a1a` | FUN_012a8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8b42` | FUN_012a8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
