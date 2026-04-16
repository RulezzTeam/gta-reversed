# Function: `FUN_00742300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x742300` |
| **Signature** | `undefined FUN_00742300(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 120 | **Edges:** 184

```mermaid
flowchart TD
    BB0["Block 0\n0x742300\n0x742344"]
    BB1["Block 1\n0x742346\n0x74234f"]
    BB2["Block 2\n0x742351\n0x74236b"]
    BB3["Block 3\n0x74236f\n0x742375"]
    BB4["Block 4\n0x742377\n0x74237c"]
    BB5["Block 5\n0x74237e\n0x74238c"]
    BB6["Block 6\n0x742391\n0x7423c7"]
    BB7["Block 7\n0x7423cd\n0x7423d2"]
    BB8["Block 8\n0x7423d4\n0x7423d9"]
    BB9["Block 9\n0x7423e7\n0x7423e7"]
    BB10["Block 10\n0x7423db\n0x7423e5"]
    BB11["Block 11\n0x7423ea\n0x74240f"]
    BB12["Block 12\n0x742412\n0x742417"]
    BB13["Block 13\n0x742419\n0x74241c"]
    BB14["Block 14\n0x74241e\n0x742426"]
    BB15["Block 15\n0x742429\n0x74242e"]
    BB16["Block 16\n0x742430\n0x742435"]
    BB17["Block 17\n0x74241e\n0x742426"]
    BB18["Block 18\n0x742437\n0x74243a"]
    BB19["Block 19\n0x74241e\n0x742426"]
    BB20["Block 20\n0x74243c\n0x742452"]
    BB21["Block 21\n0x742459\n0x742459"]
    BB22["Block 22\n0x742454\n0x742457"]
    BB23["Block 23\n0x74245c\n0x742476"]
    BB24["Block 24\n0x742787\n0x742792"]
    BB25["Block 25\n0x74276f\n0x742785"]
    BB26["Block 26\n0x742757\n0x74276d"]
    BB27["Block 27\n0x7425ac\n0x7425b3"]
    BB28["Block 28\n0x7425b9\n0x7425bb"]
    BB29["Block 29\n0x7425d5\n0x7425dd"]
    BB30["Block 30\n0x7425df\n0x7425df"]
    BB31["Block 31\n0x7425e2\n0x7425e7"]
    BB32["Block 32\n0x7425f3\n0x7425fb"]
    BB33["Block 33\n0x7425e9\n0x7425f1"]
    BB34["Block 34\n0x7425bd\n0x7425c3"]
    BB35["Block 35\n0x742667\n0x74267a"]
    BB36["Block 36\n0x7425c9\n0x7425ce"]
    BB37["Block 37\n0x7425fd\n0x7425fd"]
    BB38["Block 38\n0x7425d0\n0x7425d3"]
    BB39["Block 39\n0x742600\n0x742605"]
    BB40["Block 40\n0x742609\n0x74263b"]
    BB41["Block 41\n0x74263d\n0x742646"]
    BB42["Block 42\n0x74264f\n0x742662"]
    BB43["Block 43\n0x742648\n0x74264a"]
    BB44["Block 44\n0x7424a6\n0x7424ac"]
    BB45["Block 45\n0x7424ae\n0x7424b6"]
    BB46["Block 46\n0x7424b8\n0x7424c0"]
    BB47["Block 47\n0x7424d7\n0x7424f3"]
    BB48["Block 48\n0x7424c2\n0x7424d2"]
    BB49["Block 49\n0x74247d\n0x7424a1"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"switch case"| BB49
    BB23 -->|"switch case"| BB44
    BB23 -->|"switch case"| BB27
    BB23 -->|"switch case"| BB26
    BB23 -->|"switch case"| BB25
    BB23 -->|"switch case"| BB24
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB34
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB40
    BB33 -->|"fallthrough"| BB40
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB47
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    MORE["... 70 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x742300 | 0x742344 | 0 | 2 |
| 1 | 0x742346 | 0x74234f | 1 | 2 |
| 2 | 0x742351 | 0x74236b | 1 | 1 |
| 3 | 0x74236f | 0x742375 | 3 | 2 |
| 4 | 0x742377 | 0x74237c | 1 | 2 |
| 5 | 0x74237e | 0x74238c | 1 | 1 |
| 6 | 0x742391 | 0x7423c7 | 2 | 1 |
| 7 | 0x7423cd | 0x7423d2 | 2 | 2 |
| 8 | 0x7423d4 | 0x7423d9 | 1 | 2 |
| 9 | 0x7423e7 | 0x7423e7 | 1 | 1 |
| 10 | 0x7423db | 0x7423e5 | 1 | 1 |
| 11 | 0x7423ea | 0x74240f | 2 | 1 |
| 12 | 0x742412 | 0x742417 | 2 | 2 |
| 13 | 0x742419 | 0x74241c | 1 | 2 |
| 14 | 0x74241e | 0x742426 | 1 | 0 |
| 15 | 0x742429 | 0x74242e | 2 | 2 |
| 16 | 0x742430 | 0x742435 | 1 | 2 |
| 17 | 0x74241e | 0x742426 | 1 | 0 |
| 18 | 0x742437 | 0x74243a | 1 | 2 |
| 19 | 0x74241e | 0x742426 | 1 | 0 |
| 20 | 0x74243c | 0x742452 | 1 | 2 |
| 21 | 0x742459 | 0x742459 | 1 | 1 |
| 22 | 0x742454 | 0x742457 | 1 | 1 |
| 23 | 0x74245c | 0x742476 | 3 | 9 |
| 24 | 0x742787 | 0x742792 | 1 | 1 |
| 25 | 0x74276f | 0x742785 | 1 | 1 |
| 26 | 0x742757 | 0x74276d | 1 | 1 |
| 27 | 0x7425ac | 0x7425b3 | 1 | 2 |
| 28 | 0x7425b9 | 0x7425bb | 1 | 2 |
| 29 | 0x7425d5 | 0x7425dd | 1 | 2 |
| 30 | 0x7425df | 0x7425df | 1 | 1 |
| 31 | 0x7425e2 | 0x7425e7 | 2 | 2 |
| 32 | 0x7425f3 | 0x7425fb | 1 | 1 |
| 33 | 0x7425e9 | 0x7425f1 | 1 | 1 |
| 34 | 0x7425bd | 0x7425c3 | 1 | 2 |
| 35 | 0x742667 | 0x74267a | 2 | 1 |
| 36 | 0x7425c9 | 0x7425ce | 1 | 2 |
| 37 | 0x7425fd | 0x7425fd | 1 | 1 |
| 38 | 0x7425d0 | 0x7425d3 | 1 | 1 |
| 39 | 0x742600 | 0x742605 | 2 | 1 |
| 40 | 0x742609 | 0x74263b | 3 | 2 |
| 41 | 0x74263d | 0x742646 | 1 | 2 |
| 42 | 0x74264f | 0x742662 | 2 | 1 |
| 43 | 0x742648 | 0x74264a | 1 | 1 |
| 44 | 0x7424a6 | 0x7424ac | 1 | 2 |
| 45 | 0x7424ae | 0x7424b6 | 1 | 2 |
| 46 | 0x7424b8 | 0x7424c0 | 1 | 2 |
| 47 | 0x7424d7 | 0x7424f3 | 3 | 1 |
| 48 | 0x7424c2 | 0x7424d2 | 1 | 1 |
| 49 | 0x74247d | 0x7424a1 | 1 | 1 |
| 50 | 0x7424f8 | 0x7424fe | 1 | 2 |
| 51 | 0x742500 | 0x742508 | 1 | 2 |
| 52 | 0x74250a | 0x742514 | 1 | 2 |
| 53 | 0x742516 | 0x74251a | 1 | 2 |
| 54 | 0x742530 | 0x742555 | 3 | 2 |
| 55 | 0x74255b | 0x742564 | 1 | 2 |
| 56 | 0x742566 | 0x742578 | 1 | 2 |
| 57 | 0x74257e | 0x74259c | 1 | 2 |
| 58 | 0x7425a2 | 0x7425a7 | 2 | 1 |
| 59 | 0x74251c | 0x74252b | 2 | 1 |
| 60 | 0x742794 | 0x742794 | 1 | 1 |
| 61 | 0x74267f | 0x742685 | 1 | 2 |
| 62 | 0x742711 | 0x74271d | 1 | 2 |
| 63 | 0x742742 | 0x742755 | 1 | 1 |
| 64 | 0x74271f | 0x742740 | 1 | 1 |
| 65 | 0x74268b | 0x742690 | 1 | 2 |
| 66 | 0x742697 | 0x742697 | 1 | 1 |
| 67 | 0x742692 | 0x742695 | 1 | 1 |
| 68 | 0x74269a | 0x7426d1 | 2 | 2 |
| 69 | 0x7426dd | 0x7426ec | 1 | 2 |
| 70 | 0x7426ee | 0x7426ee | 1 | 1 |
| 71 | 0x7426d3 | 0x7426db | 1 | 1 |
| 72 | 0x7426f6 | 0x74270c | 3 | 1 |
| 73 | 0x742798 | 0x74279a | 16 | 2 |
| 74 | 0x7427a0 | 0x7427ae | 2 | 2 |
| 75 | 0x7427b0 | 0x7427b3 | 1 | 2 |
| 76 | 0x7427b5 | 0x7427d0 | 1 | 2 |
| 77 | 0x7427d2 | 0x7427d2 | 1 | 1 |
| 78 | 0x7427d7 | 0x7427ed | 3 | 2 |
| 79 | 0x7427ef | 0x7427f1 | 1 | 2 |
| 80 | 0x7427f3 | 0x7427fc | 1 | 2 |
| 81 | 0x7427fe | 0x742801 | 1 | 2 |
| 82 | 0x742803 | 0x74281a | 1 | 1 |
| 83 | 0x74281f | 0x742822 | 6 | 2 |
| 84 | 0x742824 | 0x742845 | 1 | 2 |
| 85 | 0x742847 | 0x742862 | 1 | 1 |
| 86 | 0x742867 | 0x74286d | 3 | 2 |
| 87 | 0x74286f | 0x742880 | 1 | 3 |
| 88 | 0x742887 | 0x74288e | 1 | 1 |
| 89 | 0x742890 | 0x742895 | 1 | 1 |
| 90 | 0x742897 | 0x74289c | 2 | 1 |
| 91 | 0x74289f | 0x7428a6 | 3 | 2 |
| 92 | 0x7428a8 | 0x7428ad | 1 | 2 |
| 93 | 0x7428af | 0x7428b0 | 1 | 1 |
| 94 | 0x7428b3 | 0x7428b8 | 2 | 2 |
| 95 | 0x7428ba | 0x7428c3 | 1 | 2 |
| 96 | 0x7428cb | 0x7428cd | 1 | 2 |
| 97 | 0x7428c5 | 0x7428c7 | 1 | 2 |
| 98 | 0x7428cf | 0x7428df | 2 | 2 |
| 99 | 0x7428e1 | 0x7428e4 | 1 | 2 |
| 100 | 0x7428e6 | 0x7428e6 | 3 | 1 |
| 101 | 0x7428e9 | 0x7428f5 | 5 | 2 |
| 102 | 0x7428fb | 0x742900 | 1 | 2 |
| 103 | 0x74293e | 0x742967 | 1 | 2 |
| 104 | 0x74296d | 0x742982 | 1 | 2 |
| 105 | 0x742984 | 0x7429a8 | 1 | 0 |
| 106 | 0x7429ff | 0x742a08 | 1 | 0 |
| 107 | 0x7429ff | 0x742a08 | 1 | 0 |
| 108 | 0x742902 | 0x742917 | 1 | 2 |
| 109 | 0x74291d | 0x74293b | 1 | 0 |
| 110 | 0x7429ff | 0x742a08 | 1 | 0 |
| 111 | 0x7429ab | 0x7429b1 | 1 | 2 |
| 112 | 0x7429e9 | 0x7429ef | 1 | 1 |
| 113 | 0x7429b3 | 0x7429b6 | 1 | 2 |
| 114 | 0x7429c7 | 0x7429e7 | 1 | 1 |
| 115 | 0x7429b8 | 0x7429c5 | 1 | 1 |
| 116 | 0x7429f2 | 0x7429f6 | 5 | 2 |
| 117 | 0x7429f8 | 0x7429fd | 1 | 2 |
| 118 | 0x742a01 | 0x742a08 | 1 | 0 |
| 119 | 0x7429ff | 0x742a08 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `bVar2` | local | 7 |
| `cVar3` | local | 2 |
| `fStack_28` | local | 63 |
| `fStack_2c` | local | 63 |
| `fStack_30` | local | 62 |
| `fVar11` | local | 1 |
| `fVar12` | local | 9 |
| `iStack_38` | local | 3 |
| `iVar6` | local | 21 |
| `iVar9` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 7 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pfVar5` | local | 1 |
| `piVar7` | local | 1 |
| `puVar10` | local | 4 |
| `puVar8` | local | 1 |
| `uStack_1c` | local | 62 |
| `uStack_20` | local | 62 |
| `uStack_24` | local | 62 |
| `uVar13` | local | 2 |
| `uVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | int |
| parameter | param_4 | int |
| parameter | param_3 | float * |
| parameter | param_6 | undefined4 |
| parameter | param_5 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e3b60, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x743c60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x73fb10, 8) |
| call_arg | callee: (ram, 0x73aac0, 8) |
| call_arg | callee: (ram, 0x73fb10, 8) |
| call_arg | callee: (ram, 0x741c00, 8) |
| call_arg | callee: (ram, 0x73fb10, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x741360, 8) |
| call_arg | callee: (ram, 0x741360, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00742300["FUN_00742300"]
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_00742300
    FUN_0062823a_caller["FUN_0062823a"]
    FUN_0062823a_caller --> FUN_00742300
    FUN_0061eb10_caller["FUN_0061eb10"]
    FUN_0061eb10_caller --> FUN_00742300
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00742300 -->|"call"| FUN_00743c60_callee
    FUN_005e3b60_callee["FUN_005e3b60"]
    FUN_00742300 -->|"call"| FUN_005e3b60_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00742300 -->|"call"| FUN_00743c60_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00742300 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00742300 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00742300 -->|"call"| FUN_0059c890_callee
    None_callee[""]
    FUN_00742300 -->|"call"| None_callee
    None_callee[""]
    FUN_00742300 -->|"call"| None_callee
    None_callee[""]
    FUN_00742300 -->|"call"| None_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00742300 -->|"call"| FUN_00743c60_callee
    FUN_0073fb10_callee["FUN_0073fb10"]
    FUN_00742300 -->|"call"| FUN_0073fb10_callee
    FUN_0073aac0_callee["FUN_0073aac0"]
    FUN_00742300 -->|"call"| FUN_0073aac0_callee
    FUN_0073fb10_callee["FUN_0073fb10"]
    FUN_00742300 -->|"call"| FUN_0073fb10_callee
    FUN_00741c00_callee["FUN_00741c00"]
    FUN_00742300 -->|"call"| FUN_00741c00_callee
    FUN_0073fb10_callee["FUN_0073fb10"]
    FUN_00742300 -->|"call"| FUN_0073fb10_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_00742300 -->|"call"| FUN_00681720_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_00742300 -->|"call"| FUN_00681720_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_0062823a` | `—` | `0x62823a` |
| `FUN_0061eb10` | `—` | `0x61eb10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x74232a` | No | No |  |
| `FUN_005e3b60` | `—` | `0x5e3b60` | `0x74235a` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x742363` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x742380` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x74238c` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x74239f` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x7423e3` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x7423f8` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x742404` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x742441` | No | No |  |
| `FUN_0073fb10` | `—` | `0x73fb10` | `0x742495` | No | No |  |
| `FUN_0073aac0` | `—` | `0x73aac0` | `0x7424cb` | No | No |  |
| `FUN_0073fb10` | `—` | `0x73fb10` | `0x7424ec` | No | No |  |
| `FUN_00741c00` | `—` | `0x741c00` | `0x74251f` | No | No |  |
| `FUN_0073fb10` | `—` | `0x73fb10` | `0x742548` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x742571` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x74258b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x742594` | Yes | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x74260b` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x74262b` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x74263f` | No | No |  |
| `FUN_00741360` | `—` | `0x741360` | `0x74265b` | No | No |  |
| `FUN_00741360` | `—` | `0x741360` | `0x742673` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x7426a5` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x7426b1` | No | No |  |
| `FUN_00741360` | `—` | `0x741360` | `0x742705` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x742713` | No | No |  |
| `FUN_00741360` | `—` | `0x741360` | `0x742739` | No | No |  |
| `FUN_00741360` | `—` | `0x741360` | `0x74274e` | No | No |  |
| `FUN_0073e800` | `—` | `0x73e800` | `0x742761` | No | No |  |
| `FUN_005660b0` | `—` | `0x5660b0` | `0x742770` | No | No |  |
| `FUN_0073c1f0` | `—` | `0x73c1f0` | `0x74278b` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x7427c9` | No | No |  |
| `FUN_004e69f0` | `—` | `0x4e69f0` | `0x7427e2` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x74281a` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x74282c` | No | No |  |
| `FUN_005df200` | `—` | `0x5df200` | `0x742835` | No | No |  |
| `FUN_005df200` | `—` | `0x5df200` | `0x74284b` | No | No |  |
| `FUN_005e6280` | `—` | `0x5e6280` | `0x742862` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x742897` | No | No |  |
| `FUN_005591e0` | `—` | `0x5591e0` | `0x7428cf` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x742923` | No | No |  |
| `FUN_00541a70` | `—` | `0x541a70` | `0x74292d` | No | No |  |
| `FUN_00743d70` | `—` | `0x743d70` | `0x742951` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x74295d` | No | No |  |
| `FUN_00743d70` | `—` | `0x743d70` | `0x74298c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7429d7` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x628328` | FUN_0062823a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61eccd` | FUN_0061eb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68626d` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686283` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686787` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b109` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b12a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
