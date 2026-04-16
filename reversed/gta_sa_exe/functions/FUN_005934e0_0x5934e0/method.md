# Function: `FUN_005934e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5934e0` |
| **Signature** | `undefined FUN_005934e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x5934e0\n0x59359a"]
    BB1["Block 1\n0x5935a0\n0x593670"]
    BB2["Block 2\n0x593676\n0x593691"]
    BB3["Block 3\n0x5936a2\n0x5936a2"]
    BB4["Block 4\n0x593693\n0x5936a0"]
    BB5["Block 5\n0x5936a4\n0x593720"]
    BB6["Block 6\n0x593726\n0x593740"]
    BB7["Block 7\n0x593814\n0x593888"]
    BB8["Block 8\n0x593746\n0x59377b"]
    BB9["Block 9\n0x593781\n0x59378a"]
    BB10["Block 10\n0x593790\n0x5937a1"]
    BB11["Block 11\n0x5937a3\n0x5937a7"]
    BB12["Block 12\n0x5937a9\n0x5937ba"]
    BB13["Block 13\n0x59388a\n0x5938bf"]
    BB14["Block 14\n0x5938c1\n0x5938c7"]
    BB15["Block 15\n0x5937f9\n0x59390a"]
    BB16["Block 16\n0x5937bf\n0x5937f2"]
    BB17["Block 17\n0x5937f7\n0x593811"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB15
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB15
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5934e0 | 0x59359a | 0 | 2 |
| 1 | 0x5935a0 | 0x593670 | 1 | 2 |
| 2 | 0x593676 | 0x593691 | 1 | 2 |
| 3 | 0x5936a2 | 0x5936a2 | 1 | 1 |
| 4 | 0x593693 | 0x5936a0 | 1 | 1 |
| 5 | 0x5936a4 | 0x593720 | 2 | 2 |
| 6 | 0x593726 | 0x593740 | 1 | 2 |
| 7 | 0x593814 | 0x593888 | 1 | 1 |
| 8 | 0x593746 | 0x59377b | 1 | 2 |
| 9 | 0x593781 | 0x59378a | 1 | 2 |
| 10 | 0x593790 | 0x5937a1 | 1 | 2 |
| 11 | 0x5937a3 | 0x5937a7 | 1 | 1 |
| 12 | 0x5937a9 | 0x5937ba | 2 | 1 |
| 13 | 0x59388a | 0x5938bf | 2 | 2 |
| 14 | 0x5938c1 | 0x5938c7 | 1 | 1 |
| 15 | 0x5937f9 | 0x59390a | 4 | 0 |
| 16 | 0x5937bf | 0x5937f2 | 2 | 1 |
| 17 | 0x5937f7 | 0x593811 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `fStack_f4` | local | 35 |
| `fStack_f8` | local | 35 |
| `fStack_fc` | local | 35 |
| `fVar2` | local | 1 |
| `iStack_4` | local | 11 |
| `iVar5` | local | 3 |
| `iVar7` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 2 |
| `param_4` | param | 2 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `puStack_8` | local | 34 |
| `puVar1` | local | 2 |
| `pvStack_c` | local | 35 |
| `uStack_a0` | local | 32 |
| `uStack_a4` | local | 32 |
| `uStack_e8` | local | 32 |
| `uStack_ec` | local | 32 |
| `uVar4` | local | 2 |
| `uVar6` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | float |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_2 | int |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a8ec0, 8) |
| call_arg | callee: (ram, 0x59c050, 8) |
| call_arg | callee: (ram, 0x59ae70, 8) |
| call_arg | callee: (ram, 0x59b390, 8) |
| call_arg | callee: (ram, 0x59be30, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x4a8e70, 8) |
| call_arg | callee: (ram, 0x5a1ee0, 8) |
| call_arg | callee: (ram, 0x5a1d70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5982b0, 8) |
| call_arg | callee: (ram, 0x5982f0, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a8e30, 8) |
| call_arg | callee: (ram, 0x4a8df0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005934e0["FUN_005934e0"]
    FUN_00596930_caller["FUN_00596930"]
    FUN_00596930_caller --> FUN_005934e0
    FUN_00593fc0_caller["FUN_00593fc0"]
    FUN_00593fc0_caller --> FUN_005934e0
    FUN_00597240_caller["FUN_00597240"]
    FUN_00597240_caller --> FUN_005934e0
    FUN_00593f10_caller["FUN_00593f10"]
    FUN_00593f10_caller --> FUN_005934e0
    FUN_00597740_caller["FUN_00597740"]
    FUN_00597740_caller --> FUN_005934e0
    FUN_00597430_caller["FUN_00597430"]
    FUN_00597430_caller --> FUN_005934e0
    FUN_004a8ec0_callee["FUN_004a8ec0"]
    FUN_005934e0 -->|"call"| FUN_004a8ec0_callee
    FUN_0059c050_callee["FUN_0059c050"]
    FUN_005934e0 -->|"call"| FUN_0059c050_callee
    FUN_0059ae70_callee["FUN_0059ae70"]
    FUN_005934e0 -->|"call"| FUN_0059ae70_callee
    FUN_0059b390_callee["FUN_0059b390"]
    FUN_005934e0 -->|"call"| FUN_0059b390_callee
    FUN_0059be30_callee["FUN_0059be30"]
    FUN_005934e0 -->|"call"| FUN_0059be30_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_005934e0 -->|"call"| FUN_0059bbc0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_005934e0 -->|"call"| FUN_0059acd0_callee
    FUN_004a8e70_callee["FUN_004a8e70"]
    FUN_005934e0 -->|"call"| FUN_004a8e70_callee
    FUN_005a1ee0_callee["FUN_005a1ee0"]
    FUN_005934e0 -->|"call"| FUN_005a1ee0_callee
    FUN_005a1d70_callee["FUN_005a1d70"]
    FUN_005934e0 -->|"call"| FUN_005a1d70_callee
    FUN_0054f610_callee["FUN_0054f610"]
    FUN_005934e0 -->|"call"| FUN_0054f610_callee
    None_callee[""]
    FUN_005934e0 --->|"indirect"| None_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_005934e0 -->|"call"| FUN_00563220_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005934e0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005934e0 -->|"call"| FUN_00821b40_callee
    FUN_004a8df0_callee["FUN_004a8df0"]
    FUN_005934e0 -->|"call"| FUN_004a8df0_callee
    FUN_005982b0_callee["FUN_005982b0"]
    FUN_005934e0 -->|"call"| FUN_005982b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00596930` | `—` | `0x596930` |
