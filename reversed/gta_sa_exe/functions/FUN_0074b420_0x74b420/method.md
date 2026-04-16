# Function: `FUN_0074b420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74b420` |
| **Signature** | `undefined FUN_0074b420(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 86 | **Edges:** 138

```mermaid
flowchart TD
    BB0["Block 0\n0x74b420\n0x74b442"]
    BB1["Block 1\n0x74b444\n0x74b470"]
    BB2["Block 2\n0x74b471\n0x74b47a"]
    BB3["Block 3\n0x74b480\n0x74b485"]
    BB4["Block 4\n0x74bc92\n0x74bcb2"]
    BB5["Block 5\n0x74b48b\n0x74b49e"]
    BB6["Block 6\n0x74b4a0\n0x74b4cc"]
    BB7["Block 7\n0x74b4cd\n0x74b4d8"]
    BB8["Block 8\n0x74b4de\n0x74b4f1"]
    BB9["Block 9\n0x74b598\n0x74b5a8"]
    BB10["Block 10\n0x74b5ae\n0x74b5c4"]
    BB11["Block 11\n0x74b5c4\n0x74b5c4"]
    BB12["Block 12\n0x74b5c6\n0x74b5d6"]
    BB13["Block 13\n0x74b5de\n0x74b600"]
    BB14["Block 14\n0x74b602\n0x74b608"]
    BB15["Block 15\n0x74b60b\n0x74b64e"]
    BB16["Block 16\n0x74b64f\n0x74b66b"]
    BB17["Block 17\n0x74b6b4\n0x74b6d0"]
    BB18["Block 18\n0x74b6d6\n0x74b6df"]
    BB19["Block 19\n0x74b6e5\n0x74b6ea"]
    BB20["Block 20\n0x74b8dd\n0x74b8fc"]
    BB21["Block 21\n0x74b6f0\n0x74b703"]
    BB22["Block 22\n0x74b709\n0x74b713"]
    BB23["Block 23\n0x74b766\n0x74b766"]
    BB24["Block 24\n0x74b715\n0x74b73b"]
    BB25["Block 25\n0x74b73d\n0x74b764"]
    BB26["Block 26\n0x74b76a\n0x74b76c"]
    BB27["Block 27\n0x74b76e\n0x74b782"]
    BB28["Block 28\n0x74b86d\n0x74b875"]
    BB29["Block 29\n0x74b877\n0x74b88e"]
    BB30["Block 30\n0x74b890\n0x74b896"]
    BB31["Block 31\n0x74b89c\n0x74b8b4"]
    BB32["Block 32\n0x74b788\n0x74b791"]
    BB33["Block 33\n0x74b797\n0x74b79c"]
    BB34["Block 34\n0x74b8cb\n0x74b8d8"]
    BB35["Block 35\n0x74b7a2\n0x74b7ba"]
    BB36["Block 36\n0x74b8b9\n0x74b8c6"]
    BB37["Block 37\n0x74b7c0\n0x74b7d0"]
    BB38["Block 38\n0x74b7d2\n0x74b7d8"]
    BB39["Block 39\n0x74b901\n0x74b909"]
    BB40["Block 40\n0x74b90b\n0x74b91f"]
    BB41["Block 41\n0x74b925\n0x74b941"]
    BB42["Block 42\n0x74ba15\n0x74ba1d"]
    BB43["Block 43\n0x74ba23\n0x74ba3a"]
    BB44["Block 44\n0x74b947\n0x74b966"]
    BB45["Block 45\n0x74b968\n0x74b970"]
    BB46["Block 46\n0x74b976\n0x74b987"]
    BB47["Block 47\n0x74b98d\n0x74b99f"]
    BB48["Block 48\n0x74b9a5\n0x74b9b6"]
    BB49["Block 49\n0x74b9bc\n0x74b9d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB11
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB38
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB27
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB45
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB43
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB40
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 36 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74b420 | 0x74b442 | 0 | 2 |
| 1 | 0x74b444 | 0x74b470 | 1 | 0 |
| 2 | 0x74b471 | 0x74b47a | 1 | 2 |
| 3 | 0x74b480 | 0x74b485 | 1 | 2 |
| 4 | 0x74bc92 | 0x74bcb2 | 2 | 1 |
| 5 | 0x74b48b | 0x74b49e | 1 | 2 |
| 6 | 0x74b4a0 | 0x74b4cc | 1 | 0 |
| 7 | 0x74b4cd | 0x74b4d8 | 1 | 2 |
| 8 | 0x74b4de | 0x74b4f1 | 1 | 2 |
| 9 | 0x74b598 | 0x74b5a8 | 1 | 2 |
| 10 | 0x74b5ae | 0x74b5c4 | 1 | 1 |
| 11 | 0x74b5c4 | 0x74b5c4 | 2 | 2 |
| 12 | 0x74b5c6 | 0x74b5d6 | 1 | 2 |
| 13 | 0x74b5de | 0x74b600 | 2 | 2 |
| 14 | 0x74b602 | 0x74b608 | 1 | 1 |
| 15 | 0x74b60b | 0x74b64e | 2 | 0 |
| 16 | 0x74b64f | 0x74b66b | 1 | 2 |
| 17 | 0x74b6b4 | 0x74b6d0 | 1 | 2 |
| 18 | 0x74b6d6 | 0x74b6df | 1 | 2 |
| 19 | 0x74b6e5 | 0x74b6ea | 1 | 2 |
| 20 | 0x74b8dd | 0x74b8fc | 2 | 1 |
| 21 | 0x74b6f0 | 0x74b703 | 1 | 2 |
| 22 | 0x74b709 | 0x74b713 | 1 | 2 |
| 23 | 0x74b766 | 0x74b766 | 1 | 1 |
| 24 | 0x74b715 | 0x74b73b | 1 | 2 |
| 25 | 0x74b73d | 0x74b764 | 1 | 1 |
| 26 | 0x74b76a | 0x74b76c | 2 | 2 |
| 27 | 0x74b76e | 0x74b782 | 2 | 2 |
| 28 | 0x74b86d | 0x74b875 | 1 | 2 |
| 29 | 0x74b877 | 0x74b88e | 2 | 2 |
| 30 | 0x74b890 | 0x74b896 | 2 | 2 |
| 31 | 0x74b89c | 0x74b8b4 | 1 | 1 |
| 32 | 0x74b788 | 0x74b791 | 1 | 2 |
| 33 | 0x74b797 | 0x74b79c | 1 | 2 |
| 34 | 0x74b8cb | 0x74b8d8 | 2 | 1 |
| 35 | 0x74b7a2 | 0x74b7ba | 1 | 2 |
| 36 | 0x74b8b9 | 0x74b8c6 | 1 | 1 |
| 37 | 0x74b7c0 | 0x74b7d0 | 1 | 2 |
| 38 | 0x74b7d2 | 0x74b7d8 | 2 | 2 |
| 39 | 0x74b901 | 0x74b909 | 1 | 2 |
| 40 | 0x74b90b | 0x74b91f | 2 | 2 |
| 41 | 0x74b925 | 0x74b941 | 1 | 2 |
| 42 | 0x74ba15 | 0x74ba1d | 2 | 2 |
| 43 | 0x74ba23 | 0x74ba3a | 2 | 2 |
| 44 | 0x74b947 | 0x74b966 | 1 | 2 |
| 45 | 0x74b968 | 0x74b970 | 2 | 2 |
| 46 | 0x74b976 | 0x74b987 | 2 | 2 |
| 47 | 0x74b98d | 0x74b99f | 1 | 2 |
| 48 | 0x74b9a5 | 0x74b9b6 | 1 | 2 |
| 49 | 0x74b9bc | 0x74b9d0 | 1 | 2 |
| 50 | 0x74ba41 | 0x74ba49 | 4 | 2 |
| 51 | 0x74ba4f | 0x74ba66 | 2 | 2 |
| 52 | 0x74b9d2 | 0x74ba0d | 1 | 2 |
| 53 | 0x74ba6d | 0x74ba75 | 2 | 2 |
| 54 | 0x74ba7b | 0x74ba8c | 2 | 2 |
| 55 | 0x74ba92 | 0x74baa4 | 1 | 2 |
| 56 | 0x74baaa | 0x74babb | 1 | 2 |
| 57 | 0x74bac1 | 0x74bad5 | 1 | 2 |
| 58 | 0x74bbb2 | 0x74bbba | 4 | 2 |
| 59 | 0x74bbbc | 0x74bbd3 | 2 | 2 |
| 60 | 0x74bbd5 | 0x74bbdb | 6 | 2 |
| 61 | 0x74bbdd | 0x74bbed | 1 | 1 |
| 62 | 0x74bbf5 | 0x74bc39 | 2 | 2 |
| 63 | 0x74bc3b | 0x74bc41 | 1 | 1 |
| 64 | 0x74bc44 | 0x74bc87 | 2 | 0 |
| 65 | 0x74badb | 0x74bb16 | 1 | 2 |
| 66 | 0x74bb1c | 0x74bb24 | 2 | 2 |
| 67 | 0x74bb26 | 0x74bb3d | 2 | 2 |
| 68 | 0x74bb3f | 0x74bb45 | 2 | 2 |
| 69 | 0x74bb47 | 0x74bb56 | 1 | 1 |
| 70 | 0x74bb5e | 0x74bb79 | 2 | 2 |
| 71 | 0x74bc88 | 0x74bc91 | 1 | 0 |
| 72 | 0x74bb7f | 0x74bbb1 | 1 | 0 |
| 73 | 0x74b7de | 0x74b822 | 9 | 2 |
| 74 | 0x74b824 | 0x74b82a | 1 | 1 |
| 75 | 0x74b82d | 0x74b86c | 2 | 0 |
| 76 | 0x74b66d | 0x74b68d | 1 | 1 |
| 77 | 0x74b68d | 0x74b68d | 2 | 2 |
| 78 | 0x74b693 | 0x74b6a3 | 1 | 2 |
| 79 | 0x74b4f7 | 0x74b50d | 1 | 1 |
| 80 | 0x74b50d | 0x74b50d | 2 | 2 |
| 81 | 0x74b50f | 0x74b51f | 1 | 2 |
| 82 | 0x74b527 | 0x74b549 | 4 | 2 |
| 83 | 0x74b54b | 0x74b551 | 1 | 1 |
| 84 | 0x74b554 | 0x74b597 | 2 | 0 |
| 85 | 0x74bcb5 | 0x74bcbe | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_28` | local | 88 |
| `iStack_2c` | local | 90 |
| `iStack_4` | local | 32 |
| `iStack_8` | local | 25 |
| `iStack_c` | local | 18 |
| `iVar10` | local | 14 |
| `iVar11` | local | 15 |
| `iVar7` | local | 3 |
| `iVar8` | local | 18 |
| `param_1` | param | 118 |
| `piVar2` | local | 3 |
| `piVar4` | local | 2 |
| `piVar5` | local | 2 |
| `puStack_24` | local | 35 |
| `puVar1` | local | 3 |
| `puVar3` | local | 10 |
| `puVar6` | local | 3 |
| `uStack_10` | local | 43 |
| `uStack_14` | local | 47 |
| `uStack_18` | local | 36 |
| `uStack_1c` | local | 37 |
| `uStack_20` | local | 2 |
| `uStack_30` | local | 6 |
| `uStack_34` | local | 9 |
| `uStack_40` | local | 2 |
| `uStack_44` | local | 14 |
| `uVar9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x74a290, 8) |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (ram, 0x749dc0, 8) |
| call_arg | callee: (ram, 0x749c00, 8) |
| call_arg | callee: (ram, 0x749bb0, 8) |
| call_arg | callee: (ram, 0x7f08a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x807970, 8) |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (ram, 0x749dc0, 8) |
| call_arg | callee: (ram, 0x749c00, 8) |
| call_arg | callee: (ram, 0x749bb0, 8) |
| call_arg | callee: (ram, 0x7f08a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0074b420["FUN_0074b420"]
    FUN_005372d0_caller["FUN_005372d0"]
    FUN_005372d0_caller --> FUN_0074b420
    FUN_005371f0_caller["FUN_005371f0"]
    FUN_005371f0_caller --> FUN_0074b420
    FUN_005b3a30_caller["FUN_005b3a30"]
    FUN_005b3a30_caller --> FUN_0074b420
    FUN_005b39d0_caller["FUN_005b39d0"]
    FUN_005b39d0_caller --> FUN_0074b420
    FUN_005dd220_caller["FUN_005dd220"]
    FUN_005dd220_caller --> FUN_0074b420
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_0074b420 -->|"call"| FUN_007ed2d0_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_0074b420 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_0074b420 -->|"call"| FUN_00808820_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_0074b420 -->|"call"| FUN_007ec9d0_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_0074b420 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_0074b420 -->|"call"| FUN_00808820_callee
    FUN_0074a290_callee["FUN_0074a290"]
    FUN_0074b420 -->|"call"| FUN_0074a290_callee
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_0074b420 -->|"call"| FUN_007ed2d0_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_0074b420 -->|"call"| FUN_00808740_callee
    FUN_00749dc0_callee["FUN_00749dc0"]
    FUN_0074b420 -->|"call"| FUN_00749dc0_callee
    FUN_00749c00_callee["FUN_00749c00"]
    FUN_0074b420 -->|"call"| FUN_00749c00_callee
    FUN_00749bb0_callee["FUN_00749bb0"]
    FUN_0074b420 -->|"call"| FUN_00749bb0_callee
    FUN_007f08a0_callee["FUN_007f08a0"]
    FUN_0074b420 -->|"call"| FUN_007f08a0_callee
    None_callee[""]
    FUN_0074b420 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_0074b420 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_0074b420 -->|"call"| FUN_00808820_callee
    FUN_00807970_callee["FUN_00807970"]
    FUN_0074b420 -->|"call"| FUN_00807970_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005372d0` | `—` | `0x5372d0` |
| `FUN_005371f0` | `—` | `0x5371f0` |
| `FUN_005b3a30` | `—` | `0x5b3a30` |
| `FUN_005b39d0` | `—` | `0x5b39d0` |
| `FUN_005dd220` | `—` | `0x5dd220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x74b438` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x74b451` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x74b45f` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x74b493` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x74b4ad` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x74b4bb` | No | No |  |
| `FUN_0074a290` | `—` | `0x74a290` | `0x74b4cd` | No | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x74b4e7` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x74b4fd` | No | No |  |
| `FUN_00749dc0` | `—` | `0x749dc0` | `0x74b515` | No | No |  |
| `FUN_00749c00` | `—` | `0x749c00` | `0x74b52f` | No | No |  |
| `FUN_00749bb0` | `—` | `0x749bb0` | `0x74b53c` | No | No |  |
| `FUN_007f08a0` | `—` | `0x7f08a0` | `0x74b54c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74b565` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x74b578` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x74b586` | No | No |  |
| `FUN_00807970` | `—` | `0x807970` | `0x74b59e` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x74b5b4` | No | No |  |
| `FUN_00749dc0` | `—` | `0x749dc0` | `0x74b5cc` | No | No |  |
| `FUN_00749c00` | `—` | `0x749c00` | `0x74b5e6` | No | No |  |
| `FUN_00749bb0` | `—` | `0x749bb0` | `0x74b5f3` | No | No |  |
| `FUN_007f08a0` | `—` | `0x7f08a0` | `0x74b603` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74b61c` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x74b62f` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x74b63d` | No | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x74b661` | No | No |  |
| `FUN_00807720` | `—` | `0x807720` | `0x74b672` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x74b67d` | No | No |  |
| `FUN_00749dc0` | `—` | `0x749dc0` | `0x74b699` | No | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x74b6c1` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x74b6f8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74b728` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x74b74e` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x74b75c` | No | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x74b778` | No | No |  |
| `FUN_0074d190` | `—` | `0x74d190` | `0x74b7a3` | No | No |  |
| `FUN_00807720` | `—` | `0x807720` | `0x74b7e3` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x74b7ee` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x74b7fb` | No | No |  |
| `FUN_00749c00` | `—` | `0x749c00` | `0x74b808` | No | No |  |
| `FUN_00749bb0` | `—` | `0x749bb0` | `0x74b815` | No | No |  |
| `FUN_007f08a0` | `—` | `0x7f08a0` | `0x74b825` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74b83e` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x74b84d` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x74b85b` | No | No |  |
| `FUN_0074ccc0` | `—` | `0x74ccc0` | `0x74b87f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74b8a3` | Yes | No |  |
| `FUN_0074ae50` | `—` | `0x74ae50` | `0x74b8be` | No | No |  |
| `FUN_0074ae50` | `—` | `0x74ae50` | `0x74b8d0` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x74b8e6` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x74b8f4` | No | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x74b915` | No | No |  |
| `FUN_0074b060` | `—` | `0x74b060` | `0x74b930` | No | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x74b97d` | No | No |  |
| `FUN_007ed540` | `—` | `0x7ed540` | `0x74b995` | No | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x74b9ac` | No | No |  |
| `FUN_00751f00` | `—` | `0x751f00` | `0x74b9bd` | No | No |  |
| `FUN_00804ef0` | `—` | `0x804ef0` | `0x74b9df` | No | No |  |
| `FUN_0074ccc0` | `—` | `0x74ccc0` | `0x74ba2b` | No | No |  |
| `FUN_0074ccc0` | `—` | `0x74ccc0` | `0x74ba57` | No | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x74ba82` | No | No |  |
| `FUN_007ed540` | `—` | `0x7ed540` | `0x74ba9a` | No | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x74bab1` | No | No |  |
| `FUN_00808de0` | `—` | `0x808de0` | `0x74bac2` | No | No |  |
| `FUN_00804ef0` | `—` | `0x804ef0` | `0x74bae8` | No | No |  |
| `FUN_0074ccc0` | `—` | `0x74ccc0` | `0x74bb2e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74bb4d` | Yes | No |  |
| `FUN_00807720` | `—` | `0x807720` | `0x74bb63` | No | No |  |
| `FUN_00808980` | `—` | `0x808980` | `0x74bb6f` | No | No |  |
| `FUN_0074a310` | `—` | `0x74a310` | `0x74bb80` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x74bb92` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x74bba0` | No | No |  |
| `FUN_0074ccc0` | `—` | `0x74ccc0` | `0x74bbc4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74bbe4` | Yes | No |  |
| `FUN_00807720` | `—` | `0x807720` | `0x74bbfa` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x74bc05` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x74bc12` | No | No |  |
| `FUN_00749c00` | `—` | `0x749c00` | `0x74bc1f` | No | No |  |
| `FUN_00749bb0` | `—` | `0x749bb0` | `0x74bc2c` | No | No |  |
| `FUN_007f08a0` | `—` | `0x7f08a0` | `0x74bc3c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74bc55` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x74bc68` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x74bc76` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x74bc9f` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x74bcad` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x537231` | FUN_005371f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537322` | FUN_005372d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5373a6` | FUN_005372d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b39f6` | FUN_005b39d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3a56` | FUN_005b3a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd292` | FUN_005dd220 | — | UNCONDITIONAL_CALL | Yes | Yes |
