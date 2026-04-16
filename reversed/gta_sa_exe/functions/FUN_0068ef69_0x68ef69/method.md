# Function: `FUN_0068ef69`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68ef69` |
| **Signature** | `undefined FUN_0068ef69(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 89 | **Edges:** 149

```mermaid
flowchart TD
    BB0["Block 0\n0x68ef69\n0x68ef80"]
    BB1["Block 1\n0x68ef8b\n0x68efa8"]
    BB2["Block 2\n0x68ef82\n0x68ef89"]
    BB3["Block 3\n0x68efad\n0x68efda"]
    BB4["Block 4\n0x68efdc\n0x68efde"]
    BB5["Block 5\n0x68efe0\n0x68efe7"]
    BB6["Block 6\n0x68efe9\n0x68f007"]
    BB7["Block 7\n0x68f00c\n0x68f021"]
    BB8["Block 8\n0x68f023\n0x68f028"]
    BB9["Block 9\n0x68f030\n0x68f03e"]
    BB10["Block 10\n0x68f040\n0x68f042"]
    BB11["Block 11\n0x68f044\n0x68f04d"]
    BB12["Block 12\n0x68f04f\n0x68f066"]
    BB13["Block 13\n0x68f06b\n0x68f089"]
    BB14["Block 14\n0x68f08b\n0x68f2a9"]
    BB15["Block 15\n0x68f2af\n0x68f2b6"]
    BB16["Block 16\n0x68f2bc\n0x68f2cd"]
    BB17["Block 17\n0x68f2cf\n0x68f2d5"]
    BB18["Block 18\n0x68f2d7\n0x68f2d9"]
    BB19["Block 19\n0x68f2db\n0x68f2e9"]
    BB20["Block 20\n0x68f2eb\n0x68f2eb"]
    BB21["Block 21\n0x68f2ee\n0x68f2f6"]
    BB22["Block 22\n0x68f2fd\n0x68f2fd"]
    BB23["Block 23\n0x68f2f8\n0x68f2fb"]
    BB24["Block 24\n0x68f300\n0x68f337"]
    BB25["Block 25\n0x68f343\n0x68f349"]
    BB26["Block 26\n0x68f34b\n0x68f358"]
    BB27["Block 27\n0x68f339\n0x68f341"]
    BB28["Block 28\n0x68f35e\n0x68f36a"]
    BB29["Block 29\n0x68f370\n0x68f378"]
    BB30["Block 30\n0x68f40e\n0x68f471"]
    BB31["Block 31\n0x68f37e\n0x68f409"]
    BB32["Block 32\n0x68f53c\n0x68f541"]
    BB33["Block 33\n0x68f547\n0x68f550"]
    BB34["Block 34\n0x68f556\n0x68f55e"]
    BB35["Block 35\n0x68f564\n0x68f56c"]
    BB36["Block 36\n0x68f572\n0x68f57a"]
    BB37["Block 37\n0x68f57c\n0x68f57c"]
    BB38["Block 38\n0x68f57f\n0x68f58a"]
    BB39["Block 39\n0x68f591\n0x68f591"]
    BB40["Block 40\n0x68f58c\n0x68f58f"]
    BB41["Block 41\n0x68f594\n0x68f5cb"]
    BB42["Block 42\n0x68f5d1\n0x68f5e1"]
    BB43["Block 43\n0x68f5e7\n0x68f5ec"]
    BB44["Block 44\n0x68f5f0\n0x68f5fe"]
    BB45["Block 45\n0x68f600\n0x68f609"]
    BB46["Block 46\n0x68f60b\n0x68f61d"]
    BB47["Block 47\n0x68f61f\n0x68f637"]
    BB48["Block 48\n0x68f650\n0x68f650"]
    BB49["Block 49\n0x68f639\n0x68f64e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB9
    BB14 -->|"branch false"| BB32
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB32
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB32
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 39 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68ef69 | 0x68ef80 | 0 | 2 |
| 1 | 0x68ef8b | 0x68efa8 | 1 | 1 |
| 2 | 0x68ef82 | 0x68ef89 | 1 | 1 |
| 3 | 0x68efad | 0x68efda | 2 | 2 |
| 4 | 0x68efdc | 0x68efde | 1 | 2 |
| 5 | 0x68efe0 | 0x68efe7 | 1 | 2 |
| 6 | 0x68efe9 | 0x68f007 | 1 | 1 |
| 7 | 0x68f00c | 0x68f021 | 4 | 2 |
| 8 | 0x68f023 | 0x68f028 | 1 | 1 |
| 9 | 0x68f030 | 0x68f03e | 2 | 2 |
| 10 | 0x68f040 | 0x68f042 | 1 | 2 |
| 11 | 0x68f044 | 0x68f04d | 1 | 2 |
| 12 | 0x68f04f | 0x68f066 | 1 | 1 |
| 13 | 0x68f06b | 0x68f089 | 4 | 2 |
| 14 | 0x68f08b | 0x68f2a9 | 2 | 2 |
| 15 | 0x68f2af | 0x68f2b6 | 1 | 2 |
| 16 | 0x68f2bc | 0x68f2cd | 1 | 2 |
| 17 | 0x68f2cf | 0x68f2d5 | 1 | 2 |
| 18 | 0x68f2d7 | 0x68f2d9 | 1 | 2 |
| 19 | 0x68f2db | 0x68f2e9 | 2 | 2 |
| 20 | 0x68f2eb | 0x68f2eb | 1 | 1 |
| 21 | 0x68f2ee | 0x68f2f6 | 2 | 2 |
| 22 | 0x68f2fd | 0x68f2fd | 1 | 1 |
| 23 | 0x68f2f8 | 0x68f2fb | 1 | 1 |
| 24 | 0x68f300 | 0x68f337 | 2 | 2 |
| 25 | 0x68f343 | 0x68f349 | 3 | 2 |
| 26 | 0x68f34b | 0x68f358 | 1 | 2 |
| 27 | 0x68f339 | 0x68f341 | 1 | 1 |
| 28 | 0x68f35e | 0x68f36a | 3 | 2 |
| 29 | 0x68f370 | 0x68f378 | 1 | 2 |
| 30 | 0x68f40e | 0x68f471 | 2 | 1 |
| 31 | 0x68f37e | 0x68f409 | 1 | 1 |
| 32 | 0x68f53c | 0x68f541 | 5 | 2 |
| 33 | 0x68f547 | 0x68f550 | 1 | 2 |
| 34 | 0x68f556 | 0x68f55e | 1 | 2 |
| 35 | 0x68f564 | 0x68f56c | 1 | 2 |
| 36 | 0x68f572 | 0x68f57a | 1 | 2 |
| 37 | 0x68f57c | 0x68f57c | 1 | 1 |
| 38 | 0x68f57f | 0x68f58a | 2 | 2 |
| 39 | 0x68f591 | 0x68f591 | 1 | 1 |
| 40 | 0x68f58c | 0x68f58f | 1 | 1 |
| 41 | 0x68f594 | 0x68f5cb | 2 | 2 |
| 42 | 0x68f5d1 | 0x68f5e1 | 1 | 2 |
| 43 | 0x68f5e7 | 0x68f5ec | 1 | 1 |
| 44 | 0x68f5f0 | 0x68f5fe | 2 | 2 |
| 45 | 0x68f600 | 0x68f609 | 1 | 2 |
| 46 | 0x68f60b | 0x68f61d | 1 | 2 |
| 47 | 0x68f61f | 0x68f637 | 1 | 2 |
| 48 | 0x68f650 | 0x68f650 | 1 | 1 |
| 49 | 0x68f639 | 0x68f64e | 1 | 1 |
| 50 | 0x68f652 | 0x68f668 | 2 | 1 |
| 51 | 0x68f66d | 0x68f68b | 4 | 2 |
| 52 | 0x68f691 | 0x68f69b | 7 | 2 |
| 53 | 0x68f6a1 | 0x68f6b0 | 1 | 2 |
| 54 | 0x68f6b6 | 0x68f6bd | 1 | 2 |
| 55 | 0x68f6bf | 0x68f6c6 | 1 | 2 |
| 56 | 0x68f6d0 | 0x68f6d6 | 2 | 2 |
| 57 | 0x68f905 | 0x68f90c | 1 | 2 |
| 58 | 0x68f969 | 0x68f981 | 1 | 2 |
| 59 | 0x68f983 | 0x68f998 | 1 | 1 |
| 60 | 0x68f90e | 0x68f911 | 1 | 2 |
| 61 | 0x68f913 | 0x68f918 | 1 | 2 |
| 62 | 0x68f91e | 0x68f923 | 1 | 2 |
| 63 | 0x68f925 | 0x68f927 | 1 | 1 |
| 64 | 0x68f935 | 0x68f94d | 1 | 2 |
| 65 | 0x68f94f | 0x68f967 | 1 | 1 |
| 66 | 0x68f99c | 0x68f9aa | 4 | 1 |
| 67 | 0x68f6dc | 0x68f6dc | 1 | 2 |
| 68 | 0x68f7db | 0x68f7e3 | 1 | 2 |
| 69 | 0x68f7e9 | 0x68f7f5 | 1 | 2 |
| 70 | 0x68f7fb | 0x68f803 | 1 | 2 |
| 71 | 0x68f8c9 | 0x68f8e1 | 2 | 2 |
| 72 | 0x68f8e3 | 0x68f900 | 1 | 1 |
| 73 | 0x68f809 | 0x68f812 | 1 | 2 |
| 74 | 0x68f86c | 0x68f882 | 1 | 2 |
| 75 | 0x68f884 | 0x68f8bb | 1 | 1 |
| 76 | 0x68f814 | 0x68f82a | 1 | 2 |
| 77 | 0x68f830 | 0x68f867 | 1 | 1 |
| 78 | 0x68f6e2 | 0x68f6f8 | 1 | 5 |
| 79 | 0x68f769 | 0x68f781 | 1 | 2 |
| 80 | 0x68f787 | 0x68f79b | 1 | 1 |
| 81 | 0x68f7a0 | 0x68f7b8 | 1 | 2 |
| 82 | 0x68f7be | 0x68f7d6 | 1 | 1 |
| 83 | 0x68f9af | 0x68f9b1 | 4 | 1 |
| 84 | 0x68f6ff | 0x68f717 | 1 | 2 |
| 85 | 0x68f71d | 0x68f72d | 1 | 1 |
| 86 | 0x68f732 | 0x68f74a | 1 | 2 |
| 87 | 0x68f750 | 0x68f764 | 1 | 1 |
| 88 | 0x68f9b7 | 0x68f9c1 | 20 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `fVar8` | local | 2 |
| `iVar3` | local | 4 |
| `iVar4` | local | 10 |
| `iVar6` | local | 3 |
| `iVar7` | local | 18 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `in_stack_00000010` | local | 4 |
| `in_stack_00000034` | local | 58 |
| `in_stack_0000005c` | local | 72 |
| `sStack00000042` | local | 60 |
| `uStack00000054` | local | 68 |
| `uVar2` | local | 1 |
| `uVar5` | local | 3 |
| `unaff_EBP` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x5e06e0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x5e06e0, 8) |
| call_arg | callee: (ram, 0x4af890, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6217d0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0068ef69["FUN_0068ef69"]
    FUN_004018f2_caller["FUN_004018f2"]
    FUN_004018f2_caller --> FUN_0068ef69
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_0068ef69 -->|"call"| FUN_004ab420_callee
    FUN_005e06e0_callee["FUN_005e06e0"]
    FUN_0068ef69 -->|"call"| FUN_005e06e0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0068ef69 -->|"call"| FUN_005df8f0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_0068ef69 -->|"call"| FUN_004ab420_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0068ef69 -->|"call"| FUN_005df8f0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_0068ef69 -->|"call"| FUN_004ab420_callee
    FUN_005e06e0_callee["FUN_005e06e0"]
    FUN_0068ef69 -->|"call"| FUN_005e06e0_callee
    FUN_004af890_callee["FUN_004af890"]
    FUN_0068ef69 -->|"call"| FUN_004af890_callee
    None_callee[""]
    FUN_0068ef69 --->|"indirect"| None_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_0068ef69 -->|"call"| FUN_0040fe60_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_0068ef69 -->|"call"| FUN_004082c0_callee
    None_callee[""]
    FUN_0068ef69 --->|"indirect"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0068ef69 -->|"call"| FUN_00821b40_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_0068ef69 -->|"call"| FUN_0040fe60_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_0068ef69 -->|"call"| FUN_004082c0_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_0068ef69 -->|"call"| FUN_00600ee0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068ef69 -->|"call"| FUN_0061a5a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004018f2` | `—` | `0x4018f2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x68efbc` | No | No |  |
| `FUN_005e06e0` | `—` | `0x5e06e0` | `0x68efc4` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x68efe0` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x68f007` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x68f046` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x68f05f` | No | No |  |
| `FUN_005e06e0` | `—` | `0x5e06e0` | `0x68f066` | No | No |  |
| `FUN_004af890` | `—` | `0x4af890` | `0x68f09f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68f2c1` | Yes | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x68f307` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x68f327` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68f350` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x68f3bb` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x68f59b` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x68f5bb` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x68f616` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68f621` | No | No |  |
| `FUN_006217d0` | `—` | `0x6217d0` | `0x68f649` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x68f668` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68f6ab` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68f6c1` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68f701` | No | No |  |
| `FUN_006402f0` | `—` | `0x6402f0` | `0x68f726` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68f734` | No | No |  |
| `FUN_00640340` | `—` | `0x640340` | `0x68f75d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68f76b` | No | No |  |
| `FUN_0063c340` | `—` | `0x63c340` | `0x68f794` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68f7a2` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x68f7cf` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68f814` | No | No |  |
| `FUN_0063cc30` | `—` | `0x63cc30` | `0x68f860` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68f86c` | No | No |  |
| `FUN_0063cc30` | `—` | `0x63cc30` | `0x68f8b4` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68f8cb` | No | No |  |
| `FUN_0063cc30` | `—` | `0x63cc30` | `0x68f8f9` | No | No |  |
| `FUN_005e06e0` | `—` | `0x5e06e0` | `0x68f927` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68f937` | No | No |  |
| `FUN_006217d0` | `—` | `0x6217d0` | `0x68f962` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68f96b` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x68f993` | No | No |  |
| `FUN_005e6280` | `—` | `0x5e6280` | `0x68f9aa` | No | No |  |
| `FUN_00401331` | `—` | `0x401331` | `0x68f9c1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4018f8` | FUN_004018f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
