# Function: `FUN_00406ce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406ce0` |
| **Signature** | `undefined FUN_00406ce0(void)` |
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
    BB0["Block 0\n0x406ce0\n0x406cf2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406ce0 | 0x406cf2 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8219f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00406ce0["FUN_00406ce0"]
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> FUN_00406ce0
    FUN_004d86b0_caller["FUN_004d86b0"]
    FUN_004d86b0_caller --> FUN_00406ce0
    FUN_00589650_caller["FUN_00589650"]
    FUN_00589650_caller --> FUN_00406ce0
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00406ce0 -->|"call"| FUN_008219f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_004d86b0` | `—` | `0x4d86b0` |
| `FUN_00589650` | `—` | `0x589650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x406cea` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d8793` | FUN_004d86b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570689` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5706aa` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5706c9` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5706e8` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589bf5` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
