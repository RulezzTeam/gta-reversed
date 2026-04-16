# Function: `FUN_00450f30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x450f30` |
| **Signature** | `undefined FUN_00450f30(void)` |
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
    BB0["Block 0\n0x450f30\n0x450f9e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x450f30 | 0x450f9e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x44f460, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00450f30["FUN_00450f30"]
    FUN_00595590_caller["FUN_00595590"]
    FUN_00595590_caller --> FUN_00450f30
    FUN_0044f460_callee["FUN_0044f460"]
    FUN_00450f30 -->|"call"| FUN_0044f460_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00595590` | `—` | `0x595590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0044f460` | `—` | `0x44f460` | `0x450f8c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59586b` | FUN_00595590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595afb` | FUN_00595590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595d79` | FUN_00595590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595fe6` | FUN_00595590 | — | UNCONDITIONAL_CALL | Yes | Yes |
