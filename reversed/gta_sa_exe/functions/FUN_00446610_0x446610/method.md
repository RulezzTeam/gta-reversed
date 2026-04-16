# Function: `FUN_00446610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x446610` |
| **Signature** | `undefined FUN_00446610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 90 | **Edges:** 148

```mermaid
flowchart TD
    BB0["Block 0\n0x446610\n0x44661d"]
    BB1["Block 1\n0x44661f\n0x446625"]
    BB2["Block 2\n0x446627\n0x44662d"]
    BB3["Block 3\n0x44662f\n0x446636"]
    BB4["Block 4\n0x446639\n0x44664e"]
    BB5["Block 5\n0x446f42\n0x446f46"]
    BB6["Block 6\n0x446654\n0x44665b"]
    BB7["Block 7\n0x44665d\n0x44665d"]
    BB8["Block 8\n0x446662\n0x446668"]
    BB9["Block 9\n0x446f42\n0x446f46"]
    BB10["Block 10\n0x44666e\n0x446675"]
    BB11["Block 11\n0x446f42\n0x446f46"]
    BB12["Block 12\n0x44667b\n0x44669a"]
    BB13["Block 13\n0x44669c\n0x4466a8"]
    BB14["Block 14\n0x4466b0\n0x4466be"]
    BB15["Block 15\n0x4468f5\n0x4468fc"]
    BB16["Block 16\n0x4468fe\n0x446908"]
    BB17["Block 17\n0x4468a9\n0x4468bc"]
    BB18["Block 18\n0x4468be\n0x4468dd"]
    BB19["Block 19\n0x4468df\n0x4468f3"]
    BB20["Block 20\n0x44681f\n0x446826"]
    BB21["Block 21\n0x44682c\n0x446847"]
    BB22["Block 22\n0x44684d\n0x4468a7"]
    BB23["Block 23\n0x4467c8\n0x4467db"]
    BB24["Block 24\n0x4467e1\n0x4467fe"]
    BB25["Block 25\n0x446804\n0x44681a"]
    BB26["Block 26\n0x446739\n0x446740"]
    BB27["Block 27\n0x446746\n0x446761"]
    BB28["Block 28\n0x44690b\n0x44690b"]
    BB29["Block 29\n0x446767\n0x4467c3"]
    BB30["Block 30\n0x4466e6\n0x4466f9"]
    BB31["Block 31\n0x4466ff\n0x44671a"]
    BB32["Block 32\n0x446720\n0x446734"]
    BB33["Block 33\n0x4466c5\n0x4466d6"]
    BB34["Block 34\n0x4466dc\n0x4466e1"]
    BB35["Block 35\n0x446910\n0x446916"]
    BB36["Block 36\n0x44691c\n0x44694a"]
    BB37["Block 37\n0x446950\n0x44697e"]
    BB38["Block 38\n0x446980\n0x4469af"]
    BB39["Block 39\n0x4469b1\n0x4469e0"]
    BB40["Block 40\n0x4469e6\n0x4469e6"]
    BB41["Block 41\n0x4469e2\n0x4469e4"]
    BB42["Block 42\n0x4469e8\n0x4469ee"]
    BB43["Block 43\n0x4469f0\n0x4469f2"]
    BB44["Block 44\n0x4469f4\n0x4469fe"]
    BB45["Block 45\n0x446a03\n0x446a1d"]
    BB46["Block 46\n0x446a55\n0x446a5a"]
    BB47["Block 47\n0x446a5c\n0x446a62"]
    BB48["Block 48\n0x446a64\n0x446a6d"]
    BB49["Block 49\n0x446a1f\n0x446a53"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"switch case"| BB33
    BB14 -->|"switch case"| BB30
    BB14 -->|"switch case"| BB26
    BB14 -->|"switch case"| BB23
    BB14 -->|"switch case"| BB20
    BB14 -->|"switch case"| BB17
    BB14 -->|"switch case"| BB15
    BB14 -->|"switch case"| BB35
    BB15 -->|"branch false"| BB35
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB28
    BB17 -->|"branch false"| BB35
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB35
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB36
    BB20 -->|"branch false"| BB35
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB28
    BB22 -->|"fallthrough"| BB36
    BB23 -->|"branch false"| BB35
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB35
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB36
    BB26 -->|"branch false"| BB35
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB35
    BB29 -->|"fallthrough"| BB36
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB35
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB35
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB40
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB40
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB48
    MORE["... 40 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x446610 | 0x44661d | 0 | 2 |
| 1 | 0x44661f | 0x446625 | 1 | 2 |
| 2 | 0x446627 | 0x44662d | 1 | 2 |
| 3 | 0x44662f | 0x446636 | 1 | 1 |
| 4 | 0x446639 | 0x44664e | 4 | 2 |
| 5 | 0x446f42 | 0x446f46 | 1 | 0 |
| 6 | 0x446654 | 0x44665b | 1 | 2 |
| 7 | 0x44665d | 0x44665d | 1 | 1 |
| 8 | 0x446662 | 0x446668 | 2 | 2 |
| 9 | 0x446f42 | 0x446f46 | 1 | 0 |
| 10 | 0x44666e | 0x446675 | 1 | 2 |
| 11 | 0x446f42 | 0x446f46 | 1 | 0 |
| 12 | 0x44667b | 0x44669a | 1 | 2 |
| 13 | 0x44669c | 0x4466a8 | 1 | 1 |
| 14 | 0x4466b0 | 0x4466be | 2 | 8 |
| 15 | 0x4468f5 | 0x4468fc | 1 | 2 |
| 16 | 0x4468fe | 0x446908 | 1 | 1 |
| 17 | 0x4468a9 | 0x4468bc | 1 | 2 |
| 18 | 0x4468be | 0x4468dd | 1 | 2 |
| 19 | 0x4468df | 0x4468f3 | 1 | 1 |
| 20 | 0x44681f | 0x446826 | 1 | 2 |
| 21 | 0x44682c | 0x446847 | 1 | 2 |
| 22 | 0x44684d | 0x4468a7 | 1 | 1 |
| 23 | 0x4467c8 | 0x4467db | 1 | 2 |
| 24 | 0x4467e1 | 0x4467fe | 1 | 2 |
| 25 | 0x446804 | 0x44681a | 1 | 1 |
| 26 | 0x446739 | 0x446740 | 1 | 2 |
| 27 | 0x446746 | 0x446761 | 1 | 2 |
| 28 | 0x44690b | 0x44690b | 3 | 1 |
| 29 | 0x446767 | 0x4467c3 | 1 | 1 |
| 30 | 0x4466e6 | 0x4466f9 | 1 | 2 |
| 31 | 0x4466ff | 0x44671a | 1 | 2 |
| 32 | 0x446720 | 0x446734 | 1 | 1 |
| 33 | 0x4466c5 | 0x4466d6 | 1 | 2 |
| 34 | 0x4466dc | 0x4466e1 | 1 | 1 |
| 35 | 0x446910 | 0x446916 | 13 | 2 |
| 36 | 0x44691c | 0x44694a | 6 | 2 |
| 37 | 0x446950 | 0x44697e | 1 | 2 |
| 38 | 0x446980 | 0x4469af | 1 | 2 |
| 39 | 0x4469b1 | 0x4469e0 | 1 | 2 |
| 40 | 0x4469e6 | 0x4469e6 | 4 | 1 |
| 41 | 0x4469e2 | 0x4469e4 | 1 | 1 |
| 42 | 0x4469e8 | 0x4469ee | 2 | 2 |
| 43 | 0x4469f0 | 0x4469f2 | 1 | 2 |
| 44 | 0x4469f4 | 0x4469fe | 2 | 1 |
| 45 | 0x446a03 | 0x446a1d | 1 | 2 |
| 46 | 0x446a55 | 0x446a5a | 1 | 2 |
| 47 | 0x446a5c | 0x446a62 | 1 | 2 |
| 48 | 0x446a64 | 0x446a6d | 1 | 1 |
| 49 | 0x446a1f | 0x446a53 | 1 | 1 |
| 50 | 0x446a72 | 0x446aa7 | 2 | 1 |
| 51 | 0x446aaa | 0x446ab0 | 4 | 2 |
| 52 | 0x446ab2 | 0x446ab9 | 2 | 2 |
| 53 | 0x446abb | 0x446ad8 | 1 | 2 |
| 54 | 0x446ada | 0x446aeb | 3 | 2 |
| 55 | 0x446aed | 0x446aed | 1 | 1 |
| 56 | 0x446af7 | 0x446afe | 3 | 2 |
| 57 | 0x446d7a | 0x446d81 | 1 | 2 |
| 58 | 0x446d87 | 0x446d8d | 1 | 2 |
| 59 | 0x446d93 | 0x446da0 | 1 | 2 |
| 60 | 0x446da2 | 0x446db6 | 1 | 2 |
| 61 | 0x446dbc | 0x446dd0 | 1 | 2 |
| 62 | 0x446dd2 | 0x446dd8 | 2 | 2 |
| 63 | 0x446dda | 0x446df9 | 1 | 2 |
| 64 | 0x446e0f | 0x446e19 | 1 | 2 |
| 65 | 0x446e1b | 0x446e1b | 1 | 1 |
| 66 | 0x446e21 | 0x446e21 | 2 | 1 |
| 67 | 0x446dfb | 0x446e05 | 1 | 2 |
| 68 | 0x446e07 | 0x446e0d | 1 | 1 |
| 69 | 0x446e27 | 0x446e2d | 3 | 1 |
| 70 | 0x446e33 | 0x446e44 | 2 | 2 |
| 71 | 0x446e46 | 0x446e46 | 1 | 1 |
| 72 | 0x446b04 | 0x446b05 | 1 | 2 |
| 73 | 0x446c5c | 0x446c9e | 1 | 2 |
| 74 | 0x446cca | 0x446ce7 | 1 | 2 |
| 75 | 0x446ced | 0x446d58 | 1 | 2 |
| 76 | 0x446d5a | 0x446d5a | 1 | 1 |
| 77 | 0x446d60 | 0x446d75 | 2 | 1 |
| 78 | 0x446ca0 | 0x446cab | 1 | 2 |
| 79 | 0x446cb1 | 0x446cc5 | 1 | 1 |
| 80 | 0x446b0b | 0x446b0c | 1 | 2 |
| 81 | 0x446b12 | 0x446b19 | 1 | 2 |
| 82 | 0x446ba2 | 0x446bbf | 1 | 2 |
| 83 | 0x446bc5 | 0x446bda | 1 | 2 |
| 84 | 0x446bdc | 0x446bdc | 1 | 1 |
| 85 | 0x446be2 | 0x446c57 | 2 | 1 |
| 86 | 0x446b1f | 0x446b34 | 1 | 2 |
| 87 | 0x446b36 | 0x446b36 | 1 | 1 |
| 88 | 0x446b3c | 0x446b9d | 2 | 1 |
| 89 | 0x446e4b | 0x446e4b | 14 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `cVar3` | local | 15 |
| `fVar2` | local | 7 |
| `iVar5` | local | 13 |
| `pcVar7` | local | 3 |
| `pfVar4` | local | 3 |
| `uVar6` | local | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x464d50, 8) |
| call_arg | callee: (ram, 0x4464c0, 8) |
| call_arg | callee: (ram, 0x464d50, 8) |
| call_arg | callee: (ram, 0x443de0, 8) |
| call_arg | callee: (ram, 0x441390, 8) |
| call_arg | callee: (ram, 0x446050, 8) |
| call_arg | callee: (ram, 0x444810, 8) |
| call_arg | callee: (ram, 0x445b30, 8) |
| call_arg | callee: (ram, 0x445c30, 8) |
| call_arg | callee: (ram, 0x445e20, 8) |
| call_arg | callee: (ram, 0x445e80, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69f0b0, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69dd50, 8) |
| call_arg | callee: (ram, 0x444810, 8) |
| call_arg | callee: (ram, 0x445b30, 8) |
| call_arg | callee: (ram, 0x445c30, 8) |
| call_arg | callee: (ram, 0x445e20, 8) |
| call_arg | callee: (ram, 0x445e80, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69f0b0, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69dd50, 8) |
| call_arg | callee: (ram, 0x444810, 8) |
| call_arg | callee: (ram, 0x445b30, 8) |
| call_arg | callee: (ram, 0x445e80, 8) |
| call_arg | callee: (ram, 0x446400, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00446610["FUN_00446610"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_00446610
    thunk_FUN_0156aa10_callee["thunk_FUN_0156aa10"]
    FUN_00446610 -->|"call"| thunk_FUN_0156aa10_callee
    FUN_004464c0_callee["FUN_004464c0"]
    FUN_00446610 -->|"call"| FUN_004464c0_callee
    thunk_FUN_0156aa10_callee["thunk_FUN_0156aa10"]
    FUN_00446610 -->|"call"| thunk_FUN_0156aa10_callee
    FUN_00443de0_callee["FUN_00443de0"]
    FUN_00446610 -->|"call"| FUN_00443de0_callee
    thunk_FUN_0156cf30_callee["thunk_FUN_0156cf30"]
    FUN_00446610 -->|"call"| thunk_FUN_0156cf30_callee
    FUN_00446050_callee["FUN_00446050"]
    FUN_00446610 -->|"call"| FUN_00446050_callee
    FUN_00444810_callee["FUN_00444810"]
    FUN_00446610 -->|"call"| FUN_00444810_callee
    FUN_00445b30_callee["FUN_00445b30"]
    FUN_00446610 -->|"call"| FUN_00445b30_callee
    thunk_FUN_015609c0_callee["thunk_FUN_015609c0"]
    FUN_00446610 -->|"call"| thunk_FUN_015609c0_callee
    FUN_00445e20_callee["FUN_00445e20"]
    FUN_00446610 -->|"call"| FUN_00445e20_callee
    FUN_00445e80_callee["FUN_00445e80"]
    FUN_00446610 -->|"call"| FUN_00445e80_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00446610 -->|"call"| FUN_006a0050_callee
    FUN_0069f0b0_callee["FUN_0069f0b0"]
    FUN_00446610 -->|"call"| FUN_0069f0b0_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00446610 -->|"call"| FUN_006a0050_callee
    FUN_0069dd50_callee["FUN_0069dd50"]
    FUN_00446610 -->|"call"| FUN_0069dd50_callee
    FUN_00444810_callee["FUN_00444810"]
    FUN_00446610 -->|"call"| FUN_00444810_callee
    FUN_00445b30_callee["FUN_00445b30"]
    FUN_00446610 -->|"call"| FUN_00445b30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156aa10` | `—` | `0x464d50` | `0x446614` | No | Yes | FUN_0156aa10 |
| `FUN_004464c0` | `—` | `0x4464c0` | `0x446631` | No | No |  |
| `thunk_FUN_0156aa10` | `—` | `0x464d50` | `0x446639` | No | Yes | FUN_0156aa10 |
| `FUN_00443de0` | `—` | `0x443de0` | `0x44665d` | No | No |  |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x44666e` | No | Yes | FUN_0156cf30 |
| `FUN_00446050` | `—` | `0x446050` | `0x4466dc` | No | No |  |
| `FUN_00444810` | `—` | `0x444810` | `0x446710` | No | No |  |
| `FUN_00445b30` | `—` | `0x445b30` | `0x446739` | No | No |  |
| `thunk_FUN_015609c0` | `—` | `0x445c30` | `0x446748` | No | Yes | FUN_015609c0 |
| `FUN_00445e20` | `—` | `0x445e20` | `0x44674d` | No | No |  |
| `FUN_00445e80` | `—` | `0x445e80` | `0x446757` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x44677a` | No | No |  |
| `FUN_0069f0b0` | `—` | `0x69f0b0` | `0x446780` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x44679f` | No | No |  |
| `FUN_0069dd50` | `—` | `0x69dd50` | `0x4467a5` | No | No |  |
| `FUN_00444810` | `—` | `0x444810` | `0x4467f4` | No | No |  |
| `FUN_00445b30` | `—` | `0x445b30` | `0x44681f` | No | No |  |
| `thunk_FUN_015609c0` | `—` | `0x445c30` | `0x44682e` | No | Yes | FUN_015609c0 |
| `FUN_00445e20` | `—` | `0x445e20` | `0x446833` | No | No |  |
| `FUN_00445e80` | `—` | `0x445e80` | `0x44683d` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x446860` | No | No |  |
| `FUN_0069f0b0` | `—` | `0x69f0b0` | `0x446866` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x446885` | No | No |  |
| `FUN_0069dd50` | `—` | `0x69dd50` | `0x44688b` | No | No |  |
| `FUN_00444810` | `—` | `0x444810` | `0x4468d3` | No | No |  |
| `FUN_00445b30` | `—` | `0x445b30` | `0x4468f5` | No | No |  |
| `FUN_00445e80` | `—` | `0x445e80` | `0x446903` | No | No |  |
| `FUN_00446400` | `—` | `0x446400` | `0x44690b` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x446923` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x446957` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x446987` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x4469b8` | No | No |  |
| `thunk_FUN_015609c0` | `—` | `0x445c30` | `0x446a32` | No | Yes | FUN_015609c0 |
| `FUN_00445e20` | `—` | `0x445e20` | `0x446a37` | No | No |  |
| `FUN_00572440` | `—` | `0x572440` | `0x446a3d` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x446a77` | No | No |  |
| `FUN_0069f0b0` | `—` | `0x69f0b0` | `0x446a7d` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x446a9c` | No | No |  |
| `FUN_0069dd50` | `—` | `0x69dd50` | `0x446aa2` | No | No |  |
| `thunk_FUN_0156aa10` | `—` | `0x464d50` | `0x446ab2` | No | Yes | FUN_0156aa10 |
| `FUN_0056e010` | `—` | `0x56e010` | `0x446ac2` | No | No |  |
| `FUN_00445b30` | `—` | `0x445b30` | `0x446b12` | No | No |  |
| `FUN_00443db0` | `—` | `0x443db0` | `0x446b25` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x446b55` | No | No |  |
| `FUN_0069f0b0` | `—` | `0x69f0b0` | `0x446b5b` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x446b7a` | No | No |  |
| `FUN_0069dd50` | `—` | `0x69dd50` | `0x446b80` | No | No |  |
| `thunk_FUN_01565090` | `—` | `0x445f50` | `0x446b87` | No | Yes | FUN_01565090 |
| `FUN_00572440` | `—` | `0x572440` | `0x446b8d` | No | No |  |
| `thunk_FUN_015609c0` | `—` | `0x445c30` | `0x446b95` | No | Yes | FUN_015609c0 |
| `FUN_00821b40` | `—` | `0x821b40` | `0x446bb4` | No | No |  |
| `FUN_00443db0` | `—` | `0x443db0` | `0x446bcb` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x446bfb` | No | No |  |
| `FUN_0069f0b0` | `—` | `0x69f0b0` | `0x446c01` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x446c20` | No | No |  |
| `FUN_0069dd50` | `—` | `0x69dd50` | `0x446c26` | No | No |  |
| `thunk_FUN_015609c0` | `—` | `0x445c30` | `0x446c2e` | No | Yes | FUN_015609c0 |
| `FUN_00445fd0` | `—` | `0x445fd0` | `0x446c3d` | No | No |  |
| `FUN_00572440` | `—` | `0x572440` | `0x446c43` | No | No |  |
| `FUN_00559fa0` | `—` | `0x559fa0` | `0x446c4f` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x446c68` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x446c76` | No | No |  |
| `FUN_004453d0` | `—` | `0x4453d0` | `0x446ca1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x446cdc` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x446d00` | No | No |  |
| `FUN_0069f0b0` | `—` | `0x69f0b0` | `0x446d06` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x446d25` | No | No |  |
| `FUN_0069dd50` | `—` | `0x69dd50` | `0x446d2b` | No | No |  |
| `FUN_00445fd0` | `—` | `0x445fd0` | `0x446d3e` | No | No |  |
| `FUN_00572440` | `—` | `0x572440` | `0x446d44` | No | No |  |
| `FUN_00443db0` | `—` | `0x443db0` | `0x446d49` | No | No |  |
| `FUN_00559fa0` | `—` | `0x559fa0` | `0x446d6d` | No | No |  |
| `thunk_FUN_0156aa10` | `—` | `0x464d50` | `0x446d7a` | No | Yes | FUN_0156aa10 |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x446d96` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x446da5` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x446dbf` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x446dec` | No | No |  |
| `FUN_00444300` | `—` | `0x444300` | `0x446e46` | No | No |  |
| `FUN_0040642e` | `—` | `0x40642e` | `0x446e4b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c122` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
