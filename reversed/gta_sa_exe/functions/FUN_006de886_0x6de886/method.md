# Function: `FUN_006de886`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6de886` |
| **Signature** | `undefined FUN_006de886(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 117 | **Edges:** 173

```mermaid
flowchart TD
    BB0["Block 0\n0x6de886\n0x6de8a2"]
    BB1["Block 1\n0x6df3b9\n0x6df3c5"]
    BB2["Block 2\n0x6de8a8\n0x6de8b0"]
    BB3["Block 3\n0x6de8b2\n0x6de8b2"]
    BB4["Block 4\n0x6de8b5\n0x6de8bc"]
    BB5["Block 5\n0x6de8c3\n0x6de8c3"]
    BB6["Block 6\n0x6de8be\n0x6de8c1"]
    BB7["Block 7\n0x6de8c8\n0x6de8f9"]
    BB8["Block 8\n0x6de8fb\n0x6de902"]
    BB9["Block 9\n0x6de904\n0x6de912"]
    BB10["Block 10\n0x6de915\n0x6de925"]
    BB11["Block 11\n0x6de93a\n0x6de945"]
    BB12["Block 12\n0x6de947\n0x6de949"]
    BB13["Block 13\n0x6de94b\n0x6de958"]
    BB14["Block 14\n0x6de927\n0x6de938"]
    BB15["Block 15\n0x6de95b\n0x6de95b"]
    BB16["Block 16\n0x6de95d\n0x6de95d"]
    BB17["Block 17\n0x6de962\n0x6de974"]
    BB18["Block 18\n0x6df3b9\n0x6df3c5"]
    BB19["Block 19\n0x6de97a\n0x6de99e"]
    BB20["Block 20\n0x6de9a0\n0x6de9a7"]
    BB21["Block 21\n0x6de9a9\n0x6de9c7"]
    BB22["Block 22\n0x6de9c9\n0x6de9d5"]
    BB23["Block 23\n0x6de9d7\n0x6de9d7"]
    BB24["Block 24\n0x6de9dc\n0x6dea04"]
    BB25["Block 25\n0x6dea0a\n0x6dea1c"]
    BB26["Block 26\n0x6dea1e\n0x6dea25"]
    BB27["Block 27\n0x6dea2b\n0x6dea3d"]
    BB28["Block 28\n0x6dea43\n0x6dea8b"]
    BB29["Block 29\n0x6dea8d\n0x6dea9f"]
    BB30["Block 30\n0x6deaa1\n0x6deaf7"]
    BB31["Block 31\n0x6deb01\n0x6deb99"]
    BB32["Block 32\n0x6deb9e\n0x6debae"]
    BB33["Block 33\n0x6df197\n0x6df1ac"]
    BB34["Block 34\n0x6df1b2\n0x6df1b8"]
    BB35["Block 35\n0x6df1be\n0x6df1ff"]
    BB36["Block 36\n0x6df201\n0x6df209"]
    BB37["Block 37\n0x6df211\n0x6df21a"]
    BB38["Block 38\n0x6df21c\n0x6df21f"]
    BB39["Block 39\n0x6df244\n0x6df24e"]
    BB40["Block 40\n0x6df221\n0x6df224"]
    BB41["Block 41\n0x6df226\n0x6df242"]
    BB42["Block 42\n0x6df252\n0x6df303"]
    BB43["Block 43\n0x6df308\n0x6df310"]
    BB44["Block 44\n0x6df3b9\n0x6df3c5"]
    BB45["Block 45\n0x6df316\n0x6df337"]
    BB46["Block 46\n0x6df339\n0x6df341"]
    BB47["Block 47\n0x6df34f\n0x6df34f"]
    BB48["Block 48\n0x6df343\n0x6df34a"]
    BB49["Block 49\n0x6debb4\n0x6debb5"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB49
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB43
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB43
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    MORE["... 67 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6de886 | 0x6de8a2 | 0 | 2 |
| 1 | 0x6df3b9 | 0x6df3c5 | 1 | 0 |
| 2 | 0x6de8a8 | 0x6de8b0 | 1 | 2 |
| 3 | 0x6de8b2 | 0x6de8b2 | 1 | 1 |
| 4 | 0x6de8b5 | 0x6de8bc | 2 | 2 |
| 5 | 0x6de8c3 | 0x6de8c3 | 1 | 1 |
| 6 | 0x6de8be | 0x6de8c1 | 1 | 1 |
| 7 | 0x6de8c8 | 0x6de8f9 | 2 | 2 |
| 8 | 0x6de8fb | 0x6de902 | 1 | 2 |
| 9 | 0x6de904 | 0x6de912 | 1 | 0 |
| 10 | 0x6de915 | 0x6de925 | 2 | 2 |
| 11 | 0x6de93a | 0x6de945 | 1 | 2 |
| 12 | 0x6de947 | 0x6de949 | 1 | 2 |
| 13 | 0x6de94b | 0x6de958 | 2 | 1 |
| 14 | 0x6de927 | 0x6de938 | 1 | 1 |
| 15 | 0x6de95b | 0x6de95b | 2 | 2 |
| 16 | 0x6de95d | 0x6de95d | 1 | 1 |
| 17 | 0x6de962 | 0x6de974 | 3 | 2 |
| 18 | 0x6df3b9 | 0x6df3c5 | 1 | 0 |
| 19 | 0x6de97a | 0x6de99e | 1 | 2 |
| 20 | 0x6de9a0 | 0x6de9a7 | 1 | 2 |
| 21 | 0x6de9a9 | 0x6de9c7 | 1 | 2 |
| 22 | 0x6de9c9 | 0x6de9d5 | 1 | 2 |
| 23 | 0x6de9d7 | 0x6de9d7 | 2 | 1 |
| 24 | 0x6de9dc | 0x6dea04 | 4 | 2 |
| 25 | 0x6dea0a | 0x6dea1c | 1 | 2 |
| 26 | 0x6dea1e | 0x6dea25 | 1 | 2 |
| 27 | 0x6dea2b | 0x6dea3d | 2 | 2 |
| 28 | 0x6dea43 | 0x6dea8b | 1 | 2 |
| 29 | 0x6dea8d | 0x6dea9f | 1 | 2 |
| 30 | 0x6deaa1 | 0x6deaf7 | 1 | 1 |
| 31 | 0x6deb01 | 0x6deb99 | 3 | 1 |
| 32 | 0x6deb9e | 0x6debae | 4 | 2 |
| 33 | 0x6df197 | 0x6df1ac | 1 | 2 |
| 34 | 0x6df1b2 | 0x6df1b8 | 1 | 2 |
| 35 | 0x6df1be | 0x6df1ff | 1 | 2 |
| 36 | 0x6df201 | 0x6df209 | 1 | 1 |
| 37 | 0x6df211 | 0x6df21a | 2 | 2 |
| 38 | 0x6df21c | 0x6df21f | 1 | 2 |
| 39 | 0x6df244 | 0x6df24e | 2 | 1 |
| 40 | 0x6df221 | 0x6df224 | 1 | 2 |
| 41 | 0x6df226 | 0x6df242 | 1 | 1 |
| 42 | 0x6df252 | 0x6df303 | 3 | 1 |
| 43 | 0x6df308 | 0x6df310 | 3 | 2 |
| 44 | 0x6df3b9 | 0x6df3c5 | 1 | 0 |
| 45 | 0x6df316 | 0x6df337 | 1 | 2 |
| 46 | 0x6df339 | 0x6df341 | 1 | 2 |
| 47 | 0x6df34f | 0x6df34f | 1 | 1 |
| 48 | 0x6df343 | 0x6df34a | 1 | 1 |
| 49 | 0x6debb4 | 0x6debb5 | 1 | 2 |
| 50 | 0x6def03 | 0x6def0b | 1 | 2 |
| 51 | 0x6df3b9 | 0x6df3c5 | 1 | 0 |
| 52 | 0x6def11 | 0x6def23 | 1 | 2 |
| 53 | 0x6def29 | 0x6def3e | 1 | 2 |
| 54 | 0x6def44 | 0x6def4a | 1 | 2 |
| 55 | 0x6def50 | 0x6defa5 | 1 | 2 |
| 56 | 0x6defa7 | 0x6defaa | 1 | 2 |
| 57 | 0x6defcf | 0x6defd9 | 2 | 1 |
| 58 | 0x6defac | 0x6defaf | 1 | 2 |
| 59 | 0x6defb1 | 0x6defcd | 1 | 1 |
| 60 | 0x6defe5 | 0x6df016 | 3 | 2 |
| 61 | 0x6df018 | 0x6df018 | 1 | 1 |
| 62 | 0x6df01a | 0x6df026 | 2 | 2 |
| 63 | 0x6df02c | 0x6df034 | 1 | 1 |
| 64 | 0x6df040 | 0x6df0cf | 2 | 2 |
| 65 | 0x6df0d5 | 0x6df0dd | 5 | 2 |
| 66 | 0x6df3b9 | 0x6df3c5 | 1 | 0 |
| 67 | 0x6df0e3 | 0x6df104 | 1 | 2 |
| 68 | 0x6df106 | 0x6df10e | 1 | 2 |
| 69 | 0x6df130 | 0x6df149 | 1 | 1 |
| 70 | 0x6df110 | 0x6df12e | 1 | 1 |
| 71 | 0x6df14e | 0x6df154 | 3 | 2 |
| 72 | 0x6df3b9 | 0x6df3c5 | 1 | 0 |
| 73 | 0x6df15a | 0x6df192 | 1 | 1 |
| 74 | 0x6debbb | 0x6debcb | 1 | 2 |
| 75 | 0x6decea | 0x6deced | 1 | 2 |
| 76 | 0x6decf3 | 0x6ded08 | 1 | 2 |
| 77 | 0x6ded0e | 0x6ded14 | 1 | 2 |
| 78 | 0x6ded1a | 0x6ded6f | 1 | 2 |
| 79 | 0x6ded71 | 0x6ded74 | 1 | 2 |
| 80 | 0x6ded99 | 0x6deda3 | 2 | 1 |
| 81 | 0x6ded76 | 0x6ded79 | 1 | 2 |
| 82 | 0x6ded7b | 0x6ded97 | 1 | 1 |
| 83 | 0x6dedaf | 0x6dede1 | 3 | 2 |
| 84 | 0x6dede3 | 0x6dede3 | 1 | 1 |
| 85 | 0x6dede5 | 0x6dedf1 | 2 | 2 |
| 86 | 0x6dedf7 | 0x6dedfb | 1 | 1 |
| 87 | 0x6dee00 | 0x6dee8f | 2 | 2 |
| 88 | 0x6dee95 | 0x6dee9d | 5 | 2 |
| 89 | 0x6df3b9 | 0x6df3c5 | 1 | 0 |
| 90 | 0x6deea3 | 0x6deec4 | 1 | 2 |
| 91 | 0x6deeca | 0x6deed2 | 1 | 2 |
| 92 | 0x6deef7 | 0x6deefe | 1 | 1 |
| 93 | 0x6df356 | 0x6df368 | 2 | 1 |
| 94 | 0x6deed4 | 0x6deed4 | 1 | 1 |
| 95 | 0x6deedb | 0x6deef2 | 2 | 1 |
| 96 | 0x6df36d | 0x6df373 | 4 | 2 |
| 97 | 0x6df3b9 | 0x6df3c5 | 1 | 0 |
| 98 | 0x6df375 | 0x6df3ad | 1 | 1 |
| 99 | 0x6debd1 | 0x6debd4 | 1 | 2 |
| 100 | 0x6debd6 | 0x6debe4 | 1 | 1 |
| 101 | 0x6debe9 | 0x6debfe | 2 | 2 |
| 102 | 0x6dec00 | 0x6dec03 | 1 | 2 |
| 103 | 0x6dec05 | 0x6dec26 | 1 | 2 |
| 104 | 0x6dec28 | 0x6dec2c | 3 | 2 |
| 105 | 0x6dec2e | 0x6dec36 | 1 | 2 |
| 106 | 0x6df3b9 | 0x6df3c5 | 1 | 0 |
| 107 | 0x6dec3c | 0x6dec44 | 3 | 2 |
| 108 | 0x6df3b9 | 0x6df3c5 | 1 | 0 |
| 109 | 0x6dec4a | 0x6dec64 | 1 | 2 |
| 110 | 0x6dec66 | 0x6dec6e | 1 | 2 |
| 111 | 0x6dec8d | 0x6deca3 | 1 | 1 |
| 112 | 0x6dec70 | 0x6dec8b | 1 | 1 |
| 113 | 0x6deca8 | 0x6decae | 3 | 2 |
| 114 | 0x6df3b9 | 0x6df3c5 | 1 | 0 |
| 115 | 0x6decb4 | 0x6dece5 | 1 | 1 |
| 116 | 0x6df3ae | 0x6df3c5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar2` | local | 3 |
| `cVar4` | local | 2 |
| `fVar11` | local | 4 |
| `fVar12` | local | 14 |
| `fVar14` | local | 10 |
| `iVar5` | local | 3 |
| `iVar9` | local | 14 |
| `in_ECX` | local | 1 |
| `in_stack_000000cc` | local | 72 |
| `in_stack_000000d0` | local | 72 |
| `in_stack_000000d4` | local | 72 |
| `in_stack_000000d8` | local | 72 |
| `in_stack_000000dc` | local | 72 |
| `in_stack_000000e0` | local | 72 |
| `in_stack_000000e8` | local | 72 |
| `in_stack_000000ec` | local | 72 |
| `in_stack_000000f0` | local | 72 |
| `in_stack_000000f4` | local | 72 |
| `param_1` | param | 8 |
| `param_10` | param | 75 |
| `param_11` | param | 75 |
| `param_12` | param | 75 |
| `param_13` | param | 74 |
| `param_14` | param | 83 |
| `param_16` | param | 78 |
| `param_2` | param | 84 |
| `param_3` | param | 74 |
| `param_4` | param | 74 |
| `param_5` | param | 74 |
| `param_6` | param | 74 |
| `param_7` | param | 75 |
| `param_8` | param | 75 |
| `param_9` | param | 75 |
| `pcVar19` | local | 5 |
| `pfVar6` | local | 3 |
| `pfVar8` | local | 4 |
| `puVar10` | local | 6 |
| `puVar15` | local | 2 |
| `puVar3` | local | 1 |
| `uVar13` | local | 13 |
| `uVar16` | local | 6 |
| `uVar17` | local | 2 |
| `uVar18` | local | 2 |
| `uVar20` | local | 2 |
| `uVar21` | local | 2 |
| `uVar7` | local | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_16 | float |
| parameter | param_12 | float |
| parameter | param_13 | undefined4 |
| parameter | param_14 | float |
| parameter | param_8 | float |
| parameter | param_9 | float |
| parameter | param_10 | float |
| parameter | param_11 | float |
| parameter | param_4 | float |
| parameter | param_5 | float |
| parameter | param_6 | uint |
| parameter | param_7 | float |
| parameter | param_1 | undefined4 |
| parameter | param_2 | float |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x55e710, 8) |
| call_arg | callee: (ram, 0x6eb690, 8) |
| call_arg | callee: (ram, 0x55e650, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x59c970, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x49f040, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x506eb0, 8) |
| call_arg | callee: (ram, 0x6d2bf0, 8) |
| call_arg | callee: (ram, 0x6d2d50, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x411a00, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x406d70, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x6d2d50, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x411a00, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006de886["FUN_006de886"]
    FUN_00405876_caller["FUN_00405876"]
    FUN_00405876_caller --> FUN_006de886
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006de886 -->|"call"| FUN_0056e0d0_callee
    FUN_0055e710_callee["FUN_0055e710"]
    FUN_006de886 -->|"call"| FUN_0055e710_callee
    FUN_006eb690_callee["FUN_006eb690"]
    FUN_006de886 -->|"call"| FUN_006eb690_callee
    FUN_0055e650_callee["FUN_0055e650"]
    FUN_006de886 -->|"call"| FUN_0055e650_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_006de886 -->|"call"| FUN_0040fec0_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_006de886 -->|"call"| FUN_0040fec0_callee
    FUN_0059c970_callee["FUN_0059c970"]
    FUN_006de886 -->|"call"| FUN_0059c970_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006de886 -->|"call"| FUN_00821b40_callee
    thunk_FUN_0040742c_callee["thunk_FUN_0040742c"]
    FUN_006de886 -->|"call"| thunk_FUN_0040742c_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_006de886 -->|"call"| FUN_0056e210_callee
    FUN_00506eb0_callee["FUN_00506eb0"]
    FUN_006de886 -->|"call"| FUN_00506eb0_callee
    FUN_006d2bf0_callee["FUN_006d2bf0"]
    FUN_006de886 -->|"call"| FUN_006d2bf0_callee
    FUN_006d2d50_callee["FUN_006d2d50"]
    FUN_006de886 -->|"call"| FUN_006d2d50_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_006de886 -->|"call"| FUN_0040fec0_callee
    FUN_00411a00_callee["FUN_00411a00"]
    FUN_006de886 -->|"call"| FUN_00411a00_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_006de886 -->|"call"| FUN_0040fec0_callee
    FUN_00406d70_callee["FUN_00406d70"]
    FUN_006de886 -->|"call"| FUN_00406d70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405876` | `—` | `0x405876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6de890` | No | No |  |
| `FUN_0055e710` | `—` | `0x55e710` | `0x6de990` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x6de9bd` | No | No |  |
| `FUN_0055e650` | `—` | `0x55e650` | `0x6dea35` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6deabf` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6deacd` | No | No |  |
| `FUN_0059c970` | `—` | `0x59c970` | `0x6deb15` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6deb44` | No | No |  |
| `thunk_FUN_0040742c` | `—` | `0x49f040` | `0x6deb5a` | No | Yes | FUN_0040742c |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6deb8a` | No | No |  |
| `FUN_00506eb0` | `—` | `0x506eb0` | `0x6deb99` | No | No |  |
| `FUN_006d2bf0` | `—` | `0x6d2bf0` | `0x6deba1` | No | No |  |
| `FUN_006d2d50` | `—` | `0x6d2d50` | `0x6debe4` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6dec79` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x6dec86` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6dec96` | No | No |  |
| `FUN_00406d70` | `—` | `0x406d70` | `0x6deca3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6decc5` | Yes | No |  |
| `FUN_006d2d50` | `—` | `0x6d2d50` | `0x6ded01` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x6ded41` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6dedbf` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x6dedcb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6dedd4` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x6dee0a` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6dee42` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x6dee4e` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x6dee83` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6deee0` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x6deeed` | No | No |  |
| `FUN_006d2d50` | `—` | `0x6d2d50` | `0x6def37` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x6def77` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6deff4` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x6df000` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6df009` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x6df04a` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6df082` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x6df08e` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x6df0c3` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6df11c` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x6df129` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6df13c` | No | No |  |
| `FUN_00406d70` | `—` | `0x406d70` | `0x6df149` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6df16b` | Yes | No |  |
| `FUN_006d2d50` | `—` | `0x6d2d50` | `0x6df1a5` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x6df1e5` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x6df1ef` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x6df26d` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x6df28b` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6df294` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x6df2c3` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x6df303` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6df35b` | No | No |  |
| `FUN_00406d70` | `—` | `0x406d70` | `0x6df368` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6df387` | Yes | No |  |
| `FUN_00720930` | `—` | `0x720930` | `0x6df3b1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40587c` | FUN_00405876 | — | UNCONDITIONAL_CALL | Yes | Yes |
