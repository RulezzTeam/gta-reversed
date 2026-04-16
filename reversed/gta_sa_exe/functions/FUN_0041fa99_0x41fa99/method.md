# Function: `FUN_0041fa99`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41fa99` |
| **Signature** | `undefined FUN_0041fa99(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 145 | **Edges:** 248

```mermaid
flowchart TD
    BB0["Block 0\n0x41fa99\n0x41fa99"]
    BB1["Block 1\n0x41fa9b\n0x41faad"]
    BB2["Block 2\n0x41fab3\n0x41fab3"]
    BB3["Block 3\n0x41faaf\n0x41fab1"]
    BB4["Block 4\n0x41fab5\n0x41fab9"]
    BB5["Block 5\n0x41fabb\n0x41fac2"]
    BB6["Block 6\n0x41fac4\n0x41fad4"]
    BB7["Block 7\n0x41fadb\n0x41fb02"]
    BB8["Block 8\n0x41fb04\n0x41fb15"]
    BB9["Block 9\n0x41fb1b\n0x41fb23"]
    BB10["Block 10\n0x41fb29\n0x41fb31"]
    BB11["Block 11\n0x41fb37\n0x41fb3a"]
    BB12["Block 12\n0x41fb40\n0x41fb43"]
    BB13["Block 13\n0x41fb49\n0x41fb51"]
    BB14["Block 14\n0x41fb57\n0x41fb5a"]
    BB15["Block 15\n0x41fb60\n0x41fb63"]
    BB16["Block 16\n0x41fb69\n0x41fb6c"]
    BB17["Block 17\n0x41fb72\n0x41fb75"]
    BB18["Block 18\n0x41fb7b\n0x41fb7e"]
    BB19["Block 19\n0x41fb84\n0x41fb87"]
    BB20["Block 20\n0x41fb8d\n0x41fb90"]
    BB21["Block 21\n0x41fb96\n0x41fba8"]
    BB22["Block 22\n0x41fbaa\n0x41fbb0"]
    BB23["Block 23\n0x41fbb6\n0x41fbc5"]
    BB24["Block 24\n0x41fbcb\n0x41fbd8"]
    BB25["Block 25\n0x41fbda\n0x41fbdd"]
    BB26["Block 26\n0x41fbdf\n0x41fbea"]
    BB27["Block 27\n0x41fbf0\n0x41fbfc"]
    BB28["Block 28\n0x41fc02\n0x41fc0f"]
    BB29["Block 29\n0x41fc2e\n0x41fc2e"]
    BB30["Block 30\n0x41fc11\n0x41fc2c"]
    BB31["Block 31\n0x41fc35\n0x41fc43"]
    BB32["Block 32\n0x41fc45\n0x41fc4c"]
    BB33["Block 33\n0x41fc4e\n0x41fc55"]
    BB34["Block 34\n0x41fc57\n0x41fc70"]
    BB35["Block 35\n0x41fc72\n0x41fc7e"]
    BB36["Block 36\n0x41fcce\n0x41fcda"]
    BB37["Block 37\n0x41fcb3\n0x41fccc"]
    BB38["Block 38\n0x41fc9a\n0x41fcb1"]
    BB39["Block 39\n0x41fc85\n0x41fc98"]
    BB40["Block 40\n0x41fce1\n0x41fce1"]
    BB41["Block 41\n0x41fce7\n0x41fcf9"]
    BB42["Block 42\n0x41fcfb\n0x41fd0a"]
    BB43["Block 43\n0x41fd11\n0x41fd11"]
    BB44["Block 44\n0x41fd18\n0x41fd23"]
    BB45["Block 45\n0x41fd25\n0x41fd29"]
    BB46["Block 46\n0x41fd2c\n0x41fd30"]
    BB47["Block 47\n0x41fd3c\n0x41fd40"]
    BB48["Block 48\n0x41fd42\n0x41fd50"]
    BB49["Block 49\n0x41fd52\n0x41fd60"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB47
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB47
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB47
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB47
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB47
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB47
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB47
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB47
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB47
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB47
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB47
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB47
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB47
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB47
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB41
    BB35 -->|"switch case"| BB39
    BB35 -->|"switch case"| BB38
    BB35 -->|"switch case"| BB37
    BB35 -->|"switch case"| BB36
    BB35 -->|"switch case"| BB41
    BB36 -->|"fallthrough"| BB40
    BB37 -->|"fallthrough"| BB41
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch"| BB43
    BB42 -->|"branch"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 95 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41fa99 | 0x41fa99 | 0 | 2 |
| 1 | 0x41fa9b | 0x41faad | 1 | 2 |
| 2 | 0x41fab3 | 0x41fab3 | 1 | 1 |
| 3 | 0x41faaf | 0x41fab1 | 1 | 1 |
| 4 | 0x41fab5 | 0x41fab9 | 2 | 2 |
| 5 | 0x41fabb | 0x41fac2 | 1 | 2 |
| 6 | 0x41fac4 | 0x41fad4 | 1 | 1 |
| 7 | 0x41fadb | 0x41fb02 | 4 | 2 |
| 8 | 0x41fb04 | 0x41fb15 | 1 | 1 |
| 9 | 0x41fb1b | 0x41fb23 | 2 | 2 |
| 10 | 0x41fb29 | 0x41fb31 | 1 | 2 |
| 11 | 0x41fb37 | 0x41fb3a | 1 | 2 |
| 12 | 0x41fb40 | 0x41fb43 | 1 | 2 |
| 13 | 0x41fb49 | 0x41fb51 | 1 | 2 |
| 14 | 0x41fb57 | 0x41fb5a | 1 | 2 |
| 15 | 0x41fb60 | 0x41fb63 | 1 | 2 |
| 16 | 0x41fb69 | 0x41fb6c | 1 | 2 |
| 17 | 0x41fb72 | 0x41fb75 | 1 | 2 |
| 18 | 0x41fb7b | 0x41fb7e | 1 | 2 |
| 19 | 0x41fb84 | 0x41fb87 | 1 | 2 |
| 20 | 0x41fb8d | 0x41fb90 | 1 | 2 |
| 21 | 0x41fb96 | 0x41fba8 | 1 | 2 |
| 22 | 0x41fbaa | 0x41fbb0 | 1 | 1 |
| 23 | 0x41fbb6 | 0x41fbc5 | 2 | 2 |
| 24 | 0x41fbcb | 0x41fbd8 | 1 | 2 |
| 25 | 0x41fbda | 0x41fbdd | 1 | 2 |
| 26 | 0x41fbdf | 0x41fbea | 2 | 1 |
| 27 | 0x41fbf0 | 0x41fbfc | 2 | 2 |
| 28 | 0x41fc02 | 0x41fc0f | 1 | 2 |
| 29 | 0x41fc2e | 0x41fc2e | 1 | 1 |
| 30 | 0x41fc11 | 0x41fc2c | 1 | 1 |
| 31 | 0x41fc35 | 0x41fc43 | 2 | 2 |
| 32 | 0x41fc45 | 0x41fc4c | 1 | 2 |
| 33 | 0x41fc4e | 0x41fc55 | 1 | 2 |
| 34 | 0x41fc57 | 0x41fc70 | 1 | 1 |
| 35 | 0x41fc72 | 0x41fc7e | 3 | 5 |
| 36 | 0x41fcce | 0x41fcda | 1 | 1 |
| 37 | 0x41fcb3 | 0x41fccc | 1 | 1 |
| 38 | 0x41fc9a | 0x41fcb1 | 1 | 1 |
| 39 | 0x41fc85 | 0x41fc98 | 1 | 1 |
| 40 | 0x41fce1 | 0x41fce1 | 2 | 1 |
| 41 | 0x41fce7 | 0x41fcf9 | 5 | 2 |
| 42 | 0x41fcfb | 0x41fd0a | 1 | 2 |
| 43 | 0x41fd11 | 0x41fd11 | 1 | 1 |
| 44 | 0x41fd18 | 0x41fd23 | 3 | 2 |
| 45 | 0x41fd25 | 0x41fd29 | 1 | 1 |
| 46 | 0x41fd2c | 0x41fd30 | 2 | 1 |
| 47 | 0x41fd3c | 0x41fd40 | 15 | 2 |
| 48 | 0x41fd42 | 0x41fd50 | 1 | 2 |
| 49 | 0x41fd52 | 0x41fd60 | 1 | 2 |
| 50 | 0x41fd62 | 0x41fd69 | 1 | 2 |
| 51 | 0x41fd6b | 0x41fd76 | 1 | 2 |
| 52 | 0x41fd78 | 0x41fd9b | 1 | 1 |
| 53 | 0x41fda1 | 0x41fda8 | 6 | 2 |
| 54 | 0x41fdaa | 0x41fdb2 | 1 | 2 |
| 55 | 0x41fdb4 | 0x41fdb6 | 1 | 2 |
| 56 | 0x41fdb8 | 0x41fdc6 | 2 | 2 |
| 57 | 0x41fdc8 | 0x41fdde | 1 | 2 |
| 58 | 0x41fde0 | 0x41fde0 | 1 | 1 |
| 59 | 0x41fde7 | 0x41fdf8 | 5 | 2 |
| 60 | 0x41fdfa | 0x41fe0d | 1 | 1 |
| 61 | 0x41fe13 | 0x41fe1b | 2 | 2 |
| 62 | 0x41fe1d | 0x41fe1f | 1 | 2 |
| 63 | 0x41fe25 | 0x41fe3f | 2 | 2 |
| 64 | 0x41fe46 | 0x41fe54 | 1 | 2 |
| 65 | 0x41fe5a | 0x41fed6 | 1 | 2 |
| 66 | 0x41fedc | 0x41fef8 | 1 | 2 |
| 67 | 0x41fefe | 0x41ff38 | 1 | 2 |
| 68 | 0x41ff3e | 0x41ff43 | 1 | 2 |
| 69 | 0x41ff45 | 0x41ff45 | 1 | 1 |
| 70 | 0x41ff48 | 0x41ff6a | 2 | 2 |
| 71 | 0x41ff6c | 0x41ff6c | 1 | 1 |
| 72 | 0x41ff6f | 0x41ffef | 2 | 2 |
| 73 | 0x41fff5 | 0x42003a | 1 | 2 |
| 74 | 0x42003c | 0x42004f | 1 | 1 |
| 75 | 0x420055 | 0x420097 | 2 | 2 |
| 76 | 0x42009d | 0x4200c4 | 1 | 2 |
| 77 | 0x4200ca | 0x4200e6 | 1 | 2 |
| 78 | 0x4200ec | 0x420117 | 1 | 2 |
| 79 | 0x42011d | 0x4201ce | 1 | 2 |
| 80 | 0x4201d0 | 0x4201e1 | 2 | 2 |
| 81 | 0x4201e7 | 0x4201f2 | 2 | 2 |
| 82 | 0x420200 | 0x420211 | 2 | 2 |
| 83 | 0x420223 | 0x420243 | 2 | 2 |
| 84 | 0x420245 | 0x420247 | 1 | 1 |
| 85 | 0x42024b | 0x420254 | 2 | 2 |
| 86 | 0x420256 | 0x420258 | 1 | 1 |
| 87 | 0x42025c | 0x42025c | 2 | 1 |
| 88 | 0x420262 | 0x420289 | 9 | 2 |
| 89 | 0x42028f | 0x4202ab | 1 | 2 |
| 90 | 0x4202b1 | 0x4202f6 | 1 | 2 |
| 91 | 0x4202fc | 0x420354 | 1 | 2 |
| 92 | 0x420356 | 0x420367 | 1 | 2 |
| 93 | 0x420369 | 0x420378 | 1 | 2 |
| 94 | 0x420383 | 0x420383 | 1 | 1 |
| 95 | 0x42037a | 0x420381 | 1 | 1 |
| 96 | 0x42038a | 0x420396 | 3 | 1 |
| 97 | 0x42039c | 0x4203a4 | 8 | 2 |
| 98 | 0x4203a6 | 0x4203b5 | 1 | 2 |
| 99 | 0x4203b7 | 0x4203b7 | 1 | 1 |
| 100 | 0x4203c1 | 0x4203cf | 3 | 2 |
| 101 | 0x4203d1 | 0x4203e1 | 1 | 1 |
| 102 | 0x4203e4 | 0x420407 | 2 | 2 |
| 103 | 0x420409 | 0x420409 | 1 | 1 |
| 104 | 0x42040b | 0x420414 | 2 | 2 |
| 105 | 0x420416 | 0x420421 | 1 | 2 |
| 106 | 0x42042f | 0x420433 | 1 | 1 |
| 107 | 0x420423 | 0x42042d | 1 | 1 |
| 108 | 0x420439 | 0x420447 | 3 | 2 |
| 109 | 0x42044d | 0x42045f | 1 | 2 |
| 110 | 0x420465 | 0x420465 | 1 | 1 |
| 111 | 0x420461 | 0x420463 | 1 | 1 |
| 112 | 0x420467 | 0x42046c | 2 | 2 |
| 113 | 0x420472 | 0x420486 | 1 | 2 |
| 114 | 0x4204d6 | 0x4204ed | 1 | 2 |
| 115 | 0x420488 | 0x42049e | 1 | 2 |
| 116 | 0x4204a0 | 0x4204b6 | 1 | 2 |
| 117 | 0x4204b8 | 0x4204b8 | 2 | 1 |
| 118 | 0x4204ba | 0x4204f7 | 2 | 2 |
| 119 | 0x42051e | 0x420520 | 1 | 2 |
| 120 | 0x420522 | 0x42052c | 2 | 2 |
| 121 | 0x42052e | 0x420538 | 1 | 2 |
| 122 | 0x42053a | 0x42054d | 2 | 1 |
| 123 | 0x4204f9 | 0x420503 | 2 | 2 |
| 124 | 0x420505 | 0x42051c | 1 | 1 |
| 125 | 0x420553 | 0x42055f | 7 | 2 |
| 126 | 0x420565 | 0x42056c | 1 | 2 |
| 127 | 0x420572 | 0x42057a | 1 | 2 |
| 128 | 0x42057c | 0x42057e | 1 | 2 |
| 129 | 0x420584 | 0x42058b | 2 | 2 |
| 130 | 0x420591 | 0x420599 | 1 | 2 |
| 131 | 0x42059f | 0x4205a6 | 1 | 2 |
| 132 | 0x4205ac | 0x4205bf | 1 | 2 |
| 133 | 0x4205c5 | 0x4205cd | 1 | 1 |
| 134 | 0x4205d0 | 0x4205e0 | 2 | 2 |
| 135 | 0x4205e2 | 0x4205e7 | 1 | 2 |
| 136 | 0x4205e9 | 0x4205f2 | 1 | 2 |
| 137 | 0x4205f4 | 0x4205f7 | 1 | 2 |
| 138 | 0x4205f9 | 0x42063b | 1 | 2 |
| 139 | 0x42063d | 0x42063d | 1 | 1 |
| 140 | 0x420641 | 0x420643 | 6 | 2 |
| 141 | 0x420645 | 0x420653 | 2 | 2 |
| 142 | 0x420655 | 0x420655 | 1 | 1 |
| 143 | 0x42065a | 0x42065a | 2 | 1 |
| 144 | 0x420660 | 0x420678 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 1 |
| `bVar8` | local | 3 |
| `cVar2` | local | 1 |
| `cVar9` | local | 3 |
| `fStack00000010` | local | 12 |
| `fVar1` | local | 1 |
| `fVar18` | local | 18 |
| `fVar19` | local | 14 |
| `fVar3` | local | 3 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `iVar11` | local | 37 |
| `iVar12` | local | 1 |
| `iVar15` | local | 4 |
| `iVar16` | local | 4 |
| `in_ZF` | local | 1 |
| `in_stack_00000024` | local | 1 |
| `in_stack_00000028` | local | 1 |
| `in_stack_00000288` | local | 1 |
| `pfVar13` | local | 1 |
| `pfVar14` | local | 4 |
| `piVar17` | local | 4 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x72dd60, 8) |
| call_arg | callee: (ram, 0x41c760, 8) |
| global_write | addr: (unique, 0x100008e9, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000929, 4) |
| global_write | addr: (unique, 0x10000925, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x49d420, 8) |
| call_arg | callee: (ram, 0x423fc0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0041fa99["FUN_0041fa99"]
    FUN_0040a4ad_caller["FUN_0040a4ad"]
    FUN_0040a4ad_caller --> FUN_0041fa99
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0041fa99 -->|"call"| FUN_0056e210_callee
    FUN_0072dd60_callee["FUN_0072dd60"]
    FUN_0041fa99 -->|"call"| FUN_0072dd60_callee
    thunk_FUN_01569a30_callee["thunk_FUN_01569a30"]
    FUN_0041fa99 -->|"call"| thunk_FUN_01569a30_callee
    None_callee[""]
    FUN_0041fa99 --->|"indirect"| None_callee
    FUN_0049d420_callee["FUN_0049d420"]
    FUN_0041fa99 -->|"call"| FUN_0049d420_callee
    thunk_FUN_01569420_callee["thunk_FUN_01569420"]
    FUN_0041fa99 -->|"call"| thunk_FUN_01569420_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0041fa99 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0041fa99 -->|"call"| FUN_0056e0d0_callee
    FUN_006d1080_callee["FUN_006d1080"]
    FUN_0041fa99 -->|"call"| FUN_006d1080_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0041fa99 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0041fa99 -->|"call"| FUN_0056e0d0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0041fa99 -->|"call"| FUN_0059c910_callee
    FUN_0041ccb0_callee["FUN_0041ccb0"]
    FUN_0041fa99 -->|"call"| FUN_0041ccb0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0041fa99 -->|"call"| FUN_0059c910_callee
    FUN_0056e090_callee["FUN_0056e090"]
    FUN_0041fa99 -->|"call"| FUN_0056e090_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_0041fa99 -->|"call"| FUN_004082c0_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_0041fa99 -->|"call"| FUN_004082c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a4ad` | `—` | `0x40a4ad` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x41fa9d` | No | No |  |
| `FUN_0072dd60` | `—` | `0x72dd60` | `0x41fabb` | No | No |  |
| `thunk_FUN_01569a30` | `—` | `0x41c760` | `0x41fac5` | No | Yes | FUN_01569a30 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x41fd30` | Yes | No |  |
| `FUN_0049d420` | `—` | `0x49d420` | `0x41fd6c` | No | No |  |
| `thunk_FUN_01569420` | `—` | `0x423fc0` | `0x41fd79` | No | Yes | FUN_01569420 |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x41fdbc` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x41fdcc` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x41fdd6` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x41fe4a` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x41fe5e` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x41fe8c` | No | No |  |
| `FUN_0041ccb0` | `—` | `0x41ccb0` | `0x41fe98` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x41fea9` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x41feb0` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x41feba` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x41fec8` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x41fede` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x41fee8` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x41ff02` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x41ff11` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x41ff52` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x41ff79` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x41ff8a` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x41ff97` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x42000f` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x420020` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x42002a` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x42006f` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x42007d` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x420087` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x4200cc` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x4200d6` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x4200ee` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x4200f9` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x420103` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x42013d` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x42014b` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x42015e` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x42016c` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x42019f` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x4201b3` | No | No |  |
| `FUN_00427fe0` | `—` | `0x427fe0` | `0x420224` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x420291` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x42029b` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x4202cb` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x4202dc` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x4202e6` | No | No |  |
| `FUN_0041cc70` | `—` | `0x41cc70` | `0x420310` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x42031e` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x42032c` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x420335` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x420344` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4203a6` | No | No |  |
| `FUN_00424130` | `—` | `0x424130` | `0x4203dc` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x42044f` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x42047c` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x42048c` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x420496` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x4204a4` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x4204ae` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x4204be` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x4204c8` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4204d8` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x4204e6` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x4204fb` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x420524` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x420530` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x420621` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x42062b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a4b4` | FUN_0040a4ad | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x41fadb` | FUN_0041fa99 | FUN_0041fa99 | — | CONDITIONAL_JUMP | No | Yes |
