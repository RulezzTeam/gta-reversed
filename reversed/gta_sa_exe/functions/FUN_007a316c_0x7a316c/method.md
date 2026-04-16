# Function: `FUN_007a316c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a316c` |
| **Signature** | `undefined FUN_007a316c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 91 | **Edges:** 150

```mermaid
flowchart TD
    BB0["Block 0\n0x7a316c\n0x7a318c"]
    BB1["Block 1\n0x7a3192\n0x7a3195"]
    BB2["Block 2\n0x7a3198\n0x7a319f"]
    BB3["Block 3\n0x7a31a5\n0x7a31bc"]
    BB4["Block 4\n0x7a31be\n0x7a31c0"]
    BB5["Block 5\n0x7a31c1\n0x7a31c4"]
    BB6["Block 6\n0x7a31ca\n0x7a31d0"]
    BB7["Block 7\n0x7a31d6\n0x7a31e1"]
    BB8["Block 8\n0x7a31e7\n0x7a31ed"]
    BB9["Block 9\n0x7a31f0\n0x7a321b"]
    BB10["Block 10\n0x7a321d\n0x7a3223"]
    BB11["Block 11\n0x7a3290\n0x7a3290"]
    BB12["Block 12\n0x7a3225\n0x7a3275"]
    BB13["Block 13\n0x7a3277\n0x7a327f"]
    BB14["Block 14\n0x7a3281\n0x7a3285"]
    BB15["Block 15\n0x7a3287\n0x7a328e"]
    BB16["Block 16\n0x7a3293\n0x7a32a0"]
    BB17["Block 17\n0x7a32a6\n0x7a32aa"]
    BB18["Block 18\n0x7a32b0\n0x7a32b8"]
    BB19["Block 19\n0x7a32be\n0x7a32cd"]
    BB20["Block 20\n0x7a32d3\n0x7a32dc"]
    BB21["Block 21\n0x7a32df\n0x7a32e9"]
    BB22["Block 22\n0x7a32ef\n0x7a32f6"]
    BB23["Block 23\n0x7a32f8\n0x7a32fb"]
    BB24["Block 24\n0x7a32fd\n0x7a3312"]
    BB25["Block 25\n0x7a3314\n0x7a3314"]
    BB26["Block 26\n0x7a331b\n0x7a3321"]
    BB27["Block 27\n0x7a3323\n0x7a3323"]
    BB28["Block 28\n0x7a3326\n0x7a332c"]
    BB29["Block 29\n0x7a332e\n0x7a3337"]
    BB30["Block 30\n0x7a333a\n0x7a333e"]
    BB31["Block 31\n0x7a3344\n0x7a3350"]
    BB32["Block 32\n0x7a3356\n0x7a3362"]
    BB33["Block 33\n0x7a3364\n0x7a336d"]
    BB34["Block 34\n0x7a3372\n0x7a3382"]
    BB35["Block 35\n0x7a3388\n0x7a338e"]
    BB36["Block 36\n0x7a3390\n0x7a3397"]
    BB37["Block 37\n0x7a339d\n0x7a33a2"]
    BB38["Block 38\n0x7a33a8\n0x7a33c4"]
    BB39["Block 39\n0x7a33ca\n0x7a33d9"]
    BB40["Block 40\n0x7a33db\n0x7a33e0"]
    BB41["Block 41\n0x7a33e6\n0x7a33f0"]
    BB42["Block 42\n0x7a33fd\n0x7a33fd"]
    BB43["Block 43\n0x7a33f2\n0x7a33fb"]
    BB44["Block 44\n0x7a33ff\n0x7a3405"]
    BB45["Block 45\n0x7a3749\n0x7a374e"]
    BB46["Block 46\n0x7a340b\n0x7a3414"]
    BB47["Block 47\n0x7a347c\n0x7a348f"]
    BB48["Block 48\n0x7a3416\n0x7a3422"]
    BB49["Block 49\n0x7a3439\n0x7a343e"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB9
    BB17 -->|"branch false"| BB18
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB35
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB34
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB34
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB34
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB34
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB31 -->|"branch false"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB30
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB28
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB21
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB38
    BB38 -->|"branch false"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 41 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a316c | 0x7a318c | 0 | 2 |
| 1 | 0x7a3192 | 0x7a3195 | 1 | 1 |
| 2 | 0x7a3198 | 0x7a319f | 2 | 2 |
| 3 | 0x7a31a5 | 0x7a31bc | 1 | 2 |
| 4 | 0x7a31be | 0x7a31c0 | 1 | 1 |
| 5 | 0x7a31c1 | 0x7a31c4 | 2 | 2 |
| 6 | 0x7a31ca | 0x7a31d0 | 1 | 2 |
| 7 | 0x7a31d6 | 0x7a31e1 | 1 | 2 |
| 8 | 0x7a31e7 | 0x7a31ed | 1 | 1 |
| 9 | 0x7a31f0 | 0x7a321b | 2 | 2 |
| 10 | 0x7a321d | 0x7a3223 | 1 | 2 |
| 11 | 0x7a3290 | 0x7a3290 | 2 | 1 |
| 12 | 0x7a3225 | 0x7a3275 | 1 | 2 |
| 13 | 0x7a3277 | 0x7a327f | 1 | 2 |
| 14 | 0x7a3281 | 0x7a3285 | 1 | 2 |
| 15 | 0x7a3287 | 0x7a328e | 3 | 1 |
| 16 | 0x7a3293 | 0x7a32a0 | 3 | 2 |
| 17 | 0x7a32a6 | 0x7a32aa | 1 | 2 |
| 18 | 0x7a32b0 | 0x7a32b8 | 2 | 2 |
| 19 | 0x7a32be | 0x7a32cd | 2 | 2 |
| 20 | 0x7a32d3 | 0x7a32dc | 1 | 1 |
| 21 | 0x7a32df | 0x7a32e9 | 2 | 2 |
| 22 | 0x7a32ef | 0x7a32f6 | 1 | 2 |
| 23 | 0x7a32f8 | 0x7a32fb | 1 | 2 |
| 24 | 0x7a32fd | 0x7a3312 | 1 | 2 |
| 25 | 0x7a3314 | 0x7a3314 | 1 | 1 |
| 26 | 0x7a331b | 0x7a3321 | 2 | 2 |
| 27 | 0x7a3323 | 0x7a3323 | 1 | 1 |
| 28 | 0x7a3326 | 0x7a332c | 2 | 2 |
| 29 | 0x7a332e | 0x7a3337 | 1 | 1 |
| 30 | 0x7a333a | 0x7a333e | 2 | 2 |
| 31 | 0x7a3344 | 0x7a3350 | 1 | 2 |
| 32 | 0x7a3356 | 0x7a3362 | 1 | 2 |
| 33 | 0x7a3364 | 0x7a336d | 2 | 2 |
| 34 | 0x7a3372 | 0x7a3382 | 5 | 2 |
| 35 | 0x7a3388 | 0x7a338e | 2 | 2 |
| 36 | 0x7a3390 | 0x7a3397 | 1 | 2 |
| 37 | 0x7a339d | 0x7a33a2 | 1 | 2 |
| 38 | 0x7a33a8 | 0x7a33c4 | 2 | 2 |
| 39 | 0x7a33ca | 0x7a33d9 | 1 | 2 |
| 40 | 0x7a33db | 0x7a33e0 | 1 | 2 |
| 41 | 0x7a33e6 | 0x7a33f0 | 2 | 2 |
| 42 | 0x7a33fd | 0x7a33fd | 1 | 1 |
| 43 | 0x7a33f2 | 0x7a33fb | 1 | 1 |
| 44 | 0x7a33ff | 0x7a3405 | 2 | 2 |
| 45 | 0x7a3749 | 0x7a374e | 1 | 1 |
| 46 | 0x7a340b | 0x7a3414 | 1 | 2 |
| 47 | 0x7a347c | 0x7a348f | 1 | 1 |
| 48 | 0x7a3416 | 0x7a3422 | 1 | 2 |
| 49 | 0x7a3439 | 0x7a343e | 1 | 2 |
| 50 | 0x7a3455 | 0x7a345d | 1 | 2 |
| 51 | 0x7a3466 | 0x7a347a | 1 | 1 |
| 52 | 0x7a3494 | 0x7a3494 | 2 | 1 |
| 53 | 0x7a345f | 0x7a3464 | 1 | 1 |
| 54 | 0x7a3440 | 0x7a3443 | 1 | 2 |
| 55 | 0x7a3449 | 0x7a3453 | 1 | 1 |
| 56 | 0x7a3424 | 0x7a3427 | 1 | 2 |
| 57 | 0x7a3750 | 0x7a3753 | 2 | 1 |
| 58 | 0x7a342d | 0x7a3437 | 1 | 1 |
| 59 | 0x7a3495 | 0x7a349e | 4 | 2 |
| 60 | 0x7a34a4 | 0x7a34af | 1 | 2 |
| 61 | 0x7a34b5 | 0x7a34bb | 2 | 2 |
| 62 | 0x7a34c1 | 0x7a34f1 | 2 | 1 |
| 63 | 0x7a34f4 | 0x7a35b0 | 2 | 2 |
| 64 | 0x7a35b2 | 0x7a35b9 | 1 | 2 |
| 65 | 0x7a35bb | 0x7a35c5 | 1 | 1 |
| 66 | 0x7a35c9 | 0x7a35da | 3 | 2 |
| 67 | 0x7a35e0 | 0x7a35e9 | 1 | 2 |
| 68 | 0x7a35ef | 0x7a35f9 | 2 | 1 |
| 69 | 0x7a35fb | 0x7a360f | 2 | 2 |
| 70 | 0x7a3611 | 0x7a3618 | 1 | 2 |
| 71 | 0x7a361a | 0x7a3625 | 2 | 2 |
| 72 | 0x7a362b | 0x7a362e | 1 | 2 |
| 73 | 0x7a3630 | 0x7a364a | 2 | 2 |
| 74 | 0x7a370a | 0x7a3710 | 5 | 1 |
| 75 | 0x7a3650 | 0x7a3658 | 1 | 2 |
| 76 | 0x7a3683 | 0x7a3683 | 1 | 1 |
| 77 | 0x7a365a | 0x7a365d | 1 | 2 |
| 78 | 0x7a3770 | 0x7a3779 | 3 | 1 |
| 79 | 0x7a3713 | 0x7a3718 | 3 | 1 |
| 80 | 0x7a3686 | 0x7a368c | 2 | 2 |
| 81 | 0x7a368e | 0x7a36ab | 2 | 2 |
| 82 | 0x7a36ad | 0x7a36b4 | 1 | 1 |
| 83 | 0x7a36b7 | 0x7a36c3 | 2 | 2 |
| 84 | 0x7a36c5 | 0x7a36d2 | 6 | 2 |
| 85 | 0x7a36d8 | 0x7a36d8 | 2 | 1 |
| 86 | 0x7a36da | 0x7a36da | 5 | 1 |
| 87 | 0x7a36dc | 0x7a36e2 | 2 | 2 |
| 88 | 0x7a36e4 | 0x7a36e6 | 1 | 1 |
| 89 | 0x7a36eb | 0x7a36ef | 2 | 2 |
| 90 | 0x7a36f1 | 0x7a36fa | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_3c` | local | 27 |
| `auStack_4c` | local | 36 |
| `iStack_2c` | local | 37 |
| `iVar7` | local | 17 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piStack_14` | local | 43 |
| `piStack_1c` | local | 39 |
| `piStack_c` | local | 43 |
| `piVar4` | local | 10 |
| `puStack_18` | local | 44 |
| `puVar1` | local | 2 |
| `pvVar5` | local | 1 |
| `uStack_10` | local | 48 |
| `uStack_20` | local | 44 |
| `uStack_24` | local | 45 |
| `uStack_28` | local | 39 |
| `uStack_58` | local | 25 |
| `uStack_8` | local | 47 |
| `uVar2` | local | 14 |
| `uVar3` | local | 15 |
| `uVar6` | local | 1 |
| `uVar8` | local | 5 |
| `uVar9` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_4 | uint |
| parameter | param_1 | int * |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a2a55, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7a2b4b, 8) |
| call_arg | callee: (ram, 0x7a2b4b, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x785202, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x78572c, 8) |
| call_arg | callee: (ram, 0x78572c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (register, 0x8, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x7899a1, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007a316c["FUN_007a316c"]
    FUN_007a5345_caller["FUN_007a5345"]
    FUN_007a5345_caller --> FUN_007a316c
    FUN_007a2a55_callee["FUN_007a2a55"]
    FUN_007a316c -->|"call"| FUN_007a2a55_callee
    FUN_007a2b4b_callee["FUN_007a2b4b"]
    FUN_007a316c -->|"call"| FUN_007a2b4b_callee
    FUN_007a2b4b_callee["FUN_007a2b4b"]
    FUN_007a316c -->|"call"| FUN_007a2b4b_callee
    operator_new_callee["operator_new"]
    FUN_007a316c -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007a316c -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007a316c -->|"call"| FUN_00785202_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_007a316c -->|"call"| FUN_00784f26_callee
    FUN_0078572c_callee["FUN_0078572c"]
    FUN_007a316c -->|"call"| FUN_0078572c_callee
    FUN_0078572c_callee["FUN_0078572c"]
    FUN_007a316c -->|"call"| FUN_0078572c_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007a316c -->|"call"| FUN_00784bd1_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007a316c -->|"call"| FUN_00784bd1_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a316c -->|"call"| FUN_007899a1_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a316c -->|"call"| FUN_007899a1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a5345` | `—` | `0x7a5345` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007a2a55` | `—` | `0x7a2a55` | `0x7a3207` | No | No |  |
| `FUN_007a2b4b` | `—` | `0x7a2b4b` | `0x7a3249` | No | No |  |
| `FUN_007a2b4b` | `—` | `0x7a2b4b` | `0x7a326d` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a33e8` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7a33f4` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7a3495` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7a3542` | No | No |  |
| `FUN_0078572c` | `—` | `0x78572c` | `0x7a3569` | No | No |  |
| `FUN_0078572c` | `—` | `0x78572c` | `0x7a3591` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a36af` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a36e6` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a370b` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a3771` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5452` | FUN_007a5345 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5470` | FUN_007a5345 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a548e` | FUN_007a5345 | — | UNCONDITIONAL_CALL | Yes | Yes |
