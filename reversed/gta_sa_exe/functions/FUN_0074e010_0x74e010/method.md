# Function: `FUN_0074e010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74e010` |
| **Signature** | `undefined FUN_0074e010(void)` |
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
    BB0["Block 0\n0x74e010\n0x74e01f"]
    BB1["Block 1\n0x74e021\n0x74e02c"]
    BB2["Block 2\n0x74e02f\n0x74e043"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74e010 | 0x74e01f | 0 | 2 |
| 1 | 0x74e021 | 0x74e02c | 1 | 1 |
| 2 | 0x74e02f | 0x74e043 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 4 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8045a0, 8) |
| call_arg | callee: (ram, 0x808b00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074e010["FUN_0074e010"]
    FUN_0074e450_caller["FUN_0074e450"]
    FUN_0074e450_caller --> FUN_0074e010
    FUN_0074e4b0_caller["FUN_0074e4b0"]
    FUN_0074e4b0_caller --> FUN_0074e010
    FUN_008045a0_callee["FUN_008045a0"]
    FUN_0074e010 -->|"call"| FUN_008045a0_callee
    FUN_00808b00_callee["FUN_00808b00"]
    FUN_0074e010 -->|"call"| FUN_00808b00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074e450` | `—` | `0x74e450` |
| `FUN_0074e4b0` | `—` | `0x74e4b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008045a0` | `—` | `0x8045a0` | `0x74e022` | No | No |  |
| `FUN_00808b00` | `—` | `0x808b00` | `0x74e035` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74e490` | FUN_0074e450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e4f0` | FUN_0074e4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
