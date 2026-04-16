# Function: `FUN_007732ad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7732ad` |
| **Signature** | `undefined FUN_007732ad(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 124 | **Edges:** 173

```mermaid
flowchart TD
    BB0["Block 0\n0x7732ad\n0x7732cd"]
    BB1["Block 1\n0x7732d3\n0x7732e1"]
    BB2["Block 2\n0x773838\n0x77383c"]
    BB3["Block 3\n0x7732e7\n0x773305"]
    BB4["Block 4\n0x773307\n0x77330a"]
    BB5["Block 5\n0x77330d\n0x773313"]
    BB6["Block 6\n0x773315\n0x773319"]
    BB7["Block 7\n0x77331b\n0x77331e"]
    BB8["Block 8\n0x773320\n0x773326"]
    BB9["Block 9\n0x773340\n0x773350"]
    BB10["Block 10\n0x773838\n0x77383c"]
    BB11["Block 11\n0x773328\n0x773334"]
    BB12["Block 12\n0x773336\n0x77383c"]
    BB13["Block 13\n0x773336\n0x77383c"]
    BB14["Block 14\n0x77335b\n0x773368"]
    BB15["Block 15\n0x77336e\n0x773372"]
    BB16["Block 16\n0x773817\n0x773817"]
    BB17["Block 17\n0x773378\n0x77337b"]
    BB18["Block 18\n0x77337d\n0x773383"]
    BB19["Block 19\n0x773336\n0x77383c"]
    BB20["Block 20\n0x773385\n0x773392"]
    BB21["Block 21\n0x773394\n0x773394"]
    BB22["Block 22\n0x773397\n0x773399"]
    BB23["Block 23\n0x77339b\n0x7733a1"]
    BB24["Block 24\n0x7733a3\n0x7733a5"]
    BB25["Block 25\n0x773336\n0x77383c"]
    BB26["Block 26\n0x7733a7\n0x7733b0"]
    BB27["Block 27\n0x7733b6\n0x7733c9"]
    BB28["Block 28\n0x773838\n0x77383c"]
    BB29["Block 29\n0x7733cf\n0x7733de"]
    BB30["Block 30\n0x7734ae\n0x7734b4"]
    BB31["Block 31\n0x77350f\n0x773514"]
    BB32["Block 32\n0x7734b6\n0x7734bc"]
    BB33["Block 33\n0x773502\n0x77350a"]
    BB34["Block 34\n0x7734be\n0x7734c4"]
    BB35["Block 35\n0x7734f5\n0x7734fd"]
    BB36["Block 36\n0x7734c6\n0x7734cc"]
    BB37["Block 37\n0x7734ce\n0x7734d4"]
    BB38["Block 38\n0x7734da\n0x7734e0"]
    BB39["Block 39\n0x773336\n0x77383c"]
    BB40["Block 40\n0x7734eb\n0x7734f0"]
    BB41["Block 41\n0x7733e4\n0x7733e4"]
    BB42["Block 42\n0x7734a4\n0x7734a9"]
    BB43["Block 43\n0x7733ea\n0x7733f0"]
    BB44["Block 44\n0x7733f6\n0x7733fc"]
    BB45["Block 45\n0x77349a\n0x77349f"]
    BB46["Block 46\n0x773402\n0x773408"]
    BB47["Block 47\n0x773490\n0x773495"]
    BB48["Block 48\n0x77340e\n0x773414"]
    BB49["Block 49\n0x773462\n0x773473"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB3 -->|"branch false"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB5
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB18 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB22
    BB24 -->|"branch false"| BB26
    BB26 -->|"branch false"| BB27
    BB27 -->|"branch false"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB41
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch true"| BB38
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 74 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7732ad | 0x7732cd | 0 | 2 |
| 1 | 0x7732d3 | 0x7732e1 | 1 | 2 |
| 2 | 0x773838 | 0x77383c | 1 | 0 |
| 3 | 0x7732e7 | 0x773305 | 1 | 2 |
| 4 | 0x773307 | 0x77330a | 1 | 1 |
| 5 | 0x77330d | 0x773313 | 2 | 2 |
| 6 | 0x773315 | 0x773319 | 1 | 2 |
| 7 | 0x77331b | 0x77331e | 1 | 2 |
| 8 | 0x773320 | 0x773326 | 1 | 2 |
| 9 | 0x773340 | 0x773350 | 1 | 2 |
| 10 | 0x773838 | 0x77383c | 1 | 0 |
| 11 | 0x773328 | 0x773334 | 4 | 2 |
| 12 | 0x773336 | 0x77383c | 1 | 0 |
| 13 | 0x773336 | 0x77383c | 1 | 0 |
| 14 | 0x77335b | 0x773368 | 1 | 2 |
| 15 | 0x77336e | 0x773372 | 1 | 2 |
| 16 | 0x773817 | 0x773817 | 2 | 1 |
| 17 | 0x773378 | 0x77337b | 1 | 2 |
| 18 | 0x77337d | 0x773383 | 1 | 2 |
| 19 | 0x773336 | 0x77383c | 2 | 0 |
| 20 | 0x773385 | 0x773392 | 1 | 2 |
| 21 | 0x773394 | 0x773394 | 1 | 1 |
| 22 | 0x773397 | 0x773399 | 2 | 2 |
| 23 | 0x77339b | 0x7733a1 | 1 | 2 |
| 24 | 0x7733a3 | 0x7733a5 | 3 | 2 |
| 25 | 0x773336 | 0x77383c | 1 | 0 |
| 26 | 0x7733a7 | 0x7733b0 | 1 | 2 |
| 27 | 0x7733b6 | 0x7733c9 | 1 | 2 |
| 28 | 0x773838 | 0x77383c | 1 | 0 |
| 29 | 0x7733cf | 0x7733de | 1 | 2 |
| 30 | 0x7734ae | 0x7734b4 | 1 | 2 |
| 31 | 0x77350f | 0x773514 | 1 | 1 |
| 32 | 0x7734b6 | 0x7734bc | 1 | 2 |
| 33 | 0x773502 | 0x77350a | 1 | 1 |
| 34 | 0x7734be | 0x7734c4 | 1 | 2 |
| 35 | 0x7734f5 | 0x7734fd | 1 | 1 |
| 36 | 0x7734c6 | 0x7734cc | 1 | 2 |
| 37 | 0x7734ce | 0x7734d4 | 1 | 2 |
| 38 | 0x7734da | 0x7734e0 | 1 | 2 |
| 39 | 0x773336 | 0x77383c | 1 | 0 |
| 40 | 0x7734eb | 0x7734f0 | 1 | 1 |
| 41 | 0x7733e4 | 0x7733e4 | 1 | 2 |
| 42 | 0x7734a4 | 0x7734a9 | 1 | 1 |
| 43 | 0x7733ea | 0x7733f0 | 1 | 2 |
| 44 | 0x7733f6 | 0x7733fc | 1 | 2 |
| 45 | 0x77349a | 0x77349f | 1 | 1 |
| 46 | 0x773402 | 0x773408 | 1 | 2 |
| 47 | 0x773490 | 0x773495 | 1 | 1 |
| 48 | 0x77340e | 0x773414 | 1 | 2 |
| 49 | 0x773462 | 0x773473 | 1 | 2 |
| 50 | 0x773479 | 0x77348b | 1 | 1 |
| 51 | 0x773416 | 0x77341c | 1 | 2 |
| 52 | 0x77341e | 0x773424 | 1 | 2 |
| 53 | 0x77343c | 0x77344f | 1 | 1 |
| 54 | 0x773426 | 0x77342c | 1 | 2 |
| 55 | 0x773336 | 0x77383c | 1 | 0 |
| 56 | 0x773432 | 0x773437 | 1 | 1 |
| 57 | 0x773519 | 0x773522 | 1 | 2 |
| 58 | 0x773528 | 0x77353b | 1 | 2 |
| 59 | 0x773838 | 0x77383c | 1 | 0 |
| 60 | 0x773541 | 0x773559 | 1 | 2 |
| 61 | 0x773838 | 0x77383c | 1 | 0 |
| 62 | 0x77355f | 0x77356d | 1 | 2 |
| 63 | 0x773608 | 0x773613 | 1 | 2 |
| 64 | 0x773573 | 0x773579 | 1 | 2 |
| 65 | 0x7735f2 | 0x7735fd | 1 | 2 |
| 66 | 0x77357b | 0x773581 | 1 | 2 |
| 67 | 0x7735de | 0x7735e9 | 1 | 2 |
| 68 | 0x773583 | 0x773589 | 1 | 2 |
| 69 | 0x77358b | 0x773591 | 1 | 2 |
| 70 | 0x7735bf | 0x7735c5 | 1 | 1 |
| 71 | 0x773593 | 0x773599 | 1 | 2 |
| 72 | 0x77359b | 0x7735a1 | 1 | 2 |
| 73 | 0x773336 | 0x77383c | 1 | 0 |
| 74 | 0x7735a7 | 0x7735aa | 1 | 1 |
| 75 | 0x7735ad | 0x7735af | 2 | 1 |
| 76 | 0x7735b4 | 0x7735ba | 1 | 1 |
| 77 | 0x7735ca | 0x7735d5 | 1 | 2 |
| 78 | 0x7735eb | 0x7735ed | 5 | 1 |
| 79 | 0x77361e | 0x773627 | 1 | 2 |
| 80 | 0x7736b1 | 0x7736ba | 1 | 2 |
| 81 | 0x773336 | 0x77383c | 1 | 0 |
| 82 | 0x7736c0 | 0x7736d7 | 1 | 2 |
| 83 | 0x7737bb | 0x7737c6 | 1 | 2 |
| 84 | 0x7737c8 | 0x7737cb | 1 | 1 |
| 85 | 0x7737ce | 0x7737e4 | 2 | 2 |
| 86 | 0x773838 | 0x77383c | 1 | 0 |
| 87 | 0x7737e6 | 0x7737f9 | 1 | 2 |
| 88 | 0x773838 | 0x77383c | 1 | 0 |
| 89 | 0x7737fb | 0x773813 | 1 | 2 |
| 90 | 0x7736dd | 0x7736e2 | 1 | 2 |
| 91 | 0x773336 | 0x77383c | 1 | 0 |
| 92 | 0x7736e8 | 0x7736f0 | 1 | 2 |
| 93 | 0x7736f6 | 0x7736f7 | 1 | 2 |
| 94 | 0x77378e | 0x7737a0 | 1 | 2 |
| 95 | 0x773838 | 0x77383c | 1 | 0 |
| 96 | 0x7737a6 | 0x7737b4 | 1 | 2 |
| 97 | 0x7736fd | 0x7736fe | 1 | 2 |
| 98 | 0x77370c | 0x77371e | 1 | 2 |
| 99 | 0x773838 | 0x77383c | 1 | 0 |
| 100 | 0x773724 | 0x773732 | 1 | 2 |
| 101 | 0x773738 | 0x77374b | 1 | 2 |
| 102 | 0x773838 | 0x77383c | 1 | 0 |
| 103 | 0x773751 | 0x77375f | 1 | 2 |
| 104 | 0x773765 | 0x773778 | 1 | 2 |
| 105 | 0x773838 | 0x77383c | 1 | 0 |
| 106 | 0x773784 | 0x773789 | 2 | 1 |
| 107 | 0x773700 | 0x773701 | 1 | 2 |
| 108 | 0x7735d7 | 0x7735d9 | 4 | 1 |
| 109 | 0x77362d | 0x773640 | 1 | 2 |
| 110 | 0x773838 | 0x77383c | 1 | 0 |
| 111 | 0x773646 | 0x77365e | 1 | 2 |
| 112 | 0x773838 | 0x77383c | 1 | 0 |
| 113 | 0x773664 | 0x77367d | 1 | 2 |
| 114 | 0x773838 | 0x77383c | 1 | 0 |
| 115 | 0x773683 | 0x77368f | 1 | 2 |
| 116 | 0x773336 | 0x77383c | 1 | 0 |
| 117 | 0x773695 | 0x7736a3 | 1 | 2 |
| 118 | 0x7737b6 | 0x7737b9 | 4 | 1 |
| 119 | 0x7736a9 | 0x7736ac | 4 | 1 |
| 120 | 0x77381a | 0x77381a | 18 | 1 |
| 121 | 0x77381d | 0x77382f | 8 | 2 |
| 122 | 0x773831 | 0x773834 | 1 | 1 |
| 123 | 0x773836 | 0x77383c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `dStack_18` | local | 21 |
| `dStack_20` | local | 13 |
| `dStack_28` | local | 10 |
| `dStack_38` | local | 8 |
| `dStack_40` | local | 8 |
| `dVar1` | local | 3 |
| `fVar10` | local | 23 |
| `iVar4` | local | 22 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 7 |
| `param_2` | param | 1 |
| `piStack_10` | local | 52 |
| `piVar2` | local | 1 |
| `piVar6` | local | 4 |
| `puVar3` | local | 1 |
| `puVar7` | local | 3 |
| `uStack_8` | local | 25 |
| `uStack_c` | local | 13 |
| `uVar8` | local | 5 |
| `uVar9` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | double * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7732ad, 8) |
| call_arg | callee: (ram, 0x824f34, 8) |
| call_arg | callee: (ram, 0x784bf1, 8) |
| call_arg | callee: (ram, 0x7732ad, 8) |
| call_arg | callee: (ram, 0x7855b1, 8) |
| call_arg | callee: (ram, 0x7732ad, 8) |
| call_arg | callee: (ram, 0x824e54, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x822380, 8) |
| call_arg | callee: (ram, 0x821e70, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x7855c3, 8) |
| call_arg | callee: (ram, 0x7732ad, 8) |
| call_arg | callee: (ram, 0x7732ad, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x7855d5, 8) |
| call_arg | callee: (ram, 0x7732ad, 8) |
| call_arg | callee: (ram, 0x7732ad, 8) |
| call_arg | callee: (ram, 0x7732ad, 8) |
| call_arg | callee: (ram, 0x7855f9, 8) |
| call_arg | callee: (ram, 0x7732ad, 8) |
| call_arg | callee: (ram, 0x7732ad, 8) |
| call_arg | callee: (ram, 0x7732ad, 8) |
| call_arg | callee: (ram, 0x822130, 8) |
| call_arg | callee: (ram, 0x7732ad, 8) |
| call_arg | callee: (ram, 0x7732ad, 8) |
| call_arg | callee: (ram, 0x7732ad, 8) |
| global_write | addr: (unique, 0x100006b2, 4) |
| global_write | addr: (unique, 0x100006b6, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007732ad["FUN_007732ad"]
    FUN_00775ec5_caller["FUN_00775ec5"]
    FUN_00775ec5_caller --> FUN_007732ad
    FUN_00773dae_caller["FUN_00773dae"]
    FUN_00773dae_caller --> FUN_007732ad
    FUN_0077c8d2_caller["FUN_0077c8d2"]
    FUN_0077c8d2_caller --> FUN_007732ad
    FUN_007732ad_caller["FUN_007732ad"]
    FUN_007732ad_caller --> FUN_007732ad
    FUN_007732ad_callee["FUN_007732ad"]
    FUN_007732ad -->|"call"| FUN_007732ad_callee
    __ftol_callee["__ftol"]
    FUN_007732ad -->|"call"| __ftol_callee
    FUN_00784bf1_callee["FUN_00784bf1"]
    FUN_007732ad -->|"call"| FUN_00784bf1_callee
    FUN_007732ad_callee["FUN_007732ad"]
    FUN_007732ad -->|"call"| FUN_007732ad_callee
    FUN_007855b1_callee["FUN_007855b1"]
    FUN_007732ad -->|"call"| FUN_007855b1_callee
    FUN_007732ad_callee["FUN_007732ad"]
    FUN_007732ad -->|"call"| FUN_007732ad_callee
    FUN_00824e54_callee["FUN_00824e54"]
    FUN_007732ad -->|"call"| FUN_00824e54_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_007732ad -->|"call"| FUN_008219f0_callee
    None_callee[""]
    FUN_007732ad -->|"call"| None_callee
    FUN_00822380_callee["FUN_00822380"]
    FUN_007732ad -->|"call"| FUN_00822380_callee
    FUN_00821e70_callee["FUN_00821e70"]
    FUN_007732ad -->|"call"| FUN_00821e70_callee
    None_callee[""]
    FUN_007732ad -->|"call"| None_callee
    FUN_007855c3_callee["FUN_007855c3"]
    FUN_007732ad -->|"call"| FUN_007855c3_callee
    FUN_007732ad_callee["FUN_007732ad"]
    FUN_007732ad -->|"call"| FUN_007732ad_callee
    FUN_007732ad_callee["FUN_007732ad"]
    FUN_007732ad -->|"call"| FUN_007732ad_callee
    None_callee[""]
    FUN_007732ad -->|"call"| None_callee
    FUN_007855d5_callee["FUN_007855d5"]
    FUN_007732ad -->|"call"| FUN_007855d5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00775ec5` | `—` | `0x775ec5` |
| `FUN_00773dae` | `—` | `0x773dae` |
| `FUN_0077c8d2` | `—` | `0x77c8d2` |
| `FUN_007732ad` | `—` | `0x7732ad` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007732ad` | `—` | `0x7732ad` | `0x7732da` | No | No |  |
| `__ftol` | `—` | `0x824f34` | `0x7732ea` | No | No |  |
| `FUN_00784bf1` | `—` | `0x784bf1` | `0x7732f7` | No | No |  |
| `FUN_007732ad` | `—` | `0x7732ad` | `0x773349` | No | No |  |
| `FUN_007855b1` | `—` | `0x7855b1` | `0x7733a9` | No | No |  |
| `FUN_007732ad` | `—` | `0x7732ad` | `0x7733c2` | No | No |  |
| `FUN_00824e54` | `—` | `0x824e54` | `0x77346a` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x773481` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x7734a7` | No | No |  |
| `FUN_00822380` | `—` | `0x822380` | `0x7734f8` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x773505` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x773512` | No | No |  |
| `FUN_007855c3` | `—` | `0x7855c3` | `0x77351b` | No | No |  |
| `FUN_007732ad` | `—` | `0x7732ad` | `0x773534` | No | No |  |
| `FUN_007732ad` | `—` | `0x7732ad` | `0x773552` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x7735ad` | No | No |  |
| `FUN_007855d5` | `—` | `0x7855d5` | `0x773620` | No | No |  |
| `FUN_007732ad` | `—` | `0x7732ad` | `0x773639` | No | No |  |
| `FUN_007732ad` | `—` | `0x7732ad` | `0x773657` | No | No |  |
| `FUN_007732ad` | `—` | `0x7732ad` | `0x773676` | No | No |  |
| `FUN_007855f9` | `—` | `0x7855f9` | `0x7736b3` | No | No |  |
| `FUN_007732ad` | `—` | `0x7732ad` | `0x773717` | No | No |  |
| `FUN_007732ad` | `—` | `0x7732ad` | `0x773744` | No | No |  |
| `FUN_007732ad` | `—` | `0x7732ad` | `0x773771` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x773784` | No | No |  |
| `FUN_007732ad` | `—` | `0x7732ad` | `0x773799` | No | No |  |
| `FUN_007732ad` | `—` | `0x7732ad` | `0x7737dd` | No | No |  |
| `FUN_007732ad` | `—` | `0x7732ad` | `0x7737f2` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7732da` | FUN_007732ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773349` | FUN_007732ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7733c2` | FUN_007732ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773534` | FUN_007732ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773552` | FUN_007732ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773639` | FUN_007732ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773657` | FUN_007732ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773676` | FUN_007732ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773717` | FUN_007732ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773744` | FUN_007732ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773771` | FUN_007732ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773799` | FUN_007732ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7737dd` | FUN_007732ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7737f2` | FUN_007732ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773de6` | FUN_00773dae | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775f48` | FUN_00775ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d7c6` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e10e` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
