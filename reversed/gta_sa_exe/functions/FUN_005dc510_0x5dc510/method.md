# Function: `FUN_005dc510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dc510` |
| **Signature** | `undefined FUN_005dc510(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x5dc510\n0x5dc51d"]
    BB1["Block 1\n0x5dc555\n0x5dc555"]
    BB2["Block 2\n0x5dc557\n0x5dc55e"]
    BB3["Block 3\n0x5dc560\n0x5dc574"]
    BB4["Block 4\n0x5dc576\n0x5dc586"]
    BB5["Block 5\n0x5dc588\n0x5dc58a"]
    BB6["Block 6\n0x5dc58c\n0x5dc58e"]
    BB7["Block 7\n0x5dc599\n0x5dc5a0"]
    BB8["Block 8\n0x5dc5a2\n0x5dc613"]
    BB9["Block 9\n0x5dc634\n0x5dc63c"]
    BB10["Block 10\n0x5dc615\n0x5dc632"]
    BB11["Block 11\n0x5dc640\n0x5dc669"]
    BB12["Block 12\n0x5dc686\n0x5dc686"]
    BB13["Block 13\n0x5dc66b\n0x5dc684"]
    BB14["Block 14\n0x5dc688\n0x5dc6b6"]
    BB15["Block 15\n0x5dc6d5\n0x5dc6d5"]
    BB16["Block 16\n0x5dc6b8\n0x5dc6d3"]
    BB17["Block 17\n0x5dc6d9\n0x5dc702"]
    BB18["Block 18\n0x5dc721\n0x5dc721"]
    BB19["Block 19\n0x5dc704\n0x5dc71f"]
    BB20["Block 20\n0x5dc725\n0x5dc731"]
    BB21["Block 21\n0x5dc737\n0x5dc73c"]
    BB22["Block 22\n0x5dc733\n0x5dc735"]
    BB23["Block 23\n0x5dc740\n0x5dc751"]
    BB24["Block 24\n0x5dc760\n0x5dc768"]
    BB25["Block 25\n0x5dc76e\n0x5dc77c"]
    BB26["Block 26\n0x5dc780\n0x5dc78d"]
    BB27["Block 27\n0x5dc78f\n0x5dc78f"]
    BB28["Block 28\n0x5dc794\n0x5dc79b"]
    BB29["Block 29\n0x5dc79d\n0x5dc79d"]
    BB30["Block 30\n0x5dc7a2\n0x5dc7b0"]
    BB31["Block 31\n0x5dc7b0\n0x5dc7b0"]
    BB32["Block 32\n0x5dc7c0\n0x5dc7cd"]
    BB33["Block 33\n0x5dc7d3\n0x5dc7d7"]
    BB34["Block 34\n0x5dc7dd\n0x5dc7ed"]
    BB35["Block 35\n0x5dc7ef\n0x5dc7f1"]
    BB36["Block 36\n0x5dc7f3\n0x5dc807"]
    BB37["Block 37\n0x5dc809\n0x5dc80d"]
    BB38["Block 38\n0x5dc816\n0x5dc816"]
    BB39["Block 39\n0x5dc818\n0x5dc81a"]
    BB40["Block 40\n0x5dc81c\n0x5dc821"]
    BB41["Block 41\n0x5dc823\n0x5dc837"]
    BB42["Block 42\n0x5dc839\n0x5dc841"]
    BB43["Block 43\n0x5dc843\n0x5dc850"]
    BB44["Block 44\n0x5dc899\n0x5dc8a2"]
    BB45["Block 45\n0x5dc869\n0x5dc874"]
    BB46["Block 46\n0x5dc87e\n0x5dc889"]
    BB47["Block 47\n0x5dc88f\n0x5dc898"]
    BB48["Block 48\n0x5dc527\n0x5dc527"]
    BB49["Block 49\n0x5dc530\n0x5dc536"]
    BB0 -->|"branch false"| BB48
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB1
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB46
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB45
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB31
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB31
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB31
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB31
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB31
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB31
    BB40 -->|"fallthrough"| BB38
    BB41 -->|"branch false"| BB31
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB31
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB26
    BB46 -->|"branch false"| BB24
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB48
    MORE["... 2 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dc510 | 0x5dc51d | 0 | 2 |
| 1 | 0x5dc555 | 0x5dc555 | 4 | 2 |
| 2 | 0x5dc557 | 0x5dc55e | 1 | 2 |
| 3 | 0x5dc560 | 0x5dc574 | 1 | 2 |
| 4 | 0x5dc576 | 0x5dc586 | 1 | 2 |
| 5 | 0x5dc588 | 0x5dc58a | 1 | 2 |
| 6 | 0x5dc58c | 0x5dc58e | 3 | 1 |
| 7 | 0x5dc599 | 0x5dc5a0 | 1 | 2 |
| 8 | 0x5dc5a2 | 0x5dc613 | 1 | 2 |
| 9 | 0x5dc634 | 0x5dc63c | 1 | 1 |
| 10 | 0x5dc615 | 0x5dc632 | 1 | 1 |
| 11 | 0x5dc640 | 0x5dc669 | 2 | 2 |
| 12 | 0x5dc686 | 0x5dc686 | 1 | 1 |
| 13 | 0x5dc66b | 0x5dc684 | 1 | 1 |
| 14 | 0x5dc688 | 0x5dc6b6 | 2 | 2 |
| 15 | 0x5dc6d5 | 0x5dc6d5 | 1 | 1 |
| 16 | 0x5dc6b8 | 0x5dc6d3 | 1 | 1 |
| 17 | 0x5dc6d9 | 0x5dc702 | 2 | 2 |
| 18 | 0x5dc721 | 0x5dc721 | 1 | 1 |
| 19 | 0x5dc704 | 0x5dc71f | 1 | 1 |
| 20 | 0x5dc725 | 0x5dc731 | 2 | 2 |
| 21 | 0x5dc737 | 0x5dc73c | 1 | 1 |
| 22 | 0x5dc733 | 0x5dc735 | 1 | 1 |
| 23 | 0x5dc740 | 0x5dc751 | 2 | 2 |
| 24 | 0x5dc760 | 0x5dc768 | 2 | 2 |
| 25 | 0x5dc76e | 0x5dc77c | 1 | 1 |
| 26 | 0x5dc780 | 0x5dc78d | 2 | 2 |
| 27 | 0x5dc78f | 0x5dc78f | 1 | 1 |
| 28 | 0x5dc794 | 0x5dc79b | 2 | 2 |
| 29 | 0x5dc79d | 0x5dc79d | 1 | 1 |
| 30 | 0x5dc7a2 | 0x5dc7b0 | 2 | 1 |
| 31 | 0x5dc7b0 | 0x5dc7b0 | 9 | 2 |
| 32 | 0x5dc7c0 | 0x5dc7cd | 1 | 2 |
| 33 | 0x5dc7d3 | 0x5dc7d7 | 1 | 2 |
| 34 | 0x5dc7dd | 0x5dc7ed | 1 | 2 |
| 35 | 0x5dc7ef | 0x5dc7f1 | 1 | 2 |
| 36 | 0x5dc7f3 | 0x5dc807 | 2 | 2 |
| 37 | 0x5dc809 | 0x5dc80d | 1 | 2 |
| 38 | 0x5dc816 | 0x5dc816 | 2 | 2 |
| 39 | 0x5dc818 | 0x5dc81a | 1 | 2 |
| 40 | 0x5dc81c | 0x5dc821 | 1 | 1 |
| 41 | 0x5dc823 | 0x5dc837 | 1 | 2 |
| 42 | 0x5dc839 | 0x5dc841 | 1 | 2 |
| 43 | 0x5dc843 | 0x5dc850 | 1 | 2 |
| 44 | 0x5dc899 | 0x5dc8a2 | 2 | 0 |
| 45 | 0x5dc869 | 0x5dc874 | 1 | 2 |
| 46 | 0x5dc87e | 0x5dc889 | 2 | 2 |
| 47 | 0x5dc88f | 0x5dc898 | 1 | 0 |
| 48 | 0x5dc527 | 0x5dc527 | 3 | 2 |
| 49 | 0x5dc530 | 0x5dc536 | 1 | 2 |
| 50 | 0x5dc538 | 0x5dc538 | 1 | 1 |
| 51 | 0x5dc543 | 0x5dc54c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 1 |
| `fVar15` | local | 2 |
| `fVar3` | local | 3 |
| `fVar4` | local | 1 |
| `fVar5` | local | 2 |
| `iStack_1c` | local | 3 |
| `iVar8` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `piVar1` | local | 11 |
| `piVar2` | local | 2 |
| `piVar6` | local | 3 |
| `sVar13` | local | 14 |
| `uStack_20` | local | 3 |
| `uVar10` | local | 1 |
| `uVar11` | local | 3 |
| `uVar12` | local | 3 |
| `uVar14` | local | 3 |
| `uVar9` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5db8a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5dbe40, 8) |
| call_arg | callee: (ram, 0x5db8a0, 8) |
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
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5dbe40, 8) |
| call_arg | callee: (ram, 0x5db7d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005dc510["FUN_005dc510"]
    FUN_005dcf30_caller["FUN_005dcf30"]
    FUN_005dcf30_caller --> FUN_005dc510
    FUN_005dcfa0_caller["FUN_005dcfa0"]
    FUN_005dcfa0_caller --> FUN_005dc510
    FUN_005db8a0_callee["FUN_005db8a0"]
    FUN_005dc510 -->|"call"| FUN_005db8a0_callee
    FUN_005dbe40_callee["FUN_005dbe40"]
    FUN_005dc510 -->|"call"| FUN_005dbe40_callee
    FUN_005db8a0_callee["FUN_005db8a0"]
    FUN_005dc510 -->|"call"| FUN_005db8a0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_005dc510 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005dc510 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_005dc510 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005dc510 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_005dc510 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005dc510 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_005dc510 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005dc510 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_005dc510 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005dc510 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_005dc510 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005dc510 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_005dc510 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005dc510 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005dcf30` | `—` | `0x5dcf30` |
| `FUN_005dcfa0` | `—` | `0x5dcfa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005db8a0` | `—` | `0x5db8a0` | `0x5dc538` | No | No |  |
| `FUN_005dbe40` | `—` | `0x5dbe40` | `0x5dc564` | No | No |  |
| `FUN_005db8a0` | `—` | `0x5db8a0` | `0x5dc58e` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5dc604` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5dc60c` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5dc61f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5dc627` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5dc65a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5dc662` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5dc675` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5dc67d` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5dc6a2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5dc6aa` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5dc6c2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5dc6ca` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5dc6f3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5dc6fb` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5dc70e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5dc716` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x5dc737` | No | Yes | FUN_00408258 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5dc802` | Yes | No |  |
| `FUN_005dbe40` | `—` | `0x5dbe40` | `0x5dc827` | No | No |  |
| `FUN_005db7d0` | `—` | `0x5db7d0` | `0x5dc844` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dcf6e` | FUN_005dcf30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dcff6` | FUN_005dcfa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
