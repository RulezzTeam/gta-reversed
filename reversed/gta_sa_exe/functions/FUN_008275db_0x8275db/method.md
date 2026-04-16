# Function: `FUN_008275db`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8275db` |
| **Signature** | `undefined FUN_008275db(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x8275db\n0x8275e9"]
    BB1["Block 1\n0x8275eb\n0x8276e6"]
    BB2["Block 2\n0x8275f2\n0x8275fb"]
    BB3["Block 3\n0x827601\n0x827605"]
    BB4["Block 4\n0x8276a9\n0x8276af"]
    BB5["Block 5\n0x8276b1\n0x8276b5"]
    BB6["Block 6\n0x8276b7\n0x8276be"]
    BB7["Block 7\n0x8276c0\n0x8276c3"]
    BB8["Block 8\n0x8276c5\n0x8276cd"]
    BB9["Block 9\n0x8276d3\n0x8276e6"]
    BB10["Block 10\n0x82760b\n0x827611"]
    BB11["Block 11\n0x827613\n0x827617"]
    BB12["Block 12\n0x827619\n0x827620"]
    BB13["Block 13\n0x827622\n0x827625"]
    BB14["Block 14\n0x827627\n0x82762f"]
    BB15["Block 15\n0x827631\n0x8276e6"]
    BB16["Block 16\n0x827638\n0x82763d"]
    BB17["Block 17\n0x827640\n0x827661"]
    BB18["Block 18\n0x827661\n0x827661"]
    BB19["Block 19\n0x827663\n0x827676"]
    BB20["Block 20\n0x827686\n0x827697"]
    BB21["Block 21\n0x827699\n0x8276e6"]
    BB22["Block 22\n0x8276df\n0x8276e6"]
    BB23["Block 23\n0x827678\n0x827682"]
    BB24["Block 24\n0x827631\n0x8276e6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB24
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB24
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB24
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB24
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB24
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8275db | 0x8275e9 | 0 | 2 |
| 1 | 0x8275eb | 0x8276e6 | 1 | 0 |
| 2 | 0x8275f2 | 0x8275fb | 1 | 2 |
| 3 | 0x827601 | 0x827605 | 1 | 2 |
| 4 | 0x8276a9 | 0x8276af | 2 | 2 |
| 5 | 0x8276b1 | 0x8276b5 | 1 | 2 |
| 6 | 0x8276b7 | 0x8276be | 1 | 2 |
| 7 | 0x8276c0 | 0x8276c3 | 1 | 2 |
| 8 | 0x8276c5 | 0x8276cd | 1 | 2 |
| 9 | 0x8276d3 | 0x8276e6 | 5 | 0 |
| 10 | 0x82760b | 0x827611 | 1 | 2 |
| 11 | 0x827613 | 0x827617 | 1 | 2 |
| 12 | 0x827619 | 0x827620 | 1 | 2 |
| 13 | 0x827622 | 0x827625 | 1 | 2 |
| 14 | 0x827627 | 0x82762f | 1 | 2 |
| 15 | 0x827631 | 0x8276e6 | 1 | 0 |
| 16 | 0x827638 | 0x82763d | 1 | 1 |
| 17 | 0x827640 | 0x827661 | 2 | 1 |
| 18 | 0x827661 | 0x827661 | 2 | 2 |
| 19 | 0x827663 | 0x827676 | 1 | 2 |
| 20 | 0x827686 | 0x827697 | 1 | 2 |
| 21 | 0x827699 | 0x8276e6 | 1 | 0 |
| 22 | 0x8276df | 0x8276e6 | 1 | 0 |
| 23 | 0x827678 | 0x827682 | 1 | 1 |
| 24 | 0x827631 | 0x8276e6 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 5 |
| `iStack_8` | local | 6 |
| `iVar2` | local | 1 |
| `pEVar3` | local | 3 |
| `p_Var1` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_18` | local | 5 |
| `unaff_EBX` | local | 7 |
| `unaff_ESI` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |
| parameter | param_4 | int |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x826f2d, 8) |
| call_arg | callee: (ram, 0x827b3d, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82745f, 8) |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x827b3d, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008275db["FUN_008275db"]
    __getptd_callee["__getptd"]
    FUN_008275db -->|"call"| __getptd_callee
    __getptd_callee["__getptd"]
    FUN_008275db -->|"call"| __getptd_callee
    TypeMatch_callee["TypeMatch"]
    FUN_008275db -->|"call"| TypeMatch_callee
    __getptd_callee["__getptd"]
    FUN_008275db -->|"call"| __getptd_callee
    BuildCatchObject_callee["BuildCatchObject"]
    FUN_008275db -->|"call"| BuildCatchObject_callee
    __getptd_callee["__getptd"]
    FUN_008275db -->|"call"| __getptd_callee
    __getptd_callee["__getptd"]
    FUN_008275db -->|"call"| __getptd_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x827627` | No | No |  |
| `__getptd` | `—` | `0x827b3d` | `0x827638` | No | No |  |
| `TypeMatch` | `—` | `0x826f2d` | `0x82766e` | No | No |  |
| `__getptd` | `—` | `0x827b3d` | `0x827686` | No | No |  |
| `BuildCatchObject` | `—` | `0x82745f` | `0x8276a0` | No | No |  |
| `__getptd` | `—` | `0x827b3d` | `0x8276c5` | No | No |  |
| `__getptd` | `—` | `0x827b3d` | `0x8276d3` | No | No |  |
