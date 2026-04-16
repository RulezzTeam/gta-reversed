# Function: `FUN_014608bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14608bc` |
| **Signature** | `undefined FUN_014608bc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x14608bc\n0x14608ed"]
    BB1["Block 1\n0x1460938\n0x146095b"]
    BB2["Block 2\n0x14609a3\n0x14609be"]
    BB3["Block 3\n0x14609cd\n0x14609cd"]
    BB4["Block 4\n0x14609c0\n0x14609cb"]
    BB5["Block 5\n0x14609d4\n0x14609e4"]
    BB6["Block 6\n0x146095d\n0x1460978"]
    BB7["Block 7\n0x1460987\n0x1460987"]
    BB8["Block 8\n0x146097a\n0x1460985"]
    BB9["Block 9\n0x146098e\n0x14609a1"]
    BB10["Block 10\n0x14608ef\n0x146090a"]
    BB11["Block 11\n0x1460919\n0x1460919"]
    BB12["Block 12\n0x146090c\n0x1460917"]
    BB13["Block 13\n0x1460920\n0x1460933"]
    BB14["Block 14\n0x14609e7\n0x14609f7"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14608bc | 0x14608ed | 0 | 2 |
| 1 | 0x1460938 | 0x146095b | 1 | 2 |
| 2 | 0x14609a3 | 0x14609be | 1 | 2 |
| 3 | 0x14609cd | 0x14609cd | 1 | 1 |
| 4 | 0x14609c0 | 0x14609cb | 1 | 1 |
| 5 | 0x14609d4 | 0x14609e4 | 2 | 1 |
| 6 | 0x146095d | 0x1460978 | 1 | 2 |
| 7 | 0x1460987 | 0x1460987 | 1 | 1 |
| 8 | 0x146097a | 0x1460985 | 1 | 1 |
| 9 | 0x146098e | 0x14609a1 | 2 | 1 |
| 10 | 0x14608ef | 0x146090a | 1 | 2 |
| 11 | 0x1460919 | 0x1460919 | 1 | 1 |
| 12 | 0x146090c | 0x1460917 | 1 | 1 |
| 13 | 0x1460920 | 0x1460933 | 2 | 1 |
| 14 | 0x14609e7 | 0x14609f7 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `puStack_c` | local | 9 |
| `pvStack_10` | local | 13 |
| `pvVar2` | local | 3 |
| `uStack_14` | local | 4 |
| `uStack_38` | local | 3 |
| `uStack_3c` | local | 3 |
| `uStack_40` | local | 3 |
| `uStack_8` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146458c, 8) |
| call_arg | callee: (ram, 0x1467b7c, 8) |
| call_arg | callee: (ram, 0x1460cec, 8) |
| call_arg | callee: (ram, 0x14638bc, 8) |
| call_arg | callee: (ram, 0x1467b7c, 8) |
| call_arg | callee: (ram, 0x14609fc, 8) |
| call_arg | callee: (ram, 0x1467b7c, 8) |
| call_arg | callee: (ram, 0x1460e3c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014608bc["FUN_014608bc"]
    FUN_0145e9cc_caller["FUN_0145e9cc"]
    FUN_0145e9cc_caller --> FUN_014608bc
    FUN_0146458c_callee["FUN_0146458c"]
    FUN_014608bc -->|"call"| FUN_0146458c_callee
    operator_new_callee["operator_new"]
    FUN_014608bc -->|"call"| operator_new_callee
    FUN_01460cec_callee["FUN_01460cec"]
    FUN_014608bc -->|"call"| FUN_01460cec_callee
    FUN_014638bc_callee["FUN_014638bc"]
    FUN_014608bc -->|"call"| FUN_014638bc_callee
    operator_new_callee["operator_new"]
    FUN_014608bc -->|"call"| operator_new_callee
    FUN_014609fc_callee["FUN_014609fc"]
    FUN_014608bc -->|"call"| FUN_014609fc_callee
    operator_new_callee["operator_new"]
    FUN_014608bc -->|"call"| operator_new_callee
    FUN_01460e3c_callee["FUN_01460e3c"]
    FUN_014608bc -->|"call"| FUN_01460e3c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145e9cc` | `—` | `0x145e9cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146458c` | `—` | `0x146458c` | `0x14608e3` | No | No |  |
| `operator_new` | `—` | `0x1467b7c` | `0x14608f4` | No | No |  |
| `FUN_01460cec` | `—` | `0x1460cec` | `0x146090f` | No | No |  |
| `FUN_014638bc` | `—` | `0x14638bc` | `0x146093c` | No | No |  |
| `operator_new` | `—` | `0x1467b7c` | `0x1460962` | No | No |  |
| `FUN_014609fc` | `—` | `0x14609fc` | `0x146097d` | No | No |  |
| `operator_new` | `—` | `0x1467b7c` | `0x14609a8` | No | No |  |
| `FUN_01460e3c` | `—` | `0x1460e3c` | `0x14609c3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145ea05` | FUN_0145e9cc | — | UNCONDITIONAL_CALL | Yes | Yes |
