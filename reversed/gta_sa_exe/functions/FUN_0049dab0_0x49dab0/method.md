# Function: `FUN_0049dab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49dab0` |
| **Signature** | `undefined FUN_0049dab0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 85 | **Edges:** 128

```mermaid
flowchart TD
    BB0["Block 0\n0x49dab0\n0x49dace"]
    BB1["Block 1\n0x49dad0\n0x49dade"]
    BB2["Block 2\n0x49dae3\n0x49daf4"]
    BB3["Block 3\n0x49dafa\n0x49db00"]
    BB4["Block 4\n0x49db06\n0x49db13"]
    BB5["Block 5\n0x49db15\n0x49db1e"]
    BB6["Block 6\n0x49db20\n0x49db29"]
    BB7["Block 7\n0x49db2b\n0x49db34"]
    BB8["Block 8\n0x49db36\n0x49db3f"]
    BB9["Block 9\n0x49db41\n0x49db41"]
    BB10["Block 10\n0x49db49\n0x49db5d"]
    BB11["Block 11\n0x49db6d\n0x49db75"]
    BB12["Block 12\n0x49db5f\n0x49db6b"]
    BB13["Block 13\n0x49db79\n0x49db8d"]
    BB14["Block 14\n0x49db8f\n0x49db9d"]
    BB15["Block 15\n0x49dba2\n0x49dc01"]
    BB16["Block 16\n0x49dc10\n0x49dc1f"]
    BB17["Block 17\n0x49dc25\n0x49dc2a"]
    BB18["Block 18\n0x49dc2c\n0x49dc3a"]
    BB19["Block 19\n0x49dc3f\n0x49dc7a"]
    BB20["Block 20\n0x49dc8a\n0x49dc8a"]
    BB21["Block 21\n0x49dc7c\n0x49dc88"]
    BB22["Block 22\n0x49dc8c\n0x49dca6"]
    BB23["Block 23\n0x49dcac\n0x49dcb0"]
    BB24["Block 24\n0x49dcb6\n0x49dd71"]
    BB25["Block 25\n0x49dd73\n0x49dd81"]
    BB26["Block 26\n0x49dd86\n0x49dd8b"]
    BB27["Block 27\n0x49dd8d\n0x49dd9b"]
    BB28["Block 28\n0x49dda0\n0x49de1a"]
    BB29["Block 29\n0x49de1d\n0x49de24"]
    BB30["Block 30\n0x49de2a\n0x49de2a"]
    BB31["Block 31\n0x49de2c\n0x49de2c"]
    BB32["Block 32\n0x49de32\n0x49de63"]
    BB33["Block 33\n0x49de69\n0x49de7a"]
    BB34["Block 34\n0x49de80\n0x49de8d"]
    BB35["Block 35\n0x49de95\n0x49de98"]
    BB36["Block 36\n0x49de8f\n0x49de93"]
    BB37["Block 37\n0x49de9c\n0x49dea4"]
    BB38["Block 38\n0x49dea6\n0x49deaa"]
    BB39["Block 39\n0x49deb3\n0x49debb"]
    BB40["Block 40\n0x49debd\n0x49debd"]
    BB41["Block 41\n0x49dec0\n0x49df4c"]
    BB42["Block 42\n0x49df4f\n0x49df60"]
    BB43["Block 43\n0x49df66\n0x49e015"]
    BB44["Block 44\n0x49e018\n0x49e025"]
    BB45["Block 45\n0x49e02b\n0x49e034"]
    BB46["Block 46\n0x49e179\n0x49e1c9"]
    BB47["Block 47\n0x49e03a\n0x49e043"]
    BB48["Block 48\n0x49e0e1\n0x49e0ea"]
    BB49["Block 49\n0x49e5cc\n0x49e5d6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB31
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB29
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB16
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB44
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB44
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB42
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB48
    MORE["... 35 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49dab0 | 0x49dace | 0 | 2 |
| 1 | 0x49dad0 | 0x49dade | 1 | 1 |
| 2 | 0x49dae3 | 0x49daf4 | 2 | 2 |
| 3 | 0x49dafa | 0x49db00 | 1 | 2 |
| 4 | 0x49db06 | 0x49db13 | 1 | 2 |
| 5 | 0x49db15 | 0x49db1e | 1 | 2 |
| 6 | 0x49db20 | 0x49db29 | 1 | 2 |
| 7 | 0x49db2b | 0x49db34 | 1 | 2 |
| 8 | 0x49db36 | 0x49db3f | 1 | 2 |
| 9 | 0x49db41 | 0x49db41 | 5 | 1 |
| 10 | 0x49db49 | 0x49db5d | 2 | 2 |
| 11 | 0x49db6d | 0x49db75 | 1 | 1 |
| 12 | 0x49db5f | 0x49db6b | 1 | 1 |
| 13 | 0x49db79 | 0x49db8d | 2 | 2 |
| 14 | 0x49db8f | 0x49db9d | 1 | 1 |
| 15 | 0x49dba2 | 0x49dc01 | 2 | 2 |
| 16 | 0x49dc10 | 0x49dc1f | 2 | 2 |
| 17 | 0x49dc25 | 0x49dc2a | 1 | 2 |
| 18 | 0x49dc2c | 0x49dc3a | 1 | 1 |
| 19 | 0x49dc3f | 0x49dc7a | 2 | 2 |
| 20 | 0x49dc8a | 0x49dc8a | 1 | 1 |
| 21 | 0x49dc7c | 0x49dc88 | 1 | 1 |
| 22 | 0x49dc8c | 0x49dca6 | 2 | 2 |
| 23 | 0x49dcac | 0x49dcb0 | 1 | 2 |
| 24 | 0x49dcb6 | 0x49dd71 | 1 | 2 |
| 25 | 0x49dd73 | 0x49dd81 | 1 | 1 |
| 26 | 0x49dd86 | 0x49dd8b | 2 | 2 |
| 27 | 0x49dd8d | 0x49dd9b | 1 | 1 |
| 28 | 0x49dda0 | 0x49de1a | 2 | 1 |
| 29 | 0x49de1d | 0x49de24 | 4 | 2 |
| 30 | 0x49de2a | 0x49de2a | 1 | 1 |
| 31 | 0x49de2c | 0x49de2c | 2 | 2 |
| 32 | 0x49de32 | 0x49de63 | 1 | 2 |
| 33 | 0x49de69 | 0x49de7a | 1 | 2 |
| 34 | 0x49de80 | 0x49de8d | 1 | 2 |
| 35 | 0x49de95 | 0x49de98 | 1 | 1 |
| 36 | 0x49de8f | 0x49de93 | 1 | 1 |
| 37 | 0x49de9c | 0x49dea4 | 2 | 2 |
| 38 | 0x49dea6 | 0x49deaa | 1 | 1 |
| 39 | 0x49deb3 | 0x49debb | 2 | 2 |
| 40 | 0x49debd | 0x49debd | 1 | 1 |
| 41 | 0x49dec0 | 0x49df4c | 2 | 1 |
| 42 | 0x49df4f | 0x49df60 | 2 | 2 |
| 43 | 0x49df66 | 0x49e015 | 1 | 1 |
| 44 | 0x49e018 | 0x49e025 | 4 | 2 |
| 45 | 0x49e02b | 0x49e034 | 1 | 2 |
| 46 | 0x49e179 | 0x49e1c9 | 2 | 1 |
| 47 | 0x49e03a | 0x49e043 | 1 | 2 |
| 48 | 0x49e0e1 | 0x49e0ea | 1 | 2 |
| 49 | 0x49e5cc | 0x49e5d6 | 1 | 0 |
| 50 | 0x49e0f0 | 0x49e0f7 | 1 | 2 |
| 51 | 0x49e0f9 | 0x49e115 | 1 | 1 |
| 52 | 0x49e11f | 0x49e121 | 2 | 2 |
| 53 | 0x49e123 | 0x49e13f | 1 | 1 |
| 54 | 0x49e149 | 0x49e177 | 2 | 1 |
| 55 | 0x49e049 | 0x49e050 | 1 | 2 |
| 56 | 0x49e052 | 0x49e06e | 1 | 1 |
| 57 | 0x49e078 | 0x49e07a | 2 | 2 |
| 58 | 0x49e07c | 0x49e098 | 1 | 1 |
| 59 | 0x49e0a2 | 0x49e0dc | 2 | 1 |
| 60 | 0x49e1d9 | 0x49e1ed | 3 | 2 |
| 61 | 0x49e1f3 | 0x49e1fa | 1 | 1 |
| 62 | 0x49e1ef | 0x49e1f1 | 1 | 1 |
| 63 | 0x49e1fc | 0x49e202 | 2 | 2 |
| 64 | 0x49e208 | 0x49e249 | 1 | 2 |
| 65 | 0x49e24b | 0x49e259 | 1 | 1 |
| 66 | 0x49e25e | 0x49e27b | 2 | 2 |
| 67 | 0x49e27d | 0x49e28b | 1 | 1 |
| 68 | 0x49e290 | 0x49e2ad | 2 | 2 |
| 69 | 0x49e2af | 0x49e2bd | 1 | 1 |
| 70 | 0x49e2c2 | 0x49e2df | 2 | 2 |
| 71 | 0x49e2e1 | 0x49e2ef | 1 | 1 |
| 72 | 0x49e2f4 | 0x49e3e2 | 2 | 0 |
| 73 | 0x49e3e3 | 0x49e3e5 | 1 | 2 |
| 74 | 0x49e3e7 | 0x49e3ea | 1 | 2 |
| 75 | 0x49e3f0 | 0x49e40d | 2 | 2 |
| 76 | 0x49e40f | 0x49e41d | 1 | 1 |
| 77 | 0x49e422 | 0x49e463 | 2 | 2 |
| 78 | 0x49e465 | 0x49e473 | 1 | 1 |
| 79 | 0x49e478 | 0x49e495 | 2 | 2 |
| 80 | 0x49e497 | 0x49e4a5 | 1 | 1 |
| 81 | 0x49e4aa | 0x49e4c7 | 2 | 2 |
| 82 | 0x49e4c9 | 0x49e4d7 | 1 | 1 |
| 83 | 0x49e4dc | 0x49e5c9 | 2 | 1 |
| 84 | 0x49e5cc | 0x49e5d6 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar13` | local | 3 |
| `bVar3` | local | 6 |
| `cStack_85` | local | 61 |
| `cVar4` | local | 3 |
| `fStack_3c` | local | 27 |
| `fStack_40` | local | 27 |
| `fStack_48` | local | 27 |
| `fStack_4c` | local | 27 |
| `fStack_54` | local | 27 |
| `fStack_58` | local | 27 |
| `fStack_60` | local | 75 |
| `fStack_64` | local | 75 |
| `fStack_6c` | local | 63 |
| `fStack_70` | local | 63 |
| `fStack_74` | local | 63 |
| `fStack_7c` | local | 76 |
| `fStack_80` | local | 76 |
| `fStack_84` | local | 78 |
| `fStack_90` | local | 76 |
| `fStack_94` | local | 76 |
| `fStack_98` | local | 76 |
| `fVar14` | local | 1 |
| `fVar2` | local | 3 |
| `iStack_34` | local | 64 |
| `iVar1` | local | 2 |
| `iVar6` | local | 7 |
| `iVar7` | local | 5 |
| `param_1` | param | 1 |
| `puVar10` | local | 2 |
| `puVar11` | local | 2 |
| `puVar12` | local | 2 |
| `puVar9` | local | 3 |
| `uStack_38` | local | 27 |
| `uStack_44` | local | 27 |
| `uStack_50` | local | 27 |
| `uStack_5c` | local | 75 |
| `uStack_68` | local | 64 |
| `uStack_78` | local | 76 |
| `uStack_8c` | local | 78 |
| `uStack_9c` | local | 1 |
| `uVar5` | local | 6 |
| `uVar8` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x49d520, 8) |
| call_arg | callee: (ram, 0x49d4d0, 8) |
| call_arg | callee: (ram, 0x49d350, 8) |
| call_arg | callee: (ram, 0x49d3a0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x4c4c70, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x6fc580, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x724770, 8) |
| call_arg | callee: (ram, 0x7000e0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x70ba00, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0049dab0["FUN_0049dab0"]
    FUN_00536982_caller["FUN_00536982"]
    FUN_00536982_caller --> FUN_0049dab0
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0049dab0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0049dab0 -->|"call"| FUN_0054f1b0_callee
    FUN_0049d520_callee["FUN_0049d520"]
    FUN_0049dab0 -->|"call"| FUN_0049d520_callee
    FUN_0049d4d0_callee["FUN_0049d4d0"]
    FUN_0049dab0 -->|"call"| FUN_0049d4d0_callee
    FUN_0049d350_callee["FUN_0049d350"]
    FUN_0049dab0 -->|"call"| FUN_0049d350_callee
    FUN_0049d3a0_callee["FUN_0049d3a0"]
    FUN_0049dab0 -->|"call"| FUN_0049d3a0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0049dab0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0049dab0 -->|"call"| FUN_0054f1b0_callee
    FUN_004c4c70_callee["FUN_004c4c70"]
    FUN_0049dab0 -->|"call"| FUN_004c4c70_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0049dab0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0049dab0 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0049dab0 -->|"call"| FUN_0059c890_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0049dab0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0049dab0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0049dab0 -->|"call"| FUN_00821b40_callee
    FUN_006fc580_callee["FUN_006fc580"]
    FUN_0049dab0 -->|"call"| FUN_006fc580_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0049dab0 -->|"call"| FUN_0054f560_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00536982` | `—` | `0x536982` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x49dad2` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x49dade` | No | No |  |
| `FUN_0049d520` | `—` | `0x49d520` | `0x49db4a` | No | No |  |
| `FUN_0049d4d0` | `—` | `0x49d4d0` | `0x49db52` | No | No |  |
| `FUN_0049d350` | `—` | `0x49d350` | `0x49db5f` | No | No |  |
| `FUN_0049d3a0` | `—` | `0x49d3a0` | `0x49db6d` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x49db91` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x49db9d` | No | No |  |
| `FUN_004c4c70` | `—` | `0x4c4c70` | `0x49dc13` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x49dc2e` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x49dc3a` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x49dc49` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x49dd10` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x49dd27` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x49dd3e` | No | No |  |
| `FUN_006fc580` | `—` | `0x6fc580` | `0x49dd4c` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x49dd75` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x49dd81` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x49dd8f` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x49dd9b` | No | No |  |
| `FUN_00724770` | `—` | `0x724770` | `0x49de15` | No | No |  |
| `FUN_007000e0` | `—` | `0x7000e0` | `0x49df47` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x49df9a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x49dfc1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x49dfe8` | No | No |  |
| `thunk_FUN_00401efa` | `—` | `0x70ba00` | `0x49e010` | No | Yes | FUN_00401efa |
| `FUN_0054f560` | `—` | `0x54f560` | `0x49e24d` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x49e259` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x49e27f` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x49e28b` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x49e2b1` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x49e2bd` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x49e2e3` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x49e2ef` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x49e305` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x49e31a` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x49e32f` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x49e347` | No | No |  |
| `FUN_00724b60` | `—` | `0x724b60` | `0x49e3d0` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x49e411` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x49e41d` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x49e467` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x49e473` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x49e499` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x49e4a5` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x49e4cb` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x49e4d7` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x49e4ed` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x49e502` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x49e51a` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x49e52f` | No | No |  |
| `FUN_00724b60` | `—` | `0x724b60` | `0x49e5c4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x536987` | FUN_00536982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5369d3` | FUN_00536982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536a0d` | FUN_00536982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536a68` | FUN_00536982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536b5a` | FUN_00536982 | — | UNCONDITIONAL_CALL | Yes | Yes |
