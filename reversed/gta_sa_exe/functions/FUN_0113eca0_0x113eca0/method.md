# Function: `FUN_0113eca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113eca0` |
| **Signature** | `undefined FUN_0113eca0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x113eca0\n0x113ed20"]
    BB1["Block 1\n0x113ed5f\n0x113ed73"]
    BB2["Block 2\n0x113ed7f\n0x113ed90"]
    BB3["Block 3\n0x113ed96\n0x113edaa"]
    BB4["Block 4\n0x113edb0\n0x113ee1a"]
    BB5["Block 5\n0x113ee1c\n0x113ee3d"]
    BB6["Block 6\n0x113ee5a\n0x113ee64"]
    BB7["Block 7\n0x113ed75\n0x113ee69"]
    BB8["Block 8\n0x113ee3f\n0x113ee58"]
    BB9["Block 9\n0x113ee6e\n0x113ee82"]
    BB10["Block 10\n0x113ee88\n0x113ee8c"]
    BB11["Block 11\n0x113ee92\n0x113ee9c"]
    BB12["Block 12\n0x113eea8\n0x113eeb6"]
    BB13["Block 13\n0x113eebc\n0x113eed2"]
    BB14["Block 14\n0x113eed4\n0x113eef4"]
    BB15["Block 15\n0x113eef6\n0x113ef1a"]
    BB16["Block 16\n0x113ef1c\n0x113ef32"]
    BB17["Block 17\n0x113ee9e\n0x113ef40"]
    BB18["Block 18\n0x113ef34\n0x113ef3e"]
    BB19["Block 19\n0x113ef45\n0x113ef8e"]
    BB20["Block 20\n0x113ed22\n0x113ed5a"]
    BB21["Block 21\n0x113ef94\n0x113efa2"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB2
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB12
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113eca0 | 0x113ed20 | 0 | 2 |
| 1 | 0x113ed5f | 0x113ed73 | 1 | 1 |
| 2 | 0x113ed7f | 0x113ed90 | 2 | 2 |
| 3 | 0x113ed96 | 0x113edaa | 1 | 2 |
| 4 | 0x113edb0 | 0x113ee1a | 1 | 2 |
| 5 | 0x113ee1c | 0x113ee3d | 1 | 2 |
| 6 | 0x113ee5a | 0x113ee64 | 2 | 1 |
| 7 | 0x113ed75 | 0x113ee69 | 2 | 1 |
| 8 | 0x113ee3f | 0x113ee58 | 1 | 1 |
| 9 | 0x113ee6e | 0x113ee82 | 2 | 2 |
| 10 | 0x113ee88 | 0x113ee8c | 1 | 2 |
| 11 | 0x113ee92 | 0x113ee9c | 1 | 1 |
| 12 | 0x113eea8 | 0x113eeb6 | 2 | 2 |
| 13 | 0x113eebc | 0x113eed2 | 1 | 2 |
| 14 | 0x113eed4 | 0x113eef4 | 1 | 2 |
| 15 | 0x113eef6 | 0x113ef1a | 1 | 2 |
| 16 | 0x113ef1c | 0x113ef32 | 1 | 2 |
| 17 | 0x113ee9e | 0x113ef40 | 4 | 1 |
| 18 | 0x113ef34 | 0x113ef3e | 1 | 1 |
| 19 | 0x113ef45 | 0x113ef8e | 4 | 1 |
| 20 | 0x113ed22 | 0x113ed5a | 1 | 1 |
| 21 | 0x113ef94 | 0x113efa2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_4c` | local | 40 |
| `iStack_54` | local | 41 |
| `iStack_58` | local | 42 |
| `iStack_5c` | local | 22 |
| `iStack_8` | local | 12 |
| `iVar2` | local | 11 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_c` | local | 46 |
| `pvStack_10` | local | 47 |
| `sVar5` | local | 1 |
| `uStack_14` | local | 41 |
| `uStack_50` | local | 41 |
| `uVar1` | local | 6 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_3 | char * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3c0e0, 8) |
| call_arg | callee: (ram, 0xe3c0e0, 8) |
| call_arg | callee: (ram, 0x113f190, 8) |
| call_arg | callee: (ram, 0x113f930, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0xe3aee0, 8) |
| call_arg | callee: (ram, 0xe3aee0, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0xe3bd70, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0xe3be40, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0xe3be40, 8) |
| call_arg | callee: (ram, 0xe3ab50, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0xe3ab50, 8) |
| call_arg | callee: (ram, 0xe3ab50, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0xe3bd70, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0113eca0["FUN_0113eca0"]
    FUN_0113e780_caller["FUN_0113e780"]
    FUN_0113e780_caller --> FUN_0113eca0
    FUN_00e3c0e0_callee["FUN_00e3c0e0"]
    FUN_0113eca0 -->|"call"| FUN_00e3c0e0_callee
    FUN_00e3c0e0_callee["FUN_00e3c0e0"]
    FUN_0113eca0 -->|"call"| FUN_00e3c0e0_callee
    FUN_0113f190_callee["FUN_0113f190"]
    FUN_0113eca0 -->|"call"| FUN_0113f190_callee
    FUN_0113f930_callee["FUN_0113f930"]
    FUN_0113eca0 -->|"call"| FUN_0113f930_callee
    FUN_00e3aee0_callee["FUN_00e3aee0"]
    FUN_0113eca0 -->|"call"| FUN_00e3aee0_callee
    FUN_00e3aee0_callee["FUN_00e3aee0"]
    FUN_0113eca0 -->|"call"| FUN_00e3aee0_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_0113eca0 -->|"call"| FUN_00e3bd50_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_0113eca0 -->|"call"| FUN_00e3bd50_callee
    FUN_00e3bd70_callee["FUN_00e3bd70"]
    FUN_0113eca0 -->|"call"| FUN_00e3bd70_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_0113eca0 -->|"call"| FUN_012431c0_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_0113eca0 -->|"call"| FUN_012431c0_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_0113eca0 -->|"call"| FUN_012431c0_callee
    FUN_00e3be40_callee["FUN_00e3be40"]
    FUN_0113eca0 -->|"call"| FUN_00e3be40_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_0113eca0 -->|"call"| FUN_012431c0_callee
    FUN_00e3be40_callee["FUN_00e3be40"]
    FUN_0113eca0 -->|"call"| FUN_00e3be40_callee
    FUN_00e3ab50_callee["FUN_00e3ab50"]
    FUN_0113eca0 -->|"call"| FUN_00e3ab50_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_0113eca0 -->|"call"| FUN_012431c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113e780` | `—` | `0x113e780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3c0e0` | `—` | `0xe3c0e0` | `0x113ecca` | No | No |  |
