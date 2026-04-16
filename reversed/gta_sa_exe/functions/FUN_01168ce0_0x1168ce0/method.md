# Function: `FUN_01168ce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1168ce0` |
| **Signature** | `undefined FUN_01168ce0(void)` |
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
    BB0["Block 0\n0x1168ce0\n0x1168cf5"]
    BB1["Block 1\n0x1168cf7\n0x1168d00"]
    BB2["Block 2\n0x1168d03\n0x1168d09"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1168ce0 | 0x1168cf5 | 0 | 2 |
| 1 | 0x1168cf7 | 0x1168d00 | 1 | 1 |
| 2 | 0x1168d03 | 0x1168d09 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a38c0, 8) |
| call_arg | callee: (ram, 0x115be08, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01168ce0["FUN_01168ce0"]
    FUN_01168bb0_caller["FUN_01168bb0"]
    FUN_01168bb0_caller --> FUN_01168ce0
    FUN_012a38c0_callee["FUN_012a38c0"]
    FUN_01168ce0 -->|"call"| FUN_012a38c0_callee
    _free_callee["_free"]
    FUN_01168ce0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01168bb0` | `—` | `0x1168bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a38c0` | `—` | `0x12a38c0` | `0x1168cea` | No | No |  |
| `_free` | `—` | `0x115be08` | `0x1168cfb` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1168c54` | FUN_01168bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
