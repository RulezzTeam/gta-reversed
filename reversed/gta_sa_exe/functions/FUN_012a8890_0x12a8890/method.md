# Function: `FUN_012a8890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a8890` |
| **Signature** | `undefined FUN_012a8890(void)` |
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
    BB0["Block 0\n0x12a8890\n0x12a88a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a8890 | 0x12a88a8 | 0 | 0 |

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
| call_arg | callee: (ram, 0x12a9560, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a8890["FUN_012a8890"]
    FUN_012a83d0_caller["FUN_012a83d0"]
    FUN_012a83d0_caller --> FUN_012a8890
    FUN_012a7be0_caller["FUN_012a7be0"]
    FUN_012a7be0_caller --> FUN_012a8890
    FUN_012a9560_callee["FUN_012a9560"]
    FUN_012a8890 -->|"call"| FUN_012a9560_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a83d0` | `—` | `0x12a83d0` |
| `FUN_012a7be0` | `—` | `0x12a7be0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a9560` | `—` | `0x12a9560` | `0x12a889d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a7c2d` | FUN_012a7be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a84f0` | FUN_012a83d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
