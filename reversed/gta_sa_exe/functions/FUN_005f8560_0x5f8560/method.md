# Function: `FUN_005f8560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f8560` |
| **Signature** | `undefined FUN_005f8560(void)` |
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
    BB0["Block 0\n0x5f8560\n0x5f857a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f8560 | 0x5f857a | 0 | 0 |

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
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f7540, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f8560["FUN_005f8560"]
    FUN_00465c20_caller["FUN_00465c20"]
    FUN_00465c20_caller --> FUN_005f8560
    FUN_00600e20_caller["FUN_00600e20"]
    FUN_00600e20_caller --> FUN_005f8560
    FUN_005f7540_callee["FUN_005f7540"]
    FUN_005f8560 -->|"call"| FUN_005f7540_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00465c20` | `—` | `0x465c20` |
| `FUN_00600e20` | `—` | `0x600e20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f7540` | `—` | `0x5f7540` | `0x5f8575` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x600e64` | FUN_00600e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465d66` | FUN_00465c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4925f1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
