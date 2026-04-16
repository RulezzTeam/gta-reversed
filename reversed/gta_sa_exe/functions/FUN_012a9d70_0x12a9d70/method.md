# Function: `FUN_012a9d70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a9d70` |
| **Signature** | `undefined FUN_012a9d70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x12a9d70\n0x12a9d9d"]
    BB1["Block 1\n0x12a9db1\n0x12a9db7"]
    BB2["Block 2\n0x12a9dcb\n0x12a9e11"]
    BB3["Block 3\n0x12a9d9f\n0x12a9dc9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a9d70 | 0x12a9d9d | 0 | 1 |
| 1 | 0x12a9db1 | 0x12a9db7 | 2 | 2 |
| 2 | 0x12a9dcb | 0x12a9e11 | 1 | 0 |
| 3 | 0x12a9d9f | 0x12a9dc9 | 1 | 1 |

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
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1097e80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a9d70["FUN_012a9d70"]
    FUN_012a9ad0_caller["FUN_012a9ad0"]
    FUN_012a9ad0_caller --> FUN_012a9d70
    FUN_01097e80_callee["FUN_01097e80"]
    FUN_012a9d70 -->|"call"| FUN_01097e80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a9ad0` | `—` | `0x12a9ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01097e80` | `—` | `0x1097e80` | `0x12a9dc4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a9afb` | FUN_012a9ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
