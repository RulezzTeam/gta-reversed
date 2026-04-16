# Function: `FUN_01089030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1089030` |
| **Signature** | `undefined FUN_01089030(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x1089030\n0x108903a"]
    BB1["Block 1\n0x108903c\n0x1089049"]
    BB2["Block 2\n0x108904c\n0x1089085"]
    BB3["Block 3\n0x1089204\n0x1089208"]
    BB4["Block 4\n0x108920a\n0x108921c"]
    BB5["Block 5\n0x108908b\n0x108908f"]
    BB6["Block 6\n0x108909a\n0x108909a"]
    BB7["Block 7\n0x1089091\n0x1089098"]
    BB8["Block 8\n0x10890a1\n0x10890d5"]
    BB9["Block 9\n0x10890d7\n0x10890e2"]
    BB10["Block 10\n0x10890e4\n0x10890ef"]
    BB11["Block 11\n0x10890f1\n0x1089104"]
    BB12["Block 12\n0x1089107\n0x108910b"]
    BB13["Block 13\n0x10891d9\n0x10891dd"]
    BB14["Block 14\n0x10891df\n0x10891f1"]
    BB15["Block 15\n0x1089111\n0x1089141"]
    BB16["Block 16\n0x108917f\n0x1089192"]
    BB17["Block 17\n0x1089194\n0x1089198"]
    BB18["Block 18\n0x108919a\n0x10891ac"]
    BB19["Block 19\n0x1089143\n0x108915c"]
    BB20["Block 20\n0x108915e\n0x1089162"]
    BB21["Block 21\n0x1089164\n0x1089176"]
    BB22["Block 22\n0x10891b3\n0x10891b7"]
    BB23["Block 23\n0x10891b9\n0x10891c7"]
    BB24["Block 24\n0x10891c9\n0x10891cd"]
    BB25["Block 25\n0x10891d3\n0x1089239"]
    BB26["Block 26\n0x10891f8\n0x1089202"]
    BB27["Block 27\n0x1089223\n0x1089227"]
    BB28["Block 28\n0x1089229\n0x108922d"]
    BB29["Block 29\n0x1089236\n0x1089239"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB27
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB27
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB26
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1089030 | 0x108903a | 0 | 2 |
| 1 | 0x108903c | 0x1089049 | 1 | 1 |
| 2 | 0x108904c | 0x1089085 | 2 | 2 |
| 3 | 0x1089204 | 0x1089208 | 1 | 2 |
| 4 | 0x108920a | 0x108921c | 1 | 1 |
| 5 | 0x108908b | 0x108908f | 1 | 2 |
| 6 | 0x108909a | 0x108909a | 1 | 1 |
| 7 | 0x1089091 | 0x1089098 | 1 | 1 |
| 8 | 0x10890a1 | 0x10890d5 | 2 | 2 |
| 9 | 0x10890d7 | 0x10890e2 | 1 | 2 |
| 10 | 0x10890e4 | 0x10890ef | 1 | 2 |
| 11 | 0x10890f1 | 0x1089104 | 2 | 1 |
| 12 | 0x1089107 | 0x108910b | 3 | 2 |
| 13 | 0x10891d9 | 0x10891dd | 1 | 2 |
| 14 | 0x10891df | 0x10891f1 | 1 | 1 |
| 15 | 0x1089111 | 0x1089141 | 1 | 2 |
| 16 | 0x108917f | 0x1089192 | 1 | 2 |
| 17 | 0x1089194 | 0x1089198 | 1 | 2 |
| 18 | 0x108919a | 0x10891ac | 1 | 1 |
| 19 | 0x1089143 | 0x108915c | 1 | 2 |
| 20 | 0x108915e | 0x1089162 | 1 | 2 |
| 21 | 0x1089164 | 0x1089176 | 1 | 1 |
| 22 | 0x10891b3 | 0x10891b7 | 6 | 2 |
| 23 | 0x10891b9 | 0x10891c7 | 1 | 2 |
| 24 | 0x10891c9 | 0x10891cd | 1 | 1 |
| 25 | 0x10891d3 | 0x1089239 | 2 | 0 |
| 26 | 0x10891f8 | 0x1089202 | 3 | 1 |
| 27 | 0x1089223 | 0x1089227 | 3 | 2 |
| 28 | 0x1089229 | 0x108922d | 1 | 1 |
| 29 | 0x1089236 | 0x1089239 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 23 |
| `iStack_c` | local | 24 |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uStack_10` | local | 26 |
| `uStack_14` | local | 28 |
| `uStack_18` | local | 26 |
| `uStack_1c` | local | 26 |
| `uStack_20` | local | 26 |
| `uStack_24` | local | 26 |
| `uStack_28` | local | 26 |
| `uStack_2c` | local | 26 |
| `uStack_30` | local | 26 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined4 * |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x10893b0, 8) |
| call_arg | callee: (ram, 0x155797e, 4) |
| call_arg | callee: (ram, 0x1557982, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0x1557986, 4) |
| call_arg | callee: (ram, 0x155798a, 4) |
| call_arg | callee: (ram, 0x1089240, 8) |
| global_write | addr: (stack, 0x14, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| global_write | addr: (stack, 0x14, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x155798e, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| global_write | addr: (stack, 0x14, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| global_write | addr: (stack, 0x14, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01089030["FUN_01089030"]
    FUN_010887d0_caller["FUN_010887d0"]
    FUN_010887d0_caller --> FUN_01089030
    _memset_callee["_memset"]
    FUN_01089030 -->|"call"| _memset_callee
    FUN_010893b0_callee["FUN_010893b0"]
    FUN_01089030 -->|"call"| FUN_010893b0_callee
    None_callee[""]
    FUN_01089030 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01089030 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01089030 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01089030 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01089030 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01089030 --->|"indirect"| None_callee
    FUN_01089240_callee["FUN_01089240"]
    FUN_01089030 -->|"call"| FUN_01089240_callee
    None_callee[""]
    FUN_01089030 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01089030 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01089030 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01089030 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01089030 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01089030 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01089030 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01089030 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010887d0` | `—` | `0x10887d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0x1089044` | No | No |  |
| `FUN_010893b0` | `—` | `0x10893b0` | `0x1089052` | No | No |  |
| `(ram, 0x155797e, 4)` | `—` | `(ram, 0x155797e, 4)` | `0x1089078` | Yes | No |  |
| `(ram, 0x1557982, 4)` | `—` | `(ram, 0x1557982, 4)` | `0x10890c8` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x10890d7` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x10890e4` | Yes | No |  |
| `(ram, 0x1557986, 4)` | `—` | `(ram, 0x1557986, 4)` | `0x10890fe` | Yes | No |  |
| `(ram, 0x155798a, 4)` | `—` | `(ram, 0x155798a, 4)` | `0x1089134` | Yes | No |  |
| `FUN_01089240` | `—` | `0x1089240` | `0x108914d` | No | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x108916d` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x108917f` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x10891a3` | Yes | No |  |
| `(ram, 0x155798e, 4)` | `—` | `(ram, 0x155798e, 4)` | `0x10891bd` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x10891cd` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x10891e8` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x10891fc` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x1089213` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x108922d` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x108891c` | FUN_010887d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
