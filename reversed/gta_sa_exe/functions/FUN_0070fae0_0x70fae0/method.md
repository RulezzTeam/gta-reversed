# Function: `FUN_0070fae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70fae0` |
| **Signature** | `undefined FUN_0070fae0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x70fae0\n0x70fb0e"]
    BB1["Block 1\n0x70fb10\n0x70fb19"]
    BB2["Block 2\n0x70fb1b\n0x70fb1e"]
    BB3["Block 3\n0x70fb2a\n0x70fb2a"]
    BB4["Block 4\n0x70fb20\n0x70fb28"]
    BB5["Block 5\n0x70fb32\n0x70fb44"]
    BB6["Block 6\n0x70fb46\n0x70fb4d"]
    BB7["Block 7\n0x70fb4f\n0x70fb51"]
    BB8["Block 8\n0x70fb56\n0x70fb59"]
    BB9["Block 9\n0x70fb5b\n0x70fb69"]
    BB10["Block 10\n0x70fb6e\n0x70fb7e"]
    BB11["Block 11\n0x70fb80\n0x70fb87"]
    BB12["Block 12\n0x70fb89\n0x70fb96"]
    BB13["Block 13\n0x70fb9a\n0x70fcca"]
    BB14["Block 14\n0x70fccc\n0x70fccc"]
    BB15["Block 15\n0x70fcd0\n0x70fcfd"]
    BB16["Block 16\n0x70fd01\n0x70fd1d"]
    BB17["Block 17\n0x70fd30\n0x70fee3"]
    BB18["Block 18\n0x70ffa4\n0x710090"]
    BB19["Block 19\n0x710092\n0x7100d7"]
    BB20["Block 20\n0x70fee9\n0x70ff35"]
    BB21["Block 21\n0x70ff3b\n0x70ff9f"]
    BB22["Block 22\n0x7100db\n0x7100f9"]
    BB23["Block 23\n0x7100ff\n0x71010c"]
    BB24["Block 24\n0x710112\n0x710151"]
    BB25["Block 25\n0x710160\n0x710222"]
    BB26["Block 26\n0x710228\n0x7102d2"]
    BB27["Block 27\n0x7102d8\n0x7102f1"]
    BB28["Block 28\n0x7102f2\n0x710309"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB28
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB23
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB17
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB25
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70fae0 | 0x70fb0e | 0 | 2 |
| 1 | 0x70fb10 | 0x70fb19 | 1 | 2 |
| 2 | 0x70fb1b | 0x70fb1e | 1 | 2 |
| 3 | 0x70fb2a | 0x70fb2a | 2 | 1 |
| 4 | 0x70fb20 | 0x70fb28 | 2 | 1 |
| 5 | 0x70fb32 | 0x70fb44 | 2 | 2 |
| 6 | 0x70fb46 | 0x70fb4d | 1 | 2 |
| 7 | 0x70fb4f | 0x70fb51 | 2 | 1 |
| 8 | 0x70fb56 | 0x70fb59 | 1 | 2 |
| 9 | 0x70fb5b | 0x70fb69 | 1 | 1 |
| 10 | 0x70fb6e | 0x70fb7e | 2 | 2 |
| 11 | 0x70fb80 | 0x70fb87 | 1 | 2 |
| 12 | 0x70fb89 | 0x70fb96 | 1 | 1 |
| 13 | 0x70fb9a | 0x70fcca | 3 | 2 |
| 14 | 0x70fccc | 0x70fccc | 1 | 1 |
| 15 | 0x70fcd0 | 0x70fcfd | 2 | 2 |
| 16 | 0x70fd01 | 0x70fd1d | 2 | 2 |
| 17 | 0x70fd30 | 0x70fee3 | 2 | 2 |
| 18 | 0x70ffa4 | 0x710090 | 1 | 2 |
| 19 | 0x710092 | 0x7100d7 | 1 | 1 |
| 20 | 0x70fee9 | 0x70ff35 | 1 | 2 |
| 21 | 0x70ff3b | 0x70ff9f | 1 | 1 |
| 22 | 0x7100db | 0x7100f9 | 2 | 2 |
| 23 | 0x7100ff | 0x71010c | 4 | 2 |
| 24 | 0x710112 | 0x710151 | 1 | 1 |
| 25 | 0x710160 | 0x710222 | 2 | 2 |
| 26 | 0x710228 | 0x7102d2 | 1 | 2 |
| 27 | 0x7102d8 | 0x7102f1 | 3 | 1 |
| 28 | 0x7102f2 | 0x710309 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_9c` | local | 24 |
| `fStack_100` | local | 28 |
| `fStack_104` | local | 28 |
| `fStack_108` | local | 24 |
| `fStack_10c` | local | 14 |
| `fStack_118` | local | 17 |
| `fStack_11c` | local | 16 |
| `fStack_120` | local | 16 |
| `fStack_124` | local | 16 |
| `fStack_128` | local | 16 |
| `fStack_12c` | local | 16 |
| `fStack_144` | local | 3 |
| `fStack_148` | local | 3 |
| `fStack_150` | local | 7 |
| `fStack_60` | local | 22 |
| `fStack_6c` | local | 12 |
| `fStack_78` | local | 21 |
| `fStack_84` | local | 24 |
| `fStack_8c` | local | 21 |
| `fStack_90` | local | 21 |
| `fStack_a0` | local | 21 |
| `fStack_a4` | local | 21 |
| `fStack_a8` | local | 21 |
| `fStack_ac` | local | 21 |
| `fStack_b0` | local | 21 |
| `fStack_b4` | local | 21 |
| `fStack_b8` | local | 21 |
| `fStack_bc` | local | 21 |
| `fStack_c0` | local | 21 |
| `fStack_d0` | local | 21 |
| `fStack_d4` | local | 21 |
| `fStack_d8` | local | 21 |
| `fStack_dc` | local | 23 |
| `fStack_e0` | local | 23 |
| `fStack_e4` | local | 23 |
| `fStack_e8` | local | 23 |
| `fStack_ec` | local | 23 |
| `fStack_f0` | local | 23 |
| `fStack_f4` | local | 14 |
| `fStack_f8` | local | 14 |
| `fVar12` | local | 7 |
| `fVar14` | local | 3 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `iStack_110` | local | 12 |
| `iStack_140` | local | 3 |
| `iStack_14c` | local | 3 |
| `iStack_fc` | local | 20 |
| `iVar10` | local | 6 |
| `iVar11` | local | 1 |
| `iVar13` | local | 1 |
| `iVar15` | local | 6 |
| `iVar6` | local | 1 |
| `iVar7` | local | 2 |
| `param_1` | param | 1 |
| `pfVar9` | local | 16 |
| `puStack_8` | local | 21 |
| `puVar1` | local | 1 |
| `pvStack_c` | local | 22 |
| `uStack_10` | local | 15 |
| `uStack_114` | local | 12 |
| `uStack_14` | local | 15 |
| `uStack_4` | local | 21 |
| `uVar2` | local | 1 |
| `uVar8` | local | 3 |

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
| call_arg | callee: (ram, 0x6b7150, 8) |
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

