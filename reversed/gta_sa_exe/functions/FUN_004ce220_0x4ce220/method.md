# Function: `FUN_004ce220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ce220` |
| **Signature** | `undefined FUN_004ce220(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x4ce220\n0x4ce242"]
    BB1["Block 1\n0x4ce244\n0x4ce24c"]
    BB2["Block 2\n0x4ce256\n0x4ce257"]
    BB3["Block 3\n0x4ce24e\n0x4ce262"]
    BB4["Block 4\n0x4ce265\n0x4ce291"]
    BB5["Block 5\n0x4ce2ad\n0x4ce2ad"]
    BB6["Block 6\n0x4ce293\n0x4ce2ab"]
    BB7["Block 7\n0x4ce2af\n0x4ce2c2"]
    BB8["Block 8\n0x4ce2c8\n0x4ce2cc"]
    BB9["Block 9\n0x4ce2d0\n0x4ce2f5"]
    BB10["Block 10\n0x4ce2f7\n0x4ce324"]
    BB11["Block 11\n0x4ce326\n0x4ce339"]
    BB12["Block 12\n0x4ce33b\n0x4ce348"]
    BB13["Block 13\n0x4ce34b\n0x4ce36a"]
    BB14["Block 14\n0x4ce36f\n0x4ce389"]
    BB15["Block 15\n0x4ce38f\n0x4ce3a9"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ce220 | 0x4ce242 | 0 | 2 |
| 1 | 0x4ce244 | 0x4ce24c | 1 | 2 |
| 2 | 0x4ce256 | 0x4ce257 | 1 | 0 |
| 3 | 0x4ce24e | 0x4ce262 | 1 | 1 |
| 4 | 0x4ce265 | 0x4ce291 | 2 | 2 |
| 5 | 0x4ce2ad | 0x4ce2ad | 1 | 1 |
| 6 | 0x4ce293 | 0x4ce2ab | 1 | 1 |
| 7 | 0x4ce2af | 0x4ce2c2 | 2 | 2 |
| 8 | 0x4ce2c8 | 0x4ce2cc | 1 | 1 |
| 9 | 0x4ce2d0 | 0x4ce2f5 | 2 | 2 |
| 10 | 0x4ce2f7 | 0x4ce324 | 1 | 2 |
| 11 | 0x4ce326 | 0x4ce339 | 1 | 2 |
| 12 | 0x4ce33b | 0x4ce348 | 1 | 1 |
| 13 | 0x4ce34b | 0x4ce36a | 3 | 1 |
| 14 | 0x4ce36f | 0x4ce389 | 2 | 2 |
| 15 | 0x4ce38f | 0x4ce3a9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 5 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `piVar3` | local | 2 |
| `piVar6` | local | 3 |
| `puStack_8` | local | 19 |
| `puVar1` | local | 1 |
| `pvStack_c` | local | 20 |
| `uStack_4` | local | 20 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d3940, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x821d30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c59b0, 8) |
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
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ce220["FUN_004ce220"]
    FUN_004ce3b0_caller["FUN_004ce3b0"]
    FUN_004ce3b0_caller --> FUN_004ce220
    None_callee[""]
    FUN_004ce220 --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_004ce220 -->|"call"| _free_callee
    thunk_FUN_004017fa_callee["thunk_FUN_004017fa"]
    FUN_004ce220 -->|"call"| thunk_FUN_004017fa_callee
    operator_new_callee["operator_new"]
    FUN_004ce220 -->|"call"| operator_new_callee
    _eh_vector_constructor_iterator__callee["`eh_vector_constructor_iterator'"]
    FUN_004ce220 -->|"call"| _eh_vector_constructor_iterator__callee
    FUN_004c59b0_callee["FUN_004c59b0"]
    FUN_004ce220 -->|"call"| FUN_004c59b0_callee
    None_callee[""]
    FUN_004ce220 --->|"indirect"| None_callee
    FUN_004d6720_callee["FUN_004d6720"]
    FUN_004ce220 -->|"call"| FUN_004d6720_callee
    FUN_004cec20_callee["FUN_004cec20"]
    FUN_004ce220 -->|"call"| FUN_004cec20_callee
    FUN_00734820_callee["FUN_00734820"]
    FUN_004ce220 -->|"call"| FUN_00734820_callee
    FUN_007c7550_callee["FUN_007c7550"]
    FUN_004ce220 -->|"call"| FUN_007c7550_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_004ce220 -->|"call"| FUN_00749b70_callee
    FUN_0074a310_callee["FUN_0074a310"]
    FUN_004ce220 -->|"call"| FUN_0074a310_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ce3b0` | `—` | `0x4ce3b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ce252` | Yes | No |  |
| `_free` | `—` | `0x8214bd` | `0x4ce257` | No | Yes | _free |
| `thunk_FUN_004017fa` | `—` | `0x4d3940` | `0x4ce26a` | No | Yes | FUN_004017fa |
| `operator_new` | `—` | `0x82119a` | `0x4ce27f` | No | No |  |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` | `0x4ce2a6` | No | No |  |
| `FUN_004c59b0` | `—` | `0x4c59b0` | `0x4ce2eb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ce2fb` | Yes | No |  |
| `FUN_004d6720` | `—` | `0x4d6720` | `0x4ce301` | No | No |  |
| `FUN_004cec20` | `—` | `0x4cec20` | `0x4ce314` | No | No |  |
| `FUN_00734820` | `—` | `0x734820` | `0x4ce31a` | No | No |  |
| `FUN_007c7550` | `—` | `0x7c7550` | `0x4ce32a` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x4ce343` | No | No |  |
| `FUN_0074a310` | `—` | `0x74a310` | `0x4ce34c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ce3db` | FUN_004ce3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004ce220 | — | READ | Yes | Yes |
