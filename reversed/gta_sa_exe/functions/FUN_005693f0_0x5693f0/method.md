# Function: `FUN_005693f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5693f0` |
| **Signature** | `undefined FUN_005693f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x5693f0\n0x56949a"]
    BB1["Block 1\n0x5694a5\n0x5694aa"]
    BB2["Block 2\n0x56949c\n0x5694a3"]
    BB3["Block 3\n0x5694b3\n0x5694c9"]
    BB4["Block 4\n0x5694e0\n0x5694ea"]
    BB5["Block 5\n0x5694f0\n0x56950a"]
    BB6["Block 6\n0x569510\n0x56951d"]
    BB7["Block 7\n0x56951f\n0x56951f"]
    BB8["Block 8\n0x569524\n0x56952b"]
    BB9["Block 9\n0x56952d\n0x56952d"]
    BB10["Block 10\n0x569532\n0x569559"]
    BB11["Block 11\n0x56955b\n0x569573"]
    BB12["Block 12\n0x569576\n0x56957c"]
    BB13["Block 13\n0x56957e\n0x569596"]
    BB14["Block 14\n0x569599\n0x56959f"]
    BB15["Block 15\n0x5695a1\n0x5695bc"]
    BB16["Block 16\n0x5695bf\n0x5695c5"]
    BB17["Block 17\n0x5695c7\n0x5695e2"]
    BB18["Block 18\n0x5695e5\n0x5695eb"]
    BB19["Block 19\n0x5695ed\n0x56960c"]
    BB20["Block 20\n0x56960f\n0x56961e"]
    BB21["Block 21\n0x56962c\n0x569637"]
    BB22["Block 22\n0x56963d\n0x569648"]
    BB23["Block 23\n0x569649\n0x569652"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB23
    BB4 -->|"branch false"| BB21
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB6
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5693f0 | 0x56949a | 0 | 2 |
| 1 | 0x5694a5 | 0x5694aa | 1 | 1 |
| 2 | 0x56949c | 0x5694a3 | 1 | 1 |
| 3 | 0x5694b3 | 0x5694c9 | 2 | 2 |
| 4 | 0x5694e0 | 0x5694ea | 2 | 2 |
| 5 | 0x5694f0 | 0x56950a | 1 | 1 |
| 6 | 0x569510 | 0x56951d | 2 | 2 |
| 7 | 0x56951f | 0x56951f | 1 | 1 |
| 8 | 0x569524 | 0x56952b | 2 | 2 |
| 9 | 0x56952d | 0x56952d | 1 | 1 |
| 10 | 0x569532 | 0x569559 | 2 | 2 |
| 11 | 0x56955b | 0x569573 | 1 | 1 |
| 12 | 0x569576 | 0x56957c | 2 | 2 |
| 13 | 0x56957e | 0x569596 | 1 | 1 |
| 14 | 0x569599 | 0x56959f | 2 | 2 |
| 15 | 0x5695a1 | 0x5695bc | 1 | 1 |
| 16 | 0x5695bf | 0x5695c5 | 2 | 2 |
| 17 | 0x5695c7 | 0x5695e2 | 1 | 1 |
| 18 | 0x5695e5 | 0x5695eb | 2 | 2 |
| 19 | 0x5695ed | 0x56960c | 1 | 1 |
| 20 | 0x56960f | 0x56961e | 2 | 2 |
| 21 | 0x56962c | 0x569637 | 2 | 2 |
| 22 | 0x56963d | 0x569648 | 1 | 0 |
| 23 | 0x569649 | 0x569652 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 12 |
| `iStack_1c` | local | 18 |
| `iStack_4` | local | 16 |
| `iVar5` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 24 |
| `param_3` | param | 24 |
| `param_4` | param | 24 |
| `param_5` | param | 24 |
| `param_6` | param | 24 |
| `param_7` | param | 24 |
| `param_8` | param | 24 |
| `param_9` | param | 24 |
| `pfVar1` | local | 1 |
| `puStack_c` | local | 10 |
| `uStack_10` | local | 12 |
| `uStack_18` | local | 16 |
| `uStack_20` | local | 11 |
| `uStack_24` | local | 14 |
| `uStack_8` | local | 22 |
| `uVar2` | local | 1 |
| `uVar3` | local | 5 |
| `uVar4` | local | 7 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_7 | char |
| parameter | param_6 | char |
| parameter | param_9 | char |
| parameter | param_8 | char |
| parameter | param_3 | float |
| parameter | param_2 | float * |
| parameter | param_5 | char |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x565450, 8) |
| call_arg | callee: (ram, 0x565450, 8) |
| call_arg | callee: (ram, 0x565450, 8) |
| call_arg | callee: (ram, 0x565450, 8) |
| call_arg | callee: (ram, 0x565450, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005693f0["FUN_005693f0"]
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_005693f0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005693f0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_005693f0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005693f0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_005693f0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005693f0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_005693f0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005693f0 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_005693f0 -->|"call"| thunk_FUN_00408258_callee
    FUN_00565450_callee["FUN_00565450"]
    FUN_005693f0 -->|"call"| FUN_00565450_callee
    FUN_00565450_callee["FUN_00565450"]
    FUN_005693f0 -->|"call"| FUN_00565450_callee
    FUN_00565450_callee["FUN_00565450"]
    FUN_005693f0 -->|"call"| FUN_00565450_callee
    FUN_00565450_callee["FUN_00565450"]
    FUN_005693f0 -->|"call"| FUN_00565450_callee
    FUN_00565450_callee["FUN_00565450"]
    FUN_005693f0 -->|"call"| FUN_00565450_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x569413` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x569418` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x569439` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56943e` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56945a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56945f` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56947e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x569486` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x5694a5` | No | Yes | FUN_00408258 |
| `FUN_00565450` | `—` | `0x565450` | `0x56956e` | No | No |  |
| `FUN_00565450` | `—` | `0x565450` | `0x569591` | No | No |  |
| `FUN_00565450` | `—` | `0x565450` | `0x5695b7` | No | No |  |
| `FUN_00565450` | `—` | `0x565450` | `0x5695dd` | No | No |  |
| `FUN_00565450` | `—` | `0x565450` | `0x569607` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46d5fd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
