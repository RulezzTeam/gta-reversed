# Function: `FUN_0145d4ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145d4ac` |
| **Signature** | `undefined FUN_0145d4ac(void)` |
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
    BB0["Block 0\n0x145d4ac\n0x145d4c6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145d4ac | 0x145d4c6 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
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
| call_arg | callee: (ram, 0x145daac, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145d4ac["FUN_0145d4ac"]
    FUN_0145d37c_caller["FUN_0145d37c"]
    FUN_0145d37c_caller --> FUN_0145d4ac
    FUN_0145d9fc_caller["FUN_0145d9fc"]
    FUN_0145d9fc_caller --> FUN_0145d4ac
    FUN_0145daac_callee["FUN_0145daac"]
    FUN_0145d4ac -->|"call"| FUN_0145daac_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145d37c` | `—` | `0x145d37c` |
| `FUN_0145d9fc` | `—` | `0x145d9fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145daac` | `—` | `0x145daac` | `0x145d4bb` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145d3d1` | FUN_0145d37c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145da56` | FUN_0145d9fc | — | UNCONDITIONAL_CALL | Yes | Yes |
