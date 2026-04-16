# Function: `FUN_012aa4c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12aa4c0` |
| **Signature** | `undefined FUN_012aa4c0(void)` |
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
    BB0["Block 0\n0x12aa4c0\n0x12aa4dd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12aa4c0 | 0x12aa4dd | 0 | 0 |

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
| call_arg | callee: (ram, 0x12aa4e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012aa4c0["FUN_012aa4c0"]
    FUN_012a5fc0_caller["FUN_012a5fc0"]
    FUN_012a5fc0_caller --> FUN_012aa4c0
    FUN_012aa4e0_callee["FUN_012aa4e0"]
    FUN_012aa4c0 -->|"call"| FUN_012aa4e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a5fc0` | `—` | `0x12a5fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012aa4e0` | `—` | `0x12aa4e0` | `0x12aa4d2` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a607b` | FUN_012a5fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a60bd` | FUN_012a5fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a60ff` | FUN_012a5fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
