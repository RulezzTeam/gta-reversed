# Function: `FUN_00626260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x626260` |
| **Signature** | `undefined FUN_00626260(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 124 | **Edges:** 204

```mermaid
flowchart TD
    BB0["Block 0\n0x626260\n0x626296"]
    BB1["Block 1\n0x626298\n0x62629d"]
    BB2["Block 2\n0x6262a2\n0x6262af"]
    BB3["Block 3\n0x6262b1\n0x6262b6"]
    BB4["Block 4\n0x6262bc\n0x6262be"]
    BB5["Block 5\n0x6262c4\n0x6262d4"]
    BB6["Block 6\n0x6262da\n0x6262e7"]
    BB7["Block 7\n0x6262ec\n0x6262f1"]
    BB8["Block 8\n0x6262f3\n0x6262fe"]
    BB9["Block 9\n0x62634a\n0x62634f"]
    BB10["Block 10\n0x626373\n0x626375"]
    BB11["Block 11\n0x62637b\n0x62638f"]
    BB12["Block 12\n0x626395\n0x6263a4"]
    BB13["Block 13\n0x6263aa\n0x6263c0"]
    BB14["Block 14\n0x6263c6\n0x6263cd"]
    BB15["Block 15\n0x6263cf\n0x6263d9"]
    BB16["Block 16\n0x6263db\n0x6263ec"]
    BB17["Block 17\n0x6263f1\n0x6263fa"]
    BB18["Block 18\n0x6263fc\n0x626a78"]
    BB19["Block 19\n0x62640e\n0x626426"]
    BB20["Block 20\n0x626428\n0x626a78"]
    BB21["Block 21\n0x626434\n0x626a78"]
    BB22["Block 22\n0x62643b\n0x626442"]
    BB23["Block 23\n0x626448\n0x626453"]
    BB24["Block 24\n0x626459\n0x626459"]
    BB25["Block 25\n0x626455\n0x626457"]
    BB26["Block 26\n0x62645b\n0x62645f"]
    BB27["Block 27\n0x626461\n0x626468"]
    BB28["Block 28\n0x62646a\n0x626472"]
    BB29["Block 29\n0x626474\n0x626483"]
    BB30["Block 30\n0x626485\n0x626492"]
    BB31["Block 31\n0x6264cd\n0x6264da"]
    BB32["Block 32\n0x626879\n0x62687e"]
    BB33["Block 33\n0x626884\n0x626890"]
    BB34["Block 34\n0x6268b8\n0x6268c0"]
    BB35["Block 35\n0x6268c2\n0x6268cd"]
    BB36["Block 36\n0x6268d9\n0x6268e6"]
    BB37["Block 37\n0x6268ec\n0x626909"]
    BB38["Block 38\n0x62690f\n0x626912"]
    BB39["Block 39\n0x626918\n0x626921"]
    BB40["Block 40\n0x626927\n0x62692a"]
    BB41["Block 41\n0x626930\n0x62693a"]
    BB42["Block 42\n0x626940\n0x62695f"]
    BB43["Block 43\n0x626961\n0x626969"]
    BB44["Block 44\n0x62696b\n0x62696f"]
    BB45["Block 45\n0x6269ca\n0x6269ca"]
    BB46["Block 46\n0x626971\n0x62697d"]
    BB47["Block 47\n0x62697f\n0x6269ba"]
    BB48["Block 48\n0x6269c0\n0x6269c5"]
    BB49["Block 49\n0x6268cf\n0x6268d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB31
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB22
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB31
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB31
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB31
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB49
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    MORE["... 74 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x626260 | 0x626296 | 0 | 2 |
| 1 | 0x626298 | 0x62629d | 1 | 1 |
| 2 | 0x6262a2 | 0x6262af | 1 | 2 |
| 3 | 0x6262b1 | 0x6262b6 | 1 | 2 |
| 4 | 0x6262bc | 0x6262be | 1 | 2 |
| 5 | 0x6262c4 | 0x6262d4 | 1 | 2 |
| 6 | 0x6262da | 0x6262e7 | 1 | 1 |
| 7 | 0x6262ec | 0x6262f1 | 1 | 2 |
| 8 | 0x6262f3 | 0x6262fe | 1 | 2 |
| 9 | 0x62634a | 0x62634f | 2 | 2 |
| 10 | 0x626373 | 0x626375 | 1 | 2 |
| 11 | 0x62637b | 0x62638f | 1 | 2 |
| 12 | 0x626395 | 0x6263a4 | 1 | 2 |
| 13 | 0x6263aa | 0x6263c0 | 1 | 2 |
| 14 | 0x6263c6 | 0x6263cd | 1 | 2 |
| 15 | 0x6263cf | 0x6263d9 | 1 | 2 |
| 16 | 0x6263db | 0x6263ec | 1 | 1 |
| 17 | 0x6263f1 | 0x6263fa | 3 | 2 |
| 18 | 0x6263fc | 0x626a78 | 1 | 0 |
| 19 | 0x62640e | 0x626426 | 1 | 2 |
| 20 | 0x626428 | 0x626a78 | 1 | 0 |
| 21 | 0x626434 | 0x626a78 | 1 | 0 |
| 22 | 0x62643b | 0x626442 | 1 | 2 |
| 23 | 0x626448 | 0x626453 | 1 | 2 |
| 24 | 0x626459 | 0x626459 | 1 | 1 |
| 25 | 0x626455 | 0x626457 | 1 | 1 |
| 26 | 0x62645b | 0x62645f | 2 | 2 |
| 27 | 0x626461 | 0x626468 | 1 | 2 |
| 28 | 0x62646a | 0x626472 | 1 | 2 |
| 29 | 0x626474 | 0x626483 | 1 | 2 |
| 30 | 0x626485 | 0x626492 | 2 | 2 |
| 31 | 0x6264cd | 0x6264da | 7 | 2 |
| 32 | 0x626879 | 0x62687e | 1 | 2 |
| 33 | 0x626884 | 0x626890 | 1 | 2 |
| 34 | 0x6268b8 | 0x6268c0 | 1 | 2 |
| 35 | 0x6268c2 | 0x6268cd | 1 | 2 |
| 36 | 0x6268d9 | 0x6268e6 | 2 | 2 |
| 37 | 0x6268ec | 0x626909 | 1 | 2 |
| 38 | 0x62690f | 0x626912 | 1 | 2 |
| 39 | 0x626918 | 0x626921 | 1 | 2 |
| 40 | 0x626927 | 0x62692a | 1 | 2 |
| 41 | 0x626930 | 0x62693a | 1 | 2 |
| 42 | 0x626940 | 0x62695f | 1 | 2 |
| 43 | 0x626961 | 0x626969 | 1 | 2 |
| 44 | 0x62696b | 0x62696f | 1 | 2 |
| 45 | 0x6269ca | 0x6269ca | 1 | 1 |
| 46 | 0x626971 | 0x62697d | 1 | 2 |
| 47 | 0x62697f | 0x6269ba | 1 | 2 |
| 48 | 0x6269c0 | 0x6269c5 | 1 | 1 |
| 49 | 0x6268cf | 0x6268d4 | 1 | 1 |
| 50 | 0x626892 | 0x6268b3 | 1 | 1 |
| 51 | 0x6264e0 | 0x6264e0 | 1 | 2 |
| 52 | 0x6266d9 | 0x6266fc | 1 | 2 |
| 53 | 0x6266fe | 0x626707 | 1 | 2 |
| 54 | 0x626709 | 0x62671c | 2 | 2 |
| 55 | 0x62671e | 0x626727 | 1 | 2 |
| 56 | 0x626729 | 0x62672b | 1 | 1 |
| 57 | 0x626731 | 0x626734 | 2 | 2 |
| 58 | 0x626741 | 0x626744 | 1 | 1 |
| 59 | 0x626736 | 0x62673d | 1 | 2 |
| 60 | 0x626749 | 0x62674c | 2 | 2 |
| 61 | 0x62674e | 0x626752 | 1 | 1 |
| 62 | 0x626757 | 0x626757 | 2 | 1 |
| 63 | 0x62675c | 0x626768 | 4 | 2 |
| 64 | 0x62676e | 0x626776 | 1 | 2 |
| 65 | 0x62677c | 0x626784 | 1 | 2 |
| 66 | 0x626786 | 0x626797 | 1 | 2 |
| 67 | 0x62679d | 0x6267bd | 2 | 2 |
| 68 | 0x6267c3 | 0x6267c6 | 1 | 2 |
| 69 | 0x6267cc | 0x6267d5 | 1 | 2 |
| 70 | 0x6267db | 0x6267de | 1 | 2 |
| 71 | 0x6267e4 | 0x6267ee | 1 | 2 |
| 72 | 0x6267f4 | 0x626813 | 1 | 2 |
| 73 | 0x626819 | 0x626821 | 1 | 2 |
| 74 | 0x626827 | 0x626846 | 1 | 1 |
| 75 | 0x6264e6 | 0x6264eb | 1 | 2 |
| 76 | 0x6265c2 | 0x6265ce | 1 | 2 |
| 77 | 0x6265d4 | 0x6265dc | 1 | 2 |
| 78 | 0x6265e2 | 0x6265ea | 1 | 2 |
| 79 | 0x6265ec | 0x6265fd | 1 | 2 |
| 80 | 0x626603 | 0x62662f | 2 | 2 |
| 81 | 0x626631 | 0x626636 | 3 | 1 |
| 82 | 0x62663b | 0x626647 | 1 | 2 |
| 83 | 0x62664d | 0x626658 | 1 | 2 |
| 84 | 0x62665e | 0x626666 | 1 | 2 |
| 85 | 0x626668 | 0x626679 | 1 | 2 |
| 86 | 0x62667f | 0x6266ba | 2 | 2 |
| 87 | 0x6266bc | 0x6266bc | 1 | 1 |
| 88 | 0x6266c1 | 0x6266d4 | 4 | 1 |
| 89 | 0x6264f1 | 0x6264f6 | 1 | 2 |
| 90 | 0x6264fc | 0x62651f | 1 | 2 |
| 91 | 0x626521 | 0x626526 | 1 | 1 |
| 92 | 0x62652b | 0x62653a | 1 | 2 |
| 93 | 0x62653c | 0x62654b | 1 | 2 |
| 94 | 0x62654d | 0x626550 | 1 | 2 |
| 95 | 0x62655c | 0x62655e | 2 | 2 |
| 96 | 0x626564 | 0x62656c | 1 | 2 |
| 97 | 0x626572 | 0x626579 | 1 | 2 |
| 98 | 0x62657f | 0x626589 | 1 | 2 |
| 99 | 0x62658f | 0x626597 | 1 | 2 |
| 100 | 0x62659d | 0x6265bd | 1 | 1 |
| 101 | 0x626847 | 0x626874 | 2 | 1 |
| 102 | 0x626552 | 0x626557 | 2 | 1 |
| 103 | 0x626494 | 0x62649f | 1 | 2 |
| 104 | 0x6264a5 | 0x6264b0 | 1 | 2 |
| 105 | 0x6264b6 | 0x6264b6 | 1 | 1 |
| 106 | 0x6264b2 | 0x6264b4 | 1 | 1 |
| 107 | 0x6264b8 | 0x6264bc | 2 | 2 |
| 108 | 0x6264c2 | 0x6264c8 | 1 | 1 |
| 109 | 0x6269cf | 0x6269cf | 41 | 1 |
| 110 | 0x626351 | 0x626360 | 1 | 2 |
| 111 | 0x626366 | 0x626a78 | 1 | 0 |
| 112 | 0x626300 | 0x62630f | 1 | 2 |
| 113 | 0x626315 | 0x62632d | 1 | 2 |
| 114 | 0x626333 | 0x626a78 | 1 | 0 |
| 115 | 0x626434 | 0x626a78 | 1 | 0 |
| 116 | 0x6269d3 | 0x6269d8 | 4 | 2 |
| 117 | 0x6269db | 0x6269db | 1 | 0 |
| 118 | 0x626a2e | 0x626a34 | 1 | 2 |
| 119 | 0x626a36 | 0x626a45 | 1 | 2 |
| 120 | 0x626a47 | 0x626a78 | 1 | 0 |
| 121 | 0x626a52 | 0x626a57 | 2 | 2 |
| 122 | 0x626a59 | 0x626a60 | 1 | 1 |
| 123 | 0x626a63 | 0x626a78 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 3 |
| `cVar4` | local | 26 |
| `fVar1` | local | 3 |
| `fVar2` | local | 1 |
| `iVar11` | local | 27 |
| `iVar3` | local | 1 |
| `iVar5` | local | 20 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar9` | local | 3 |
| `puStack_8` | local | 67 |
| `pvStack_c` | local | 68 |
| `uStack_4` | local | 69 |
| `uVar6` | local | 1 |
| `uVar7` | local | 3 |
| `uVar8` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x100005cd, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x625e70, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x463540, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x100006dd, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x73b1c0, 8) |
| call_arg | callee: (ram, 0x6d1e20, 8) |
| call_arg | callee: (ram, 0x64f110, 8) |
| call_arg | callee: (ram, 0x6d1c40, 8) |
| call_arg | callee: (ram, 0x6d1bd0, 8) |
| call_arg | callee: (ram, 0x420e30, 8) |
| call_arg | callee: (ram, 0x6d1bd0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00626260["FUN_00626260"]
    None_callee[""]
    FUN_00626260 --->|"indirect"| None_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_00626260 -->|"call"| FUN_0056e230_callee
    None_callee[""]
    FUN_00626260 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00626260 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00626260 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00626260 -->|"call"| FUN_0062f310_callee
    None_callee[""]
    FUN_00626260 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00626260 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00626260 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00626260 --->|"indirect"| None_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00626260 -->|"call"| FUN_005df8f0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_00626260 -->|"call"| FUN_005effe0_callee
    thunk_FUN_0040a0f8_callee["thunk_FUN_0040a0f8"]
    FUN_00626260 -->|"call"| thunk_FUN_0040a0f8_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00626260 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_0156ae30_callee["thunk_FUN_0156ae30"]
    FUN_00626260 -->|"call"| thunk_FUN_0156ae30_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00626260 -->|"call"| FUN_005df8f0_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_00626260 -->|"call"| FUN_0056e230_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6262a7` | Yes | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x6262c6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6262e4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x62630a` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x626317` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x626340` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x62635b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x62636b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x62639f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6263b8` | Yes | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6263d2` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x6263ec` | No | No |  |
| `thunk_FUN_0040a0f8` | `—` | `0x625e70` | `0x626404` | No | Yes | FUN_0040a0f8 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x626410` | No | No |  |
| `thunk_FUN_0156ae30` | `—` | `0x463540` | `0x62642a` | No | Yes | FUN_0156ae30 |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x62643b` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x626476` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x62648a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6264d2` | Yes | No |  |
| `FUN_0073b1c0` | `—` | `0x73b1c0` | `0x626518` | No | No |  |
| `FUN_006d1e20` | `—` | `0x6d1e20` | `0x626590` | No | No |  |
| `FUN_0064f110` | `—` | `0x64f110` | `0x6265aa` | No | No |  |
| `FUN_006d1c40` | `—` | `0x6d1c40` | `0x6265e3` | No | No |  |
| `FUN_006d1bd0` | `—` | `0x6d1bd0` | `0x6265f6` | No | No |  |
| `thunk_FUN_0156d5d0` | `—` | `0x420e30` | `0x626640` | No | Yes | FUN_0156d5d0 |
| `FUN_006d1bd0` | `—` | `0x6d1bd0` | `0x62665f` | No | No |  |
| `FUN_006d1c40` | `—` | `0x6d1c40` | `0x626672` | No | No |  |
| `FUN_0064f110` | `—` | `0x64f110` | `0x62668c` | No | No |  |
| `FUN_006504c0` | `—` | `0x6504c0` | `0x62669f` | No | No |  |
| `FUN_0073b1c0` | `—` | `0x73b1c0` | `0x6266f5` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x626700` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x626720` | No | No |  |
| `FUN_005e61f0` | `—` | `0x5e61f0` | `0x626744` | No | No |  |
| `FUN_005e6280` | `—` | `0x5e6280` | `0x626752` | No | No |  |
| `FUN_006d1c40` | `—` | `0x6d1c40` | `0x62677d` | No | No |  |
| `FUN_006d1bd0` | `—` | `0x6d1bd0` | `0x626790` | No | No |  |
| `FUN_006d1e20` | `—` | `0x6d1e20` | `0x62681a` | No | No |  |
| `FUN_0064f110` | `—` | `0x64f110` | `0x626834` | No | No |  |
| `FUN_006504c0` | `—` | `0x6504c0` | `0x626847` | No | No |  |
| `FUN_0073b1c0` | `—` | `0x73b1c0` | `0x6268a3` | No | No |  |
| `FUN_0064eec0` | `—` | `0x64eec0` | `0x6268c3` | No | No |  |
| `FUN_006d1e20` | `—` | `0x6d1e20` | `0x626962` | No | No |  |
| `thunk_FUN_0156d5d0` | `—` | `0x420e30` | `0x626976` | No | Yes | FUN_0156d5d0 |
| `FUN_0064f110` | `—` | `0x64f110` | `0x62698c` | No | No |  |
| `FUN_006504c0` | `—` | `0x6504c0` | `0x62699f` | No | No |  |
| `FUN_0040129b` | `—` | `0x40129b` | `0x6269db` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x626a40` | Yes | No |  |
| `thunk_FUN_0040a0f8` | `—` | `0x625e70` | `0x626a4b` | No | Yes | FUN_0040a0f8 |
| `FUN_0065e9a0` | `—` | `0x65e9a0` | `0x626a5b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d8bc` | — | — | DATA | No | Yes |
| `0x62b867` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
