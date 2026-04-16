# Function: `FUN_01472acc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1472acc` |
| **Signature** | `undefined FUN_01472acc(void)` |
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
    BB0["Block 0\n0x1472acc\n0x1472af9"]
    BB1["Block 1\n0x1472b0d\n0x1472b13"]
    BB2["Block 2\n0x1472b27\n0x1472b6d"]
    BB3["Block 3\n0x1472afb\n0x1472b25"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1472acc | 0x1472af9 | 0 | 1 |
| 1 | 0x1472b0d | 0x1472b13 | 2 | 2 |
| 2 | 0x1472b27 | 0x1472b6d | 1 | 0 |
| 3 | 0x1472afb | 0x1472b25 | 1 | 1 |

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
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1472a8c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01472acc["FUN_01472acc"]
    FUN_01472a1c_caller["FUN_01472a1c"]
    FUN_01472a1c_caller --> FUN_01472acc
    FUN_01472a8c_callee["FUN_01472a8c"]
    FUN_01472acc -->|"call"| FUN_01472a8c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01472a1c` | `—` | `0x1472a1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01472a8c` | `—` | `0x1472a8c` | `0x1472b20` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1472a47` | FUN_01472a1c | — | UNCONDITIONAL_CALL | Yes | Yes |
