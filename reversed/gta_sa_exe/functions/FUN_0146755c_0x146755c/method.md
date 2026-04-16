# Function: `FUN_0146755c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146755c` |
| **Signature** | `undefined FUN_0146755c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x146755c\n0x146756e"]
    BB1["Block 1\n0x146757a\n0x146758c"]
    BB2["Block 2\n0x1467570\n0x1467578"]
    BB3["Block 3\n0x146758f\n0x1467592"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146755c | 0x146756e | 0 | 2 |
| 1 | 0x146757a | 0x146758c | 1 | 1 |
| 2 | 0x1467570 | 0x1467578 | 1 | 1 |
| 3 | 0x146758f | 0x1467592 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146753c, 8) |
| call_arg | callee: (ram, 0x1467afc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146755c["FUN_0146755c"]
    FUN_0146703c_caller["FUN_0146703c"]
    FUN_0146703c_caller --> FUN_0146755c
    FUN_0146753c_callee["FUN_0146753c"]
    FUN_0146755c -->|"call"| FUN_0146753c_callee
    FUN_01467afc_callee["FUN_01467afc"]
    FUN_0146755c -->|"call"| FUN_01467afc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146703c` | `—` | `0x146703c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146753c` | `—` | `0x146753c` | `0x1467566` | No | No |  |
| `FUN_01467afc` | `—` | `0x1467afc` | `0x1467587` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146719b` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
