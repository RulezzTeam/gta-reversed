# Function: `FUN_004ce3b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ce3b0` |
| **Signature** | `undefined FUN_004ce3b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4ce3b0\n0x4ce3d4"]
    BB1["Block 1\n0x4ce3d6\n0x4ce3f0"]
    BB2["Block 2\n0x4ce3f3\n0x4ce3f6"]
    BB3["Block 3\n0x4ce3f8\n0x4ce3fa"]
    BB4["Block 4\n0x4ce3ff\n0x4ce42d"]
    BB5["Block 5\n0x4ce449\n0x4ce449"]
    BB6["Block 6\n0x4ce42f\n0x4ce447"]
    BB7["Block 7\n0x4ce44b\n0x4ce466"]
    BB8["Block 8\n0x4ce470\n0x4ce493"]
    BB9["Block 9\n0x4ce4a0\n0x4ce4b9"]
    BB10["Block 10\n0x4ce4bb\n0x4ce4bb"]
    BB11["Block 11\n0x4ce4bd\n0x4ce4c9"]
    BB12["Block 12\n0x4ce4cb\n0x4ce4ce"]
    BB13["Block 13\n0x4ce4d4\n0x4ce4f6"]
    BB14["Block 14\n0x4ce4fc\n0x4ce530"]
    BB15["Block 15\n0x4ce532\n0x4ce545"]
    BB16["Block 16\n0x4ce547\n0x4ce554"]
    BB17["Block 17\n0x4ce557\n0x4ce58d"]
    BB18["Block 18\n0x4ce590\n0x4ce5a0"]
    BB19["Block 19\n0x4ce5a6\n0x4ce5b8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ce3b0 | 0x4ce3d4 | 0 | 2 |
| 1 | 0x4ce3d6 | 0x4ce3f0 | 1 | 0 |
| 2 | 0x4ce3f3 | 0x4ce3f6 | 1 | 2 |
| 3 | 0x4ce3f8 | 0x4ce3fa | 1 | 1 |
| 4 | 0x4ce3ff | 0x4ce42d | 2 | 2 |
| 5 | 0x4ce449 | 0x4ce449 | 1 | 1 |
| 6 | 0x4ce42f | 0x4ce447 | 1 | 1 |
| 7 | 0x4ce44b | 0x4ce466 | 2 | 2 |
| 8 | 0x4ce470 | 0x4ce493 | 2 | 2 |
| 9 | 0x4ce4a0 | 0x4ce4b9 | 2 | 2 |
| 10 | 0x4ce4bb | 0x4ce4bb | 1 | 1 |
| 11 | 0x4ce4bd | 0x4ce4c9 | 2 | 2 |
| 12 | 0x4ce4cb | 0x4ce4ce | 1 | 2 |
| 13 | 0x4ce4d4 | 0x4ce4f6 | 1 | 2 |
| 14 | 0x4ce4fc | 0x4ce530 | 1 | 2 |
| 15 | 0x4ce532 | 0x4ce545 | 1 | 2 |
| 16 | 0x4ce547 | 0x4ce554 | 1 | 1 |
| 17 | 0x4ce557 | 0x4ce58d | 3 | 1 |
| 18 | 0x4ce590 | 0x4ce5a0 | 4 | 2 |
| 19 | 0x4ce5a6 | 0x4ce5b8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 5 |
| `iVar4` | local | 1 |
| `iVar7` | local | 3 |
| `iVar8` | local | 3 |
| `iVar9` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar3` | local | 2 |
| `piVar6` | local | 3 |
| `puStack_8` | local | 21 |
| `pvStack_c` | local | 22 |
| `uStack_4` | local | 22 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ce220, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4cdff0, 8) |
| call_arg | callee: (ram, 0x4d3940, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x821d30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x4c5940, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4d6720, 8) |
| call_arg | callee: (ram, 0x4cec20, 8) |
| call_arg | callee: (ram, 0x734820, 8) |
| call_arg | callee: (ram, 0x7c7550, 8) |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x74a310, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ce3b0["FUN_004ce3b0"]
    FUN_005afbc0_caller["FUN_005afbc0"]
    FUN_005afbc0_caller --> FUN_004ce3b0
    FUN_004ce220_callee["FUN_004ce220"]
    FUN_004ce3b0 -->|"call"| FUN_004ce220_callee
    FUN_004cdff0_callee["FUN_004cdff0"]
    FUN_004ce3b0 -->|"call"| FUN_004cdff0_callee
    thunk_FUN_004017fa_callee["thunk_FUN_004017fa"]
    FUN_004ce3b0 -->|"call"| thunk_FUN_004017fa_callee
    operator_new_callee["operator_new"]
    FUN_004ce3b0 -->|"call"| operator_new_callee
    _eh_vector_constructor_iterator__callee["`eh_vector_constructor_iterator'"]
    FUN_004ce3b0 -->|"call"| _eh_vector_constructor_iterator__callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004ce3b0 -->|"call"| FUN_0053cf30_callee
    FUN_004c5940_callee["FUN_004c5940"]
    FUN_004ce3b0 -->|"call"| FUN_004c5940_callee
    None_callee[""]
    FUN_004ce3b0 --->|"indirect"| None_callee
    FUN_004d6720_callee["FUN_004d6720"]
    FUN_004ce3b0 -->|"call"| FUN_004d6720_callee
    FUN_004cec20_callee["FUN_004cec20"]
    FUN_004ce3b0 -->|"call"| FUN_004cec20_callee
    FUN_00734820_callee["FUN_00734820"]
    FUN_004ce3b0 -->|"call"| FUN_00734820_callee
    FUN_007c7550_callee["FUN_007c7550"]
    FUN_004ce3b0 -->|"call"| FUN_007c7550_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_004ce3b0 -->|"call"| FUN_00749b70_callee
    FUN_0074a310_callee["FUN_0074a310"]
    FUN_004ce3b0 -->|"call"| FUN_0074a310_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005afbc0` | `—` | `0x5afbc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ce220` | `—` | `0x4ce220` | `0x4ce3db` | No | No |  |
| `FUN_004cdff0` | `—` | `0x4cdff0` | `0x4ce3fa` | No | No |  |
| `thunk_FUN_004017fa` | `—` | `0x4d3940` | `0x4ce406` | No | Yes | FUN_004017fa |
| `operator_new` | `—` | `0x82119a` | `0x4ce41b` | No | No |  |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` | `0x4ce442` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4ce4ab` | No | No |  |
| `FUN_004c5940` | `—` | `0x4c5940` | `0x4ce4ec` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ce500` | Yes | No |  |
| `FUN_004d6720` | `—` | `0x4d6720` | `0x4ce506` | No | No |  |
| `FUN_004cec20` | `—` | `0x4cec20` | `0x4ce520` | No | No |  |
| `FUN_00734820` | `—` | `0x734820` | `0x4ce526` | No | No |  |
| `FUN_007c7550` | `—` | `0x7c7550` | `0x4ce536` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x4ce54f` | No | No |  |
| `FUN_0074a310` | `—` | `0x74a310` | `0x4ce558` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5afc71` | FUN_005afbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004ce3b0 | — | READ | Yes | Yes |
