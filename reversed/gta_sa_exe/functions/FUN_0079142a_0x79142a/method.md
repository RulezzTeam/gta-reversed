# Function: `FUN_0079142a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79142a` |
| **Signature** | `undefined FUN_0079142a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 119 | **Edges:** 196

```mermaid
flowchart TD
    BB0["Block 0\n0x79142a\n0x79143f"]
    BB1["Block 1\n0x791441\n0x791444"]
    BB2["Block 2\n0x791446\n0x79144d"]
    BB3["Block 3\n0x79144f\n0x791452"]
    BB4["Block 4\n0x791454\n0x791454"]
    BB5["Block 5\n0x791457\n0x79145b"]
    BB6["Block 6\n0x791460\n0x79147a"]
    BB7["Block 7\n0x79147c\n0x791935"]
    BB8["Block 8\n0x791486\n0x791490"]
    BB9["Block 9\n0x791493\n0x791493"]
    BB10["Block 10\n0x791493\n0x791493"]
    BB11["Block 11\n0x791495\n0x791497"]
    BB12["Block 12\n0x79149a\n0x79149a"]
    BB13["Block 13\n0x79149a\n0x79149a"]
    BB14["Block 14\n0x79149c\n0x7914b1"]
    BB15["Block 15\n0x7914b7\n0x7914c2"]
    BB16["Block 16\n0x7914c8\n0x7914cb"]
    BB17["Block 17\n0x7914d1\n0x7914d9"]
    BB18["Block 18\n0x7914db\n0x7914db"]
    BB19["Block 19\n0x7914de\n0x7914e4"]
    BB20["Block 20\n0x7914e6\n0x7914e6"]
    BB21["Block 21\n0x7914e9\n0x7914f1"]
    BB22["Block 22\n0x7914f3\n0x7914f7"]
    BB23["Block 23\n0x7914f9\n0x79150e"]
    BB24["Block 24\n0x791510\n0x79151e"]
    BB25["Block 25\n0x791520\n0x791529"]
    BB26["Block 26\n0x79152b\n0x791531"]
    BB27["Block 27\n0x791533\n0x79153c"]
    BB28["Block 28\n0x79153e\n0x791543"]
    BB29["Block 29\n0x791545\n0x79154d"]
    BB30["Block 30\n0x79154f\n0x79155c"]
    BB31["Block 31\n0x79155e\n0x79156d"]
    BB32["Block 32\n0x79157c\n0x791586"]
    BB33["Block 33\n0x79156f\n0x791572"]
    BB34["Block 34\n0x791574\n0x791575"]
    BB35["Block 35\n0x791578\n0x79157a"]
    BB36["Block 36\n0x791590\n0x791594"]
    BB37["Block 37\n0x791596\n0x79159d"]
    BB38["Block 38\n0x7915a3\n0x7915a7"]
    BB39["Block 39\n0x7915a9\n0x7915ab"]
    BB40["Block 40\n0x7915b0\n0x7915b5"]
    BB41["Block 41\n0x7915b7\n0x7915ca"]
    BB42["Block 42\n0x7915cc\n0x7915cf"]
    BB43["Block 43\n0x7915d1\n0x7915d8"]
    BB44["Block 44\n0x7915da\n0x7915de"]
    BB45["Block 45\n0x7915e0\n0x7915e8"]
    BB46["Block 46\n0x7915ee\n0x791603"]
    BB47["Block 47\n0x791609\n0x791629"]
    BB48["Block 48\n0x7916b1\n0x7916bd"]
    BB49["Block 49\n0x7916c3\n0x7916d7"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB13
    BB14 -->|"branch false"| BB40
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB37
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB37
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB28
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB21
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB19
    BB28 -->|"branch false"| BB37
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB29
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB15
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB41
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 69 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79142a | 0x79143f | 0 | 2 |
| 1 | 0x791441 | 0x791444 | 1 | 1 |
| 2 | 0x791446 | 0x79144d | 2 | 2 |
| 3 | 0x79144f | 0x791452 | 1 | 2 |
| 4 | 0x791454 | 0x791454 | 1 | 1 |
| 5 | 0x791457 | 0x79145b | 3 | 2 |
| 6 | 0x791460 | 0x79147a | 2 | 2 |
| 7 | 0x79147c | 0x791935 | 1 | 0 |
| 8 | 0x791486 | 0x791490 | 1 | 1 |
| 9 | 0x791493 | 0x791493 | 2 | 2 |
| 10 | 0x791493 | 0x791493 | 1 | 1 |
| 11 | 0x791495 | 0x791497 | 1 | 1 |
| 12 | 0x79149a | 0x79149a | 2 | 2 |
| 13 | 0x79149a | 0x79149a | 1 | 1 |
| 14 | 0x79149c | 0x7914b1 | 1 | 2 |
| 15 | 0x7914b7 | 0x7914c2 | 2 | 2 |
| 16 | 0x7914c8 | 0x7914cb | 1 | 2 |
| 17 | 0x7914d1 | 0x7914d9 | 1 | 2 |
| 18 | 0x7914db | 0x7914db | 1 | 1 |
| 19 | 0x7914de | 0x7914e4 | 2 | 2 |
| 20 | 0x7914e6 | 0x7914e6 | 1 | 1 |
| 21 | 0x7914e9 | 0x7914f1 | 2 | 2 |
| 22 | 0x7914f3 | 0x7914f7 | 1 | 2 |
| 23 | 0x7914f9 | 0x79150e | 1 | 2 |
| 24 | 0x791510 | 0x79151e | 1 | 2 |
| 25 | 0x791520 | 0x791529 | 4 | 2 |
| 26 | 0x79152b | 0x791531 | 3 | 2 |
| 27 | 0x791533 | 0x79153c | 1 | 2 |
| 28 | 0x79153e | 0x791543 | 3 | 2 |
| 29 | 0x791545 | 0x79154d | 2 | 2 |
| 30 | 0x79154f | 0x79155c | 1 | 2 |
| 31 | 0x79155e | 0x79156d | 1 | 2 |
| 32 | 0x79157c | 0x791586 | 1 | 1 |
| 33 | 0x79156f | 0x791572 | 1 | 2 |
| 34 | 0x791574 | 0x791575 | 1 | 1 |
| 35 | 0x791578 | 0x79157a | 2 | 1 |
| 36 | 0x791590 | 0x791594 | 4 | 2 |
| 37 | 0x791596 | 0x79159d | 4 | 2 |
| 38 | 0x7915a3 | 0x7915a7 | 1 | 2 |
| 39 | 0x7915a9 | 0x7915ab | 1 | 1 |
| 40 | 0x7915b0 | 0x7915b5 | 3 | 2 |
| 41 | 0x7915b7 | 0x7915ca | 2 | 2 |
| 42 | 0x7915cc | 0x7915cf | 1 | 2 |
| 43 | 0x7915d1 | 0x7915d8 | 1 | 1 |
| 44 | 0x7915da | 0x7915de | 3 | 2 |
| 45 | 0x7915e0 | 0x7915e8 | 2 | 2 |
| 46 | 0x7915ee | 0x791603 | 2 | 2 |
| 47 | 0x791609 | 0x791629 | 1 | 1 |
| 48 | 0x7916b1 | 0x7916bd | 2 | 2 |
| 49 | 0x7916c3 | 0x7916d7 | 1 | 2 |
| 50 | 0x7916dd | 0x7916e9 | 1 | 1 |
| 51 | 0x791770 | 0x79177a | 2 | 2 |
| 52 | 0x7916ee | 0x7916f5 | 1 | 2 |
| 53 | 0x7916f7 | 0x79170a | 2 | 2 |
| 54 | 0x79170c | 0x791710 | 1 | 2 |
| 55 | 0x791712 | 0x79171d | 1 | 1 |
| 56 | 0x791720 | 0x79172d | 2 | 2 |
| 57 | 0x79172f | 0x791741 | 1 | 2 |
| 58 | 0x79174e | 0x791755 | 1 | 1 |
| 59 | 0x791743 | 0x79174a | 2 | 2 |
| 60 | 0x791757 | 0x791761 | 4 | 2 |
| 61 | 0x791763 | 0x79176d | 2 | 1 |
| 62 | 0x79162e | 0x791634 | 1 | 2 |
| 63 | 0x791636 | 0x791636 | 1 | 1 |
| 64 | 0x791639 | 0x79164a | 2 | 2 |
| 65 | 0x79164c | 0x791650 | 1 | 2 |
| 66 | 0x791652 | 0x791657 | 1 | 2 |
| 67 | 0x791659 | 0x79166b | 2 | 2 |
| 68 | 0x79166d | 0x791671 | 1 | 2 |
| 69 | 0x791673 | 0x791676 | 2 | 2 |
| 70 | 0x791785 | 0x79178f | 2 | 1 |
| 71 | 0x79184d | 0x79185a | 2 | 2 |
| 72 | 0x791794 | 0x79179a | 1 | 2 |
| 73 | 0x7917a0 | 0x7917a0 | 1 | 1 |
| 74 | 0x7917a3 | 0x7917b1 | 2 | 2 |
| 75 | 0x7917b3 | 0x7917b7 | 1 | 2 |
| 76 | 0x7917b9 | 0x7917c3 | 1 | 1 |
| 77 | 0x7917c7 | 0x7917cb | 3 | 2 |
| 78 | 0x7917cd | 0x7917cf | 1 | 2 |
| 79 | 0x7917d1 | 0x7917d4 | 1 | 2 |
| 80 | 0x7917d6 | 0x7917f0 | 1 | 1 |
| 81 | 0x7917f2 | 0x7917f2 | 2 | 2 |
| 82 | 0x7917f2 | 0x7917f2 | 1 | 1 |
| 83 | 0x7917f4 | 0x7917fc | 1 | 1 |
| 84 | 0x7917ff | 0x7917ff | 2 | 2 |
| 85 | 0x7917ff | 0x7917ff | 1 | 1 |
| 86 | 0x791801 | 0x791813 | 2 | 1 |
| 87 | 0x791815 | 0x79181a | 2 | 1 |
| 88 | 0x79181c | 0x791820 | 2 | 2 |
| 89 | 0x79182a | 0x79183a | 1 | 1 |
| 90 | 0x791822 | 0x791826 | 1 | 2 |
| 91 | 0x79183d | 0x791841 | 2 | 2 |
| 92 | 0x791843 | 0x79184a | 3 | 1 |
| 93 | 0x79167c | 0x79167f | 2 | 2 |
| 94 | 0x791681 | 0x791687 | 1 | 1 |
| 95 | 0x79168b | 0x791697 | 2 | 1 |
| 96 | 0x791699 | 0x7916a2 | 3 | 2 |
| 97 | 0x7916a4 | 0x7916ae | 2 | 1 |
| 98 | 0x791860 | 0x791869 | 3 | 2 |
| 99 | 0x79186f | 0x791877 | 2 | 2 |
| 100 | 0x791879 | 0x79188c | 2 | 2 |
| 101 | 0x79188e | 0x791892 | 1 | 2 |
| 102 | 0x79189b | 0x7918a0 | 2 | 2 |
| 103 | 0x7918a2 | 0x7918a5 | 1 | 2 |
| 104 | 0x7918a7 | 0x7918ad | 1 | 2 |
| 105 | 0x7918af | 0x7918af | 1 | 1 |
| 106 | 0x791894 | 0x791899 | 1 | 1 |
| 107 | 0x7918b6 | 0x7918ba | 5 | 2 |
| 108 | 0x7918bc | 0x7918ce | 2 | 2 |
| 109 | 0x7918d0 | 0x7918d9 | 1 | 1 |
| 110 | 0x7918dd | 0x7918ec | 2 | 2 |
| 111 | 0x7918ee | 0x7918f9 | 2 | 2 |
| 112 | 0x7918fb | 0x7918ff | 1 | 2 |
| 113 | 0x791901 | 0x79190d | 1 | 2 |
| 114 | 0x79190f | 0x791910 | 1 | 1 |
| 115 | 0x791913 | 0x791917 | 4 | 2 |
| 116 | 0x791919 | 0x79191d | 2 | 2 |
| 117 | 0x79191f | 0x791921 | 1 | 1 |
| 118 | 0x791926 | 0x791929 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_54` | local | 31 |
| `iStack_24` | local | 39 |
| `iStack_28` | local | 31 |
| `iStack_30` | local | 31 |
| `iVar5` | local | 11 |
| `in_ECX` | local | 1 |
| `pbVar1` | local | 1 |
| `piVar3` | local | 9 |
| `puStack_10` | local | 52 |
| `puStack_18` | local | 39 |
| `puStack_2c` | local | 42 |
| `puStack_34` | local | 42 |
| `puStack_c` | local | 34 |
| `puVar2` | local | 1 |
| `puVar6` | local | 20 |
| `puVar8` | local | 6 |
| `uStack_14` | local | 35 |
| `uStack_1c` | local | 43 |
| `uStack_20` | local | 40 |
| `uStack_8` | local | 46 |
| `uVar4` | local | 8 |
| `uVar7` | local | 32 |
| `uVar9` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000049e, 4) |
| call_arg | callee: (ram, 0x7898e8, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x789901, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x785538, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7854fe, 8) |
| call_arg | callee: (ram, 0x78fec7, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7854fe, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x78fec7, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7854fe, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0079142a["FUN_0079142a"]
    FUN_00791f82_caller["FUN_00791f82"]
    FUN_00791f82_caller --> FUN_0079142a
    operator_new_callee["operator_new"]
    FUN_0079142a -->|"call"| operator_new_callee
    FUN_007898e8_callee["FUN_007898e8"]
    FUN_0079142a -->|"call"| FUN_007898e8_callee
    FUN_00789901_callee["FUN_00789901"]
    FUN_0079142a -->|"call"| FUN_00789901_callee
    FUN_00785538_callee["FUN_00785538"]
    FUN_0079142a -->|"call"| FUN_00785538_callee
    FUN_007854fe_callee["FUN_007854fe"]
    FUN_0079142a -->|"call"| FUN_007854fe_callee
    FUN_0078fec7_callee["FUN_0078fec7"]
    FUN_0079142a -->|"call"| FUN_0078fec7_callee
    FUN_007854fe_callee["FUN_007854fe"]
    FUN_0079142a -->|"call"| FUN_007854fe_callee
    FUN_0078fec7_callee["FUN_0078fec7"]
    FUN_0079142a -->|"call"| FUN_0078fec7_callee
    FUN_007854fe_callee["FUN_007854fe"]
    FUN_0079142a -->|"call"| FUN_007854fe_callee
    FUN_0078a332_callee["FUN_0078a332"]
    FUN_0079142a -->|"call"| FUN_0078a332_callee
    _free_callee["_free"]
    FUN_0079142a -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00791f82` | `—` | `0x791f82` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x79146f` | No | No |  |
| `FUN_007898e8` | `—` | `0x7898e8` | `0x7914a6` | No | No |  |
| `FUN_00789901` | `—` | `0x789901` | `0x7915ab` | No | No |  |
| `FUN_00785538` | `—` | `0x785538` | `0x7915fc` | No | No |  |
| `FUN_007854fe` | `—` | `0x7854fe` | `0x7916b3` | No | No |  |
| `FUN_0078fec7` | `—` | `0x78fec7` | `0x7916d0` | No | No |  |
| `FUN_007854fe` | `—` | `0x7854fe` | `0x791770` | No | No |  |
| `FUN_0078fec7` | `—` | `0x78fec7` | `0x79180e` | No | No |  |
| `FUN_007854fe` | `—` | `0x7854fe` | `0x791850` | No | No |  |
| `FUN_0078a332` | `—` | `0x78a332` | `0x791921` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x791929` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79200f` | FUN_00791f82 | — | UNCONDITIONAL_CALL | Yes | Yes |
