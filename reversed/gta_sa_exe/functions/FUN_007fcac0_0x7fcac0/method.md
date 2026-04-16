# Function: `FUN_007fcac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fcac0` |
| **Signature** | `undefined FUN_007fcac0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 79 | **Edges:** 122

```mermaid
flowchart TD
    BB0["Block 0\n0x7fcac0\n0x7fcace"]
    BB1["Block 1\n0x7fcad3\n0x7fcad3"]
    BB2["Block 2\n0x7fcad5\n0x7fcaf4"]
    BB3["Block 3\n0x7fcaf6\n0x7fcb0c"]
    BB4["Block 4\n0x7fcb0e\n0x7fcb1a"]
    BB5["Block 5\n0x7fcb1c\n0x7fcb1c"]
    BB6["Block 6\n0x7fcb1e\n0x7fcb29"]
    BB7["Block 7\n0x7fcb2e\n0x7fcb2e"]
    BB8["Block 8\n0x7fcb33\n0x7fcb3c"]
    BB9["Block 9\n0x7fcb3e\n0x7fcb3f"]
    BB10["Block 10\n0x7fcb41\n0x7fcb4d"]
    BB11["Block 11\n0x7fcb52\n0x7fcb52"]
    BB12["Block 12\n0x7fcb54\n0x7fcb60"]
    BB13["Block 13\n0x7fcb65\n0x7fcb65"]
    BB14["Block 14\n0x7fcb67\n0x7fcbb0"]
    BB15["Block 15\n0x7fcbb2\n0x7fcbbf"]
    BB16["Block 16\n0x7fcbc1\n0x7fcbd3"]
    BB17["Block 17\n0x7fcbd9\n0x7fcbe1"]
    BB18["Block 18\n0x7fcbe3\n0x7fcbe8"]
    BB19["Block 19\n0x7fcc2f\n0x7fcc35"]
    BB20["Block 20\n0x7fcc37\n0x7fcc44"]
    BB21["Block 21\n0x7fcc46\n0x7fcc58"]
    BB22["Block 22\n0x7fcc5e\n0x7fcc65"]
    BB23["Block 23\n0x7fcc67\n0x7fcc67"]
    BB24["Block 24\n0x7fcbea\n0x7fcbf7"]
    BB25["Block 25\n0x7fcbf9\n0x7fcc05"]
    BB26["Block 26\n0x7fcc07\n0x7fcc19"]
    BB27["Block 27\n0x7fcc1f\n0x7fcc25"]
    BB28["Block 28\n0x7fcc27\n0x7fcc2d"]
    BB29["Block 29\n0x7fcc71\n0x7fcc77"]
    BB30["Block 30\n0x7fcc79\n0x7fcc8b"]
    BB31["Block 31\n0x7fcc91\n0x7fcc97"]
    BB32["Block 32\n0x7fcc99\n0x7fcca6"]
    BB33["Block 33\n0x7fcca8\n0x7fccba"]
    BB34["Block 34\n0x7fccc0\n0x7fcccd"]
    BB35["Block 35\n0x7fcccf\n0x7fccdc"]
    BB36["Block 36\n0x7fccde\n0x7fccf0"]
    BB37["Block 37\n0x7fccf6\n0x7fcd08"]
    BB38["Block 38\n0x7fcd0a\n0x7fcd16"]
    BB39["Block 39\n0x7fcd18\n0x7fcd2a"]
    BB40["Block 40\n0x7fcd30\n0x7fcd36"]
    BB41["Block 41\n0x7fcd38\n0x7fcd45"]
    BB42["Block 42\n0x7fcd47\n0x7fcd59"]
    BB43["Block 43\n0x7fcd5f\n0x7fcd65"]
    BB44["Block 44\n0x7fcd67\n0x7fcd74"]
    BB45["Block 45\n0x7fcd76\n0x7fcd88"]
    BB46["Block 46\n0x7fcd8e\n0x7fcda1"]
    BB47["Block 47\n0x7fcda3\n0x7fcdb0"]
    BB48["Block 48\n0x7fcdb2\n0x7fcdc4"]
    BB49["Block 49\n0x7fcdca\n0x7fcdd0"]
    BB1 -->|"branch false"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB11 -->|"branch false"| BB12
    BB13 -->|"branch false"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB31
    BB23 -->|"fallthrough"| BB29
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB31
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 29 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fcac0 | 0x7fcace | 0 | 1 |
| 1 | 0x7fcad3 | 0x7fcad3 | 2 | 2 |
| 2 | 0x7fcad5 | 0x7fcaf4 | 1 | 1 |
| 3 | 0x7fcaf6 | 0x7fcb0c | 2 | 2 |
| 4 | 0x7fcb0e | 0x7fcb1a | 1 | 1 |
| 5 | 0x7fcb1c | 0x7fcb1c | 2 | 2 |
| 6 | 0x7fcb1e | 0x7fcb29 | 1 | 1 |
| 7 | 0x7fcb2e | 0x7fcb2e | 2 | 1 |
| 8 | 0x7fcb33 | 0x7fcb3c | 2 | 2 |
| 9 | 0x7fcb3e | 0x7fcb3f | 1 | 2 |
| 10 | 0x7fcb41 | 0x7fcb4d | 1 | 1 |
| 11 | 0x7fcb52 | 0x7fcb52 | 2 | 2 |
| 12 | 0x7fcb54 | 0x7fcb60 | 1 | 1 |
| 13 | 0x7fcb65 | 0x7fcb65 | 2 | 2 |
| 14 | 0x7fcb67 | 0x7fcbb0 | 1 | 2 |
| 15 | 0x7fcbb2 | 0x7fcbbf | 1 | 2 |
| 16 | 0x7fcbc1 | 0x7fcbd3 | 1 | 1 |
| 17 | 0x7fcbd9 | 0x7fcbe1 | 3 | 2 |
| 18 | 0x7fcbe3 | 0x7fcbe8 | 1 | 2 |
| 19 | 0x7fcc2f | 0x7fcc35 | 2 | 2 |
| 20 | 0x7fcc37 | 0x7fcc44 | 1 | 2 |
| 21 | 0x7fcc46 | 0x7fcc58 | 1 | 1 |
| 22 | 0x7fcc5e | 0x7fcc65 | 3 | 2 |
| 23 | 0x7fcc67 | 0x7fcc67 | 1 | 1 |
| 24 | 0x7fcbea | 0x7fcbf7 | 1 | 2 |
| 25 | 0x7fcbf9 | 0x7fcc05 | 1 | 2 |
| 26 | 0x7fcc07 | 0x7fcc19 | 1 | 1 |
| 27 | 0x7fcc1f | 0x7fcc25 | 3 | 2 |
| 28 | 0x7fcc27 | 0x7fcc2d | 1 | 1 |
| 29 | 0x7fcc71 | 0x7fcc77 | 2 | 2 |
| 30 | 0x7fcc79 | 0x7fcc8b | 1 | 1 |
| 31 | 0x7fcc91 | 0x7fcc97 | 4 | 2 |
| 32 | 0x7fcc99 | 0x7fcca6 | 1 | 2 |
| 33 | 0x7fcca8 | 0x7fccba | 1 | 1 |
| 34 | 0x7fccc0 | 0x7fcccd | 3 | 2 |
| 35 | 0x7fcccf | 0x7fccdc | 1 | 2 |
| 36 | 0x7fccde | 0x7fccf0 | 1 | 1 |
| 37 | 0x7fccf6 | 0x7fcd08 | 3 | 2 |
| 38 | 0x7fcd0a | 0x7fcd16 | 1 | 2 |
| 39 | 0x7fcd18 | 0x7fcd2a | 1 | 1 |
| 40 | 0x7fcd30 | 0x7fcd36 | 3 | 2 |
| 41 | 0x7fcd38 | 0x7fcd45 | 1 | 2 |
| 42 | 0x7fcd47 | 0x7fcd59 | 1 | 1 |
| 43 | 0x7fcd5f | 0x7fcd65 | 3 | 2 |
| 44 | 0x7fcd67 | 0x7fcd74 | 1 | 2 |
| 45 | 0x7fcd76 | 0x7fcd88 | 1 | 1 |
| 46 | 0x7fcd8e | 0x7fcda1 | 3 | 2 |
| 47 | 0x7fcda3 | 0x7fcdb0 | 1 | 2 |
| 48 | 0x7fcdb2 | 0x7fcdc4 | 1 | 1 |
| 49 | 0x7fcdca | 0x7fcdd0 | 3 | 2 |
| 50 | 0x7fcdd2 | 0x7fcddf | 1 | 2 |
| 51 | 0x7fcde1 | 0x7fcdf3 | 1 | 1 |
| 52 | 0x7fcdf9 | 0x7fcdff | 3 | 2 |
| 53 | 0x7fce01 | 0x7fce0e | 1 | 2 |
| 54 | 0x7fce10 | 0x7fce22 | 1 | 1 |
| 55 | 0x7fce28 | 0x7fce2e | 3 | 2 |
| 56 | 0x7fce30 | 0x7fce3d | 1 | 2 |
| 57 | 0x7fce3f | 0x7fce51 | 1 | 1 |
| 58 | 0x7fce57 | 0x7fce63 | 3 | 2 |
| 59 | 0x7fce65 | 0x7fce72 | 1 | 2 |
| 60 | 0x7fce74 | 0x7fce86 | 1 | 1 |
| 61 | 0x7fce8c | 0x7fce92 | 3 | 2 |
| 62 | 0x7fce94 | 0x7fcea1 | 1 | 2 |
| 63 | 0x7fcea3 | 0x7fceb5 | 1 | 1 |
| 64 | 0x7fcebb | 0x7fcf0a | 3 | 1 |
| 65 | 0x7fcf0e | 0x7fcf2d | 2 | 2 |
| 66 | 0x7fcf62 | 0x7fcf77 | 1 | 1 |
| 67 | 0x7fcf2f | 0x7fcf32 | 1 | 2 |
| 68 | 0x7fcf34 | 0x7fcf47 | 1 | 1 |
| 69 | 0x7fcf4d | 0x7fcf60 | 2 | 1 |
| 70 | 0x7fcf79 | 0x7fcfc3 | 2 | 2 |
| 71 | 0x7fcfc5 | 0x7fcfd6 | 1 | 1 |
| 72 | 0x7fcfd9 | 0x7fcfe6 | 2 | 2 |
| 73 | 0x7fcf0c | 0x7fcf0c | 1 | 1 |
| 74 | 0x7fcfec | 0x7fd0f6 | 1 | 0 |
| 75 | 0x7fcb65 | 0x7fcb65 | 1 | 1 |
| 76 | 0x7fcb52 | 0x7fcb52 | 1 | 1 |
| 77 | 0x7fcb1c | 0x7fcb1c | 1 | 1 |
| 78 | 0x7fcad3 | 0x7fcad3 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_EDX` | local | 1 |
| `extraout_EDX_00` | local | 1 |
| `extraout_EDX_01` | local | 1 |
| `iVar3` | local | 18 |
| `iVar5` | local | 3 |
| `iVar8` | local | 30 |
| `piVar1` | local | 1 |
| `piVar7` | local | 3 |
| `puVar4` | local | 22 |
| `uVar2` | local | 4 |
| `uVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0xc, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fc3c0, 8) |
| global_write | addr: (register, 0x1c, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007fcac0["FUN_007fcac0"]
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_007fcac0 -->|"call"| FUN_007fc2d0_callee
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_007fcac0 -->|"call"| FUN_007fc2d0_callee
    None_callee[""]
    FUN_007fcac0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fcac0 --->|"indirect"| None_callee
    FUN_007fc3c0_callee["FUN_007fc3c0"]
    FUN_007fcac0 -->|"call"| FUN_007fc3c0_callee
    FUN_007fc3c0_callee["FUN_007fc3c0"]
    FUN_007fcac0 -->|"call"| FUN_007fc3c0_callee
    FUN_007fc3c0_callee["FUN_007fc3c0"]
    FUN_007fcac0 -->|"call"| FUN_007fc3c0_callee
    FUN_007fc3c0_callee["FUN_007fc3c0"]
    FUN_007fcac0 -->|"call"| FUN_007fc3c0_callee
    FUN_007fc3c0_callee["FUN_007fc3c0"]
    FUN_007fcac0 -->|"call"| FUN_007fc3c0_callee
    FUN_007fc3c0_callee["FUN_007fc3c0"]
    FUN_007fcac0 -->|"call"| FUN_007fc3c0_callee
    FUN_007fc3c0_callee["FUN_007fc3c0"]
    FUN_007fcac0 -->|"call"| FUN_007fc3c0_callee
    FUN_007fc3c0_callee["FUN_007fc3c0"]
    FUN_007fcac0 -->|"call"| FUN_007fc3c0_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_007fcac0 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_007fcac0 -->|"call"| FUN_007fc340_callee
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_007fcac0 -->|"call"| FUN_007fc2d0_callee
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_007fcac0 -->|"call"| FUN_007fc2d0_callee
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_007fcac0 -->|"call"| FUN_007fc2d0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fcebe` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fcec6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fcf18` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fcf47` | Yes | No |  |
| `FUN_007fc3c0` | `—` | `0x7fc3c0` | `0x7fcf52` | No | No |  |
| `FUN_007fc3c0` | `—` | `0x7fc3c0` | `0x7fcf66` | No | No |  |
| `FUN_007fc3c0` | `—` | `0x7fc3c0` | `0x7fcf6f` | No | No |  |
| `FUN_007fc3c0` | `—` | `0x7fc3c0` | `0x7fcf7e` | No | No |  |
| `FUN_007fc3c0` | `—` | `0x7fc3c0` | `0x7fcf86` | No | No |  |
| `FUN_007fc3c0` | `—` | `0x7fc3c0` | `0x7fcf8f` | No | No |  |
| `FUN_007fc3c0` | `—` | `0x7fc3c0` | `0x7fcfa2` | No | No |  |
| `FUN_007fc3c0` | `—` | `0x7fc3c0` | `0x7fcfb5` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x7fcfc8` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x7fcfd1` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fcff4` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fcffd` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd015` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd02b` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd033` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd03b` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd052` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd05b` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x7fd071` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x7fd07a` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x7fd084` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x7fd08d` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd098` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd0a3` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd0b1` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd0c0` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd0c8` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd0d3` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd0df` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x7fd0ea` | No | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x7fd0f6` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 3178 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f6853` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