## Call Graph

```mermaid
flowchart LR
    FUN_0070fae0["FUN_0070fae0"]
    FUN_00711d90_caller["FUN_00711d90"]
    FUN_00711d90_caller --> FUN_0070fae0
    FUN_00535300_callee["FUN_00535300"]
    FUN_0070fae0 -->|"call"| FUN_00535300_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0070fae0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0070fae0 -->|"call"| FUN_0054f1b0_callee
    thunk_FUN_004019fc_callee["thunk_FUN_004019fc"]
    FUN_0070fae0 -->|"call"| thunk_FUN_004019fc_callee
    FUN_0059b920_callee["FUN_0059b920"]
    FUN_0070fae0 -->|"call"| FUN_0059b920_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0070fae0 -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0070fae0 -->|"call"| FUN_0059c890_callee
    FUN_0040f640_callee["FUN_0040f640"]
    FUN_0070fae0 -->|"call"| FUN_0040f640_callee
    FUN_0054eef0_callee["FUN_0054eef0"]
    FUN_0070fae0 -->|"call"| FUN_0054eef0_callee
    FUN_0070fa70_callee["FUN_0070fa70"]
    FUN_0070fae0 -->|"call"| FUN_0070fa70_callee
    FUN_0070fa70_callee["FUN_0070fa70"]
    FUN_0070fae0 -->|"call"| FUN_0070fa70_callee
    FUN_0070fa70_callee["FUN_0070fa70"]
    FUN_0070fae0 -->|"call"| FUN_0070fa70_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_0070fae0 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00711d90` | `—` | `0x711d90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x70fb34` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x70fb5d` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x70fb69` | No | No |  |
| `thunk_FUN_004019fc` | `—` | `0x6b7150` | `0x70fb8b` | No | Yes | FUN_004019fc |
| `FUN_0059b920` | `—` | `0x59b920` | `0x70fbbd` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x70fc18` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x70fc46` | No | No |  |
| `FUN_0040f640` | `—` | `0x40f640` | `0x70fcde` | No | No |  |
| `FUN_0054eef0` | `—` | `0x54eef0` | `0x70fd09` | No | No |  |
| `FUN_0070fa70` | `—` | `0x70fa70` | `0x70fefc` | No | No |  |
| `FUN_0070fa70` | `—` | `0x70fa70` | `0x70ff10` | No | No |  |
| `FUN_0070fa70` | `—` | `0x70fa70` | `0x70ff22` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x7102ea` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x711e26` | FUN_00711d90 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0070fae0 | — | READ | Yes | Yes |
