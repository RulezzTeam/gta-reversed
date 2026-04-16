# Function: `FUN_00710310`

| Property | Value |
| -------- | ----- |
| **Address** | `0x710310` |
| **Signature** | `undefined FUN_00710310(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x710310\n0x710349"]
    BB1["Block 1\n0x71034b\n0x710352"]
    BB2["Block 2\n0x710354\n0x710356"]
    BB3["Block 3\n0x71035b\n0x71035e"]
    BB4["Block 4\n0x710360\n0x71036e"]
    BB5["Block 5\n0x710373\n0x7104a6"]
    BB6["Block 6\n0x7104a8\n0x7104ac"]
    BB7["Block 7\n0x7104b0\n0x7104dd"]
    BB8["Block 8\n0x7104e1\n0x7104fd"]
    BB9["Block 9\n0x710510\n0x7106bd"]
    BB10["Block 10\n0x71077e\n0x710870"]
    BB11["Block 11\n0x710872\n0x7108b7"]
    BB12["Block 12\n0x7106c3\n0x71070f"]
    BB13["Block 13\n0x710715\n0x710779"]
    BB14["Block 14\n0x7108bb\n0x7108d9"]
    BB15["Block 15\n0x7108df\n0x7108ec"]
    BB16["Block 16\n0x7108f2\n0x710937"]
    BB17["Block 17\n0x710940\n0x7109fc"]
    BB18["Block 18\n0x710a02\n0x710aac"]
    BB19["Block 19\n0x710ab2\n0x710acb"]
    BB20["Block 20\n0x710acc\n0x710ae3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB20
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB9
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB17
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x710310 | 0x710349 | 0 | 2 |
| 1 | 0x71034b | 0x710352 | 1 | 2 |
| 2 | 0x710354 | 0x710356 | 2 | 1 |
| 3 | 0x71035b | 0x71035e | 1 | 2 |
| 4 | 0x710360 | 0x71036e | 1 | 1 |
| 5 | 0x710373 | 0x7104a6 | 2 | 2 |
| 6 | 0x7104a8 | 0x7104ac | 1 | 1 |
| 7 | 0x7104b0 | 0x7104dd | 2 | 2 |
| 8 | 0x7104e1 | 0x7104fd | 2 | 2 |
| 9 | 0x710510 | 0x7106bd | 2 | 2 |
| 10 | 0x71077e | 0x710870 | 1 | 2 |
| 11 | 0x710872 | 0x7108b7 | 1 | 1 |
| 12 | 0x7106c3 | 0x71070f | 1 | 2 |
| 13 | 0x710715 | 0x710779 | 1 | 1 |
| 14 | 0x7108bb | 0x7108d9 | 2 | 2 |
| 15 | 0x7108df | 0x7108ec | 4 | 2 |
| 16 | 0x7108f2 | 0x710937 | 1 | 1 |
| 17 | 0x710940 | 0x7109fc | 2 | 2 |
| 18 | 0x710a02 | 0x710aac | 1 | 2 |
| 19 | 0x710ab2 | 0x710acb | 3 | 1 |
| 20 | 0x710acc | 0x710ae3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_9c` | local | 22 |
| `fStack_100` | local | 14 |
| `fStack_104` | local | 14 |
| `fStack_108` | local | 14 |
| `fStack_118` | local | 16 |
| `fStack_11c` | local | 16 |
| `fStack_120` | local | 16 |
| `fStack_124` | local | 17 |
| `fStack_128` | local | 17 |
| `fStack_12c` | local | 16 |
| `fStack_144` | local | 3 |
| `fStack_60` | local | 20 |
| `fStack_6c` | local | 12 |
| `fStack_78` | local | 19 |
| `fStack_84` | local | 22 |
| `fStack_8c` | local | 19 |
| `fStack_90` | local | 19 |
| `fStack_a0` | local | 19 |
| `fStack_a4` | local | 19 |
| `fStack_a8` | local | 19 |
| `fStack_ac` | local | 19 |
| `fStack_b0` | local | 19 |
| `fStack_b4` | local | 19 |
| `fStack_b8` | local | 19 |
| `fStack_bc` | local | 19 |
| `fStack_c0` | local | 19 |
| `fStack_d0` | local | 19 |
| `fStack_d4` | local | 19 |
| `fStack_d8` | local | 19 |
| `fStack_dc` | local | 21 |
| `fStack_e0` | local | 21 |
| `fStack_e4` | local | 21 |
| `fStack_e8` | local | 21 |
| `fStack_ec` | local | 21 |
| `fStack_f0` | local | 21 |
| `fStack_f4` | local | 26 |
| `fStack_f8` | local | 26 |
| `fStack_fc` | local | 22 |
| `fVar13` | local | 7 |
| `fVar15` | local | 3 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `iStack_10c` | local | 18 |
| `iStack_110` | local | 12 |
| `iStack_140` | local | 3 |
| `iStack_150` | local | 3 |
| `iVar11` | local | 6 |
| `iVar12` | local | 1 |
| `iVar14` | local | 1 |
| `iVar16` | local | 6 |
| `iVar7` | local | 1 |
| `iVar8` | local | 2 |
| `param_1` | param | 1 |
| `pfVar10` | local | 16 |
| `puStack_8` | local | 19 |
| `puVar1` | local | 1 |
| `pvStack_c` | local | 20 |
| `uStack_10` | local | 15 |
| `uStack_114` | local | 12 |
| `uStack_14` | local | 15 |
| `uStack_4` | local | 19 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar9` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59b920, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x40f640, 8) |
| call_arg | callee: (ram, 0x54eef0, 8) |
| call_arg | callee: (ram, 0x70fa70, 8) |
| call_arg | callee: (ram, 0x70fa70, 8) |
| call_arg | callee: (ram, 0x70fa70, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7900, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00710310["FUN_00710310"]
    FUN_00711d90_caller["FUN_00711d90"]
    FUN_00711d90_caller --> FUN_00710310
    FUN_00535300_callee["FUN_00535300"]
    FUN_00710310 -->|"call"| FUN_00535300_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00710310 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00710310 -->|"call"| FUN_0054f1b0_callee
    FUN_0059b920_callee["FUN_0059b920"]
    FUN_00710310 -->|"call"| FUN_0059b920_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00710310 -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00710310 -->|"call"| FUN_0059c890_callee
    FUN_0040f640_callee["FUN_0040f640"]
    FUN_00710310 -->|"call"| FUN_0040f640_callee
    FUN_0054eef0_callee["FUN_0054eef0"]
    FUN_00710310 -->|"call"| FUN_0054eef0_callee
    FUN_0070fa70_callee["FUN_0070fa70"]
    FUN_00710310 -->|"call"| FUN_0070fa70_callee
    FUN_0070fa70_callee["FUN_0070fa70"]
    FUN_00710310 -->|"call"| FUN_0070fa70_callee
    FUN_0070fa70_callee["FUN_0070fa70"]
    FUN_00710310 -->|"call"| FUN_0070fa70_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_00710310 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00711d90` | `—` | `0x711d90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x710339` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x710362` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x71036e` | No | No |  |
| `FUN_0059b920` | `—` | `0x59b920` | `0x710399` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x7103f4` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x710422` | No | No |  |
| `FUN_0040f640` | `—` | `0x40f640` | `0x7104be` | No | No |  |
| `FUN_0054eef0` | `—` | `0x54eef0` | `0x7104e9` | No | No |  |
| `FUN_0070fa70` | `—` | `0x70fa70` | `0x7106d6` | No | No |  |
| `FUN_0070fa70` | `—` | `0x70fa70` | `0x7106ea` | No | No |  |
| `FUN_0070fa70` | `—` | `0x70fa70` | `0x7106fc` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x710ac4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x711e41` | FUN_00711d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
