# Function: `FUN_0113f610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113f610` |
| **Signature** | `undefined FUN_0113f610(void)` |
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
    BB0["Block 0\n0x113f610\n0x113f628"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113f610 | 0x113f628 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x113f870, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0113f610["FUN_0113f610"]
    FUN_0113f250_caller["FUN_0113f250"]
    FUN_0113f250_caller --> FUN_0113f610
    FUN_0113f4d0_caller["FUN_0113f4d0"]
    FUN_0113f4d0_caller --> FUN_0113f610
    FUN_0113f870_callee["FUN_0113f870"]
    FUN_0113f610 -->|"call"| FUN_0113f870_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113f250` | `—` | `0x113f250` |
| `FUN_0113f4d0` | `—` | `0x113f4d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113f870` | `—` | `0x113f870` | `0x113f61d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113f27a` | FUN_0113f250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f4fa` | FUN_0113f4d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
