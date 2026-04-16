# Function: `FUN_012a7a70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a7a70` |
| **Signature** | `undefined FUN_012a7a70(void)` |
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
    BB0["Block 0\n0x12a7a70\n0x12a7a8e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a7a70 | 0x12a7a8e | 0 | 0 |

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
| call_arg | callee: (ram, 0x12a92b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a7a70["FUN_012a7a70"]
    FUN_012a7a00_caller["FUN_012a7a00"]
    FUN_012a7a00_caller --> FUN_012a7a70
    FUN_012a7fe0_caller["FUN_012a7fe0"]
    FUN_012a7fe0_caller --> FUN_012a7a70
    FUN_012a92b0_callee["FUN_012a92b0"]
    FUN_012a7a70 -->|"call"| FUN_012a92b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7a00` | `—` | `0x12a7a00` |
| `FUN_012a7fe0` | `—` | `0x12a7fe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a92b0` | `—` | `0x12a92b0` | `0x12a7a83` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a7a21` | FUN_012a7a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a818b` | FUN_012a7fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
