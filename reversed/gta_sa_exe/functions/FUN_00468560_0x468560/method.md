# Function: `FUN_00468560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x468560` |
| **Signature** | `undefined FUN_00468560(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 75 | **Edges:** 125

```mermaid
flowchart TD
    BB0["Block 0\n0x468560\n0x468571"]
    BB1["Block 1\n0x468573\n0x468580"]
    BB2["Block 2\n0x468582\n0x468584"]
    BB3["Block 3\n0x468586\n0x4685a0"]
    BB4["Block 4\n0x4685a7\n0x4685d7"]
    BB5["Block 5\n0x4685d9\n0x4685ee"]
    BB6["Block 6\n0x4685f1\n0x46870a"]
    BB7["Block 7\n0x46870c\n0x468712"]
    BB8["Block 8\n0x468715\n0x468717"]
    BB9["Block 9\n0x468720\n0x468730"]
    BB10["Block 10\n0x468732\n0x468743"]
    BB11["Block 11\n0x468748\n0x468753"]
    BB12["Block 12\n0x468755\n0x468948"]
    BB13["Block 13\n0x46894a\n0x468956"]
    BB14["Block 14\n0x468958\n0x468961"]
    BB15["Block 15\n0x468966\n0x468983"]
    BB16["Block 16\n0x468985\n0x468987"]
    BB17["Block 17\n0x468989\n0x46899b"]
    BB18["Block 18\n0x46899d\n0x4689af"]
    BB19["Block 19\n0x4689b1\n0x4689b1"]
    BB20["Block 20\n0x4689b6\n0x4689dd"]
    BB21["Block 21\n0x4689e0\n0x4689e9"]
    BB22["Block 22\n0x4689eb\n0x468a1c"]
    BB23["Block 23\n0x468a1e\n0x468a31"]
    BB24["Block 24\n0x468a33\n0x468a38"]
    BB25["Block 25\n0x468a3d\n0x468a4a"]
    BB26["Block 26\n0x468a50\n0x468a50"]
    BB27["Block 27\n0x468a4c\n0x468a4e"]
    BB28["Block 28\n0x468a52\n0x468a64"]
    BB29["Block 29\n0x468a6a\n0x468a6a"]
    BB30["Block 30\n0x468a66\n0x468a68"]
    BB31["Block 31\n0x468a6c\n0x468a8f"]
    BB32["Block 32\n0x468a92\n0x468a9e"]
    BB33["Block 33\n0x468aa0\n0x468aa5"]
    BB34["Block 34\n0x468aab\n0x468ab8"]
    BB35["Block 35\n0x468c91\n0x468c91"]
    BB36["Block 36\n0x468c73\n0x468c82"]
    BB37["Block 37\n0x468c84\n0x468c8f"]
    BB38["Block 38\n0x468c55\n0x468c64"]
    BB39["Block 39\n0x468c66\n0x468c71"]
    BB40["Block 40\n0x468ba5\n0x468bb4"]
    BB41["Block 41\n0x468bba\n0x468bc3"]
    BB42["Block 42\n0x468beb\n0x468bfc"]
    BB43["Block 43\n0x468c02\n0x468c10"]
    BB44["Block 44\n0x468c29\n0x468c3a"]
    BB45["Block 45\n0x468c12\n0x468c27"]
    BB46["Block 46\n0x468c3c\n0x468c4b"]
    BB47["Block 47\n0x468c4d\n0x468c53"]
    BB48["Block 48\n0x468bc8\n0x468bd7"]
    BB49["Block 49\n0x468bdd\n0x468be6"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB32
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch true"| BB34
    BB34 -->|"switch case"| BB48
    BB34 -->|"switch case"| BB46
    BB34 -->|"switch case"| BB42
    BB34 -->|"switch case"| BB40
    BB34 -->|"switch case"| BB38
    BB34 -->|"switch case"| BB36
    BB34 -->|"switch case"| BB35
    BB36 -->|"branch true"| BB37
    BB38 -->|"branch true"| BB39
    BB40 -->|"branch true"| BB41
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 25 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x468560 | 0x468571 | 0 | 2 |
| 1 | 0x468573 | 0x468580 | 1 | 2 |
| 2 | 0x468582 | 0x468584 | 1 | 2 |
| 3 | 0x468586 | 0x4685a0 | 1 | 1 |
| 4 | 0x4685a7 | 0x4685d7 | 4 | 2 |
| 5 | 0x4685d9 | 0x4685ee | 1 | 1 |
| 6 | 0x4685f1 | 0x46870a | 2 | 2 |
| 7 | 0x46870c | 0x468712 | 1 | 1 |
| 8 | 0x468715 | 0x468717 | 2 | 1 |
| 9 | 0x468720 | 0x468730 | 2 | 2 |
| 10 | 0x468732 | 0x468743 | 1 | 1 |
| 11 | 0x468748 | 0x468753 | 2 | 2 |
| 12 | 0x468755 | 0x468948 | 1 | 2 |
| 13 | 0x46894a | 0x468956 | 1 | 2 |
| 14 | 0x468958 | 0x468961 | 1 | 1 |
| 15 | 0x468966 | 0x468983 | 3 | 2 |
| 16 | 0x468985 | 0x468987 | 1 | 2 |
| 17 | 0x468989 | 0x46899b | 1 | 2 |
| 18 | 0x46899d | 0x4689af | 1 | 2 |
| 19 | 0x4689b1 | 0x4689b1 | 1 | 1 |
| 20 | 0x4689b6 | 0x4689dd | 5 | 1 |
| 21 | 0x4689e0 | 0x4689e9 | 2 | 2 |
| 22 | 0x4689eb | 0x468a1c | 1 | 2 |
| 23 | 0x468a1e | 0x468a31 | 1 | 2 |
| 24 | 0x468a33 | 0x468a38 | 1 | 1 |
| 25 | 0x468a3d | 0x468a4a | 2 | 2 |
| 26 | 0x468a50 | 0x468a50 | 1 | 1 |
| 27 | 0x468a4c | 0x468a4e | 1 | 1 |
| 28 | 0x468a52 | 0x468a64 | 2 | 2 |
| 29 | 0x468a6a | 0x468a6a | 1 | 1 |
| 30 | 0x468a66 | 0x468a68 | 1 | 1 |
| 31 | 0x468a6c | 0x468a8f | 2 | 1 |
| 32 | 0x468a92 | 0x468a9e | 2 | 1 |
| 33 | 0x468aa0 | 0x468aa5 | 2 | 2 |
| 34 | 0x468aab | 0x468ab8 | 1 | 12 |
| 35 | 0x468c91 | 0x468c91 | 1 | 1 |
| 36 | 0x468c73 | 0x468c82 | 1 | 2 |
| 37 | 0x468c84 | 0x468c8f | 1 | 1 |
| 38 | 0x468c55 | 0x468c64 | 1 | 2 |
| 39 | 0x468c66 | 0x468c71 | 1 | 1 |
| 40 | 0x468ba5 | 0x468bb4 | 1 | 2 |
| 41 | 0x468bba | 0x468bc3 | 1 | 1 |
| 42 | 0x468beb | 0x468bfc | 1 | 2 |
| 43 | 0x468c02 | 0x468c10 | 1 | 2 |
| 44 | 0x468c29 | 0x468c3a | 1 | 1 |
| 45 | 0x468c12 | 0x468c27 | 1 | 1 |
| 46 | 0x468c3c | 0x468c4b | 1 | 2 |
| 47 | 0x468c4d | 0x468c53 | 1 | 1 |
| 48 | 0x468bc8 | 0x468bd7 | 1 | 2 |
| 49 | 0x468bdd | 0x468be6 | 1 | 1 |
| 50 | 0x468b6a | 0x468b79 | 1 | 2 |
| 51 | 0x468b7f | 0x468b88 | 1 | 2 |
| 52 | 0x468b8e | 0x468ba0 | 1 | 1 |
| 53 | 0x468b31 | 0x468b44 | 1 | 2 |
| 54 | 0x468b4a | 0x468b56 | 1 | 2 |
| 55 | 0x468b5c | 0x468b65 | 1 | 1 |
| 56 | 0x468af8 | 0x468b0b | 1 | 2 |
| 57 | 0x468b11 | 0x468b1d | 1 | 2 |
| 58 | 0x468b23 | 0x468b2c | 1 | 1 |
| 59 | 0x468abf | 0x468ad2 | 1 | 2 |
| 60 | 0x468ad8 | 0x468ae4 | 1 | 2 |
| 61 | 0x468aea | 0x468af3 | 1 | 1 |
| 62 | 0x468c96 | 0x468ca3 | 27 | 1 |
| 63 | 0x468ca8 | 0x468cac | 2 | 2 |
| 64 | 0x468cb2 | 0x468cb2 | 1 | 1 |
| 65 | 0x468cb4 | 0x468cb9 | 2 | 1 |
| 66 | 0x468cc0 | 0x468cc0 | 2 | 1 |
| 67 | 0x468cc2 | 0x468cd7 | 2 | 2 |
| 68 | 0x468cd9 | 0x468cdd | 1 | 2 |
| 69 | 0x468cdf | 0x468ce3 | 1 | 2 |
| 70 | 0x468ce5 | 0x468ceb | 1 | 1 |
| 71 | 0x468cf0 | 0x468cf0 | 2 | 1 |
| 72 | 0x468cf2 | 0x468d00 | 2 | 2 |
| 73 | 0x468d02 | 0x468d06 | 1 | 2 |
| 74 | 0x468d08 | 0x468d0c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 38 |
| `iVar5` | local | 4 |
| `iVar6` | local | 23 |
| `piVar3` | local | 4 |
| `puVar1` | local | 1 |
| `puVar4` | local | 3 |
| `uVar7` | local | 3 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50ac20, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6f5db0, 8) |
| call_arg | callee: (ram, 0x6f6b60, 8) |
| call_arg | callee: (ram, 0x6ccc50, 8) |
| call_arg | callee: (ram, 0x572440, 8) |
| call_arg | callee: (ram, 0x443ff0, 8) |
| call_arg | callee: (ram, 0x448b30, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x456de0, 8) |
| call_arg | callee: (ram, 0x460ec0, 8) |
| call_arg | callee: (ram, 0x407d10, 8) |
| call_arg | callee: (ram, 0x44dd00, 8) |
| call_arg | callee: (ram, 0x44d400, 8) |
| call_arg | callee: (ram, 0x44d3b0, 8) |
| call_arg | callee: (ram, 0x45a160, 8) |
| call_arg | callee: (ram, 0x50c150, 8) |
| call_arg | callee: (ram, 0x50d2d0, 8) |
| call_arg | callee: (ram, 0x50cef0, 8) |
| call_arg | callee: (ram, 0x7010f0, 8) |
| call_arg | callee: (ram, 0x55ff20, 8) |
| call_arg | callee: (ram, 0x5072f0, 8) |
| call_arg | callee: (ram, 0x72a510, 8) |
| call_arg | callee: (ram, 0x40b490, 8) |
| call_arg | callee: (ram, 0x46a7c0, 8) |
| call_arg | callee: (ram, 0x722870, 8) |
| call_arg | callee: (ram, 0x5fbb70, 8) |
| call_arg | callee: (ram, 0x5f7340, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00468560["FUN_00468560"]
    thunk_FUN_0040116d_callee["thunk_FUN_0040116d"]
    FUN_00468560 -->|"call"| thunk_FUN_0040116d_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00468560 -->|"call"| FUN_0053fb70_callee
    FUN_006f5db0_callee["FUN_006f5db0"]
    FUN_00468560 -->|"call"| FUN_006f5db0_callee
    FUN_006f6b60_callee["FUN_006f6b60"]
    FUN_00468560 -->|"call"| FUN_006f6b60_callee
    FUN_006ccc50_callee["FUN_006ccc50"]
    FUN_00468560 -->|"call"| FUN_006ccc50_callee
    FUN_00572440_callee["FUN_00572440"]
    FUN_00468560 -->|"call"| FUN_00572440_callee
    thunk_FUN_0156dd40_callee["thunk_FUN_0156dd40"]
    FUN_00468560 -->|"call"| thunk_FUN_0156dd40_callee
    thunk_FUN_01563a10_callee["thunk_FUN_01563a10"]
    FUN_00468560 -->|"call"| thunk_FUN_01563a10_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_00468560 -->|"call"| FUN_0056e230_callee
    FUN_00456de0_callee["FUN_00456de0"]
    FUN_00468560 -->|"call"| FUN_00456de0_callee
    thunk_FUN_0156ef70_callee["thunk_FUN_0156ef70"]
    FUN_00468560 -->|"call"| thunk_FUN_0156ef70_callee
    thunk_FUN_015703d0_callee["thunk_FUN_015703d0"]
    FUN_00468560 -->|"call"| thunk_FUN_015703d0_callee
    thunk_FUN_01561b10_callee["thunk_FUN_01561b10"]
    FUN_00468560 -->|"call"| thunk_FUN_01561b10_callee
    thunk_FUN_01565420_callee["thunk_FUN_01565420"]
    FUN_00468560 -->|"call"| thunk_FUN_01565420_callee
    thunk_FUN_0156de10_callee["thunk_FUN_0156de10"]
    FUN_00468560 -->|"call"| thunk_FUN_0156de10_callee
    thunk_FUN_015688f0_callee["thunk_FUN_015688f0"]
    FUN_00468560 -->|"call"| thunk_FUN_015688f0_callee
    FUN_0050c150_callee["FUN_0050c150"]
    FUN_00468560 -->|"call"| FUN_0050c150_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0040116d` | `—` | `0x50ac20` | `0x468592` | No | Yes | FUN_0040116d |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x468598` | No | No |  |
| `FUN_006f5db0` | `—` | `0x6f5db0` | `0x4685a8` | No | No |  |
| `FUN_006f6b60` | `—` | `0x6f6b60` | `0x4685ad` | No | No |  |
| `FUN_006ccc50` | `—` | `0x6ccc50` | `0x4685b4` | No | No |  |
| `FUN_00572440` | `—` | `0x572440` | `0x4685e9` | No | No |  |
| `thunk_FUN_0156dd40` | `—` | `0x443ff0` | `0x468601` | No | Yes | FUN_0156dd40 |
| `thunk_FUN_01563a10` | `—` | `0x448b30` | `0x468620` | No | Yes | FUN_01563a10 |
| `FUN_0056e230` | `—` | `0x56e230` | `0x46862c` | No | No |  |
| `FUN_00456de0` | `—` | `0x456de0` | `0x468638` | No | No |  |
| `thunk_FUN_0156ef70` | `—` | `0x460ec0` | `0x46863d` | No | Yes | FUN_0156ef70 |
| `thunk_FUN_015703d0` | `—` | `0x407d10` | `0x468643` | No | Yes | FUN_015703d0 |
| `thunk_FUN_01561b10` | `—` | `0x44dd00` | `0x468664` | No | Yes | FUN_01561b10 |
| `thunk_FUN_01565420` | `—` | `0x44d400` | `0x46866e` | No | Yes | FUN_01565420 |
| `thunk_FUN_0156de10` | `—` | `0x44d3b0` | `0x468678` | No | Yes | FUN_0156de10 |
| `thunk_FUN_015688f0` | `—` | `0x45a160` | `0x46867d` | No | Yes | FUN_015688f0 |
| `FUN_0050c150` | `—` | `0x50c150` | `0x468687` | No | No |  |
| `thunk_FUN_004010f8` | `—` | `0x50d2d0` | `0x4686c1` | No | Yes | FUN_004010f8 |
| `FUN_0050cef0` | `—` | `0x50cef0` | `0x4686cc` | No | No |  |
| `FUN_007010f0` | `—` | `0x7010f0` | `0x4686f9` | No | No |  |
| `FUN_0055ff20` | `—` | `0x55ff20` | `0x46870d` | No | No |  |
| `FUN_005072f0` | `—` | `0x5072f0` | `0x468726` | No | No |  |
| `FUN_0072a510` | `—` | `0x72a510` | `0x468732` | No | No |  |
| `FUN_0040b490` | `—` | `0x40b490` | `0x468749` | No | No |  |
| `thunk_FUN_0156f400` | `—` | `0x46a7c0` | `0x468755` | No | Yes | FUN_0156f400 |
| `FUN_00722870` | `—` | `0x722870` | `0x46879e` | No | No |  |
| `FUN_005fbb70` | `—` | `0x5fbb70` | `0x46881d` | No | No |  |
| `FUN_005f7340` | `—` | `0x5f7340` | `0x468825` | No | No |  |
| `FUN_0060c7c0` | `—` | `0x60c7c0` | `0x46884f` | No | No |  |
| `FUN_0060c800` | `—` | `0x60c800` | `0x46885b` | No | No |  |
| `FUN_0060a4b0` | `—` | `0x60a4b0` | `0x468866` | No | No |  |
| `FUN_005eff70` | `—` | `0x5eff70` | `0x46889e` | No | No |  |
| `FUN_005eff90` | `—` | `0x5eff90` | `0x4688a9` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x4688b0` | No | No |  |
| `FUN_0053f910` | `—` | `0x53f910` | `0x4688ba` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x4688c0` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x4688cc` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x4688d8` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x4688e4` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x4688f0` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x4688fc` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x468908` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x468914` | No | No |  |
| `FUN_006817d0` | `—` | `0x6817d0` | `0x46893f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x46894e` | Yes | No |  |
| `FUN_00634a40` | `—` | `0x634a40` | `0x468961` | No | No |  |
| `thunk_FUN_01561270` | `—` | `0x441560` | `0x468974` | No | Yes | FUN_01561270 |
| `FUN_0056e210` | `—` | `0x56e210` | `0x46898a` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x46899e` | No | No |  |
| `thunk_FUN_015626a0` | `—` | `0x460840` | `0x4689b1` | No | Yes | FUN_015626a0 |
| `FUN_005397a0` | `—` | `0x5397a0` | `0x4689c1` | No | No |  |
| `FUN_004639e0` | `—` | `0x4639e0` | `0x4689f0` | No | No |  |
| `FUN_0050b930` | `—` | `0x50b930` | `0x468a38` | No | No |  |
| `FUN_0056e870` | `—` | `0x56e870` | `0x468a80` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x468a8a` | No | No |  |
| `thunk_FUN_01565ca0` | `—` | `0x486670` | `0x468aeb` | No | Yes | FUN_01565ca0 |
| `FUN_00486300` | `—` | `0x486300` | `0x468b24` | No | No |  |
| `thunk_FUN_0156b890` | `—` | `0x4866c0` | `0x468b5d` | No | Yes | FUN_0156b890 |
| `FUN_004839a0` | `—` | `0x4839a0` | `0x468b6f` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x468b90` | No | No |  |
| `thunk_FUN_0156f420` | `—` | `0x492fd0` | `0x468b98` | No | Yes | FUN_0156f420 |
| `FUN_004839a0` | `—` | `0x4839a0` | `0x468baa` | No | No |  |
| `FUN_00607a70` | `—` | `0x607a70` | `0x468bbb` | No | No |  |
| `FUN_004839a0` | `—` | `0x4839a0` | `0x468bcd` | No | No |  |
| `FUN_005fb870` | `—` | `0x5fb870` | `0x468bde` | No | No |  |
| `FUN_004839a0` | `—` | `0x4839a0` | `0x468bf0` | No | No |  |
| `FUN_00632c10` | `—` | `0x632c10` | `0x468c15` | No | No |  |
| `FUN_004839a0` | `—` | `0x4839a0` | `0x468c41` | No | No |  |
| `FUN_004839a0` | `—` | `0x4839a0` | `0x468c5a` | No | No |  |
| `FUN_00493160` | `—` | `0x493160` | `0x468c69` | No | No |  |
| `FUN_004839a0` | `—` | `0x4839a0` | `0x468c78` | No | No |  |
| `thunk_FUN_0156b9f0` | `—` | `0x4936c0` | `0x468c87` | No | Yes | FUN_0156b9f0 |
| `FUN_00465a40` | `—` | `0x465a40` | `0x468c91` | No | No |  |
| `thunk_FUN_0156e810` | `—` | `0x4654b0` | `0x468ca3` | No | Yes | FUN_0156e810 |
| `FUN_00608830` | `—` | `0x608830` | `0x468cc3` | No | No |  |
| `FUN_006089f0` | `—` | `0x6089f0` | `0x468ccb` | No | No |  |
| `FUN_00608a20` | `—` | `0x608a20` | `0x468cf4` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 6423 |
| `DAT_00b74490` | `0xb74490` | .data | 6513 |
| `DAT_00b7449c` | `0xb7449c` | .data | 6603 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x469471` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 3 | 0 |
