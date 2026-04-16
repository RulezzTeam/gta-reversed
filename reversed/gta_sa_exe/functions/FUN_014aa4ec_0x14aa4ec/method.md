# Function: `FUN_014aa4ec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14aa4ec` |
| **Signature** | `undefined FUN_014aa4ec(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14aa4ec\n0x14aa51a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14aa4ec | 0x14aa51a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 2 |
| `puVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14aa46c, 8) |
| call_arg | callee: (ram, 0x14aa88c, 8) |
| call_arg | callee: (ram, 0x14aa61c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014aa4ec["FUN_014aa4ec"]
    FUN_014a9b9c_caller["FUN_014a9b9c"]
    FUN_014a9b9c_caller --> FUN_014aa4ec
    FUN_014aa46c_callee["FUN_014aa46c"]
    FUN_014aa4ec -->|"call"| FUN_014aa46c_callee
    iterator__operator__callee["iterator::operator+"]
    FUN_014aa4ec -->|"call"| iterator__operator__callee
    FUN_014aa61c_callee["FUN_014aa61c"]
    FUN_014aa4ec -->|"call"| FUN_014aa61c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a9b9c` | `—` | `0x14a9b9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014aa46c` | `—` | `0x14aa46c` | `0x14aa504` | No | No |  |
| `iterator::operator+` | `iterator` | `0x14aa88c` | `0x14aa50b` | No | No |  |
| `FUN_014aa61c` | `—` | `0x14aa61c` | `0x14aa512` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a9bb7` | FUN_014a9b9c | — | UNCONDITIONAL_CALL | Yes | Yes |
