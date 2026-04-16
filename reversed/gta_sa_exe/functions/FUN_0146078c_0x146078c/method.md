# Function: `FUN_0146078c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146078c` |
| **Signature** | `undefined FUN_0146078c(void)` |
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
    BB0["Block 0\n0x146078c\n0x14607b9"]
    BB1["Block 1\n0x14607cd\n0x14607d3"]
    BB2["Block 2\n0x14607e7\n0x146082d"]
    BB3["Block 3\n0x14607bb\n0x14607e5"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146078c | 0x14607b9 | 0 | 1 |
| 1 | 0x14607cd | 0x14607d3 | 2 | 2 |
| 2 | 0x14607e7 | 0x146082d | 1 | 0 |
| 3 | 0x14607bb | 0x14607e5 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146076c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146078c["FUN_0146078c"]
    FUN_014606ec_caller["FUN_014606ec"]
    FUN_014606ec_caller --> FUN_0146078c
    FUN_0146076c_callee["FUN_0146076c"]
    FUN_0146078c -->|"call"| FUN_0146076c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014606ec` | `—` | `0x14606ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146076c` | `—` | `0x146076c` | `0x14607e0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1460717` | FUN_014606ec | — | UNCONDITIONAL_CALL | Yes | Yes |
