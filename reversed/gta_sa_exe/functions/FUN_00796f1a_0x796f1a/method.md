# Function: `FUN_00796f1a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x796f1a` |
| **Signature** | `undefined FUN_00796f1a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x796f1a\n0x796f32"]
    BB1["Block 1\n0x796f34\n0x796f38"]
    BB2["Block 2\n0x796f3a\n0x796f50"]
    BB3["Block 3\n0x796f53\n0x796f5c"]
    BB4["Block 4\n0x796fb0\n0x796fb8"]
    BB5["Block 5\n0x796fba\n0x796fbe"]
    BB6["Block 6\n0x796fc4\n0x796fcd"]
    BB7["Block 7\n0x796fd0\n0x796fe2"]
    BB8["Block 8\n0x796ff9\n0x797001"]
    BB9["Block 9\n0x797003\n0x79700f"]
    BB10["Block 10\n0x797016\n0x797016"]
    BB11["Block 11\n0x797011\n0x797014"]
    BB12["Block 12\n0x796fe4\n0x796ff4"]
    BB13["Block 13\n0x796f5e\n0x796f60"]
    BB14["Block 14\n0x796f62\n0x796f66"]
    BB15["Block 15\n0x796f68\n0x796f72"]
    BB16["Block 16\n0x796f95\n0x796fab"]
    BB17["Block 17\n0x796f74\n0x796f79"]
    BB18["Block 18\n0x796f7b\n0x796f7f"]
    BB19["Block 19\n0x796f85\n0x796f90"]
    BB20["Block 20\n0x79701d\n0x797034"]
    BB21["Block 21\n0x797036\n0x797046"]
    BB22["Block 22\n0x797048\n0x79704a"]
    BB23["Block 23\n0x797050\n0x797052"]
    BB24["Block 24\n0x797054\n0x797060"]
    BB25["Block 25\n0x797066\n0x797068"]
    BB26["Block 26\n0x79706a\n0x797076"]
    BB27["Block 27\n0x797078\n0x79707c"]
    BB28["Block 28\n0x79707e\n0x797081"]
    BB29["Block 29\n0x7970b9\n0x7970bb"]
    BB30["Block 30\n0x797083\n0x797088"]
    BB31["Block 31\n0x79708a\n0x79708e"]
    BB32["Block 32\n0x797090\n0x79709d"]
    BB33["Block 33\n0x7970dd\n0x7970f2"]
    BB34["Block 34\n0x7970f5\n0x7970fb"]
    BB35["Block 35\n0x7970fd\n0x7970ff"]
    BB36["Block 36\n0x79709f\n0x7970a3"]
    BB37["Block 37\n0x7970a5\n0x7970b3"]
    BB38["Block 38\n0x7970b6\n0x7970b6"]
    BB39["Block 39\n0x7970bd\n0x7970c1"]
    BB40["Block 40\n0x7970c3\n0x7970cb"]
    BB41["Block 41\n0x7970d0\n0x7970d4"]
    BB42["Block 42\n0x7970d6\n0x7970db"]
    BB43["Block 43\n0x79711e\n0x797120"]
    BB44["Block 44\n0x797101\n0x797106"]
    BB45["Block 45\n0x797108\n0x79710c"]
    BB46["Block 46\n0x79710e\n0x797119"]
    BB47["Block 47\n0x79711b\n0x79711b"]
    BB48["Block 48\n0x797122\n0x79712f"]
    BB49["Block 49\n0x797131\n0x797146"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB35
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB20
    BB11 -->|"fallthrough"| BB20
    BB12 -->|"fallthrough"| BB35
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB35
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB35
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB35
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB34
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB34
    BB27 -->|"branch false"| BB39
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB39
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB38
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB29
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB43
    BB48 -->|"branch true"| BB49
    MORE["... 4 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x796f1a | 0x796f32 | 0 | 2 |
| 1 | 0x796f34 | 0x796f38 | 1 | 2 |
| 2 | 0x796f3a | 0x796f50 | 1 | 1 |
| 3 | 0x796f53 | 0x796f5c | 3 | 2 |
| 4 | 0x796fb0 | 0x796fb8 | 1 | 2 |
| 5 | 0x796fba | 0x796fbe | 1 | 2 |
| 6 | 0x796fc4 | 0x796fcd | 1 | 1 |
| 7 | 0x796fd0 | 0x796fe2 | 2 | 2 |
| 8 | 0x796ff9 | 0x797001 | 1 | 2 |
| 9 | 0x797003 | 0x79700f | 1 | 2 |
| 10 | 0x797016 | 0x797016 | 2 | 1 |
| 11 | 0x797011 | 0x797014 | 1 | 1 |
| 12 | 0x796fe4 | 0x796ff4 | 1 | 1 |
| 13 | 0x796f5e | 0x796f60 | 1 | 2 |
| 14 | 0x796f62 | 0x796f66 | 1 | 2 |
| 15 | 0x796f68 | 0x796f72 | 1 | 2 |
| 16 | 0x796f95 | 0x796fab | 3 | 1 |
| 17 | 0x796f74 | 0x796f79 | 1 | 2 |
| 18 | 0x796f7b | 0x796f7f | 1 | 2 |
| 19 | 0x796f85 | 0x796f90 | 2 | 1 |
| 20 | 0x79701d | 0x797034 | 3 | 2 |
| 21 | 0x797036 | 0x797046 | 1 | 1 |
| 22 | 0x797048 | 0x79704a | 2 | 2 |
| 23 | 0x797050 | 0x797052 | 1 | 2 |
| 24 | 0x797054 | 0x797060 | 1 | 2 |
| 25 | 0x797066 | 0x797068 | 2 | 2 |
| 26 | 0x79706a | 0x797076 | 1 | 2 |
| 27 | 0x797078 | 0x79707c | 2 | 2 |
| 28 | 0x79707e | 0x797081 | 1 | 1 |
| 29 | 0x7970b9 | 0x7970bb | 2 | 2 |
| 30 | 0x797083 | 0x797088 | 1 | 2 |
| 31 | 0x79708a | 0x79708e | 1 | 2 |
| 32 | 0x797090 | 0x79709d | 1 | 2 |
| 33 | 0x7970dd | 0x7970f2 | 1 | 1 |
| 34 | 0x7970f5 | 0x7970fb | 3 | 1 |
| 35 | 0x7970fd | 0x7970ff | 6 | 1 |
| 36 | 0x79709f | 0x7970a3 | 1 | 2 |
| 37 | 0x7970a5 | 0x7970b3 | 1 | 1 |
| 38 | 0x7970b6 | 0x7970b6 | 4 | 1 |
| 39 | 0x7970bd | 0x7970c1 | 2 | 2 |
| 40 | 0x7970c3 | 0x7970cb | 1 | 1 |
| 41 | 0x7970d0 | 0x7970d4 | 2 | 2 |
| 42 | 0x7970d6 | 0x7970db | 1 | 1 |
| 43 | 0x79711e | 0x797120 | 2 | 2 |
| 44 | 0x797101 | 0x797106 | 1 | 2 |
| 45 | 0x797108 | 0x79710c | 1 | 2 |
| 46 | 0x79710e | 0x797119 | 1 | 1 |
| 47 | 0x79711b | 0x79711b | 3 | 1 |
| 48 | 0x797122 | 0x79712f | 1 | 2 |
| 49 | 0x797131 | 0x797146 | 1 | 1 |
| 50 | 0x797149 | 0x79714d | 3 | 1 |
| 51 | 0x797152 | 0x797157 | 2 | 2 |
| 52 | 0x797159 | 0x79715d | 1 | 1 |
| 53 | 0x79715f | 0x797165 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 29 |
| `iStack_c` | local | 44 |
| `iVar2` | local | 13 |
| `iVar5` | local | 2 |
| `iVar6` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 5 |
| `param_2` | param | 10 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piStack_10` | local | 41 |
| `piVar1` | local | 1 |
| `piVar8` | local | 3 |
| `puVar7` | local | 5 |
| `pvVar4` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_4 | undefined4 |
| parameter | param_1 | int * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x79665b, 8) |
| call_arg | callee: (ram, 0x79279c, 8) |
| call_arg | callee: (ram, 0x79270f, 8) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| call_arg | callee: (ram, 0x793eb2, 8) |
| call_arg | callee: (ram, 0x7941e0, 8) |
| call_arg | callee: (ram, 0x79270f, 8) |
| call_arg | callee: (ram, 0x79270f, 8) |
| call_arg | callee: (ram, 0x793067, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x783021, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x79279c, 8) |
| call_arg | callee: (ram, 0x79270f, 8) |
| call_arg | callee: (ram, 0x7925f1, 8) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x79280e, 8) |
| call_arg | callee: (ram, 0x79280e, 8) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| call_arg | callee: (ram, 0x7931f4, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00796f1a["FUN_00796f1a"]
    FUN_007994a6_caller["FUN_007994a6"]
    FUN_007994a6_caller --> FUN_00796f1a
    FUN_00797168_caller["FUN_00797168"]
    FUN_00797168_caller --> FUN_00796f1a
    FUN_007999f2_caller["FUN_007999f2"]
    FUN_007999f2_caller --> FUN_00796f1a
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_00796f1a
    FUN_0079a3ce_caller["FUN_0079a3ce"]
    FUN_0079a3ce_caller --> FUN_00796f1a
    FUN_0079665b_callee["FUN_0079665b"]
    FUN_00796f1a -->|"call"| FUN_0079665b_callee
    FUN_0079279c_callee["FUN_0079279c"]
    FUN_00796f1a -->|"call"| FUN_0079279c_callee
    FUN_0079270f_callee["FUN_0079270f"]
    FUN_00796f1a -->|"call"| FUN_0079270f_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_00796f1a -->|"call"| FUN_007921dc_callee
    FUN_00793eb2_callee["FUN_00793eb2"]
    FUN_00796f1a -->|"call"| FUN_00793eb2_callee
    FUN_007941e0_callee["FUN_007941e0"]
    FUN_00796f1a -->|"call"| FUN_007941e0_callee
    FUN_0079270f_callee["FUN_0079270f"]
    FUN_00796f1a -->|"call"| FUN_0079270f_callee
    FUN_0079270f_callee["FUN_0079270f"]
    FUN_00796f1a -->|"call"| FUN_0079270f_callee
    FUN_00793067_callee["FUN_00793067"]
    FUN_00796f1a -->|"call"| FUN_00793067_callee
    operator_new_callee["operator_new"]
    FUN_00796f1a -->|"call"| operator_new_callee
    FUN_00783021_callee["FUN_00783021"]
    FUN_00796f1a -->|"call"| FUN_00783021_callee
    None_callee[""]
    FUN_00796f1a --->|"indirect"| None_callee
    None_callee[""]
    FUN_00796f1a --->|"indirect"| None_callee
    FUN_0079279c_callee["FUN_0079279c"]
    FUN_00796f1a -->|"call"| FUN_0079279c_callee
    FUN_0079270f_callee["FUN_0079270f"]
    FUN_00796f1a -->|"call"| FUN_0079270f_callee
    FUN_007925f1_callee["FUN_007925f1"]
    FUN_00796f1a -->|"call"| FUN_007925f1_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_00796f1a -->|"call"| FUN_007921dc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007994a6` | `—` | `0x7994a6` |
| `FUN_00797168` | `—` | `0x797168` |
| `FUN_007999f2` | `—` | `0x7999f2` |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |
| `FUN_0079a3ce` | `—` | `0x79a3ce` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0079665b` | `—` | `0x79665b` | `0x796f4b` | No | No |  |
| `FUN_0079279c` | `—` | `0x79279c` | `0x796f6b` | No | No |  |
| `FUN_0079270f` | `—` | `0x79270f` | `0x796f88` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x796fa3` | No | No |  |
| `FUN_00793eb2` | `—` | `0x793eb2` | `0x796fd9` | No | No |  |
| `FUN_007941e0` | `—` | `0x7941e0` | `0x796fef` | No | No |  |
| `FUN_0079270f` | `—` | `0x79270f` | `0x796ffa` | No | No |  |
| `FUN_0079270f` | `—` | `0x79270f` | `0x797008` | No | No |  |
| `FUN_00793067` | `—` | `0x793067` | `0x797020` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79702a` | No | No |  |
| `FUN_00783021` | `—` | `0x783021` | `0x797041` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x797058` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79706e` | Yes | No |  |
| `FUN_0079279c` | `—` | `0x79279c` | `0x797096` | No | No |  |
| `FUN_0079270f` | `—` | `0x79270f` | `0x7970ae` | No | No |  |
| `FUN_007925f1` | `—` | `0x7925f1` | `0x7970cb` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x7970ed` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7970fb` | Yes | No |  |
| `FUN_0079280e` | `—` | `0x79280e` | `0x797114` | No | No |  |
| `FUN_0079280e` | `—` | `0x79280e` | `0x797128` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x797141` | No | No |  |
| `FUN_007931f4` | `—` | `0x7931f4` | `0x79714d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79715d` | Yes | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x797312` | FUN_00797168 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7973ec` | FUN_00797168 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7974b3` | FUN_00797168 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799837` | FUN_007994a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79987c` | FUN_007994a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a005` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a040` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a5fb` | FUN_0079a3ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a660` | FUN_0079a3ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b73e` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
