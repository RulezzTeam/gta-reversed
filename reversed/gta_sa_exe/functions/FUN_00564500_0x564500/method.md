# Function: `FUN_00564500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x564500` |
| **Signature** | `undefined FUN_00564500(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x564500\n0x564523"]
    BB1["Block 1\n0x564525\n0x56453d"]
    BB2["Block 2\n0x564540\n0x564546"]
    BB3["Block 3\n0x564548\n0x564560"]
    BB4["Block 4\n0x564563\n0x564569"]
    BB5["Block 5\n0x56456b\n0x564586"]
    BB6["Block 6\n0x564589\n0x56458f"]
    BB7["Block 7\n0x564591\n0x5645ac"]
    BB8["Block 8\n0x5645af\n0x5645b5"]
    BB9["Block 9\n0x5645b7\n0x5645d2"]
    BB10["Block 10\n0x5645d5\n0x5645e8"]
    BB11["Block 11\n0x5645ee\n0x5645f1"]
    BB12["Block 12\n0x5645ea\n0x5645ed"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x564500 | 0x564523 | 0 | 2 |
| 1 | 0x564525 | 0x56453d | 1 | 1 |
| 2 | 0x564540 | 0x564546 | 2 | 2 |
| 3 | 0x564548 | 0x564560 | 1 | 1 |
| 4 | 0x564563 | 0x564569 | 2 | 2 |
| 5 | 0x56456b | 0x564586 | 1 | 1 |
| 6 | 0x564589 | 0x56458f | 2 | 2 |
| 7 | 0x564591 | 0x5645ac | 1 | 1 |
| 8 | 0x5645af | 0x5645b5 | 2 | 2 |
| 9 | 0x5645b7 | 0x5645d2 | 1 | 1 |
| 10 | 0x5645d5 | 0x5645e8 | 2 | 2 |
| 11 | 0x5645ee | 0x5645f1 | 1 | 0 |
| 12 | 0x5645ea | 0x5645ed | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_var` | local | 1 |
| `extraout_var_00` | local | 1 |
| `extraout_var_01` | local | 1 |
| `extraout_var_02` | local | 1 |
| `extraout_var_03` | local | 1 |
| `fStack_4` | local | 11 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |
| parameter | param_9 | char |
| parameter | param_8 | char |
| parameter | param_7 | char |
| parameter | param_6 | char |
| parameter | param_12 | undefined4 |
| parameter | param_11 | undefined4 |
| parameter | param_10 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5632b0, 8) |
| call_arg | callee: (ram, 0x5632b0, 8) |
| call_arg | callee: (ram, 0x5632b0, 8) |
| call_arg | callee: (ram, 0x5632b0, 8) |
| call_arg | callee: (ram, 0x5632b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00564500["FUN_00564500"]
    FUN_005674ec_caller["FUN_005674ec"]
    FUN_005674ec_caller --> FUN_00564500
    FUN_005632b0_callee["FUN_005632b0"]
    FUN_00564500 -->|"call"| FUN_005632b0_callee
    FUN_005632b0_callee["FUN_005632b0"]
    FUN_00564500 -->|"call"| FUN_005632b0_callee
    FUN_005632b0_callee["FUN_005632b0"]
    FUN_00564500 -->|"call"| FUN_005632b0_callee
    FUN_005632b0_callee["FUN_005632b0"]
    FUN_00564500 -->|"call"| FUN_005632b0_callee
    FUN_005632b0_callee["FUN_005632b0"]
    FUN_00564500 -->|"call"| FUN_005632b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005674ec` | `—` | `0x5674ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005632b0` | `—` | `0x5632b0` | `0x564538` | No | No |  |
| `FUN_005632b0` | `—` | `0x5632b0` | `0x56455b` | No | No |  |
| `FUN_005632b0` | `—` | `0x5632b0` | `0x564581` | No | No |  |
| `FUN_005632b0` | `—` | `0x5632b0` | `0x5645a7` | No | No |  |
| `FUN_005632b0` | `—` | `0x5632b0` | `0x5645cd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x567602` | FUN_005674ec | — | UNCONDITIONAL_CALL | Yes | Yes |
