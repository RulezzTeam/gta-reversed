# Function: `FUN_006504c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6504c0` |
| **Signature** | `undefined FUN_006504c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x6504c0\n0x650519"]
    BB1["Block 1\n0x65051f\n0x650531"]
    BB2["Block 2\n0x6505d3\n0x6505dd"]
    BB3["Block 3\n0x6505df\n0x6505e2"]
    BB4["Block 4\n0x650606\n0x65061c"]
    BB5["Block 5\n0x6505e4\n0x6505eb"]
    BB6["Block 6\n0x6505ed\n0x6505ed"]
    BB7["Block 7\n0x6505f0\n0x650604"]
    BB8["Block 8\n0x650620\n0x650623"]
    BB9["Block 9\n0x650625\n0x650628"]
    BB10["Block 10\n0x650537\n0x65054a"]
    BB11["Block 11\n0x65059b\n0x6505b5"]
    BB12["Block 12\n0x650551\n0x650558"]
    BB13["Block 13\n0x65055a\n0x65055a"]
    BB14["Block 14\n0x65055d\n0x650571"]
    BB15["Block 15\n0x65062a\n0x650630"]
    BB16["Block 16\n0x6505b7\n0x6505d1"]
    BB17["Block 17\n0x650576\n0x65057d"]
    BB18["Block 18\n0x65057f\n0x65057f"]
    BB19["Block 19\n0x650582\n0x650596"]
    BB20["Block 20\n0x650634\n0x650687"]
    BB21["Block 21\n0x650689\n0x6506a0"]
    BB22["Block 22\n0x6506a2\n0x6506a5"]
    BB23["Block 23\n0x6506a7\n0x6506ad"]
    BB24["Block 24\n0x6506b1\n0x6506fb"]
    BB25["Block 25\n0x6506ff\n0x650710"]
    BB26["Block 26\n0x650712\n0x65072a"]
    BB27["Block 27\n0x65072e\n0x65074b"]
    BB28["Block 28\n0x650781\n0x6507eb"]
    BB29["Block 29\n0x65074d\n0x65077f"]
    BB30["Block 30\n0x6507ef\n0x650815"]
    BB31["Block 31\n0x65081b\n0x650827"]
    BB32["Block 32\n0x650829\n0x650829"]
    BB33["Block 33\n0x65082e\n0x650866"]
    BB34["Block 34\n0x650868\n0x65086e"]
    BB35["Block 35\n0x650870\n0x650876"]
    BB36["Block 36\n0x650878\n0x65087e"]
    BB37["Block 37\n0x650884\n0x6508be"]
    BB38["Block 38\n0x6508c0\n0x6508cd"]
    BB39["Block 39\n0x6508cf\n0x6508e2"]
    BB40["Block 40\n0x6508e4\n0x6508eb"]
    BB41["Block 41\n0x6508ed\n0x6508f6"]
    BB42["Block 42\n0x6508f8\n0x6508fd"]
    BB43["Block 43\n0x6508ff\n0x650904"]
    BB44["Block 44\n0x650906\n0x65090b"]
    BB45["Block 45\n0x650952\n0x650956"]
    BB46["Block 46\n0x65090d\n0x650943"]
    BB47["Block 47\n0x65095c\n0x65096b"]
    BB48["Block 48\n0x65096d\n0x65097a"]
    BB49["Block 49\n0x65097c\n0x650986"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB15
    BB10 -->|"switch case"| BB17
    BB10 -->|"switch case"| BB16
    BB10 -->|"switch case"| BB12
    BB10 -->|"switch case"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB37
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB45
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB45
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB45
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"branch false"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 2 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6504c0 | 0x650519 | 0 | 2 |
| 1 | 0x65051f | 0x650531 | 1 | 2 |
| 2 | 0x6505d3 | 0x6505dd | 2 | 2 |
| 3 | 0x6505df | 0x6505e2 | 1 | 2 |
| 4 | 0x650606 | 0x65061c | 2 | 1 |
| 5 | 0x6505e4 | 0x6505eb | 1 | 2 |
| 6 | 0x6505ed | 0x6505ed | 1 | 1 |
| 7 | 0x6505f0 | 0x650604 | 2 | 1 |
| 8 | 0x650620 | 0x650623 | 2 | 2 |
| 9 | 0x650625 | 0x650628 | 1 | 2 |
| 10 | 0x650537 | 0x65054a | 1 | 5 |
| 11 | 0x65059b | 0x6505b5 | 1 | 1 |
| 12 | 0x650551 | 0x650558 | 1 | 2 |
| 13 | 0x65055a | 0x65055a | 1 | 1 |
| 14 | 0x65055d | 0x650571 | 2 | 1 |
| 15 | 0x65062a | 0x650630 | 4 | 1 |
| 16 | 0x6505b7 | 0x6505d1 | 1 | 1 |
| 17 | 0x650576 | 0x65057d | 1 | 2 |
| 18 | 0x65057f | 0x65057f | 1 | 1 |
| 19 | 0x650582 | 0x650596 | 2 | 1 |
| 20 | 0x650634 | 0x650687 | 4 | 2 |
| 21 | 0x650689 | 0x6506a0 | 1 | 2 |
| 22 | 0x6506a2 | 0x6506a5 | 1 | 2 |
| 23 | 0x6506a7 | 0x6506ad | 2 | 1 |
| 24 | 0x6506b1 | 0x6506fb | 2 | 1 |
| 25 | 0x6506ff | 0x650710 | 2 | 2 |
| 26 | 0x650712 | 0x65072a | 1 | 1 |
| 27 | 0x65072e | 0x65074b | 2 | 2 |
| 28 | 0x650781 | 0x6507eb | 1 | 1 |
| 29 | 0x65074d | 0x65077f | 1 | 1 |
| 30 | 0x6507ef | 0x650815 | 2 | 2 |
| 31 | 0x65081b | 0x650827 | 1 | 2 |
| 32 | 0x650829 | 0x650829 | 1 | 1 |
| 33 | 0x65082e | 0x650866 | 2 | 2 |
| 34 | 0x650868 | 0x65086e | 1 | 2 |
| 35 | 0x650870 | 0x650876 | 1 | 2 |
| 36 | 0x650878 | 0x65087e | 2 | 2 |
| 37 | 0x650884 | 0x6508be | 3 | 2 |
| 38 | 0x6508c0 | 0x6508cd | 1 | 2 |
| 39 | 0x6508cf | 0x6508e2 | 1 | 2 |
| 40 | 0x6508e4 | 0x6508eb | 3 | 2 |
| 41 | 0x6508ed | 0x6508f6 | 1 | 2 |
| 42 | 0x6508f8 | 0x6508fd | 1 | 2 |
| 43 | 0x6508ff | 0x650904 | 1 | 2 |
| 44 | 0x650906 | 0x65090b | 1 | 2 |
| 45 | 0x650952 | 0x650956 | 5 | 1 |
| 46 | 0x65090d | 0x650943 | 1 | 2 |
| 47 | 0x65095c | 0x65096b | 2 | 2 |
| 48 | 0x65096d | 0x65097a | 1 | 2 |
| 49 | 0x65097c | 0x650986 | 1 | 0 |
| 50 | 0x650989 | 0x650993 | 2 | 0 |
| 51 | 0x650947 | 0x650951 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 1 |
| `fStack_24` | local | 11 |
| `fStack_30` | local | 10 |
| `fStack_34` | local | 10 |
| `fStack_38` | local | 12 |
| `fStack_3c` | local | 11 |
| `fStack_40` | local | 11 |
| `fStack_4c` | local | 10 |
| `fStack_50` | local | 8 |
| `fStack_54` | local | 8 |
| `fStack_58` | local | 11 |
| `fStack_5c` | local | 11 |
| `fStack_60` | local | 11 |
| `fStack_64` | local | 11 |
| `fStack_68` | local | 12 |
| `fStack_6c` | local | 7 |
| `fStack_70` | local | 14 |
| `fStack_74` | local | 17 |
| `fStack_78` | local | 17 |
| `fStack_7c` | local | 18 |
| `fStack_80` | local | 12 |
| `fStack_84` | local | 8 |
| `fStack_88` | local | 8 |
| `fVar3` | local | 2 |
| `fVar4` | local | 2 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar6` | local | 12 |
| `sVar1` | local | 1 |
| `uStack_28` | local | 9 |
| `uStack_2c` | local | 9 |
| `uStack_48` | local | 9 |
| `uVar7` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | float * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x64e740, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x569e20, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006504c0["FUN_006504c0"]
    FUN_00650bbf_caller["FUN_00650bbf"]
    FUN_00650bbf_caller --> FUN_006504c0
    FUN_0062b490_caller["FUN_0062b490"]
    FUN_0062b490_caller --> FUN_006504c0
    FUN_00652900_caller["FUN_00652900"]
    FUN_00652900_caller --> FUN_006504c0
    FUN_00626260_caller["FUN_00626260"]
    FUN_00626260_caller --> FUN_006504c0
    FUN_0064c220_caller["FUN_0064c220"]
    FUN_0064c220_caller --> FUN_006504c0
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006504c0 -->|"call"| FUN_0059c890_callee
    FUN_0064e740_callee["FUN_0064e740"]
    FUN_006504c0 -->|"call"| FUN_0064e740_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_006504c0 -->|"call"| FUN_0059c790_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_006504c0 -->|"call"| FUN_0056a490_callee
    FUN_00569e20_callee["FUN_00569e20"]
    FUN_006504c0 -->|"call"| FUN_00569e20_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_006504c0 -->|"call"| FUN_005674e0_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_006504c0 -->|"call"| FUN_005674e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00650bbf` | `—` | `0x650bbf` |
| `FUN_0062b490` | `—` | `0x62b490` |
| `FUN_00652900` | `—` | `0x652900` |
| `FUN_00626260` | `—` | `0x626260` |
| `FUN_0064c220` | `—` | `0x64c220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c890` | `—` | `0x59c890` | `0x650642` | No | No |  |
| `FUN_0064e740` | `—` | `0x64e740` | `0x650662` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6506bf` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x65080b` | No | No |  |
| `FUN_00569e20` | `—` | `0x569e20` | `0x65085c` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x6508a9` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x650932` | No | No |  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62b6fa` | FUN_0062b490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652a84` | FUN_00652900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652bed` | FUN_00652900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652c37` | FUN_00652900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652c80` | FUN_00652900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652d58` | FUN_00652900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652dbc` | FUN_00652900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652dd5` | FUN_00652900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652e3d` | FUN_00652900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652e79` | FUN_00652900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652e8d` | FUN_00652900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626847` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62669f` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62699f` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641b85` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641c8f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650c68` | FUN_00650bbf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650d11` | FUN_00650bbf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650da5` | FUN_00650bbf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650e76` | FUN_00650bbf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650f32` | FUN_00650bbf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65107d` | FUN_00650bbf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c52b` | FUN_0064c220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d4c4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d4e2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d599` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d5b7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
