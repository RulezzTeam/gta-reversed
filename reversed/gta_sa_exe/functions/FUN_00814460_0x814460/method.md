# Function: `FUN_00814460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x814460` |
| **Signature** | `undefined FUN_00814460(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x814460\n0x81446d"]
    BB1["Block 1\n0x81446f\n0x814475"]
    BB2["Block 2\n0x81447b\n0x814486"]
    BB3["Block 3\n0x8149b6\n0x8149d5"]
    BB4["Block 4\n0x81448c\n0x8144af"]
    BB5["Block 5\n0x8149ce\n0x8149d5"]
    BB6["Block 6\n0x8144b5\n0x8144e6"]
    BB7["Block 7\n0x8144e8\n0x814501"]
    BB8["Block 8\n0x814507\n0x814525"]
    BB9["Block 9\n0x814527\n0x814538"]
    BB10["Block 10\n0x81453e\n0x814544"]
    BB11["Block 11\n0x814546\n0x81454d"]
    BB12["Block 12\n0x81454f\n0x814556"]
    BB13["Block 13\n0x81455c\n0x81459a"]
    BB14["Block 14\n0x8145a0\n0x8145a7"]
    BB15["Block 15\n0x8145ad\n0x8145d6"]
    BB16["Block 16\n0x8146d7\n0x8146e4"]
    BB17["Block 17\n0x8146e6\n0x8146f5"]
    BB18["Block 18\n0x8146fb\n0x814700"]
    BB19["Block 19\n0x81472e\n0x814748"]
    BB20["Block 20\n0x814702\n0x81472c"]
    BB21["Block 21\n0x8145dc\n0x814602"]
    BB22["Block 22\n0x814604\n0x814615"]
    BB23["Block 23\n0x814617\n0x81461c"]
    BB24["Block 24\n0x814630\n0x814632"]
    BB25["Block 25\n0x814634\n0x814643"]
    BB26["Block 26\n0x814649\n0x814665"]
    BB27["Block 27\n0x814693\n0x8146ad"]
    BB28["Block 28\n0x814667\n0x814691"]
    BB29["Block 29\n0x8146b3\n0x8146d5"]
    BB30["Block 30\n0x81474e\n0x814772"]
    BB31["Block 31\n0x814777\n0x8147c3"]
    BB32["Block 32\n0x8147c5\n0x8147d9"]
    BB33["Block 33\n0x8147df\n0x8147e6"]
    BB34["Block 34\n0x8147e8\n0x8147ef"]
    BB35["Block 35\n0x8147f2\n0x814830"]
    BB36["Block 36\n0x81485e\n0x814878"]
    BB37["Block 37\n0x814832\n0x81485c"]
    BB38["Block 38\n0x81487e\n0x8148bd"]
    BB39["Block 39\n0x8148eb\n0x814905"]
    BB40["Block 40\n0x8148bf\n0x8148e9"]
    BB41["Block 41\n0x81490b\n0x814949"]
    BB42["Block 42\n0x81494c\n0x814967"]
    BB43["Block 43\n0x814969\n0x814984"]
    BB44["Block 44\n0x81498a\n0x81498c"]
    BB45["Block 45\n0x81498e\n0x814995"]
    BB46["Block 46\n0x814997\n0x8149b5"]
    BB47["Block 47\n0x8149ce\n0x8149d5"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB47
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB31
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB30
    BB20 -->|"fallthrough"| BB30
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB42
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x814460 | 0x81446d | 0 | 2 |
| 1 | 0x81446f | 0x814475 | 1 | 2 |
| 2 | 0x81447b | 0x814486 | 1 | 2 |
| 3 | 0x8149b6 | 0x8149d5 | 2 | 0 |
| 4 | 0x81448c | 0x8144af | 2 | 2 |
| 5 | 0x8149ce | 0x8149d5 | 1 | 0 |
| 6 | 0x8144b5 | 0x8144e6 | 1 | 2 |
| 7 | 0x8144e8 | 0x814501 | 1 | 1 |
| 8 | 0x814507 | 0x814525 | 2 | 2 |
| 9 | 0x814527 | 0x814538 | 1 | 1 |
| 10 | 0x81453e | 0x814544 | 2 | 2 |
| 11 | 0x814546 | 0x81454d | 1 | 2 |
| 12 | 0x81454f | 0x814556 | 2 | 2 |
| 13 | 0x81455c | 0x81459a | 2 | 2 |
| 14 | 0x8145a0 | 0x8145a7 | 1 | 2 |
| 15 | 0x8145ad | 0x8145d6 | 1 | 2 |
| 16 | 0x8146d7 | 0x8146e4 | 3 | 2 |
| 17 | 0x8146e6 | 0x8146f5 | 1 | 1 |
| 18 | 0x8146fb | 0x814700 | 2 | 2 |
| 19 | 0x81472e | 0x814748 | 1 | 1 |
| 20 | 0x814702 | 0x81472c | 1 | 1 |
| 21 | 0x8145dc | 0x814602 | 1 | 2 |
| 22 | 0x814604 | 0x814615 | 1 | 2 |
| 23 | 0x814617 | 0x81461c | 1 | 1 |
| 24 | 0x814630 | 0x814632 | 3 | 2 |
| 25 | 0x814634 | 0x814643 | 1 | 1 |
| 26 | 0x814649 | 0x814665 | 2 | 2 |
| 27 | 0x814693 | 0x8146ad | 1 | 1 |
| 28 | 0x814667 | 0x814691 | 1 | 1 |
| 29 | 0x8146b3 | 0x8146d5 | 2 | 1 |
| 30 | 0x81474e | 0x814772 | 3 | 1 |
| 31 | 0x814777 | 0x8147c3 | 1 | 2 |
| 32 | 0x8147c5 | 0x8147d9 | 1 | 1 |
| 33 | 0x8147df | 0x8147e6 | 2 | 2 |
| 34 | 0x8147e8 | 0x8147ef | 1 | 1 |
| 35 | 0x8147f2 | 0x814830 | 2 | 2 |
| 36 | 0x81485e | 0x814878 | 1 | 1 |
| 37 | 0x814832 | 0x81485c | 1 | 1 |
| 38 | 0x81487e | 0x8148bd | 2 | 2 |
| 39 | 0x8148eb | 0x814905 | 1 | 1 |
| 40 | 0x8148bf | 0x8148e9 | 1 | 1 |
| 41 | 0x81490b | 0x814949 | 2 | 1 |
| 42 | 0x81494c | 0x814967 | 2 | 2 |
| 43 | 0x814969 | 0x814984 | 1 | 1 |
| 44 | 0x81498a | 0x81498c | 2 | 2 |
| 45 | 0x81498e | 0x814995 | 1 | 2 |
| 46 | 0x814997 | 0x8149b5 | 1 | 0 |
| 47 | 0x8149ce | 0x8149d5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_18` | local | 86 |
| `iStack_10` | local | 85 |
| `iStack_14` | local | 86 |
| `iStack_20` | local | 83 |
| `iStack_4` | local | 85 |
| `iStack_8` | local | 85 |
| `iStack_c` | local | 85 |
| `iVar1` | local | 2 |
| `iVar3` | local | 3 |
| `iVar4` | local | 12 |
| `param_1` | param | 86 |
| `param_2` | param | 86 |
| `param_3` | param | 86 |
| `param_4` | param | 86 |
| `param_5` | param | 86 |
| `param_6` | param | 86 |
| `piStack_38` | local | 100 |
| `piVar2` | local | 1 |
| `puStack_34` | local | 105 |
| `uStack_1c` | local | 83 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | int |
| parameter | param_2 | int * |
| parameter | param_3 | int * |
| parameter | param_4 | int |
| parameter | param_5 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c9ea0, 8) |
| call_arg | callee: (ram, 0x7f5b10, 8) |
| call_arg | callee: (ram, 0x8149e0, 8) |
| call_arg | callee: (ram, 0x7f5c90, 8) |
| call_arg | callee: (ram, 0x7fde70, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fa030, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fe0a0, 8) |
| call_arg | callee: (ram, 0x7fde70, 8) |
| call_arg | callee: (ram, 0x7fc320, 8) |
| call_arg | callee: (ram, 0x7fc320, 8) |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| call_arg | callee: (ram, 0x814270, 8) |
| call_arg | callee: (ram, 0x4c9ea0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fc200, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fc200, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fde70, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fc200, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fc200, 8) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00814460["FUN_00814460"]
    FUN_004c9ea0_callee["FUN_004c9ea0"]
    FUN_00814460 -->|"call"| FUN_004c9ea0_callee
    FUN_007f5b10_callee["FUN_007f5b10"]
    FUN_00814460 -->|"call"| FUN_007f5b10_callee
    FUN_008149e0_callee["FUN_008149e0"]
    FUN_00814460 -->|"call"| FUN_008149e0_callee
    FUN_007f5c90_callee["FUN_007f5c90"]
    FUN_00814460 -->|"call"| FUN_007f5c90_callee
    FUN_007fde70_callee["FUN_007fde70"]
    FUN_00814460 -->|"call"| FUN_007fde70_callee
    None_callee[""]
    FUN_00814460 --->|"indirect"| None_callee
    FUN_007fa030_callee["FUN_007fa030"]
    FUN_00814460 -->|"call"| FUN_007fa030_callee
    None_callee[""]
    FUN_00814460 --->|"indirect"| None_callee
    FUN_007fe0a0_callee["FUN_007fe0a0"]
    FUN_00814460 -->|"call"| FUN_007fe0a0_callee
    FUN_007fde70_callee["FUN_007fde70"]
    FUN_00814460 -->|"call"| FUN_007fde70_callee
    FUN_007fc320_callee["FUN_007fc320"]
    FUN_00814460 -->|"call"| FUN_007fc320_callee
    FUN_007fc320_callee["FUN_007fc320"]
    FUN_00814460 -->|"call"| FUN_007fc320_callee
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_00814460 -->|"call"| FUN_007fc2d0_callee
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_00814460 -->|"call"| FUN_007fc2d0_callee
    FUN_00814270_callee["FUN_00814270"]
    FUN_00814460 -->|"call"| FUN_00814270_callee
    FUN_004c9ea0_callee["FUN_004c9ea0"]
    FUN_00814460 -->|"call"| FUN_004c9ea0_callee
    None_callee[""]
    FUN_00814460 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c9ea0` | `—` | `0x4c9ea0` | `0x81447c` | No | No |  |
| `FUN_007f5b10` | `—` | `0x7f5b10` | `0x8144a5` | No | No |  |
| `FUN_008149e0` | `—` | `0x8149e0` | `0x8144c0` | No | No |  |
| `FUN_007f5c90` | `—` | `0x7f5c90` | `0x8144ca` | No | No |  |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x8144d2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x814501` | Yes | No |  |
| `FUN_007fa030` | `—` | `0x7fa030` | `0x814512` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x814538` | Yes | No |  |
| `FUN_007fe0a0` | `—` | `0x7fe0a0` | `0x81455e` | No | No |  |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x814566` | No | No |  |
| `FUN_007fc320` | `—` | `0x7fc320` | `0x814572` | No | No |  |
| `FUN_007fc320` | `—` | `0x7fc320` | `0x81457e` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x814587` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x814590` | No | No |  |
| `FUN_00814270` | `—` | `0x814270` | `0x8145f5` | No | No |  |
| `FUN_004c9ea0` | `—` | `0x4c9ea0` | `0x814605` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x814643` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x81465a` | Yes | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x814667` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x81468b` | Yes | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x814693` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8146ad` | Yes | No |  |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x8146b7` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8146c2` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8146cd` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8146f5` | Yes | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x814702` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x814726` | Yes | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x81472e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x814748` | Yes | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x814755` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x814761` | No | No |  |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x81476a` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81477d` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x814788` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x814793` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81479e` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8147a9` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8147b4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8147d9` | Yes | No |  |
| `FUN_007fe190` | `—` | `0x7fe190` | `0x8147df` | No | No |  |
| `FUN_007fe0a0` | `—` | `0x7fe0a0` | `0x8147ea` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x8147f6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x814808` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x814817` | Yes | No |  |
| `FUN_007fdc30` | `—` | `0x7fdc30` | `0x81481c` | No | No |  |
| `FUN_007fdc80` | `—` | `0x7fdc80` | `0x814823` | No | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x814832` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x814856` | Yes | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x81485e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x814878` | Yes | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x814882` | No | No |  |
| `FUN_007fdc30` | `—` | `0x7fdc30` | `0x814889` | No | No |  |
| `FUN_007fdc80` | `—` | `0x7fdc80` | `0x814890` | No | No |  |
| `FUN_007fc320` | `—` | `0x7fc320` | `0x81489c` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x8148a5` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8148b0` | No | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x8148bf` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8148e3` | Yes | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x8148eb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x814905` | Yes | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x814911` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x81491d` | No | No |  |
| `FUN_007fe0a0` | `—` | `0x7fe0a0` | `0x814924` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x814936` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x814946` | Yes | No |  |
| `FUN_007fa090` | `—` | `0x7fa090` | `0x814954` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x814984` | Yes | No |  |
| `FUN_00813a10` | `—` | `0x813a10` | `0x8149a6` | No | No |  |
| `FUN_00812ac0` | `—` | `0x812ac0` | `0x8149c6` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 195 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x815da2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 15 | 0 |
