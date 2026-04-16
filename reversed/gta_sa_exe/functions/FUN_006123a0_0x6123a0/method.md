# Function: `FUN_006123a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6123a0` |
| **Signature** | `undefined FUN_006123a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x6123a0\n0x6123c2"]
    BB1["Block 1\n0x6123c9\n0x6123c9"]
    BB2["Block 2\n0x6123c4\n0x6123c7"]
    BB3["Block 3\n0x6123cc\n0x6123f2"]
    BB4["Block 4\n0x61242d\n0x61242d"]
    BB5["Block 5\n0x6123f4\n0x6123f9"]
    BB6["Block 6\n0x612400\n0x612400"]
    BB7["Block 7\n0x6123fb\n0x6123fe"]
    BB8["Block 8\n0x612403\n0x61242b"]
    BB9["Block 9\n0x612435\n0x61243a"]
    BB10["Block 10\n0x612441\n0x612441"]
    BB11["Block 11\n0x61243c\n0x61243f"]
    BB12["Block 12\n0x612444\n0x61246b"]
    BB13["Block 13\n0x6124a5\n0x6124a5"]
    BB14["Block 14\n0x61246d\n0x612472"]
    BB15["Block 15\n0x612479\n0x612479"]
    BB16["Block 16\n0x612474\n0x612477"]
    BB17["Block 17\n0x61247c\n0x6124a3"]
    BB18["Block 18\n0x6124a7\n0x6124ac"]
    BB19["Block 19\n0x6124b3\n0x6124b3"]
    BB20["Block 20\n0x6124ae\n0x6124b1"]
    BB21["Block 21\n0x6124b6\n0x6124e1"]
    BB22["Block 22\n0x61251c\n0x61251c"]
    BB23["Block 23\n0x6124e3\n0x6124e8"]
    BB24["Block 24\n0x6124ef\n0x6124ef"]
    BB25["Block 25\n0x6124ea\n0x6124ed"]
    BB26["Block 26\n0x6124f2\n0x61251a"]
    BB27["Block 27\n0x612520\n0x612525"]
    BB28["Block 28\n0x61252c\n0x61252c"]
    BB29["Block 29\n0x612527\n0x61252a"]
    BB30["Block 30\n0x61252f\n0x612556"]
    BB31["Block 31\n0x612592\n0x612592"]
    BB32["Block 32\n0x612558\n0x61255d"]
    BB33["Block 33\n0x612564\n0x612564"]
    BB34["Block 34\n0x61255f\n0x612562"]
    BB35["Block 35\n0x612567\n0x612590"]
    BB36["Block 36\n0x612596\n0x6125be"]
    BB37["Block 37\n0x6125c0\n0x6125c0"]
    BB38["Block 38\n0x6125d1\n0x6125d1"]
    BB39["Block 39\n0x6126f1\n0x6126fa"]
    BB40["Block 40\n0x6125e0\n0x6125ee"]
    BB41["Block 41\n0x6125f4\n0x6125fe"]
    BB42["Block 42\n0x612600\n0x61261a"]
    BB43["Block 43\n0x61261a\n0x61261a"]
    BB44["Block 44\n0x612620\n0x612631"]
    BB45["Block 45\n0x612637\n0x61264a"]
    BB46["Block 46\n0x61264c\n0x61265c"]
    BB47["Block 47\n0x61265e\n0x61266c"]
    BB48["Block 48\n0x612671\n0x612679"]
    BB49["Block 49\n0x61267b\n0x612689"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB27
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB36
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB43
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB43
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 4 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6123a0 | 0x6123c2 | 0 | 2 |
| 1 | 0x6123c9 | 0x6123c9 | 1 | 1 |
| 2 | 0x6123c4 | 0x6123c7 | 1 | 1 |
| 3 | 0x6123cc | 0x6123f2 | 2 | 2 |
| 4 | 0x61242d | 0x61242d | 1 | 1 |
| 5 | 0x6123f4 | 0x6123f9 | 1 | 2 |
| 6 | 0x612400 | 0x612400 | 1 | 1 |
| 7 | 0x6123fb | 0x6123fe | 1 | 1 |
| 8 | 0x612403 | 0x61242b | 2 | 1 |
| 9 | 0x612435 | 0x61243a | 2 | 2 |
| 10 | 0x612441 | 0x612441 | 1 | 1 |
| 11 | 0x61243c | 0x61243f | 1 | 1 |
| 12 | 0x612444 | 0x61246b | 2 | 2 |
| 13 | 0x6124a5 | 0x6124a5 | 1 | 1 |
| 14 | 0x61246d | 0x612472 | 1 | 2 |
| 15 | 0x612479 | 0x612479 | 1 | 1 |
| 16 | 0x612474 | 0x612477 | 1 | 1 |
| 17 | 0x61247c | 0x6124a3 | 2 | 1 |
| 18 | 0x6124a7 | 0x6124ac | 2 | 2 |
| 19 | 0x6124b3 | 0x6124b3 | 1 | 1 |
| 20 | 0x6124ae | 0x6124b1 | 1 | 1 |
| 21 | 0x6124b6 | 0x6124e1 | 2 | 2 |
| 22 | 0x61251c | 0x61251c | 1 | 1 |
| 23 | 0x6124e3 | 0x6124e8 | 1 | 2 |
| 24 | 0x6124ef | 0x6124ef | 1 | 1 |
| 25 | 0x6124ea | 0x6124ed | 1 | 1 |
| 26 | 0x6124f2 | 0x61251a | 2 | 1 |
| 27 | 0x612520 | 0x612525 | 2 | 2 |
| 28 | 0x61252c | 0x61252c | 1 | 1 |
| 29 | 0x612527 | 0x61252a | 1 | 1 |
| 30 | 0x61252f | 0x612556 | 2 | 2 |
| 31 | 0x612592 | 0x612592 | 1 | 1 |
| 32 | 0x612558 | 0x61255d | 1 | 2 |
| 33 | 0x612564 | 0x612564 | 1 | 1 |
| 34 | 0x61255f | 0x612562 | 1 | 1 |
| 35 | 0x612567 | 0x612590 | 2 | 1 |
| 36 | 0x612596 | 0x6125be | 2 | 2 |
| 37 | 0x6125c0 | 0x6125c0 | 1 | 1 |
| 38 | 0x6125d1 | 0x6125d1 | 3 | 2 |
| 39 | 0x6126f1 | 0x6126fa | 1 | 0 |
| 40 | 0x6125e0 | 0x6125ee | 1 | 2 |
| 41 | 0x6125f4 | 0x6125fe | 1 | 1 |
| 42 | 0x612600 | 0x61261a | 2 | 1 |
| 43 | 0x61261a | 0x61261a | 4 | 2 |
| 44 | 0x612620 | 0x612631 | 1 | 2 |
| 45 | 0x612637 | 0x61264a | 1 | 2 |
| 46 | 0x61264c | 0x61265c | 1 | 2 |
| 47 | 0x61265e | 0x61266c | 1 | 1 |
| 48 | 0x612671 | 0x612679 | 2 | 2 |
| 49 | 0x61267b | 0x612689 | 1 | 1 |
| 50 | 0x61268e | 0x6126b5 | 2 | 2 |
| 51 | 0x6126fb | 0x612704 | 1 | 0 |
| 52 | 0x6126cb | 0x6126d6 | 1 | 2 |
| 53 | 0x6126e0 | 0x6126eb | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar6` | local | 1 |
| `iStack_28` | local | 3 |
| `iStack_2c` | local | 3 |
| `iVar1` | local | 1 |
| `iVar8` | local | 18 |
| `param_1` | param | 1 |
| `pfVar7` | local | 12 |
| `piVar3` | local | 3 |
| `uStack_24` | local | 3 |
| `uVar10` | local | 1 |
| `uVar11` | local | 3 |
| `uVar2` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `uVar9` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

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
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x534290, 8) |
| call_arg | callee: (ram, 0x5344b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x4185c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006123a0["FUN_006123a0"]
    FUN_00614580_caller["FUN_00614580"]
    FUN_00614580_caller --> FUN_006123a0
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006123a0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006123a0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006123a0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006123a0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006123a0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006123a0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006123a0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006123a0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006123a0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006123a0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006123a0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006123a0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006123a0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006123a0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006123a0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006123a0 -->|"call"| FUN_00821b40_callee
    FUN_00534290_callee["FUN_00534290"]
    FUN_006123a0 -->|"call"| FUN_00534290_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00614580` | `—` | `0x614580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6123e3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6123eb` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x61241a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x612422` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x61245c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x612464` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x612494` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x61249c` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6124cd` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6124d5` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x612509` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x612511` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x612547` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x61254f` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x61257f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x612587` | No | No |  |
| `FUN_00534290` | `—` | `0x534290` | `0x6125b2` | No | No |  |
| `FUN_005344b0` | `—` | `0x5344b0` | `0x612643` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x612660` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x61266c` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x61267d` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x612689` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x61269e` | No | No |  |
| `thunk_FUN_00401c9d` | `—` | `0x4185c0` | `0x6126ab` | No | Yes | FUN_00401c9d |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x614589` | FUN_00614580 | — | UNCONDITIONAL_CALL | Yes | Yes |
