# Function: `FUN_00436a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x436a90` |
| **Signature** | `undefined FUN_00436a90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 125 | **Edges:** 164

```mermaid
flowchart TD
    BB0["Block 0\n0x436a90\n0x436ab8"]
    BB1["Block 1\n0x4375f3\n0x437626"]
    BB2["Block 2\n0x437b0f\n0x437b15"]
    BB3["Block 3\n0x437afb\n0x437b0e"]
    BB4["Block 4\n0x4379c9\n0x4379d1"]
    BB5["Block 5\n0x4379d7\n0x4379dc"]
    BB6["Block 6\n0x4379e3\n0x4379e3"]
    BB7["Block 7\n0x4379de\n0x4379e1"]
    BB8["Block 8\n0x4379e6\n0x437a02"]
    BB9["Block 9\n0x437af3\n0x437af6"]
    BB10["Block 10\n0x437a08\n0x437a0b"]
    BB11["Block 11\n0x437a0e\n0x437a63"]
    BB12["Block 12\n0x437a65\n0x437a97"]
    BB13["Block 13\n0x437a9b\n0x437af2"]
    BB14["Block 14\n0x4378c1\n0x4378d4"]
    BB15["Block 15\n0x4378ad\n0x4378c0"]
    BB16["Block 16\n0x436e73\n0x436e81"]
    BB17["Block 17\n0x436e83\n0x436e83"]
    BB18["Block 18\n0x436e86\n0x436e8b"]
    BB19["Block 19\n0x436e92\n0x436e92"]
    BB20["Block 20\n0x436e8d\n0x436e90"]
    BB21["Block 21\n0x436e95\n0x436ed4"]
    BB22["Block 22\n0x436ed6\n0x436ed6"]
    BB23["Block 23\n0x436ed9\n0x436ede"]
    BB24["Block 24\n0x436ee5\n0x436ee5"]
    BB25["Block 25\n0x436ee0\n0x436ee3"]
    BB26["Block 26\n0x436ee8\n0x436f27"]
    BB27["Block 27\n0x436f2d\n0x436f7c"]
    BB28["Block 28\n0x436f86\n0x436f86"]
    BB29["Block 29\n0x436f7e\n0x436f84"]
    BB30["Block 30\n0x436f88\n0x436f99"]
    BB31["Block 31\n0x436fcc\n0x436fdf"]
    BB32["Block 32\n0x436fe1\n0x436fe3"]
    BB33["Block 33\n0x436fe9\n0x436ffc"]
    BB34["Block 34\n0x436f9b\n0x436fb4"]
    BB35["Block 35\n0x436fb6\n0x436fb8"]
    BB36["Block 36\n0x436fbe\n0x436fcb"]
    BB37["Block 37\n0x4379b5\n0x4379c8"]
    BB38["Block 38\n0x4379a1\n0x4379b4"]
    BB39["Block 39\n0x43796d\n0x4379a0"]
    BB40["Block 40\n0x437939\n0x43796c"]
    BB41["Block 41\n0x436ffd\n0x437002"]
    BB42["Block 42\n0x437009\n0x437009"]
    BB43["Block 43\n0x437004\n0x437007"]
    BB44["Block 44\n0x43700c\n0x43703f"]
    BB45["Block 45\n0x43707d\n0x437097"]
    BB46["Block 46\n0x43709d\n0x4370a5"]
    BB47["Block 47\n0x4370a7\n0x4370a7"]
    BB48["Block 48\n0x4370aa\n0x4370f5"]
    BB49["Block 49\n0x4370fb\n0x43716e"]
    BB0 -->|"switch case"| BB41
    BB0 -->|"switch case"| BB40
    BB0 -->|"switch case"| BB39
    BB0 -->|"switch case"| BB38
    BB0 -->|"switch case"| BB37
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB34
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 75 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x436a90 | 0x436ab8 | 0 | 45 |
| 1 | 0x4375f3 | 0x437626 | 1 | 0 |
| 2 | 0x437b0f | 0x437b15 | 1 | 1 |
| 3 | 0x437afb | 0x437b0e | 1 | 0 |
| 4 | 0x4379c9 | 0x4379d1 | 1 | 2 |
| 5 | 0x4379d7 | 0x4379dc | 1 | 2 |
| 6 | 0x4379e3 | 0x4379e3 | 1 | 1 |
| 7 | 0x4379de | 0x4379e1 | 1 | 1 |
| 8 | 0x4379e6 | 0x437a02 | 2 | 2 |
| 9 | 0x437af3 | 0x437af6 | 1 | 1 |
| 10 | 0x437a08 | 0x437a0b | 1 | 1 |
| 11 | 0x437a0e | 0x437a63 | 2 | 2 |
| 12 | 0x437a65 | 0x437a97 | 1 | 1 |
| 13 | 0x437a9b | 0x437af2 | 2 | 0 |
| 14 | 0x4378c1 | 0x4378d4 | 1 | 0 |
| 15 | 0x4378ad | 0x4378c0 | 1 | 0 |
| 16 | 0x436e73 | 0x436e81 | 1 | 2 |
| 17 | 0x436e83 | 0x436e83 | 1 | 1 |
| 18 | 0x436e86 | 0x436e8b | 2 | 2 |
| 19 | 0x436e92 | 0x436e92 | 1 | 1 |
| 20 | 0x436e8d | 0x436e90 | 1 | 1 |
| 21 | 0x436e95 | 0x436ed4 | 2 | 2 |
| 22 | 0x436ed6 | 0x436ed6 | 1 | 1 |
| 23 | 0x436ed9 | 0x436ede | 2 | 2 |
| 24 | 0x436ee5 | 0x436ee5 | 1 | 1 |
| 25 | 0x436ee0 | 0x436ee3 | 1 | 1 |
| 26 | 0x436ee8 | 0x436f27 | 2 | 2 |
| 27 | 0x436f2d | 0x436f7c | 1 | 2 |
| 28 | 0x436f86 | 0x436f86 | 1 | 1 |
| 29 | 0x436f7e | 0x436f84 | 1 | 1 |
| 30 | 0x436f88 | 0x436f99 | 2 | 2 |
| 31 | 0x436fcc | 0x436fdf | 1 | 2 |
| 32 | 0x436fe1 | 0x436fe3 | 1 | 1 |
| 33 | 0x436fe9 | 0x436ffc | 2 | 0 |
| 34 | 0x436f9b | 0x436fb4 | 1 | 2 |
| 35 | 0x436fb6 | 0x436fb8 | 1 | 1 |
| 36 | 0x436fbe | 0x436fcb | 2 | 0 |
| 37 | 0x4379b5 | 0x4379c8 | 1 | 0 |
| 38 | 0x4379a1 | 0x4379b4 | 1 | 0 |
| 39 | 0x43796d | 0x4379a0 | 1 | 0 |
| 40 | 0x437939 | 0x43796c | 1 | 0 |
| 41 | 0x436ffd | 0x437002 | 1 | 2 |
| 42 | 0x437009 | 0x437009 | 1 | 1 |
| 43 | 0x437004 | 0x437007 | 1 | 1 |
| 44 | 0x43700c | 0x43703f | 2 | 2 |
| 45 | 0x43707d | 0x437097 | 1 | 2 |
| 46 | 0x43709d | 0x4370a5 | 1 | 2 |
| 47 | 0x4370a7 | 0x4370a7 | 1 | 1 |
| 48 | 0x4370aa | 0x4370f5 | 2 | 2 |
| 49 | 0x4370fb | 0x43716e | 1 | 2 |
| 50 | 0x4371ca | 0x4371cd | 1 | 1 |
| 51 | 0x437170 | 0x437173 | 1 | 1 |
| 52 | 0x437176 | 0x4371ba | 2 | 2 |
| 53 | 0x4371bc | 0x4371c8 | 1 | 1 |
| 54 | 0x4371e7 | 0x437231 | 4 | 0 |
| 55 | 0x437041 | 0x43707c | 1 | 0 |
| 56 | 0x437925 | 0x437938 | 1 | 0 |
| 57 | 0x437911 | 0x437924 | 1 | 0 |
| 58 | 0x4378fd | 0x437910 | 1 | 0 |
| 59 | 0x4378e9 | 0x4378fc | 1 | 0 |
| 60 | 0x437899 | 0x4378ac | 1 | 0 |
| 61 | 0x437885 | 0x437898 | 1 | 0 |
| 62 | 0x437871 | 0x437884 | 1 | 0 |
| 63 | 0x43751f | 0x437552 | 1 | 0 |
| 64 | 0x4374eb | 0x43751e | 1 | 0 |
| 65 | 0x43776d | 0x4377bb | 1 | 1 |
| 66 | 0x437702 | 0x437750 | 1 | 1 |
| 67 | 0x437752 | 0x437756 | 2 | 1 |
| 68 | 0x437818 | 0x43786c | 1 | 1 |
| 69 | 0x4377bd | 0x437813 | 1 | 1 |
| 70 | 0x437758 | 0x43776c | 3 | 0 |
| 71 | 0x4376ce | 0x437701 | 1 | 0 |
| 72 | 0x43766b | 0x4376cd | 1 | 0 |
| 73 | 0x437627 | 0x43766a | 1 | 0 |
| 74 | 0x4378d5 | 0x4378e8 | 1 | 0 |
| 75 | 0x437567 | 0x43757a | 1 | 0 |
| 76 | 0x4375bf | 0x4375f2 | 1 | 0 |
| 77 | 0x437553 | 0x437566 | 1 | 0 |
| 78 | 0x437396 | 0x4373a4 | 1 | 2 |
| 79 | 0x4373a6 | 0x4373a6 | 1 | 1 |
| 80 | 0x4373a9 | 0x4373ae | 2 | 2 |
| 81 | 0x4373b5 | 0x4373b5 | 1 | 1 |
| 82 | 0x4373b0 | 0x4373b3 | 1 | 1 |
| 83 | 0x4373b8 | 0x4373fa | 2 | 0 |
| 84 | 0x4372b5 | 0x4372c3 | 1 | 2 |
| 85 | 0x4372c5 | 0x4372c5 | 1 | 1 |
| 86 | 0x4372c8 | 0x4372cd | 2 | 2 |
| 87 | 0x4372d4 | 0x4372d4 | 1 | 1 |
| 88 | 0x4372cf | 0x4372d2 | 1 | 1 |
| 89 | 0x4372d7 | 0x43731a | 2 | 0 |
| 90 | 0x436e15 | 0x436e23 | 1 | 2 |
| 91 | 0x436e25 | 0x436e25 | 1 | 1 |
| 92 | 0x436e28 | 0x436e2d | 2 | 2 |
| 93 | 0x436e34 | 0x436e34 | 1 | 1 |
| 94 | 0x436e2f | 0x436e32 | 1 | 1 |
| 95 | 0x436e37 | 0x436e72 | 2 | 0 |
| 96 | 0x43757b | 0x4375be | 1 | 0 |
| 97 | 0x43747b | 0x4374b6 | 1 | 0 |
| 98 | 0x4373fb | 0x43743e | 1 | 0 |
| 99 | 0x437b18 | 0x437b19 | 4 | 1 |
| 100 | 0x437b1a | 0x437b22 | 2 | 0 |
| 101 | 0x43731b | 0x437395 | 1 | 0 |
| 102 | 0x437232 | 0x4372b4 | 1 | 0 |
| 103 | 0x436abf | 0x436ad9 | 1 | 2 |
| 104 | 0x436adf | 0x436b09 | 1 | 2 |
| 105 | 0x436b0f | 0x436b1e | 1 | 2 |
| 106 | 0x436cac | 0x436d16 | 2 | 1 |
| 107 | 0x436b24 | 0x436b63 | 1 | 2 |
| 108 | 0x436ba6 | 0x436be1 | 1 | 1 |
| 109 | 0x436b65 | 0x436ba4 | 1 | 1 |
| 110 | 0x436be5 | 0x436c28 | 2 | 2 |
| 111 | 0x436ca2 | 0x436caa | 1 | 1 |
| 112 | 0x436c2a | 0x436c3a | 1 | 1 |
| 113 | 0x436c3d | 0x436c68 | 2 | 2 |
| 114 | 0x436c6e | 0x436c76 | 1 | 2 |
| 115 | 0x436c7c | 0x436ca0 | 1 | 1 |
| 116 | 0x436d1a | 0x436d29 | 4 | 2 |
| 117 | 0x436d2b | 0x436d5f | 1 | 1 |
| 118 | 0x436d63 | 0x436d69 | 2 | 2 |
| 119 | 0x436d6b | 0x436d9b | 1 | 2 |
| 120 | 0x436d9d | 0x436db2 | 1 | 2 |
| 121 | 0x436db4 | 0x436dc5 | 1 | 1 |
| 122 | 0x436dca | 0x436e14 | 5 | 0 |
| 123 | 0x4374b7 | 0x4374ea | 1 | 0 |
| 124 | 0x43743f | 0x43747a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_b8` | local | 5 |
| `fStack_bc` | local | 22 |
| `fStack_c0` | local | 22 |
| `fStack_c4` | local | 26 |
| `fStack_c8` | local | 3 |
| `fStack_cc` | local | 17 |
| `fStack_d0` | local | 17 |
| `fStack_d4` | local | 29 |
| `fStack_d8` | local | 6 |
| `fStack_dc` | local | 54 |
| `fStack_e0` | local | 54 |
| `fVar10` | local | 1 |
| `fVar11` | local | 4 |
| `fVar12` | local | 19 |
| `fVar9` | local | 5 |
| `iVar2` | local | 3 |
| `iVar4` | local | 15 |
| `iVar7` | local | 61 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pfVar1` | local | 3 |
| `pfVar6` | local | 10 |
| `puVar5` | local | 2 |
| `puVar8` | local | 15 |
| `uStack_a0` | local | 20 |
| `uStack_a4` | local | 20 |
| `uStack_a8` | local | 20 |
| `uStack_ac` | local | 22 |
| `uStack_b0` | local | 22 |
| `uStack_b4` | local | 22 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int |
| parameter | param_4 | float * |
| parameter | param_3 | float * |
| parameter | param_5 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x40fdb0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e090, 8) |
| call_arg | callee: (ram, 0x56e090, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x6d2a10, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x433280, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x433280, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x433280, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00436a90["FUN_00436a90"]
    FUN_00437c2e_caller["FUN_00437c2e"]
    FUN_00437c2e_caller --> FUN_00436a90
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00436a90 -->|"call"| FUN_0056e010_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00436a90 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00436a90 -->|"call"| FUN_0056e0d0_callee
    FUN_0040fdb0_callee["FUN_0040fdb0"]
    FUN_00436a90 -->|"call"| FUN_0040fdb0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00436a90 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00436a90 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00436a90 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00436a90 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00436a90 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00436a90 -->|"call"| FUN_0056e0d0_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00436a90 -->|"call"| FUN_0040fe60_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_00436a90 -->|"call"| FUN_004082c0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00436a90 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00436a90 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e090_callee["FUN_0056e090"]
    FUN_00436a90 -->|"call"| FUN_0056e090_callee
    FUN_0056e090_callee["FUN_0056e090"]
    FUN_00436a90 -->|"call"| FUN_0056e090_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00436a90 -->|"call"| FUN_0056e0d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00437c2e` | `—` | `0x437c2e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e010` | `—` | `0x56e010` | `0x436ac6` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x436acf` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x436ae6` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x436af6` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x436b28` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x436b65` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x436b91` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x436ba6` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x436bd2` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x436bf0` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x436c05` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x436c0f` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x436cb0` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x436ce5` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x436d2d` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x436d4c` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x436d6f` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x436da1` | No | No |  |
| `FUN_006d2a10` | `—` | `0x6d2a10` | `0x436dab` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x436dc5` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x436df8` | No | No |  |
| `FUN_00433280` | `—` | `0x433280` | `0x436e02` | No | No |  |
| `FUN_00433280` | `—` | `0x433280` | `0x436e60` | No | No |  |
| `FUN_00433280` | `—` | `0x433280` | `0x436ebe` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x436ef2` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x436efc` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x437014` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x437025` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x43702f` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x437084` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x43708d` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x4370b4` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x4370c0` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x4370c9` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x4370d5` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x437117` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x43712a` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x43714b` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x43715e` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x437184` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x43718e` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x4371a2` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x4371ac` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x437215` | No | No |  |
| `FUN_00433280` | `—` | `0x433280` | `0x43721f` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x437234` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x437242` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x43726e` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x437287` | No | No |  |
| `FUN_0056e120` | `—` | `0x56e120` | `0x437298` | No | No |  |
| `FUN_004335e0` | `—` | `0x4335e0` | `0x4372a2` | No | No |  |
| `FUN_004335e0` | `—` | `0x4335e0` | `0x437308` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x43731d` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x43732e` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x43735a` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x437373` | No | No |  |
| `FUN_00428990` | `—` | `0x428990` | `0x437383` | No | No |  |
| `FUN_00428990` | `—` | `0x428990` | `0x4373e8` | No | No |  |
| `FUN_00433280` | `—` | `0x433280` | `0x43742c` | No | No |  |
| `FUN_00434900` | `—` | `0x434900` | `0x4374d8` | No | No |  |
| `FUN_00435830` | `—` | `0x435830` | `0x43750c` | No | No |  |
| `FUN_00432dd0` | `—` | `0x432dd0` | `0x437540` | No | No |  |
| `FUN_0042a630` | `—` | `0x42a630` | `0x437554` | No | No |  |
| `FUN_00423790` | `—` | `0x423790` | `0x437568` | No | No |  |
| `FUN_00428be0` | `—` | `0x428be0` | `0x4375a2` | No | No |  |
| `FUN_00428de0` | `—` | `0x428de0` | `0x4375e0` | No | No |  |
| `FUN_00429090` | `—` | `0x429090` | `0x437614` | No | No |  |
| `FUN_00433280` | `—` | `0x433280` | `0x437658` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x437675` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x4376a9` | No | No |  |
| `FUN_00433280` | `—` | `0x433280` | `0x4376bb` | No | No |  |
| `FUN_00422b20` | `—` | `0x422b20` | `0x4376ef` | No | No |  |
| `FUN_004336d0` | `—` | `0x4336d0` | `0x43775a` | No | No |  |
| `FUN_00429780` | `—` | `0x429780` | `0x437872` | No | No |  |
| `thunk_FUN_00401961` | `—` | `0x423000` | `0x437886` | No | Yes | FUN_00401961 |
| `FUN_004237f0` | `—` | `0x4237f0` | `0x43789a` | No | No |  |
| `thunk_FUN_0156a3a0` | `—` | `0x423880` | `0x4378ae` | No | Yes | FUN_0156a3a0 |
| `FUN_004238e0` | `—` | `0x4238e0` | `0x4378c2` | No | No |  |
| `FUN_0042f3c0` | `—` | `0x42f3c0` | `0x4378d6` | No | No |  |
| `thunk_FUN_0156dd90` | `—` | `0x42a730` | `0x4378ea` | No | Yes | FUN_0156dd90 |
| `FUN_0042a750` | `—` | `0x42a750` | `0x4378fe` | No | No |  |
| `FUN_0042aad0` | `—` | `0x42aad0` | `0x437912` | No | No |  |
| `FUN_0042acb0` | `—` | `0x42acb0` | `0x437926` | No | No |  |
| `FUN_00433ea0` | `—` | `0x433ea0` | `0x43795a` | No | No |  |
| `FUN_00433ba0` | `—` | `0x433ba0` | `0x43798e` | No | No |  |
| `FUN_0042ad30` | `—` | `0x42ad30` | `0x4379a2` | No | No |  |
| `FUN_0042aeb0` | `—` | `0x42aeb0` | `0x4379b6` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x437a2f` | No | No |  |
| `FUN_00433280` | `—` | `0x433280` | `0x437ae0` | No | No |  |
| `FUN_00429890` | `—` | `0x429890` | `0x437afc` | No | No |  |
| `FUN_0042f370` | `—` | `0x42f370` | `0x437b10` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x438272` | FUN_00437c2e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437e3f` | FUN_00437c2e | — | UNCONDITIONAL_CALL | Yes | Yes |