| `FUN_00593fc0` | `—` | `0x593fc0` |
| `FUN_00597240` | `—` | `0x597240` |
| `FUN_00593f10` | `—` | `0x593f10` |
| `FUN_00597740` | `—` | `0x597740` |
| `FUN_00597430` | `—` | `0x597430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8ec0` | `—` | `0x4a8ec0` | `0x593593` | No | No |  |
| `FUN_0059c050` | `—` | `0x59c050` | `0x5935ae` | No | No |  |
| `FUN_0059ae70` | `—` | `0x59ae70` | `0x5935dc` | No | No |  |
| `FUN_0059b390` | `—` | `0x59b390` | `0x5935f6` | No | No |  |
| `FUN_0059be30` | `—` | `0x59be30` | `0x593634` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x593649` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x59365d` | No | No |  |
| `FUN_004a8e70` | `—` | `0x4a8e70` | `0x593667` | No | No |  |
| `FUN_005a1ee0` | `—` | `0x5a1ee0` | `0x59367b` | No | No |  |
| `FUN_005a1d70` | `—` | `0x5a1d70` | `0x59369b` | No | No |  |
| `FUN_0054f610` | `—` | `0x54f610` | `0x5936b6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5936df` | Yes | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x5936e6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5936f5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x593705` | No | No |  |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x593714` | No | No |  |
| `FUN_005982b0` | `—` | `0x5982b0` | `0x593739` | No | No |  |
| `FUN_005982f0` | `—` | `0x5982f0` | `0x593774` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x593794` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5937a7` | Yes | No |  |
| `FUN_004a8e30` | `—` | `0x4a8e30` | `0x5937af` | No | No |  |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x5937ba` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5937cb` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5937db` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5937f2` | No | No |  |
| `FUN_005982f0` | `—` | `0x5982f0` | `0x5938b8` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5938dc` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5938ec` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x593903` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5944af` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59454e` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5945eb` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594688` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594727` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593fae` | FUN_00593f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596e11` | FUN_00596930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597006` | FUN_00596930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597059` | FUN_00596930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59709b` | FUN_00596930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597c90` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597d31` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597dd2` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5973ce` | FUN_00597240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59741d` | FUN_00597240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5974d1` | FUN_00597430 | — | UNCONDITIONAL_CALL | Yes | Yes |
