# Function: `FUN_011d2800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11d2800` |
| **Signature** | `undefined FUN_011d2800(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x11d2800\n0x11d282e"]
    BB1["Block 1\n0x11d2830\n0x11d283c"]
    BB2["Block 2\n0x11d283f\n0x11d2845"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11d2800 | 0x11d282e | 0 | 2 |
| 1 | 0x11d2830 | 0x11d283c | 1 | 1 |
| 2 | 0x11d283f | 0x11d2845 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_48` | local | 3 |
| `lStack_4c` | local | 3 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a3ec0, 8) |
| call_arg | callee: (ram, 0x115d302, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011d2800["FUN_011d2800"]
    FUN_011d2f10_caller["FUN_011d2f10"]
    FUN_011d2f10_caller --> FUN_011d2800
    FUN_012a3ec0_callee["FUN_012a3ec0"]
    FUN_011d2800 -->|"call"| FUN_012a3ec0_callee
    _atol_callee["_atol"]
    FUN_011d2800 -->|"call"| _atol_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011d2f10` | `—` | `0x11d2f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a3ec0` | `—` | `0x12a3ec0` | `0x11d2825` | No | No |  |
| `_atol` | `—` | `0x115d302` | `0x11d2834` | No | Yes | _atol |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11d326f` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d32d1` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
