# Function: `FUN_004ce6e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ce6e0` |
| **Signature** | `undefined FUN_004ce6e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4ce6e0\n0x4ce702"]
    BB1["Block 1\n0x4ce704\n0x4ce70c"]
    BB2["Block 2\n0x4ce716\n0x4ce717"]
    BB3["Block 3\n0x4ce70e\n0x4ce722"]
    BB4["Block 4\n0x4ce725\n0x4ce752"]
    BB5["Block 5\n0x4ce76e\n0x4ce76e"]
    BB6["Block 6\n0x4ce754\n0x4ce76c"]
    BB7["Block 7\n0x4ce770\n0x4ce780"]
    BB8["Block 8\n0x4ce782\n0x4ce782"]
    BB9["Block 9\n0x4ce784\n0x4ce78e"]
    BB10["Block 10\n0x4ce7bd\n0x4ce7c0"]
    BB11["Block 11\n0x4ce790\n0x4ce7bb"]
    BB12["Block 12\n0x4ce7c7\n0x4ce7e0"]
    BB13["Block 13\n0x4ce7e2\n0x4ce7f7"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ce6e0 | 0x4ce702 | 0 | 2 |
| 1 | 0x4ce704 | 0x4ce70c | 1 | 2 |
| 2 | 0x4ce716 | 0x4ce717 | 1 | 0 |
| 3 | 0x4ce70e | 0x4ce722 | 1 | 1 |
| 4 | 0x4ce725 | 0x4ce752 | 2 | 2 |
| 5 | 0x4ce76e | 0x4ce76e | 1 | 1 |
| 6 | 0x4ce754 | 0x4ce76c | 1 | 1 |
| 7 | 0x4ce770 | 0x4ce780 | 2 | 2 |
| 8 | 0x4ce782 | 0x4ce782 | 1 | 1 |
| 9 | 0x4ce784 | 0x4ce78e | 2 | 2 |
| 10 | 0x4ce7bd | 0x4ce7c0 | 1 | 1 |
| 11 | 0x4ce790 | 0x4ce7bb | 1 | 1 |
| 12 | 0x4ce7c7 | 0x4ce7e0 | 2 | 2 |
| 13 | 0x4ce7e2 | 0x4ce7f7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 3 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pcVar2` | local | 1 |
| `piVar4` | local | 1 |
| `piVar6` | local | 3 |
| `puStack_8` | local | 12 |
| `puVar1` | local | 1 |
| `pvStack_c` | local | 13 |
| `uStack_4` | local | 13 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_4 | int |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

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
| call_arg | callee: (ram, 0x4d42f0, 8) |
| call_arg | callee: (ram, 0x4cec20, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ce6e0["FUN_004ce6e0"]
    FUN_004d3cc0_caller["FUN_004d3cc0"]
    FUN_004d3cc0_caller --> FUN_004ce6e0
    None_callee[""]
    FUN_004ce6e0 --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_004ce6e0 -->|"call"| _free_callee
    thunk_FUN_004017fa_callee["thunk_FUN_004017fa"]
    FUN_004ce6e0 -->|"call"| thunk_FUN_004017fa_callee
    operator_new_callee["operator_new"]
    FUN_004ce6e0 -->|"call"| operator_new_callee
    _eh_vector_constructor_iterator__callee["`eh_vector_constructor_iterator'"]
    FUN_004ce6e0 -->|"call"| _eh_vector_constructor_iterator__callee
    FUN_004d42f0_callee["FUN_004d42f0"]
    FUN_004ce6e0 -->|"call"| FUN_004d42f0_callee
    FUN_004cec20_callee["FUN_004cec20"]
    FUN_004ce6e0 -->|"call"| FUN_004cec20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d3cc0` | `—` | `0x4d3cc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ce712` | Yes | No |  |
| `_free` | `—` | `0x8214bd` | `0x4ce717` | No | Yes | _free |
| `thunk_FUN_004017fa` | `—` | `0x4d3940` | `0x4ce72a` | No | Yes | FUN_004017fa |
| `operator_new` | `—` | `0x82119a` | `0x4ce740` | No | No |  |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` | `0x4ce767` | No | No |  |
| `FUN_004d42f0` | `—` | `0x4d42f0` | `0x4ce794` | No | No |  |
| `FUN_004cec20` | `—` | `0x4cec20` | `0x4ce7a7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d3da3` | FUN_004d3cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004ce6e0 | — | READ | Yes | Yes |
