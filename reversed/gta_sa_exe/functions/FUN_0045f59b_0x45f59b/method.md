# Function: `FUN_0045f59b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45f59b` |
| **Signature** | `undefined FUN_0045f59b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 140 | **Edges:** 222

```mermaid
flowchart TD
    BB0["Block 0\n0x45f59b\n0x45f5cb"]
    BB1["Block 1\n0x45f5cd\n0x45f5cd"]
    BB2["Block 2\n0x45f5d4\n0x45f5dd"]
    BB3["Block 3\n0x45f5f0\n0x45f602"]
    BB4["Block 4\n0x45f604\n0x45f614"]
    BB5["Block 5\n0x45f616\n0x45f61a"]
    BB6["Block 6\n0x45f620\n0x45f626"]
    BB7["Block 7\n0x45f61c\n0x45f61e"]
    BB8["Block 8\n0x45f628\n0x45f630"]
    BB9["Block 9\n0x45f635\n0x45f638"]
    BB10["Block 10\n0x45f3b0\n0x45f3bc"]
    BB11["Block 11\n0x46004c\n0x460068"]
    BB12["Block 12\n0x45f3c2\n0x45f3ca"]
    BB13["Block 13\n0x45ffe4\n0x45ffe9"]
    BB14["Block 14\n0x45fb28\n0x45fb40"]
    BB15["Block 15\n0x45fb42\n0x45fb52"]
    BB16["Block 16\n0x45fb58\n0x45fb67"]
    BB17["Block 17\n0x45fbfd\n0x45fc05"]
    BB18["Block 18\n0x45fb6d\n0x45fb90"]
    BB19["Block 19\n0x45fba4\n0x45fba4"]
    BB20["Block 20\n0x45fb92\n0x45fba2"]
    BB21["Block 21\n0x45fba6\n0x45fbfb"]
    BB22["Block 22\n0x45fc0e\n0x45fc20"]
    BB23["Block 23\n0x45fc22\n0x45fc32"]
    BB24["Block 24\n0x45fc34\n0x45fc38"]
    BB25["Block 25\n0x45fc3e\n0x45fc44"]
    BB26["Block 26\n0x45fc3a\n0x45fc3c"]
    BB27["Block 27\n0x45fc46\n0x45fc4e"]
    BB28["Block 28\n0x45fc53\n0x45fc56"]
    BB29["Block 29\n0x45f9e1\n0x45f9f9"]
    BB30["Block 30\n0x45f9fb\n0x45fa0b"]
    BB31["Block 31\n0x45fa11\n0x45fa20"]
    BB32["Block 32\n0x45fab6\n0x45fabe"]
    BB33["Block 33\n0x45fa26\n0x45fa49"]
    BB34["Block 34\n0x45fa5d\n0x45fa5d"]
    BB35["Block 35\n0x45fa4b\n0x45fa5b"]
    BB36["Block 36\n0x45fa5f\n0x45fab4"]
    BB37["Block 37\n0x45fac7\n0x45fad9"]
    BB38["Block 38\n0x45fadb\n0x45faeb"]
    BB39["Block 39\n0x45faed\n0x45faf1"]
    BB40["Block 40\n0x45faf7\n0x45faff"]
    BB41["Block 41\n0x45faf3\n0x45faf5"]
    BB42["Block 42\n0x45fb01\n0x45fb1a"]
    BB43["Block 43\n0x45fb20\n0x45fb23"]
    BB44["Block 44\n0x45f63d\n0x45f655"]
    BB45["Block 45\n0x45f657\n0x45f667"]
    BB46["Block 46\n0x45f66d\n0x45f67c"]
    BB47["Block 47\n0x45f712\n0x45f71a"]
    BB48["Block 48\n0x45f682\n0x45f6a5"]
    BB49["Block 49\n0x45f6b9\n0x45f6b9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"switch case"| BB10
    BB12 -->|"switch case"| BB44
    BB12 -->|"switch case"| BB29
    BB12 -->|"switch case"| BB14
    BB12 -->|"switch case"| BB13
    BB13 -->|"fallthrough"| BB10
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB10
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB37
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB37
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB43
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB10
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 90 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45f59b | 0x45f5cb | 0 | 2 |
| 1 | 0x45f5cd | 0x45f5cd | 1 | 1 |
| 2 | 0x45f5d4 | 0x45f5dd | 2 | 1 |
| 3 | 0x45f5f0 | 0x45f602 | 3 | 2 |
| 4 | 0x45f604 | 0x45f614 | 1 | 2 |
| 5 | 0x45f616 | 0x45f61a | 1 | 2 |
| 6 | 0x45f620 | 0x45f626 | 1 | 1 |
| 7 | 0x45f61c | 0x45f61e | 1 | 1 |
| 8 | 0x45f628 | 0x45f630 | 2 | 1 |
| 9 | 0x45f635 | 0x45f638 | 3 | 1 |
| 10 | 0x45f3b0 | 0x45f3bc | 22 | 2 |
| 11 | 0x46004c | 0x460068 | 1 | 0 |
| 12 | 0x45f3c2 | 0x45f3ca | 1 | 20 |
| 13 | 0x45ffe4 | 0x45ffe9 | 1 | 1 |
| 14 | 0x45fb28 | 0x45fb40 | 1 | 2 |
| 15 | 0x45fb42 | 0x45fb52 | 1 | 2 |
| 16 | 0x45fb58 | 0x45fb67 | 2 | 2 |
| 17 | 0x45fbfd | 0x45fc05 | 1 | 1 |
| 18 | 0x45fb6d | 0x45fb90 | 1 | 2 |
| 19 | 0x45fba4 | 0x45fba4 | 1 | 1 |
| 20 | 0x45fb92 | 0x45fba2 | 1 | 1 |
| 21 | 0x45fba6 | 0x45fbfb | 2 | 1 |
| 22 | 0x45fc0e | 0x45fc20 | 3 | 2 |
| 23 | 0x45fc22 | 0x45fc32 | 1 | 2 |
| 24 | 0x45fc34 | 0x45fc38 | 1 | 2 |
| 25 | 0x45fc3e | 0x45fc44 | 1 | 1 |
| 26 | 0x45fc3a | 0x45fc3c | 1 | 1 |
| 27 | 0x45fc46 | 0x45fc4e | 2 | 1 |
| 28 | 0x45fc53 | 0x45fc56 | 3 | 1 |
| 29 | 0x45f9e1 | 0x45f9f9 | 1 | 2 |
| 30 | 0x45f9fb | 0x45fa0b | 1 | 2 |
| 31 | 0x45fa11 | 0x45fa20 | 2 | 2 |
| 32 | 0x45fab6 | 0x45fabe | 1 | 1 |
| 33 | 0x45fa26 | 0x45fa49 | 1 | 2 |
| 34 | 0x45fa5d | 0x45fa5d | 1 | 1 |
| 35 | 0x45fa4b | 0x45fa5b | 1 | 1 |
| 36 | 0x45fa5f | 0x45fab4 | 2 | 1 |
| 37 | 0x45fac7 | 0x45fad9 | 3 | 2 |
| 38 | 0x45fadb | 0x45faeb | 1 | 2 |
| 39 | 0x45faed | 0x45faf1 | 1 | 2 |
| 40 | 0x45faf7 | 0x45faff | 1 | 1 |
| 41 | 0x45faf3 | 0x45faf5 | 1 | 1 |
| 42 | 0x45fb01 | 0x45fb1a | 2 | 1 |
| 43 | 0x45fb20 | 0x45fb23 | 3 | 1 |
| 44 | 0x45f63d | 0x45f655 | 1 | 2 |
| 45 | 0x45f657 | 0x45f667 | 1 | 2 |
| 46 | 0x45f66d | 0x45f67c | 2 | 2 |
| 47 | 0x45f712 | 0x45f71a | 1 | 1 |
| 48 | 0x45f682 | 0x45f6a5 | 1 | 2 |
| 49 | 0x45f6b9 | 0x45f6b9 | 1 | 1 |
| 50 | 0x45f6a7 | 0x45f6b7 | 1 | 1 |
| 51 | 0x45f6bb | 0x45f710 | 2 | 1 |
| 52 | 0x45f723 | 0x45f735 | 3 | 2 |
| 53 | 0x45f737 | 0x45f747 | 1 | 2 |
| 54 | 0x45f749 | 0x45f74d | 1 | 2 |
| 55 | 0x45f753 | 0x45f75b | 1 | 1 |
| 56 | 0x45f74f | 0x45f751 | 1 | 1 |
| 57 | 0x45f75d | 0x45f76d | 2 | 1 |
| 58 | 0x45f773 | 0x45f776 | 3 | 1 |
| 59 | 0x45f8ae | 0x45f8c6 | 1 | 2 |
| 60 | 0x45f8c8 | 0x45f8d8 | 1 | 2 |
| 61 | 0x45f8de | 0x45f8ed | 2 | 2 |
| 62 | 0x45f983 | 0x45f98b | 1 | 1 |
| 63 | 0x45f8f3 | 0x45f916 | 1 | 2 |
| 64 | 0x45f92a | 0x45f92a | 1 | 1 |
| 65 | 0x45f918 | 0x45f928 | 1 | 1 |
| 66 | 0x45f92c | 0x45f981 | 2 | 1 |
| 67 | 0x45f994 | 0x45f9a6 | 3 | 2 |
| 68 | 0x45f9a8 | 0x45f9b8 | 1 | 2 |
| 69 | 0x45f9ba | 0x45f9be | 1 | 2 |
| 70 | 0x45f9c4 | 0x45f9ca | 1 | 1 |
| 71 | 0x45f9c0 | 0x45f9c2 | 1 | 1 |
| 72 | 0x45f9cc | 0x45f9d4 | 2 | 1 |
| 73 | 0x45f9d9 | 0x45f9dc | 3 | 1 |
| 74 | 0x45ff4b | 0x45ff58 | 1 | 2 |
| 75 | 0x45ff5a | 0x45ff67 | 1 | 2 |
| 76 | 0x45ff69 | 0x45ff75 | 1 | 2 |
| 77 | 0x45ff77 | 0x45ff86 | 1 | 1 |
| 78 | 0x45ff88 | 0x45ff8b | 4 | 1 |
| 79 | 0x45ff90 | 0x45ff9d | 1 | 2 |
| 80 | 0x45ff9f | 0x45ffac | 1 | 2 |
| 81 | 0x45ffae | 0x45ffb7 | 1 | 1 |
| 82 | 0x45ffbc | 0x45ffc8 | 1 | 2 |
| 83 | 0x45ffca | 0x45ffda | 1 | 1 |
| 84 | 0x45ffdc | 0x45ffdf | 3 | 1 |
| 85 | 0x45ff0f | 0x45ff46 | 1 | 1 |
| 86 | 0x45fe99 | 0x45ff0a | 1 | 1 |
| 87 | 0x45fe7c | 0x45fe82 | 1 | 2 |
| 88 | 0x45fe84 | 0x45fe87 | 1 | 1 |
| 89 | 0x45fe89 | 0x45fe94 | 2 | 1 |
| 90 | 0x45ffee | 0x45fff3 | 1 | 1 |
| 91 | 0x45fe54 | 0x45fe77 | 1 | 1 |
| 92 | 0x45fe32 | 0x45fe4f | 1 | 1 |
| 93 | 0x45fcc2 | 0x45fcd1 | 1 | 1 |
| 94 | 0x45fcd5 | 0x45fcf5 | 2 | 2 |
| 95 | 0x45fcf7 | 0x45fd0e | 1 | 1 |
| 96 | 0x45fd10 | 0x45fd3a | 2 | 2 |
| 97 | 0x45fd3c | 0x45fe2d | 1 | 1 |
| 98 | 0x45fc74 | 0x45fc8c | 1 | 2 |
| 99 | 0x45fca4 | 0x45fcbd | 1 | 1 |
| 100 | 0x45fc8e | 0x45fc9f | 1 | 1 |
| 101 | 0x45fc5b | 0x45fc6f | 1 | 1 |
| 102 | 0x45f77b | 0x45f793 | 1 | 2 |
| 103 | 0x45f795 | 0x45f7a5 | 1 | 2 |
| 104 | 0x45f7ab | 0x45f7ba | 2 | 2 |
| 105 | 0x45f850 | 0x45f858 | 1 | 1 |
| 106 | 0x45f7c0 | 0x45f7e3 | 1 | 2 |
| 107 | 0x45f7f7 | 0x45f7f7 | 1 | 1 |
| 108 | 0x45f7e5 | 0x45f7f5 | 1 | 1 |
| 109 | 0x45f7f9 | 0x45f84e | 2 | 1 |
| 110 | 0x45f861 | 0x45f873 | 3 | 2 |
| 111 | 0x45f875 | 0x45f885 | 1 | 2 |
| 112 | 0x45f887 | 0x45f88b | 1 | 2 |
| 113 | 0x45f891 | 0x45f897 | 1 | 1 |
| 114 | 0x45f88d | 0x45f88f | 1 | 1 |
| 115 | 0x45f899 | 0x45f8a1 | 2 | 1 |
| 116 | 0x45f8a6 | 0x45f8a9 | 3 | 1 |
| 117 | 0x45f3d1 | 0x45f3e9 | 1 | 2 |
| 118 | 0x45f3eb | 0x45f3f9 | 1 | 2 |
| 119 | 0x45f3ff | 0x45f40e | 2 | 2 |
| 120 | 0x45f5df | 0x45f5e7 | 1 | 1 |
| 121 | 0x45f414 | 0x45f421 | 1 | 7 |
| 122 | 0x45f4de | 0x45f501 | 1 | 2 |
| 123 | 0x45f503 | 0x45f511 | 1 | 1 |
| 124 | 0x45f428 | 0x45f44b | 1 | 2 |
| 125 | 0x45f451 | 0x45f45f | 1 | 1 |
| 126 | 0x45f464 | 0x45f487 | 1 | 2 |
| 127 | 0x45f48d | 0x45f49b | 1 | 1 |
| 128 | 0x45f513 | 0x45f536 | 1 | 2 |
| 129 | 0x45f538 | 0x45f546 | 1 | 1 |
| 130 | 0x45f548 | 0x45f56b | 1 | 2 |
| 131 | 0x45f56d | 0x45f57b | 1 | 1 |
| 132 | 0x45f4a0 | 0x45f4c3 | 1 | 2 |
| 133 | 0x45f57d | 0x45f57d | 6 | 1 |
| 134 | 0x45f4c9 | 0x45f4d9 | 1 | 1 |
| 135 | 0x45f57f | 0x45f583 | 7 | 1 |
| 136 | 0x45f585 | 0x45f596 | 2 | 0 |
| 137 | 0x45fff8 | 0x460003 | 1 | 2 |
| 138 | 0x460032 | 0x46004b | 1 | 0 |
| 139 | 0x460005 | 0x46002d | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 37 |
| `in_AL` | local | 1 |
| `in_ECX` | local | 1 |
| `in_stack_00000010` | local | 95 |
| `in_stack_0000005c` | local | 84 |
| `in_stack_00000064` | local | 96 |
| `in_stack_0000006c` | local | 114 |
| `in_stack_00000070` | local | 84 |
| `in_stack_00000074` | local | 84 |
| `pfVar3` | local | 3 |
| `pfVar4` | local | 1 |
| `puVar5` | local | 1 |
| `uVar1` | local | 1 |
| `uVar6` | local | 1 |
| `unaff_EBP` | local | 35 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e2d60, 8) |
| call_arg | callee: (ram, 0x6f6030, 8) |
| call_arg | callee: (ram, 0x6e2d60, 8) |
| call_arg | callee: (ram, 0x6f2940, 8) |
| call_arg | callee: (ram, 0x6e2d60, 8) |
| call_arg | callee: (ram, 0x6b0a90, 8) |
| call_arg | callee: (ram, 0x6e2d60, 8) |
| call_arg | callee: (ram, 0x6d03a0, 8) |
| call_arg | callee: (ram, 0x6e2d60, 8) |
| call_arg | callee: (ram, 0x6ce370, 8) |
| call_arg | callee: (ram, 0x6e2d60, 8) |
| call_arg | callee: (ram, 0x6c8d60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x406491, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59b9f0, 8) |
| global_write | addr: (unique, 0x100007d6, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100007e6, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x45ba90, 8) |
| global_write | addr: (register, 0xc, 4) |
| call_arg | callee: (ram, 0x6e2d60, 8) |
| call_arg | callee: (ram, 0x6c4190, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0045f59b["FUN_0045f59b"]
    FUN_00406491_caller["FUN_00406491"]
    FUN_00406491_caller --> FUN_0045f59b
    FUN_006e2d60_callee["FUN_006e2d60"]
    FUN_0045f59b -->|"call"| FUN_006e2d60_callee
    FUN_006f6030_callee["FUN_006f6030"]
    FUN_0045f59b -->|"call"| FUN_006f6030_callee
    FUN_006e2d60_callee["FUN_006e2d60"]
    FUN_0045f59b -->|"call"| FUN_006e2d60_callee
    FUN_006f2940_callee["FUN_006f2940"]
    FUN_0045f59b -->|"call"| FUN_006f2940_callee
    FUN_006e2d60_callee["FUN_006e2d60"]
    FUN_0045f59b -->|"call"| FUN_006e2d60_callee
    FUN_006b0a90_callee["FUN_006b0a90"]
    FUN_0045f59b -->|"call"| FUN_006b0a90_callee
    FUN_006e2d60_callee["FUN_006e2d60"]
    FUN_0045f59b -->|"call"| FUN_006e2d60_callee
    FUN_006d03a0_callee["FUN_006d03a0"]
    FUN_0045f59b -->|"call"| FUN_006d03a0_callee
    FUN_006e2d60_callee["FUN_006e2d60"]
    FUN_0045f59b -->|"call"| FUN_006e2d60_callee
    FUN_006ce370_callee["FUN_006ce370"]
    FUN_0045f59b -->|"call"| FUN_006ce370_callee
    FUN_006e2d60_callee["FUN_006e2d60"]
    FUN_0045f59b -->|"call"| FUN_006e2d60_callee
    FUN_006c8d60_callee["FUN_006c8d60"]
    FUN_0045f59b -->|"call"| FUN_006c8d60_callee
    FUN_00406491_callee["FUN_00406491"]
    FUN_0045f59b -->|"call"| FUN_00406491_callee
    FUN_0059b9f0_callee["FUN_0059b9f0"]
    FUN_0045f59b -->|"call"| FUN_0059b9f0_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_0045f59b -->|"call"| FUN_00563220_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0045f59b -->|"call"| FUN_004087e0_callee
    FUN_0045ba90_callee["FUN_0045ba90"]
    FUN_0045f59b -->|"call"| FUN_0045ba90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00406491` | `—` | `0x406491` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e2d60` | `—` | `0x6e2d60` | `0x45f435` | No | No |  |
| `FUN_006f6030` | `—` | `0x6f6030` | `0x45f45a` | No | No |  |
| `FUN_006e2d60` | `—` | `0x6e2d60` | `0x45f471` | No | No |  |
| `FUN_006f2940` | `—` | `0x6f2940` | `0x45f496` | No | No |  |
| `FUN_006e2d60` | `—` | `0x6e2d60` | `0x45f4ad` | No | No |  |
| `FUN_006b0a90` | `—` | `0x6b0a90` | `0x45f4d4` | No | No |  |
| `FUN_006e2d60` | `—` | `0x6e2d60` | `0x45f4eb` | No | No |  |
| `FUN_006d03a0` | `—` | `0x6d03a0` | `0x45f50c` | No | No |  |
| `FUN_006e2d60` | `—` | `0x6e2d60` | `0x45f520` | No | No |  |
| `FUN_006ce370` | `—` | `0x6ce370` | `0x45f541` | No | No |  |
| `FUN_006e2d60` | `—` | `0x6e2d60` | `0x45f555` | No | No |  |
| `FUN_006c8d60` | `—` | `0x6c8d60` | `0x45f576` | No | No |  |
| `FUN_00406491` | `—` | `0x406491` | `0x45f596` | No | No |  |
| `FUN_0059b9f0` | `—` | `0x59b9f0` | `0x45f5ad` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x45f5d5` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x45f5e2` | No | No |  |
| `FUN_0045ba90` | `—` | `0x45ba90` | `0x45f630` | No | No |  |
| `FUN_006e2d60` | `—` | `0x6e2d60` | `0x45f68f` | No | No |  |
| `FUN_006c4190` | `—` | `0x6c4190` | `0x45f6b0` | No | No |  |
| `FUN_0059b9f0` | `—` | `0x59b9f0` | `0x45f6f0` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x45f708` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x45f715` | No | No |  |
| `FUN_0045ba90` | `—` | `0x45ba90` | `0x45f765` | No | No |  |
| `FUN_006e2d60` | `—` | `0x6e2d60` | `0x45f7cd` | No | No |  |
| `FUN_006bf430` | `—` | `0x6bf430` | `0x45f7ee` | No | No |  |
| `FUN_0059b9f0` | `—` | `0x59b9f0` | `0x45f82e` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x45f846` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x45f853` | No | No |  |
| `FUN_0045c0d0` | `—` | `0x45c0d0` | `0x45f8a1` | No | No |  |
| `FUN_006e2d60` | `—` | `0x6e2d60` | `0x45f900` | No | No |  |
| `FUN_006bf820` | `—` | `0x6bf820` | `0x45f921` | No | No |  |
| `FUN_0059b9f0` | `—` | `0x59b9f0` | `0x45f961` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x45f979` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x45f986` | No | No |  |
| `FUN_0045bff0` | `—` | `0x45bff0` | `0x45f9d4` | No | No |  |
| `FUN_006e2d60` | `—` | `0x6e2d60` | `0x45fa33` | No | No |  |
| `FUN_006c8e20` | `—` | `0x6c8e20` | `0x45fa54` | No | No |  |
| `FUN_0059b9f0` | `—` | `0x59b9f0` | `0x45fa94` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x45faac` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x45fab9` | No | No |  |
| `FUN_0045ba90` | `—` | `0x45ba90` | `0x45fb09` | No | No |  |
| `FUN_006e2d60` | `—` | `0x6e2d60` | `0x45fb7a` | No | No |  |
| `FUN_006f6030` | `—` | `0x6f6030` | `0x45fb9b` | No | No |  |
| `FUN_0059b9f0` | `—` | `0x59b9f0` | `0x45fbdb` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x45fbf3` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x45fc00` | No | No |  |
| `FUN_0045cdb0` | `—` | `0x45cdb0` | `0x45fc4e` | No | No |  |
| `thunk_FUN_0156ed70` | `—` | `0x45cea0` | `0x45fc60` | No | Yes | FUN_0156ed70 |
| `thunk_FUN_00403cf3` | `—` | `0x45ca70` | `0x45fc97` | No | Yes | FUN_00403cf3 |
| `thunk_FUN_00403cf3` | `—` | `0x45ca70` | `0x45fcb5` | No | Yes | FUN_00403cf3 |
| `FUN_0059bcf0` | `—` | `0x59bcf0` | `0x45fd01` | No | No |  |
| `FUN_0059adf0` | `—` | `0x59adf0` | `0x45fd46` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x45fe28` | No | No |  |
| `FUN_0052d150` | `—` | `0x52d150` | `0x45fe40` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x45ff78` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x45ff86` | Yes | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x45ffcb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x45ffda` | Yes | No |  |
| `FUN_0045f050` | `—` | `0x45f050` | `0x460032` | No | No |  |
| `FUN_0045d060` | `—` | `0x45d060` | `0x46004f` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 61 |
| `DAT_00b74490` | `0xb74490` | .data | 4576 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x406497` | FUN_00406491 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 15 | 0 |
