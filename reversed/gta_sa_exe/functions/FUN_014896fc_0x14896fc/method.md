# Function: `FUN_014896fc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14896fc` |
| **Signature** | `undefined FUN_014896fc(void)` |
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
    BB0["Block 0\n0x14896fc\n0x1489712"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14896fc | 0x1489712 | 0 | 0 |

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
| call_arg | callee: (ram, 0x1489aec, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014896fc["FUN_014896fc"]
    FUN_014870ac_caller["FUN_014870ac"]
    FUN_014870ac_caller --> FUN_014896fc
    FUN_01489aec_callee["FUN_01489aec"]
    FUN_014896fc -->|"call"| FUN_01489aec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014870ac` | `—` | `0x14870ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01489aec` | `—` | `0x1489aec` | `0x148970a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148720e` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1487557` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
