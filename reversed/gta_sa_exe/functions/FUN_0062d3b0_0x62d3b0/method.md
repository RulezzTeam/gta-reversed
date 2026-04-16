# Function: `FUN_0062d3b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62d3b0` |
| **Signature** | `undefined FUN_0062d3b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 122 | **Edges:** 200

```mermaid
flowchart TD
    BB0["Block 0\n0x62d3b0\n0x62d3dd"]
    BB1["Block 1\n0x62d3df\n0x62d3e2"]
    BB2["Block 2\n0x62d3e8\n0x62d3f0"]
    BB3["Block 3\n0x62d3f2\n0x62d3fa"]
    BB4["Block 4\n0x62d400\n0x62d405"]
    BB5["Block 5\n0x62d9b7\n0x62d9bc"]
    BB6["Block 6\n0x62d40b\n0x62d410"]
    BB7["Block 7\n0x62d412\n0x62d429"]
    BB8["Block 8\n0x62d42c\n0x62d431"]
    BB9["Block 9\n0x62d433\n0x62d455"]
    BB10["Block 10\n0x62d458\n0x62d461"]
    BB11["Block 11\n0x62d467\n0x62d46f"]
    BB12["Block 12\n0x62d475\n0x62d486"]
    BB13["Block 13\n0x62d9ab\n0x62d9bc"]
    BB14["Block 14\n0x62d48c\n0x62d495"]
    BB15["Block 15\n0x62d497\n0x62d497"]
    BB16["Block 16\n0x62d4a1\n0x62d4b1"]
    BB17["Block 17\n0x62d4b7\n0x62d4c6"]
    BB18["Block 18\n0x62d4d5\n0x62d4db"]
    BB19["Block 19\n0x62d504\n0x62d506"]
    BB20["Block 20\n0x62d508\n0x62d50e"]
    BB21["Block 21\n0x62d517\n0x62d51d"]
    BB22["Block 22\n0x62d52a\n0x62d530"]
    BB23["Block 23\n0x62d532\n0x62d532"]
    BB24["Block 24\n0x62d51f\n0x62d528"]
    BB25["Block 25\n0x62d510\n0x62d515"]
    BB26["Block 26\n0x62d536\n0x62d536"]
    BB27["Block 27\n0x62d53a\n0x62d545"]
    BB28["Block 28\n0x62d54a\n0x62d54a"]
    BB29["Block 29\n0x62d4dd\n0x62d4e4"]
    BB30["Block 30\n0x62d4e6\n0x62d4ec"]
    BB31["Block 31\n0x62d4f7\n0x62d502"]
    BB32["Block 32\n0x62d4ee\n0x62d4f5"]
    BB33["Block 33\n0x62d4c8\n0x62d4d3"]
    BB34["Block 34\n0x62d551\n0x62d55a"]
    BB35["Block 35\n0x62d55c\n0x62d564"]
    BB36["Block 36\n0x62d566\n0x62d588"]
    BB37["Block 37\n0x62d58d\n0x62d599"]
    BB38["Block 38\n0x62d5a2\n0x62d5a2"]
    BB39["Block 39\n0x62d59b\n0x62d5a0"]
    BB40["Block 40\n0x62d5a7\n0x62d5aa"]
    BB41["Block 41\n0x62d5ac\n0x62d5b8"]
    BB42["Block 42\n0x62d5ba\n0x62d5ba"]
    BB43["Block 43\n0x62d5c1\n0x62d5cd"]
    BB44["Block 44\n0x62d5d3\n0x62d5da"]
    BB45["Block 45\n0x62d5dc\n0x62d5ea"]
    BB46["Block 46\n0x62d5ec\n0x62d5fd"]
    BB47["Block 47\n0x62d5ff\n0x62d604"]
    BB48["Block 48\n0x62d606\n0x62d608"]
    BB49["Block 49\n0x62d60a\n0x62d60d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB37
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB33
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB29
    BB19 -->|"branch false"| BB28
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB28
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB34
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB34
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch true"| BB49
    MORE["... 72 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62d3b0 | 0x62d3dd | 0 | 2 |
| 1 | 0x62d3df | 0x62d3e2 | 1 | 2 |
| 2 | 0x62d3e8 | 0x62d3f0 | 2 | 2 |
| 3 | 0x62d3f2 | 0x62d3fa | 1 | 2 |
| 4 | 0x62d400 | 0x62d405 | 2 | 2 |
| 5 | 0x62d9b7 | 0x62d9bc | 3 | 0 |
| 6 | 0x62d40b | 0x62d410 | 1 | 2 |
| 7 | 0x62d412 | 0x62d429 | 1 | 1 |
| 8 | 0x62d42c | 0x62d431 | 2 | 2 |
| 9 | 0x62d433 | 0x62d455 | 1 | 1 |
| 10 | 0x62d458 | 0x62d461 | 2 | 2 |
| 11 | 0x62d467 | 0x62d46f | 1 | 2 |
| 12 | 0x62d475 | 0x62d486 | 1 | 2 |
| 13 | 0x62d9ab | 0x62d9bc | 3 | 0 |
| 14 | 0x62d48c | 0x62d495 | 1 | 2 |
| 15 | 0x62d497 | 0x62d497 | 1 | 1 |
| 16 | 0x62d4a1 | 0x62d4b1 | 2 | 2 |
| 17 | 0x62d4b7 | 0x62d4c6 | 1 | 2 |
| 18 | 0x62d4d5 | 0x62d4db | 1 | 2 |
| 19 | 0x62d504 | 0x62d506 | 1 | 2 |
| 20 | 0x62d508 | 0x62d50e | 1 | 2 |
| 21 | 0x62d517 | 0x62d51d | 1 | 2 |
| 22 | 0x62d52a | 0x62d530 | 1 | 2 |
| 23 | 0x62d532 | 0x62d532 | 1 | 1 |
| 24 | 0x62d51f | 0x62d528 | 1 | 1 |
| 25 | 0x62d510 | 0x62d515 | 1 | 1 |
| 26 | 0x62d536 | 0x62d536 | 2 | 1 |
| 27 | 0x62d53a | 0x62d545 | 2 | 1 |
| 28 | 0x62d54a | 0x62d54a | 3 | 1 |
| 29 | 0x62d4dd | 0x62d4e4 | 1 | 2 |
| 30 | 0x62d4e6 | 0x62d4ec | 1 | 2 |
| 31 | 0x62d4f7 | 0x62d502 | 2 | 1 |
| 32 | 0x62d4ee | 0x62d4f5 | 1 | 1 |
| 33 | 0x62d4c8 | 0x62d4d3 | 1 | 1 |
| 34 | 0x62d551 | 0x62d55a | 4 | 2 |
| 35 | 0x62d55c | 0x62d564 | 1 | 2 |
| 36 | 0x62d566 | 0x62d588 | 1 | 1 |
| 37 | 0x62d58d | 0x62d599 | 4 | 2 |
| 38 | 0x62d5a2 | 0x62d5a2 | 1 | 1 |
| 39 | 0x62d59b | 0x62d5a0 | 1 | 1 |
| 40 | 0x62d5a7 | 0x62d5aa | 2 | 2 |
| 41 | 0x62d5ac | 0x62d5b8 | 1 | 2 |
| 42 | 0x62d5ba | 0x62d5ba | 1 | 1 |
| 43 | 0x62d5c1 | 0x62d5cd | 3 | 2 |
| 44 | 0x62d5d3 | 0x62d5da | 1 | 2 |
| 45 | 0x62d5dc | 0x62d5ea | 1 | 2 |
| 46 | 0x62d5ec | 0x62d5fd | 1 | 2 |
| 47 | 0x62d5ff | 0x62d604 | 1 | 2 |
| 48 | 0x62d606 | 0x62d608 | 1 | 2 |
| 49 | 0x62d60a | 0x62d60d | 2 | 1 |
| 50 | 0x62d612 | 0x62d620 | 5 | 2 |
| 51 | 0x62d622 | 0x62d627 | 1 | 2 |
| 52 | 0x62d629 | 0x62d62e | 1 | 2 |
| 53 | 0x62d630 | 0x62d632 | 1 | 2 |
| 54 | 0x62d634 | 0x62d644 | 2 | 2 |
| 55 | 0x62d646 | 0x62d654 | 1 | 2 |
| 56 | 0x62d68e | 0x62d690 | 4 | 2 |
| 57 | 0x62d692 | 0x62d696 | 1 | 2 |
| 58 | 0x62d6a8 | 0x62d6b3 | 1 | 2 |
| 59 | 0x62d6bb | 0x62d6bf | 2 | 2 |
| 60 | 0x62d6c1 | 0x62d6c3 | 1 | 2 |
| 61 | 0x62d6c5 | 0x62d6cc | 1 | 2 |
| 62 | 0x62d6ce | 0x62d6dc | 1 | 2 |
| 63 | 0x62d6de | 0x62d6ef | 1 | 2 |
| 64 | 0x62d6f1 | 0x62d6fe | 1 | 1 |
| 65 | 0x62d6b5 | 0x62d6b9 | 1 | 1 |
| 66 | 0x62d698 | 0x62d6a6 | 1 | 1 |
| 67 | 0x62d656 | 0x62d68c | 2 | 1 |
| 68 | 0x62d703 | 0x62d70d | 9 | 2 |
| 69 | 0x62d713 | 0x62d721 | 1 | 2 |
| 70 | 0x62d727 | 0x62d738 | 1 | 2 |
| 71 | 0x62d73e | 0x62d750 | 1 | 2 |
| 72 | 0x62d752 | 0x62d756 | 1 | 2 |
| 73 | 0x62d764 | 0x62d769 | 2 | 2 |
| 74 | 0x62d76b | 0x62d76d | 1 | 2 |
| 75 | 0x62d76f | 0x62d772 | 1 | 2 |
| 76 | 0x62d774 | 0x62d779 | 1 | 2 |
| 77 | 0x62d77b | 0x62d780 | 3 | 2 |
| 78 | 0x62d7b4 | 0x62d7b6 | 3 | 2 |
| 79 | 0x62d7b8 | 0x62d7d2 | 1 | 1 |
| 80 | 0x62d782 | 0x62d79b | 1 | 2 |
| 81 | 0x62d79d | 0x62d79d | 1 | 1 |
| 82 | 0x62d7a0 | 0x62d7a7 | 2 | 2 |
| 83 | 0x62d7ae | 0x62d7b2 | 1 | 1 |
| 84 | 0x62d7a9 | 0x62d7ac | 1 | 1 |
| 85 | 0x62d758 | 0x62d762 | 1 | 1 |
| 86 | 0x62d7d8 | 0x62d7dd | 9 | 2 |
| 87 | 0x62d7df | 0x62d7e1 | 1 | 2 |
| 88 | 0x62d7e3 | 0x62d7e8 | 1 | 2 |
| 89 | 0x62d7ea | 0x62d7f8 | 1 | 2 |
| 90 | 0x62d7fa | 0x62d808 | 1 | 2 |
| 91 | 0x62d80a | 0x62d80e | 1 | 2 |
| 92 | 0x62d810 | 0x62d813 | 2 | 1 |
| 93 | 0x62d818 | 0x62d81f | 6 | 2 |
| 94 | 0x62d843 | 0x62d85c | 1 | 1 |
| 95 | 0x62d821 | 0x62d841 | 1 | 1 |
| 96 | 0x62d860 | 0x62d869 | 2 | 2 |
| 97 | 0x62d86b | 0x62d86f | 1 | 2 |
| 98 | 0x62d892 | 0x62d897 | 2 | 2 |
| 99 | 0x62d899 | 0x62d8a2 | 1 | 3 |
| 100 | 0x62d8e9 | 0x62d8ed | 1 | 1 |
| 101 | 0x62d8a9 | 0x62d8ae | 1 | 2 |
| 102 | 0x62d8b0 | 0x62d8b5 | 1 | 2 |
| 103 | 0x62d8b7 | 0x62d8bc | 2 | 2 |
| 104 | 0x62d8c3 | 0x62d8c8 | 1 | 2 |
| 105 | 0x62d8ca | 0x62d8e7 | 1 | 1 |
| 106 | 0x62d8be | 0x62d8c1 | 1 | 1 |
| 107 | 0x62d8ef | 0x62d8f4 | 1 | 2 |
| 108 | 0x62d8f6 | 0x62d8f6 | 2 | 1 |
| 109 | 0x62d871 | 0x62d890 | 1 | 1 |
| 110 | 0x62d8fa | 0x62d900 | 8 | 2 |
| 111 | 0x62d902 | 0x62d907 | 1 | 2 |
| 112 | 0x62d909 | 0x62d90b | 1 | 2 |
| 113 | 0x62d90d | 0x62d911 | 1 | 2 |
| 114 | 0x62d913 | 0x62d913 | 2 | 1 |
| 115 | 0x62d917 | 0x62d920 | 4 | 2 |
| 116 | 0x62d922 | 0x62d934 | 1 | 1 |
| 117 | 0x62d939 | 0x62d95e | 2 | 2 |
| 118 | 0x62d980 | 0x62d98b | 1 | 2 |
| 119 | 0x62d98d | 0x62d99e | 1 | 1 |
| 120 | 0x62d9a3 | 0x62d9a8 | 2 | 0 |
| 121 | 0x62d960 | 0x62d97d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar14` | local | 1 |
| `cVar4` | local | 8 |
| `fVar1` | local | 5 |
| `fVar2` | local | 1 |
| `iVar11` | local | 1 |
| `iVar12` | local | 9 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 6 |
| `piVar10` | local | 1 |
| `sVar7` | local | 1 |
| `sVar8` | local | 2 |
| `uVar13` | local | 3 |
| `uVar5` | local | 1 |
| `uVar6` | local | 1 |
| `uVar9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e6580, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x6d5cf0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5e6580, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6d3080, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e5ed0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x621960, 8) |
| call_arg | callee: (ram, 0x627600, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x627b20, 8) |
| call_arg | callee: (ram, 0x627cc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0062d3b0["FUN_0062d3b0"]
    FUN_005e6580_callee["FUN_005e6580"]
    FUN_0062d3b0 -->|"call"| FUN_005e6580_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0062d3b0 -->|"call"| FUN_00743c60_callee
    thunk_FUN_004011cd_callee["thunk_FUN_004011cd"]
    FUN_0062d3b0 -->|"call"| thunk_FUN_004011cd_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_0062d3b0 -->|"call"| FUN_00407180_callee
    FUN_005e6580_callee["FUN_005e6580"]
    FUN_0062d3b0 -->|"call"| FUN_005e6580_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0062d3b0 -->|"call"| FUN_00743c60_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0062d3b0 -->|"call"| FUN_005df8f0_callee
    FUN_006d3080_callee["FUN_006d3080"]
    FUN_0062d3b0 -->|"call"| FUN_006d3080_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0062d3b0 -->|"call"| FUN_005df8f0_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0062d3b0 -->|"call"| FUN_00743c60_callee
    FUN_005e5ed0_callee["FUN_005e5ed0"]
    FUN_0062d3b0 -->|"call"| FUN_005e5ed0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0062d3b0 -->|"call"| FUN_005df8f0_callee
    FUN_00621960_callee["FUN_00621960"]
    FUN_0062d3b0 -->|"call"| FUN_00621960_callee
    FUN_00627600_callee["FUN_00627600"]
    FUN_0062d3b0 -->|"call"| FUN_00627600_callee
    FUN_00627b20_callee["FUN_00627b20"]
    FUN_0062d3b0 -->|"call"| FUN_00627b20_callee
    FUN_00627cc0_callee["FUN_00627cc0"]
    FUN_0062d3b0 -->|"call"| FUN_00627cc0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0062d3b0 -->|"call"| FUN_00821b40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e6580` | `—` | `0x5e6580` | `0x62d3cc` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x62d3d3` | No | No |  |
| `thunk_FUN_004011cd` | `—` | `0x6d5cf0` | `0x62d3f3` | No | Yes | FUN_004011cd |
| `FUN_00407180` | `—` | `0x407180` | `0x62d41f` | No | No |  |
| `FUN_005e6580` | `—` | `0x5e6580` | `0x62d446` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x62d44d` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x62d48e` | No | No |  |
| `FUN_006d3080` | `—` | `0x6d3080` | `0x62d545` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x62d553` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x62d57a` | No | No |  |
| `FUN_005e5ed0` | `—` | `0x5e5ed0` | `0x62d588` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x62d58f` | No | No |  |
| `FUN_00621960` | `—` | `0x621960` | `0x62d59b` | No | No |  |
| `FUN_00627600` | `—` | `0x627600` | `0x62d5a2` | No | No |  |
| `FUN_00627b20` | `—` | `0x627b20` | `0x62d5c4` | No | No |  |
| `FUN_00627cc0` | `—` | `0x627cc0` | `0x62d60d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x62d66f` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x62d677` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x62d6fe` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x62d789` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x62d7be` | No | No |  |
| `FUN_00628350` | `—` | `0x628350` | `0x62d813` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x62d835` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x62d855` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x62d862` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x62d879` | No | No |  |
| `FUN_00540180` | `—` | `0x540180` | `0x62d881` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x62d8dc` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x62d919` | No | No |  |
| `FUN_0073db40` | `—` | `0x73db40` | `0x62d934` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x62d973` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x62d99e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x62d9b4` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d960` | — | — | DATA | No | Yes |