| `FUN_00e3c0e0` | `—` | `0xe3c0e0` | `0x113ecde` | No | No |  |
| `FUN_0113f190` | `—` | `0x113f190` | `0x113ecf1` | No | No |  |
| `FUN_0113f930` | `—` | `0x113f930` | `0x113ed11` | No | No |  |
| `FUN_00e3aee0` | `—` | `0xe3aee0` | `0x113ed40` | No | No |  |
| `FUN_00e3aee0` | `—` | `0xe3aee0` | `0x113ed4f` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x113ed64` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x113ed6e` | No | No |  |
| `FUN_00e3bd70` | `—` | `0xe3bd70` | `0x113ed7a` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113ed82` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113ed99` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113edb3` | No | No |  |
| `FUN_00e3be40` | `—` | `0xe3be40` | `0x113edcb` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113edec` | No | No |  |
| `FUN_00e3be40` | `—` | `0xe3be40` | `0x113edf8` | No | No |  |
| `FUN_00e3ab50` | `—` | `0xe3ab50` | `0x113ee07` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113ee12` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113ee22` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113ee2c` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x113ee44` | No | No |  |
| `FUN_00e3ab50` | `—` | `0xe3ab50` | `0x113ee53` | No | No |  |
| `FUN_00e3ab50` | `—` | `0xe3ab50` | `0x113ee64` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x113ee73` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113ee7b` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x113ee97` | No | No |  |
| `FUN_00e3bd70` | `—` | `0xe3bd70` | `0x113eea3` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113eeab` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113eebf` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113eed7` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x113eeea` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113eef9` | No | No |  |
| `__stricmp` | `—` | `0x12aa551` | `0x113ef10` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113ef1f` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x113ef39` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113ef4f` | No | No |  |
| `FUN_0113fc00` | `—` | `0x113fc00` | `0x113ef61` | No | No |  |
| `FUN_00e3aee0` | `—` | `0xe3aee0` | `0x113ef7a` | No | No |  |
| `FUN_00e3aee0` | `—` | `0xe3aee0` | `0x113ef89` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113eb65` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
