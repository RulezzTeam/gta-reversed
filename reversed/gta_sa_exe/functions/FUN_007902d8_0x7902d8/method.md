# Function: `FUN_007902d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7902d8` |
| **Signature** | `undefined FUN_007902d8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 137 | **Edges:** 226

```mermaid
flowchart TD
    BB0["Block 0\n0x7902d8\n0x7902e9"]
    BB1["Block 1\n0x7902eb\n0x7908ae"]
    BB2["Block 2\n0x7902f2\n0x790311"]
    BB3["Block 3\n0x790313\n0x790313"]
    BB4["Block 4\n0x790316\n0x79031a"]
    BB5["Block 5\n0x79031c\n0x790322"]
    BB6["Block 6\n0x790324\n0x790325"]
    BB7["Block 7\n0x790328\n0x79032c"]
    BB8["Block 8\n0x79032e\n0x790332"]
    BB9["Block 9\n0x790334\n0x790337"]
    BB10["Block 10\n0x79033a\n0x79034e"]
    BB11["Block 11\n0x790354\n0x79035d"]
    BB12["Block 12\n0x79035f\n0x79035f"]
    BB13["Block 13\n0x79035f\n0x79035f"]
    BB14["Block 14\n0x790361\n0x790366"]
    BB15["Block 15\n0x790368\n0x790368"]
    BB16["Block 16\n0x790368\n0x790368"]
    BB17["Block 17\n0x79036a\n0x79036d"]
    BB18["Block 18\n0x79036f\n0x79037a"]
    BB19["Block 19\n0x79037c\n0x790387"]
    BB20["Block 20\n0x790389\n0x79038a"]
    BB21["Block 21\n0x79038c\n0x790390"]
    BB22["Block 22\n0x790392\n0x7903a6"]
    BB23["Block 23\n0x7903ac\n0x7903bd"]
    BB24["Block 24\n0x7903c3\n0x7903cd"]
    BB25["Block 25\n0x7903cf\n0x7903cf"]
    BB26["Block 26\n0x7903cf\n0x7903cf"]
    BB27["Block 27\n0x7903d1\n0x7903d3"]
    BB28["Block 28\n0x7903d6\n0x7903d6"]
    BB29["Block 29\n0x7903d6\n0x7903d6"]
    BB30["Block 30\n0x7903d8\n0x7903dc"]
    BB31["Block 31\n0x7903de\n0x7903de"]
    BB32["Block 32\n0x7903e0\n0x7903f2"]
    BB33["Block 33\n0x7903f4\n0x790402"]
    BB34["Block 34\n0x790404\n0x790412"]
    BB35["Block 35\n0x790414\n0x79041a"]
    BB36["Block 36\n0x790458\n0x790468"]
    BB37["Block 37\n0x79046a\n0x790470"]
    BB38["Block 38\n0x790472\n0x790474"]
    BB39["Block 39\n0x790476\n0x790479"]
    BB40["Block 40\n0x79047c\n0x79047e"]
    BB41["Block 41\n0x790480\n0x790485"]
    BB42["Block 42\n0x790492\n0x790492"]
    BB43["Block 43\n0x790487\n0x79048e"]
    BB44["Block 44\n0x790495\n0x79049b"]
    BB45["Block 45\n0x79049d\n0x7904a3"]
    BB46["Block 46\n0x7904a6\n0x7904af"]
    BB47["Block 47\n0x7904b5\n0x7904c9"]
    BB48["Block 48\n0x7904cb\n0x7904d2"]
    BB49["Block 49\n0x7904d4\n0x7904df"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB16
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB18
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB26
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB29
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB34
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB46
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB45
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB45
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB41
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB40
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 87 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7902d8 | 0x7902e9 | 0 | 2 |
| 1 | 0x7902eb | 0x7908ae | 1 | 0 |
| 2 | 0x7902f2 | 0x790311 | 1 | 2 |
| 3 | 0x790313 | 0x790313 | 1 | 1 |
| 4 | 0x790316 | 0x79031a | 2 | 2 |
| 5 | 0x79031c | 0x790322 | 1 | 2 |
| 6 | 0x790324 | 0x790325 | 1 | 1 |
| 7 | 0x790328 | 0x79032c | 3 | 2 |
| 8 | 0x79032e | 0x790332 | 2 | 2 |
| 9 | 0x790334 | 0x790337 | 1 | 1 |
| 10 | 0x79033a | 0x79034e | 2 | 2 |
| 11 | 0x790354 | 0x79035d | 1 | 1 |
| 12 | 0x79035f | 0x79035f | 2 | 2 |
| 13 | 0x79035f | 0x79035f | 1 | 1 |
| 14 | 0x790361 | 0x790366 | 1 | 1 |
| 15 | 0x790368 | 0x790368 | 2 | 2 |
| 16 | 0x790368 | 0x790368 | 1 | 1 |
| 17 | 0x79036a | 0x79036d | 1 | 2 |
| 18 | 0x79036f | 0x79037a | 2 | 2 |
| 19 | 0x79037c | 0x790387 | 1 | 2 |
| 20 | 0x790389 | 0x79038a | 1 | 1 |
| 21 | 0x79038c | 0x790390 | 3 | 2 |
| 22 | 0x790392 | 0x7903a6 | 2 | 2 |
| 23 | 0x7903ac | 0x7903bd | 1 | 2 |
| 24 | 0x7903c3 | 0x7903cd | 1 | 1 |
| 25 | 0x7903cf | 0x7903cf | 2 | 2 |
| 26 | 0x7903cf | 0x7903cf | 1 | 1 |
| 27 | 0x7903d1 | 0x7903d3 | 1 | 1 |
| 28 | 0x7903d6 | 0x7903d6 | 2 | 2 |
| 29 | 0x7903d6 | 0x7903d6 | 1 | 1 |
| 30 | 0x7903d8 | 0x7903dc | 1 | 2 |
| 31 | 0x7903de | 0x7903de | 1 | 1 |
| 32 | 0x7903e0 | 0x7903f2 | 2 | 2 |
| 33 | 0x7903f4 | 0x790402 | 2 | 2 |
| 34 | 0x790404 | 0x790412 | 2 | 2 |
| 35 | 0x790414 | 0x79041a | 2 | 2 |
| 36 | 0x790458 | 0x790468 | 2 | 2 |
| 37 | 0x79046a | 0x790470 | 1 | 2 |
| 38 | 0x790472 | 0x790474 | 1 | 2 |
| 39 | 0x790476 | 0x790479 | 1 | 1 |
| 40 | 0x79047c | 0x79047e | 2 | 1 |
| 41 | 0x790480 | 0x790485 | 2 | 2 |
| 42 | 0x790492 | 0x790492 | 1 | 1 |
| 43 | 0x790487 | 0x79048e | 1 | 2 |
| 44 | 0x790495 | 0x79049b | 2 | 2 |
| 45 | 0x79049d | 0x7904a3 | 3 | 1 |
| 46 | 0x7904a6 | 0x7904af | 2 | 2 |
| 47 | 0x7904b5 | 0x7904c9 | 1 | 2 |
| 48 | 0x7904cb | 0x7904d2 | 1 | 2 |
| 49 | 0x7904d4 | 0x7904df | 1 | 2 |
| 50 | 0x7904e1 | 0x7904fd | 1 | 1 |
| 51 | 0x790500 | 0x790514 | 2 | 2 |
| 52 | 0x790516 | 0x790516 | 1 | 1 |
| 53 | 0x790519 | 0x79051c | 2 | 2 |
| 54 | 0x79051e | 0x79051e | 1 | 1 |
| 55 | 0x790521 | 0x790528 | 2 | 2 |
| 56 | 0x79052a | 0x790533 | 2 | 2 |
| 57 | 0x790535 | 0x790538 | 1 | 2 |
| 58 | 0x79053a | 0x79053e | 1 | 1 |
| 59 | 0x790540 | 0x790540 | 3 | 1 |
| 60 | 0x790547 | 0x79054f | 3 | 2 |
| 61 | 0x790555 | 0x79056f | 2 | 2 |
| 62 | 0x790575 | 0x79057b | 1 | 2 |
| 63 | 0x7905b8 | 0x7905bc | 1 | 2 |
| 64 | 0x7905be | 0x7905cf | 1 | 2 |
| 65 | 0x7905d1 | 0x7905d7 | 1 | 2 |
| 66 | 0x7905d9 | 0x7905e1 | 1 | 2 |
| 67 | 0x7905e3 | 0x7905e6 | 2 | 2 |
| 68 | 0x7905e8 | 0x7905ec | 1 | 2 |
| 69 | 0x7905f0 | 0x7905f0 | 4 | 2 |
| 70 | 0x7905f2 | 0x7905fa | 1 | 1 |
| 71 | 0x7905fc | 0x7905ff | 1 | 1 |
| 72 | 0x790601 | 0x790638 | 4 | 2 |
| 73 | 0x79063f | 0x790640 | 1 | 1 |
| 74 | 0x790643 | 0x790649 | 2 | 2 |
| 75 | 0x79064f | 0x790663 | 2 | 2 |
| 76 | 0x790665 | 0x79066b | 2 | 2 |
| 77 | 0x79066d | 0x790670 | 1 | 2 |
| 78 | 0x790672 | 0x790681 | 1 | 1 |
| 79 | 0x790684 | 0x790689 | 2 | 2 |
| 80 | 0x79068b | 0x790696 | 1 | 2 |
| 81 | 0x790698 | 0x79069b | 2 | 2 |
| 82 | 0x79069d | 0x7906bc | 1 | 2 |
| 83 | 0x7906be | 0x7906c4 | 4 | 2 |
| 84 | 0x7906c6 | 0x7906cb | 2 | 2 |
| 85 | 0x7906cd | 0x7906d3 | 1 | 1 |
| 86 | 0x7906d5 | 0x7906da | 2 | 2 |
| 87 | 0x7906e5 | 0x7906ed | 1 | 1 |
| 88 | 0x7906dc | 0x7906e3 | 1 | 1 |
| 89 | 0x7906f0 | 0x7906f4 | 2 | 2 |
| 90 | 0x7906f6 | 0x7906fc | 2 | 2 |
| 91 | 0x7906fe | 0x790716 | 1 | 2 |
| 92 | 0x790718 | 0x790721 | 3 | 2 |
| 93 | 0x790727 | 0x79072b | 2 | 2 |
| 94 | 0x790731 | 0x790744 | 1 | 2 |
| 95 | 0x790746 | 0x790749 | 1 | 1 |
| 96 | 0x79074c | 0x79074c | 2 | 2 |
| 97 | 0x79074c | 0x79074c | 1 | 1 |
| 98 | 0x79074e | 0x79075d | 2 | 2 |
| 99 | 0x790763 | 0x790773 | 2 | 2 |
| 100 | 0x790775 | 0x79077e | 1 | 2 |
| 101 | 0x790780 | 0x79078a | 1 | 2 |
| 102 | 0x79078c | 0x79079b | 1 | 2 |
| 103 | 0x79079d | 0x7907b4 | 2 | 2 |
| 104 | 0x7907b6 | 0x7907bc | 1 | 1 |
| 105 | 0x7907bf | 0x7907ce | 2 | 2 |
| 106 | 0x7907d0 | 0x7907d0 | 1 | 1 |
| 107 | 0x7907d2 | 0x7907d8 | 2 | 1 |
| 108 | 0x7907db | 0x7907e2 | 4 | 2 |
| 109 | 0x790853 | 0x790873 | 2 | 1 |
| 110 | 0x79057d | 0x790587 | 1 | 2 |
| 111 | 0x790589 | 0x79058c | 2 | 2 |
| 112 | 0x79058e | 0x790591 | 1 | 2 |
| 113 | 0x790593 | 0x790598 | 3 | 2 |
| 114 | 0x79059a | 0x7905a0 | 1 | 1 |
| 115 | 0x7905a2 | 0x7905a2 | 2 | 2 |
| 116 | 0x7905a2 | 0x7905a2 | 1 | 1 |
| 117 | 0x7905a4 | 0x7905b3 | 2 | 1 |
| 118 | 0x7907e8 | 0x7907f9 | 4 | 2 |
| 119 | 0x7907ff | 0x790803 | 2 | 2 |
| 120 | 0x790805 | 0x79080e | 1 | 2 |
| 121 | 0x790810 | 0x790813 | 1 | 1 |
| 122 | 0x790816 | 0x790818 | 2 | 1 |
| 123 | 0x79081a | 0x79081f | 2 | 2 |
| 124 | 0x79082c | 0x79082c | 1 | 1 |
| 125 | 0x790821 | 0x790828 | 1 | 2 |
| 126 | 0x79082f | 0x790835 | 2 | 2 |
| 127 | 0x790837 | 0x79083a | 2 | 1 |
| 128 | 0x79083d | 0x790846 | 3 | 2 |
| 129 | 0x79041c | 0x79041f | 2 | 2 |
| 130 | 0x790425 | 0x79042a | 1 | 2 |
| 131 | 0x790430 | 0x79043b | 2 | 2 |
| 132 | 0x790441 | 0x790447 | 1 | 2 |
| 133 | 0x790875 | 0x790878 | 1 | 1 |
| 134 | 0x79044d | 0x790450 | 1 | 1 |
| 135 | 0x79087a | 0x79087e | 3 | 2 |
| 136 | 0x79088d | 0x790890 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_58` | local | 23 |
| `aiStack_68` | local | 25 |
| `iStack_1c` | local | 24 |
| `iStack_20` | local | 28 |
| `iStack_2c` | local | 37 |
| `iVar1` | local | 1 |
| `iVar3` | local | 12 |
| `iVar5` | local | 18 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piStack_30` | local | 35 |
| `piStack_34` | local | 43 |
| `piStack_c` | local | 29 |
| `piVar10` | local | 11 |
| `piVar13` | local | 6 |
| `puStack_14` | local | 29 |
| `puStack_48` | local | 27 |
| `puVar11` | local | 9 |
| `puVar2` | local | 6 |
| `puVar9` | local | 18 |
| `uStack_10` | local | 34 |
| `uStack_18` | local | 28 |
| `uStack_24` | local | 29 |
| `uStack_28` | local | 30 |
| `uStack_38` | local | 30 |
| `uStack_3c` | local | 46 |
| `uStack_40` | local | 29 |
| `uStack_44` | local | 39 |
| `uStack_8` | local | 29 |
| `uVar12` | local | 13 |
| `uVar4` | local | 39 |
| `uVar6` | local | 7 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100003dc, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x78937f, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x785538, 8) |
| call_arg | callee: (ram, 0x7855e7, 8) |
| call_arg | callee: (ram, 0x785545, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (stack, 0xfffffffffffffff4, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7855f9, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007902d8["FUN_007902d8"]
    FUN_00791bfb_caller["FUN_00791bfb"]
    FUN_00791bfb_caller --> FUN_007902d8
    FUN_00791936_caller["FUN_00791936"]
    FUN_00791936_caller --> FUN_007902d8
    operator_new_callee["operator_new"]
    FUN_007902d8 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_007902d8 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_007902d8 -->|"call"| operator_new_callee
    FUN_0078937f_callee["FUN_0078937f"]
    FUN_007902d8 -->|"call"| FUN_0078937f_callee
    FUN_00785538_callee["FUN_00785538"]
    FUN_007902d8 -->|"call"| FUN_00785538_callee
    FUN_007855e7_callee["FUN_007855e7"]
    FUN_007902d8 -->|"call"| FUN_007855e7_callee
    FUN_00785545_callee["FUN_00785545"]
    FUN_007902d8 -->|"call"| FUN_00785545_callee
    FUN_007855f9_callee["FUN_007855f9"]
    FUN_007902d8 -->|"call"| FUN_007855f9_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007902d8 -->|"call"| FUN_007899a1_callee
    _free_callee["_free"]
    FUN_007902d8 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00791bfb` | `—` | `0x791bfb` |
| `FUN_00791936` | `—` | `0x791936` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x790341` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79039b` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7903b2` | No | No |  |
| `FUN_0078937f` | `—` | `0x78937f` | `0x7903f6` | No | No |  |
| `FUN_00785538` | `—` | `0x785538` | `0x7904a8` | No | No |  |
| `FUN_007855e7` | `—` | `0x7855e7` | `0x7904b7` | No | No |  |
| `FUN_00785545` | `—` | `0x785545` | `0x7904c2` | No | No |  |
| `FUN_007855f9` | `—` | `0x7855f9` | `0x790783` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x790866` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x790890` | No | Yes | _free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x791976` | FUN_00791936 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791aab` | FUN_00791936 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791c3e` | FUN_00791bfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791c55` | FUN_00791bfb | — | UNCONDITIONAL_CALL | Yes | Yes |
