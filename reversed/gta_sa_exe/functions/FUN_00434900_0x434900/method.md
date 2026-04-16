# Function: `FUN_00434900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x434900` |
| **Signature** | `undefined FUN_00434900(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 113 | **Edges:** 171

```mermaid
flowchart TD
    BB0["Block 0\n0x434900\n0x434914"]
    BB1["Block 1\n0x435794\n0x435799"]
    BB2["Block 2\n0x43491a\n0x434942"]
    BB3["Block 3\n0x43495c\n0x43495e"]
    BB4["Block 4\n0x434944\n0x43495a"]
    BB5["Block 5\n0x434966\n0x43497f"]
    BB6["Block 6\n0x434985\n0x43499b"]
    BB7["Block 7\n0x43576b\n0x435799"]
    BB8["Block 8\n0x4349a1\n0x434afa"]
    BB9["Block 9\n0x434afc\n0x434b0a"]
    BB10["Block 10\n0x434b10\n0x434c00"]
    BB11["Block 11\n0x434c02\n0x434c02"]
    BB12["Block 12\n0x434c05\n0x434c10"]
    BB13["Block 13\n0x434c12\n0x434c12"]
    BB14["Block 14\n0x434c15\n0x434c6b"]
    BB15["Block 15\n0x434c6d\n0x434c7c"]
    BB16["Block 16\n0x434c7e\n0x434c8d"]
    BB17["Block 17\n0x434c8f\n0x434ca6"]
    BB18["Block 18\n0x434ca8\n0x434cab"]
    BB19["Block 19\n0x434cb1\n0x434cbc"]
    BB20["Block 20\n0x434cc2\n0x434cde"]
    BB21["Block 21\n0x434e49\n0x434e5c"]
    BB22["Block 22\n0x434e5e\n0x434e61"]
    BB23["Block 23\n0x434db4\n0x434dc2"]
    BB24["Block 24\n0x434e30\n0x434e42"]
    BB25["Block 25\n0x434e44\n0x434e47"]
    BB26["Block 26\n0x434dd4\n0x434de6"]
    BB27["Block 27\n0x434de8\n0x434deb"]
    BB28["Block 28\n0x434ded\n0x434ded"]
    BB29["Block 29\n0x434df0\n0x434e2f"]
    BB30["Block 30\n0x434d23\n0x434d60"]
    BB31["Block 31\n0x434ce5\n0x434d22"]
    BB32["Block 32\n0x434d61\n0x434d6e"]
    BB33["Block 33\n0x434e63\n0x434e79"]
    BB34["Block 34\n0x434e7f\n0x434e92"]
    BB35["Block 35\n0x43573c\n0x43576a"]
    BB36["Block 36\n0x434e98\n0x434edd"]
    BB37["Block 37\n0x434edf\n0x434edf"]
    BB38["Block 38\n0x434ee2\n0x434f1c"]
    BB39["Block 39\n0x434f1e\n0x434f1e"]
    BB40["Block 40\n0x434f21\n0x435053"]
    BB41["Block 41\n0x435055\n0x435125"]
    BB42["Block 42\n0x43512b\n0x4351ae"]
    BB43["Block 43\n0x4351b2\n0x4351b7"]
    BB44["Block 44\n0x435223\n0x435226"]
    BB45["Block 45\n0x4351b9\n0x4351bc"]
    BB46["Block 46\n0x4351bf\n0x4351fd"]
    BB47["Block 47\n0x4351ff\n0x435201"]
    BB48["Block 48\n0x435203\n0x435205"]
    BB49["Block 49\n0x435207\n0x435221"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB41
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB33
    BB20 -->|"switch case"| BB33
    BB20 -->|"switch case"| BB32
    BB20 -->|"switch case"| BB31
    BB20 -->|"switch case"| BB30
    BB20 -->|"switch case"| BB26
    BB20 -->|"switch case"| BB24
    BB20 -->|"switch case"| BB23
    BB20 -->|"switch case"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB29
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB49
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch true"| BB49
    MORE["... 63 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x434900 | 0x434914 | 0 | 2 |
| 1 | 0x435794 | 0x435799 | 1 | 0 |
| 2 | 0x43491a | 0x434942 | 1 | 2 |
| 3 | 0x43495c | 0x43495e | 1 | 1 |
| 4 | 0x434944 | 0x43495a | 1 | 1 |
| 5 | 0x434966 | 0x43497f | 2 | 2 |
| 6 | 0x434985 | 0x43499b | 1 | 2 |
| 7 | 0x43576b | 0x435799 | 2 | 0 |
| 8 | 0x4349a1 | 0x434afa | 1 | 2 |
| 9 | 0x434afc | 0x434b0a | 1 | 1 |
| 10 | 0x434b10 | 0x434c00 | 2 | 2 |
| 11 | 0x434c02 | 0x434c02 | 1 | 1 |
| 12 | 0x434c05 | 0x434c10 | 2 | 2 |
| 13 | 0x434c12 | 0x434c12 | 1 | 1 |
| 14 | 0x434c15 | 0x434c6b | 2 | 2 |
| 15 | 0x434c6d | 0x434c7c | 1 | 2 |
| 16 | 0x434c7e | 0x434c8d | 1 | 2 |
| 17 | 0x434c8f | 0x434ca6 | 2 | 2 |
| 18 | 0x434ca8 | 0x434cab | 1 | 2 |
| 19 | 0x434cb1 | 0x434cbc | 4 | 2 |
| 20 | 0x434cc2 | 0x434cde | 1 | 9 |
| 21 | 0x434e49 | 0x434e5c | 1 | 2 |
| 22 | 0x434e5e | 0x434e61 | 1 | 1 |
| 23 | 0x434db4 | 0x434dc2 | 1 | 1 |
| 24 | 0x434e30 | 0x434e42 | 1 | 2 |
| 25 | 0x434e44 | 0x434e47 | 1 | 1 |
| 26 | 0x434dd4 | 0x434de6 | 1 | 2 |
| 27 | 0x434de8 | 0x434deb | 1 | 1 |
| 28 | 0x434ded | 0x434ded | 3 | 1 |
| 29 | 0x434df0 | 0x434e2f | 4 | 0 |
| 30 | 0x434d23 | 0x434d60 | 1 | 0 |
| 31 | 0x434ce5 | 0x434d22 | 1 | 0 |
| 32 | 0x434d61 | 0x434d6e | 1 | 1 |
| 33 | 0x434e63 | 0x434e79 | 2 | 2 |
| 34 | 0x434e7f | 0x434e92 | 1 | 2 |
| 35 | 0x43573c | 0x43576a | 2 | 0 |
| 36 | 0x434e98 | 0x434edd | 1 | 2 |
| 37 | 0x434edf | 0x434edf | 1 | 1 |
| 38 | 0x434ee2 | 0x434f1c | 2 | 2 |
| 39 | 0x434f1e | 0x434f1e | 1 | 1 |
| 40 | 0x434f21 | 0x435053 | 2 | 1 |
| 41 | 0x435055 | 0x435125 | 2 | 2 |
| 42 | 0x43512b | 0x4351ae | 1 | 1 |
| 43 | 0x4351b2 | 0x4351b7 | 2 | 2 |
| 44 | 0x435223 | 0x435226 | 1 | 1 |
| 45 | 0x4351b9 | 0x4351bc | 1 | 1 |
| 46 | 0x4351bf | 0x4351fd | 2 | 2 |
| 47 | 0x4351ff | 0x435201 | 1 | 2 |
| 48 | 0x435203 | 0x435205 | 1 | 2 |
| 49 | 0x435207 | 0x435221 | 3 | 1 |
| 50 | 0x435228 | 0x435228 | 1 | 1 |
| 51 | 0x43522c | 0x43523f | 2 | 2 |
| 52 | 0x435241 | 0x435252 | 2 | 2 |
| 53 | 0x435258 | 0x435263 | 2 | 2 |
| 54 | 0x435270 | 0x435281 | 2 | 2 |
| 55 | 0x43528b | 0x4352a3 | 2 | 2 |
| 56 | 0x4352a5 | 0x4352a9 | 1 | 1 |
| 57 | 0x4352ad | 0x4352b8 | 2 | 2 |
| 58 | 0x4352ba | 0x4352be | 1 | 1 |
| 59 | 0x4352c2 | 0x4352fa | 2 | 2 |
| 60 | 0x43531f | 0x43531f | 1 | 1 |
| 61 | 0x435301 | 0x43531d | 1 | 1 |
| 62 | 0x435327 | 0x43533a | 2 | 2 |
| 63 | 0x435341 | 0x43534e | 1 | 2 |
| 64 | 0x435350 | 0x435359 | 1 | 1 |
| 65 | 0x435361 | 0x43536c | 3 | 2 |
| 66 | 0x43536e | 0x435377 | 1 | 1 |
| 67 | 0x43537f | 0x4353c4 | 2 | 2 |
| 68 | 0x4354f2 | 0x4354f5 | 1 | 1 |
| 69 | 0x4353ca | 0x4353cd | 1 | 1 |
| 70 | 0x4353d0 | 0x4354c3 | 2 | 2 |
| 71 | 0x4354c5 | 0x4354cc | 1 | 2 |
| 72 | 0x4354fa | 0x4354fa | 2 | 1 |
| 73 | 0x4354ce | 0x4354f0 | 1 | 1 |
| 74 | 0x435500 | 0x43550b | 2 | 2 |
| 75 | 0x43550d | 0x435511 | 1 | 1 |
| 76 | 0x435515 | 0x43551e | 2 | 2 |
| 77 | 0x435533 | 0x435537 | 1 | 1 |
| 78 | 0x435520 | 0x43552b | 1 | 2 |
| 79 | 0x43552d | 0x435531 | 1 | 1 |
| 80 | 0x43553d | 0x43556f | 3 | 2 |
| 81 | 0x435571 | 0x435580 | 1 | 2 |
| 82 | 0x435597 | 0x4355a6 | 2 | 2 |
| 83 | 0x435642 | 0x435663 | 1 | 2 |
| 84 | 0x435665 | 0x435667 | 1 | 1 |
| 85 | 0x43566d | 0x43566d | 2 | 1 |
| 86 | 0x4355ac | 0x4355bf | 1 | 2 |
| 87 | 0x4355e6 | 0x4355f9 | 1 | 2 |
| 88 | 0x4355fb | 0x4355fd | 1 | 1 |
| 89 | 0x435603 | 0x435607 | 2 | 1 |
| 90 | 0x4355c1 | 0x4355d4 | 1 | 2 |
| 91 | 0x4355d6 | 0x4355d8 | 1 | 1 |
| 92 | 0x4355de | 0x4355e4 | 2 | 1 |
| 93 | 0x435609 | 0x435610 | 2 | 2 |
| 94 | 0x435612 | 0x435621 | 1 | 2 |
| 95 | 0x435623 | 0x435634 | 1 | 2 |
| 96 | 0x435636 | 0x435640 | 1 | 1 |
| 97 | 0x435582 | 0x435592 | 1 | 1 |
| 98 | 0x43566f | 0x43568b | 6 | 2 |
| 99 | 0x43568d | 0x43568f | 1 | 2 |
| 100 | 0x435695 | 0x43569d | 2 | 2 |
| 101 | 0x4356a3 | 0x4356ab | 1 | 2 |
| 102 | 0x4356ad | 0x4356ad | 1 | 1 |
| 103 | 0x4356b0 | 0x4356db | 2 | 2 |
| 104 | 0x4356e1 | 0x4356e6 | 1 | 2 |
| 105 | 0x4356e8 | 0x4356e8 | 1 | 1 |
| 106 | 0x4356eb | 0x435703 | 2 | 2 |
| 107 | 0x435705 | 0x435705 | 1 | 1 |
| 108 | 0x435707 | 0x43571a | 2 | 2 |
| 109 | 0x43571c | 0x43573b | 1 | 0 |
| 110 | 0x435794 | 0x435799 | 4 | 0 |
| 111 | 0x434dc4 | 0x434dd2 | 1 | 1 |
| 112 | 0x434d6f | 0x434db3 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `cVar7` | local | 5 |
| `fStack_20` | local | 25 |
| `fStack_24` | local | 25 |
| `fStack_2c` | local | 25 |
| `fStack_30` | local | 25 |
| `fStack_3c` | local | 4 |
| `fStack_44` | local | 3 |
| `fStack_48` | local | 3 |
| `fStack_4c` | local | 7 |
| `fStack_50` | local | 8 |
| `fStack_54` | local | 3 |
| `fStack_58` | local | 3 |
| `fStack_5c` | local | 3 |
| `fStack_60` | local | 10 |
| `fVar1` | local | 13 |
| `fVar13` | local | 26 |
| `fVar14` | local | 5 |
| `fVar4` | local | 10 |
| `fVar5` | local | 5 |
| `fVar6` | local | 1 |
| `iVar11` | local | 17 |
| `iVar8` | local | 11 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pfVar10` | local | 16 |
| `puVar9` | local | 6 |
| `uStack_1c` | local | 27 |
| `uStack_28` | local | 23 |
| `uVar12` | local | 5 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined1 * |
| parameter | param_1 | int |
| parameter | param_2 | float * |
| parameter | param_3 | float * |
| parameter | param_4 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x422590, 8) |
| call_arg | callee: (ram, 0x44db00, 8) |
| call_arg | callee: (ram, 0x44db00, 8) |
| call_arg | callee: (ram, 0x432b10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x433280, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x433280, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x433280, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x433280, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x44db00, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x4325c0, 8) |
| call_arg | callee: (ram, 0x427fe0, 8) |
| call_arg | callee: (ram, 0x434400, 8) |
| call_arg | callee: (ram, 0x49d610, 8) |
| call_arg | callee: (ram, 0x41c050, 8) |
| call_arg | callee: (ram, 0x49d420, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00434900["FUN_00434900"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_00434900
    thunk_FUN_01567ad0_callee["thunk_FUN_01567ad0"]
    FUN_00434900 -->|"call"| thunk_FUN_01567ad0_callee
    FUN_0044db00_callee["FUN_0044db00"]
    FUN_00434900 -->|"call"| FUN_0044db00_callee
    FUN_0044db00_callee["FUN_0044db00"]
    FUN_00434900 -->|"call"| FUN_0044db00_callee
    FUN_00432b10_callee["FUN_00432b10"]
    FUN_00434900 -->|"call"| FUN_00432b10_callee
    FUN_00433280_callee["FUN_00433280"]
    FUN_00434900 -->|"call"| FUN_00433280_callee
    FUN_00433280_callee["FUN_00433280"]
    FUN_00434900 -->|"call"| FUN_00433280_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00434900 -->|"call"| FUN_0056e010_callee
    FUN_00433280_callee["FUN_00433280"]
    FUN_00434900 -->|"call"| FUN_00433280_callee
    FUN_00433280_callee["FUN_00433280"]
    FUN_00434900 -->|"call"| FUN_00433280_callee
    FUN_0044db00_callee["FUN_0044db00"]
    FUN_00434900 -->|"call"| FUN_0044db00_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00434900 -->|"call"| FUN_0053cc70_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00434900 -->|"call"| FUN_0053cc70_callee
    FUN_004325c0_callee["FUN_004325c0"]
    FUN_00434900 -->|"call"| FUN_004325c0_callee
    FUN_00427fe0_callee["FUN_00427fe0"]
    FUN_00434900 -->|"call"| FUN_00427fe0_callee
    FUN_00434400_callee["FUN_00434400"]
    FUN_00434900 -->|"call"| FUN_00434400_callee
    FUN_0049d610_callee["FUN_0049d610"]
    FUN_00434900 -->|"call"| FUN_0049d610_callee
    None_callee[""]
    FUN_00434900 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01567ad0` | `—` | `0x422590` | `0x43490a` | No | Yes | FUN_01567ad0 |
| `FUN_0044db00` | `—` | `0x44db00` | `0x434a9d` | No | No |  |
| `FUN_0044db00` | `—` | `0x44db00` | `0x434ad9` | No | No |  |
| `FUN_00432b10` | `—` | `0x432b10` | `0x434cb2` | No | No |  |
| `FUN_00433280` | `—` | `0x433280` | `0x434d14` | No | No |  |
| `FUN_00433280` | `—` | `0x433280` | `0x434d52` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x434d6f` | No | No |  |
| `FUN_00433280` | `—` | `0x433280` | `0x434da5` | No | No |  |
| `FUN_00433280` | `—` | `0x433280` | `0x434e21` | No | No |  |
| `FUN_0044db00` | `—` | `0x44db00` | `0x434eb0` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x4351d6` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x4351e9` | No | No |  |
| `FUN_004325c0` | `—` | `0x4325c0` | `0x435219` | No | No |  |
| `FUN_00427fe0` | `—` | `0x427fe0` | `0x43528c` | No | No |  |
| `FUN_00434400` | `—` | `0x434400` | `0x435302` | No | No |  |
| `FUN_0049d610` | `—` | `0x49d610` | `0x435344` | No | No |  |
| `0x41c050` | `—` | `0x41c050` | `0x435351` | No | No |  |
| `FUN_0049d420` | `—` | `0x49d420` | `0x435362` | No | No |  |
| `0x41c050` | `—` | `0x41c050` | `0x43536f` | No | No |  |
| `FUN_0044db00` | `—` | `0x44db00` | `0x43539b` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x435452` | No | No |  |
| `FUN_004224e0` | `—` | `0x4224e0` | `0x435461` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x435474` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x435499` | No | No |  |
| `FUN_004224e0` | `—` | `0x4224e0` | `0x4354a8` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x4356bd` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x4356c7` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x4356f0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4374d8` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
