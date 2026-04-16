# Function: `FUN_00789a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x789a10` |
| **Signature** | `undefined FUN_00789a10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x789a10\n0x789a3e"]
    BB1["Block 1\n0x789a40\n0x789a45"]
    BB2["Block 2\n0x789a51\n0x789a51"]
    BB3["Block 3\n0x789a47\n0x789a4a"]
    BB4["Block 4\n0x789a4c\n0x789a4f"]
    BB5["Block 5\n0x789a54\n0x789a75"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x789a10 | 0x789a3e | 0 | 2 |
| 1 | 0x789a40 | 0x789a45 | 1 | 2 |
| 2 | 0x789a51 | 0x789a51 | 1 | 1 |
| 3 | 0x789a47 | 0x789a4a | 1 | 2 |
| 4 | 0x789a4c | 0x789a4f | 1 | 1 |
| 5 | 0x789a54 | 0x789a75 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x825bd3, 8) |
| call_arg | callee: (ram, 0x76ec4d, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00789a10["FUN_00789a10"]
    FUN_007aeb06_caller["FUN_007aeb06"]
    FUN_007aeb06_caller --> FUN_00789a10
    FUN_007a9d19_caller["FUN_007a9d19"]
    FUN_007a9d19_caller --> FUN_00789a10
    FUN_007a3ea2_caller["FUN_007a3ea2"]
    FUN_007a3ea2_caller --> FUN_00789a10
    FUN_007b15ce_caller["FUN_007b15ce"]
    FUN_007b15ce_caller --> FUN_00789a10
    FUN_007b19fd_caller["FUN_007b19fd"]
    FUN_007b19fd_caller --> FUN_00789a10
    FUN_007b2c7b_caller["FUN_007b2c7b"]
    FUN_007b2c7b_caller --> FUN_00789a10
    FUN_0079d329_caller["FUN_0079d329"]
    FUN_0079d329_caller --> FUN_00789a10
    FUN_007b207b_caller["FUN_007b207b"]
    FUN_007b207b_caller --> FUN_00789a10
    FUN_00791e2c_caller["FUN_00791e2c"]
    FUN_00791e2c_caller --> FUN_00789a10
    FUN_007a0c35_caller["FUN_007a0c35"]
    FUN_007a0c35_caller --> FUN_00789a10
    FUN_007a698e_caller["FUN_007a698e"]
    FUN_007a698e_caller --> FUN_00789a10
    FUN_00825bd3_callee["FUN_00825bd3"]
    FUN_00789a10 -->|"call"| FUN_00825bd3_callee
    FUN_0076ec4d_callee["FUN_0076ec4d"]
    FUN_00789a10 -->|"call"| FUN_0076ec4d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007aeb06` | `—` | `0x7aeb06` |
| `FUN_007a9d19` | `—` | `0x7a9d19` |
| `FUN_007a3ea2` | `—` | `0x7a3ea2` |
| `FUN_007b15ce` | `—` | `0x7b15ce` |
| `FUN_007b19fd` | `—` | `0x7b19fd` |
| `FUN_007b2c7b` | `—` | `0x7b2c7b` |
| `FUN_0079d329` | `—` | `0x79d329` |
| `FUN_007b207b` | `—` | `0x7b207b` |
| `FUN_00791e2c` | `—` | `0x791e2c` |
| `FUN_007a0c35` | `—` | `0x7a0c35` |
| `FUN_007a698e` | `—` | `0x7a698e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00825bd3` | `—` | `0x825bd3` | `0x789a2c` | No | No |  |
| `FUN_0076ec4d` | `—` | `0x76ec4d` | `0x789a6a` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x791f1f` | FUN_00791e2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d3f3` | FUN_0079d329 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4103` | FUN_007a3ea2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0fa6` | FUN_007a0c35 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b16fc` | FUN_007b15ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1b69` | FUN_007b19fd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b236c` | FUN_007b207b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6bd4` | FUN_007a698e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa1e1` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aeded` | FUN_007aeb06 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3280` | FUN_007b2c7b | — | UNCONDITIONAL_CALL | Yes | Yes |
