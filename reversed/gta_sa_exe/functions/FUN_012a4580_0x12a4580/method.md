# Function: `FUN_012a4580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a4580` |
| **Signature** | `undefined FUN_012a4580(void)` |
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
    BB0["Block 0\n0x12a4580\n0x12a45a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a4580 | 0x12a45a0 | 0 | 0 |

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
| call_arg | callee: (ram, 0x12a45e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a4580["FUN_012a4580"]
    FUN_0108a860_caller["FUN_0108a860"]
    FUN_0108a860_caller --> FUN_012a4580
    FUN_012a4090_caller["FUN_012a4090"]
    FUN_012a4090_caller --> FUN_012a4580
    FUN_011697b0_caller["FUN_011697b0"]
    FUN_011697b0_caller --> FUN_012a4580
    FUN_012a7e50_caller["FUN_012a7e50"]
    FUN_012a7e50_caller --> FUN_012a4580
    FUN_012a45e0_callee["FUN_012a45e0"]
    FUN_012a4580 -->|"call"| FUN_012a45e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0108a860` | `—` | `0x108a860` |
| `FUN_012a4090` | `—` | `0x12a4090` |
| `FUN_011697b0` | `—` | `0x11697b0` |
| `FUN_012a7e50` | `—` | `0x12a7e50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a45e0` | `—` | `0x12a45e0` | `0x12a4598` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11697de` | FUN_011697b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a40be` | FUN_012a4090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a88e` | FUN_0108a860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7e7e` | FUN_012a7e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
