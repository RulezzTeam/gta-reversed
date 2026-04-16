# Function: `FUN_004325c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4325c0` |
| **Signature** | `undefined FUN_004325c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 68 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x4325c0\n0x4325f8"]
    BB1["Block 1\n0x4325fa\n0x4325fc"]
    BB2["Block 2\n0x432602\n0x43260c"]
    BB3["Block 3\n0x43260e\n0x43260e"]
    BB4["Block 4\n0x432611\n0x432628"]
    BB5["Block 5\n0x43262a\n0x43262a"]
    BB6["Block 6\n0x43262d\n0x43263a"]
    BB7["Block 7\n0x43263c\n0x43263c"]
    BB8["Block 8\n0x43263f\n0x43264a"]
    BB9["Block 9\n0x432651\n0x432651"]
    BB10["Block 10\n0x43264c\n0x43264f"]
    BB11["Block 11\n0x432654\n0x432684"]
    BB12["Block 12\n0x4326a5\n0x4326a9"]
    BB13["Block 13\n0x432686\n0x4326a3"]
    BB14["Block 14\n0x4326ab\n0x4326d4"]
    BB15["Block 15\n0x4326f3\n0x4326f3"]
    BB16["Block 16\n0x4326d6\n0x4326f1"]
    BB17["Block 17\n0x4326f7\n0x432725"]
    BB18["Block 18\n0x432744\n0x432744"]
    BB19["Block 19\n0x432727\n0x432742"]
    BB20["Block 20\n0x432748\n0x432771"]
    BB21["Block 21\n0x432790\n0x432790"]
    BB22["Block 22\n0x432773\n0x43278e"]
    BB23["Block 23\n0x432794\n0x4327ab"]
    BB24["Block 24\n0x4327b6\n0x4327bb"]
    BB25["Block 25\n0x4327ad\n0x4327b4"]
    BB26["Block 26\n0x4327c4\n0x4327dc"]
    BB27["Block 27\n0x4327e0\n0x4327ed"]
    BB28["Block 28\n0x4327ef\n0x4327fc"]
    BB29["Block 29\n0x43281e\n0x43281e"]
    BB30["Block 30\n0x432820\n0x432828"]
    BB31["Block 31\n0x43282e\n0x432838"]
    BB32["Block 32\n0x432840\n0x432880"]
    BB33["Block 33\n0x432882\n0x4328a7"]
    BB34["Block 34\n0x4328aa\n0x4328fe"]
    BB35["Block 35\n0x43290c\n0x432917"]
    BB36["Block 36\n0x432922\n0x432939"]
    BB37["Block 37\n0x432939\n0x432939"]
    BB38["Block 38\n0x432940\n0x432951"]
    BB39["Block 39\n0x43295e\n0x43295e"]
    BB40["Block 40\n0x432960\n0x432971"]
    BB41["Block 41\n0x432973\n0x43298c"]
    BB42["Block 42\n0x43298c\n0x43298c"]
    BB43["Block 43\n0x432990\n0x4329a1"]
    BB44["Block 44\n0x4329b2\n0x4329b2"]
    BB45["Block 45\n0x4329c0\n0x4329d1"]
    BB46["Block 46\n0x4329d7\n0x4329f0"]
    BB47["Block 47\n0x4329f0\n0x4329f0"]
    BB48["Block 48\n0x4329f2\n0x432a09"]
    BB49["Block 49\n0x432a18\n0x432a18"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB27
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB32
    BB35 -->|"fallthrough"| BB29
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB37
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB39
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB42
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB44
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB47
    MORE["... 18 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4325c0 | 0x4325f8 | 0 | 2 |
| 1 | 0x4325fa | 0x4325fc | 1 | 1 |
| 2 | 0x432602 | 0x43260c | 2 | 2 |
| 3 | 0x43260e | 0x43260e | 1 | 1 |
| 4 | 0x432611 | 0x432628 | 2 | 2 |
| 5 | 0x43262a | 0x43262a | 1 | 1 |
| 6 | 0x43262d | 0x43263a | 2 | 2 |
| 7 | 0x43263c | 0x43263c | 1 | 1 |
| 8 | 0x43263f | 0x43264a | 2 | 2 |
| 9 | 0x432651 | 0x432651 | 1 | 1 |
| 10 | 0x43264c | 0x43264f | 1 | 1 |
| 11 | 0x432654 | 0x432684 | 2 | 2 |
| 12 | 0x4326a5 | 0x4326a9 | 1 | 1 |
| 13 | 0x432686 | 0x4326a3 | 1 | 1 |
| 14 | 0x4326ab | 0x4326d4 | 2 | 2 |
| 15 | 0x4326f3 | 0x4326f3 | 1 | 1 |
| 16 | 0x4326d6 | 0x4326f1 | 1 | 1 |
| 17 | 0x4326f7 | 0x432725 | 2 | 2 |
| 18 | 0x432744 | 0x432744 | 1 | 1 |
| 19 | 0x432727 | 0x432742 | 1 | 1 |
| 20 | 0x432748 | 0x432771 | 2 | 2 |
| 21 | 0x432790 | 0x432790 | 1 | 1 |
| 22 | 0x432773 | 0x43278e | 1 | 1 |
| 23 | 0x432794 | 0x4327ab | 2 | 2 |
| 24 | 0x4327b6 | 0x4327bb | 1 | 1 |
| 25 | 0x4327ad | 0x4327b4 | 1 | 1 |
| 26 | 0x4327c4 | 0x4327dc | 2 | 1 |
| 27 | 0x4327e0 | 0x4327ed | 2 | 2 |
| 28 | 0x4327ef | 0x4327fc | 1 | 2 |
| 29 | 0x43281e | 0x43281e | 3 | 2 |
| 30 | 0x432820 | 0x432828 | 1 | 2 |
| 31 | 0x43282e | 0x432838 | 1 | 1 |
| 32 | 0x432840 | 0x432880 | 2 | 2 |
| 33 | 0x432882 | 0x4328a7 | 1 | 1 |
| 34 | 0x4328aa | 0x4328fe | 2 | 2 |
| 35 | 0x43290c | 0x432917 | 2 | 1 |
| 36 | 0x432922 | 0x432939 | 1 | 1 |
| 37 | 0x432939 | 0x432939 | 2 | 2 |
| 38 | 0x432940 | 0x432951 | 1 | 1 |
| 39 | 0x43295e | 0x43295e | 2 | 2 |
| 40 | 0x432960 | 0x432971 | 1 | 1 |
| 41 | 0x432973 | 0x43298c | 1 | 1 |
| 42 | 0x43298c | 0x43298c | 2 | 2 |
| 43 | 0x432990 | 0x4329a1 | 1 | 1 |
| 44 | 0x4329b2 | 0x4329b2 | 2 | 2 |
| 45 | 0x4329c0 | 0x4329d1 | 1 | 1 |
| 46 | 0x4329d7 | 0x4329f0 | 1 | 1 |
| 47 | 0x4329f0 | 0x4329f0 | 2 | 2 |
| 48 | 0x4329f2 | 0x432a09 | 1 | 1 |
| 49 | 0x432a18 | 0x432a18 | 2 | 2 |
| 50 | 0x432a20 | 0x432a37 | 1 | 1 |
| 51 | 0x432a39 | 0x432a46 | 1 | 2 |
| 52 | 0x432a48 | 0x432a4c | 1 | 1 |
| 53 | 0x432a59 | 0x432a59 | 3 | 2 |
| 54 | 0x432a60 | 0x432a71 | 1 | 1 |
| 55 | 0x432a7e | 0x432a7e | 2 | 2 |
| 56 | 0x432a80 | 0x432a91 | 1 | 1 |
| 57 | 0x432a93 | 0x432a9e | 1 | 2 |
| 58 | 0x432aa0 | 0x432aa0 | 1 | 1 |
| 59 | 0x432aa2 | 0x432aaf | 2 | 2 |
| 60 | 0x432ab1 | 0x432abc | 1 | 2 |
| 61 | 0x432abe | 0x432ac9 | 1 | 0 |
| 62 | 0x432aca | 0x432ad9 | 2 | 2 |
| 63 | 0x432adb | 0x432adb | 1 | 1 |
| 64 | 0x432add | 0x432ae8 | 2 | 2 |
| 65 | 0x432af6 | 0x432b01 | 1 | 2 |
| 66 | 0x432b03 | 0x432b0a | 1 | 0 |
| 67 | 0x432aee | 0x432af5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 3 |
| `fStack_c` | local | 3 |
| `fVar1` | local | 13 |
| `fVar2` | local | 4 |
| `fVar3` | local | 8 |
| `fVar4` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `iStack_18` | local | 3 |
| `iStack_20` | local | 3 |
| `iVar12` | local | 3 |
| `iVar6` | local | 1 |
| `iVar9` | local | 9 |
| `param_1` | param | 33 |
| `param_2` | param | 32 |
| `param_3` | param | 37 |
| `param_4` | param | 37 |
| `param_5` | param | 32 |
| `pfVar10` | local | 3 |
| `pfVar11` | local | 3 |
| `uStack_1c` | local | 3 |
| `uStack_24` | local | 3 |
| `uStack_8` | local | 3 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_5 | float |
| parameter | param_1 | float |
| parameter | param_2 | undefined4 |
| parameter | param_3 | float |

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
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x42d680, 8) |
| call_arg | callee: (ram, 0x42d7e0, 8) |
| call_arg | callee: (ram, 0x42d950, 8) |
| call_arg | callee: (ram, 0x42d680, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004325c0["FUN_004325c0"]
    FUN_004336d0_caller["FUN_004336d0"]
    FUN_004336d0_caller --> FUN_004325c0
    FUN_00434900_caller["FUN_00434900"]
    FUN_00434900_caller --> FUN_004325c0
    FUN_00435830_caller["FUN_00435830"]
    FUN_00435830_caller --> FUN_004325c0
    FUN_00433280_caller["FUN_00433280"]
    FUN_00433280_caller --> FUN_004325c0
    FUN_00432dd0_caller["FUN_00432dd0"]
    FUN_00432dd0_caller --> FUN_004325c0
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_004325c0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004325c0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_004325c0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004325c0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_004325c0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004325c0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_004325c0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004325c0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_004325c0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004325c0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_004325c0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004325c0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_004325c0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004325c0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_004325c0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004325c0 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_004325c0 -->|"call"| thunk_FUN_00408258_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004336d0` | `—` | `0x4336d0` |
| `FUN_00434900` | `—` | `0x434900` |
| `FUN_00435830` | `—` | `0x435830` |
| `FUN_00433280` | `—` | `0x433280` |
| `FUN_00432dd0` | `—` | `0x432dd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x432675` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x43267d` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x432690` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x432698` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x4326c5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4326cd` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x4326e0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4326e8` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x432711` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x432719` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x432731` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x432739` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x432762` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x43276a` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x43277d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x432785` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x4327b6` | No | Yes | FUN_00408258 |
| `FUN_0042d680` | `—` | `0x42d680` | `0x432870` | No | No |  |
| `FUN_0042d7e0` | `—` | `0x42d7e0` | `0x4328a2` | No | No |  |
| `FUN_0042d950` | `—` | `0x42d950` | `0x4328c5` | No | No |  |
| `FUN_0042d680` | `—` | `0x42d680` | `0x4328e7` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x433348` | FUN_00433280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x435219` | FUN_00434900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x436210` | FUN_00435830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432fa9` | FUN_00432dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433804` | FUN_004336d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
