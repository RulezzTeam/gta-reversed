# Function: `FUN_004d00e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d00e0` |
| **Signature** | `undefined FUN_004d00e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4d00e0\n0x4d0139"]
    BB1["Block 1\n0x4d014a\n0x4d0156"]
    BB2["Block 2\n0x4d013b\n0x4d0149"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d00e0 | 0x4d0139 | 0 | 2 |
| 1 | 0x4d014a | 0x4d0156 | 1 | 0 |
| 2 | 0x4d013b | 0x4d0149 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float * |
| parameter | param_4 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x822380, 8) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d00e0["FUN_004d00e0"]
    FUN_004d0350_caller["FUN_004d0350"]
    FUN_004d0350_caller --> FUN_004d00e0
    FUN_0059c630_caller["FUN_0059c630"]
    FUN_0059c630_caller --> FUN_004d00e0
    FUN_004d0190_caller["FUN_004d0190"]
    FUN_004d0190_caller --> FUN_004d00e0
    FUN_00822380_callee["FUN_00822380"]
    FUN_004d00e0 -->|"call"| FUN_00822380_callee
    None_callee[""]
    FUN_004d00e0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d0350` | `—` | `0x4d0350` |
| `FUN_0059c630` | `—` | `0x59c630` |
| `FUN_004d0190` | `—` | `0x4d0190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00822380` | `—` | `0x822380` | `0x4d0121` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x4d013b` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d022c` | FUN_004d0190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d048c` | FUN_004d0350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59c649` | FUN_0059c630 | — | UNCONDITIONAL_CALL | Yes | Yes |
