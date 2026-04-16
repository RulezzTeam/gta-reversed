# Function: `FUN_00574900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x574900` |
| **Signature** | `undefined FUN_00574900(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 93 | **Edges:** 128

```mermaid
flowchart TD
    BB0["Block 0\n0x574900\n0x574933"]
    BB1["Block 1\n0x574935\n0x57493f"]
    BB2["Block 2\n0x574944\n0x57496b"]
    BB3["Block 3\n0x574977\n0x574983"]
    BB4["Block 4\n0x57496d\n0x574975"]
    BB5["Block 5\n0x574987\n0x574993"]
    BB6["Block 6\n0x57499f\n0x5749ab"]
    BB7["Block 7\n0x574995\n0x57499d"]
    BB8["Block 8\n0x5749af\n0x5749da"]
    BB9["Block 9\n0x5749dc\n0x5749ea"]
    BB10["Block 10\n0x5749ec\n0x5749ef"]
    BB11["Block 11\n0x574a1d\n0x574a1f"]
    BB12["Block 12\n0x574a29\n0x574a2f"]
    BB13["Block 13\n0x574a21\n0x574a27"]
    BB14["Block 14\n0x574a35\n0x574a38"]
    BB15["Block 15\n0x5749f1\n0x5749f3"]
    BB16["Block 16\n0x574a06\n0x574a1b"]
    BB17["Block 17\n0x5749f5\n0x574a04"]
    BB18["Block 18\n0x574a44\n0x574a44"]
    BB19["Block 19\n0x574a4a\n0x574a52"]
    BB20["Block 20\n0x574a58\n0x574a5a"]
    BB21["Block 21\n0x574a6a\n0x574a7e"]
    BB22["Block 22\n0x574a5c\n0x574a68"]
    BB23["Block 23\n0x574a84\n0x574a9a"]
    BB24["Block 24\n0x574aa0\n0x574aa2"]
    BB25["Block 25\n0x574aac\n0x574ab2"]
    BB26["Block 26\n0x574aa4\n0x574aaa"]
    BB27["Block 27\n0x574ab8\n0x574ac3"]
    BB28["Block 28\n0x574aea\n0x574af4"]
    BB29["Block 29\n0x574af8\n0x574afa"]
    BB30["Block 30\n0x574b04\n0x574b08"]
    BB31["Block 31\n0x574afc\n0x574b02"]
    BB32["Block 32\n0x574b0e\n0x574b1f"]
    BB33["Block 33\n0x574b44\n0x574b52"]
    BB34["Block 34\n0x574b5c\n0x574b60"]
    BB35["Block 35\n0x574b54\n0x574b5a"]
    BB36["Block 36\n0x574b66\n0x574b71"]
    BB37["Block 37\n0x574b77\n0x574b79"]
    BB38["Block 38\n0x574b83\n0x574b87"]
    BB39["Block 39\n0x574b7b\n0x574b81"]
    BB40["Block 40\n0x574b8d\n0x574b98"]
    BB41["Block 41\n0x574b9e\n0x574bb9"]
    BB42["Block 42\n0x574bbb\n0x574bbd"]
    BB43["Block 43\n0x574bc7\n0x574bcd"]
    BB44["Block 44\n0x574bbf\n0x574bc5"]
    BB45["Block 45\n0x574bd3\n0x574bdd"]
    BB46["Block 46\n0x574bdf\n0x574d96"]
    BB47["Block 47\n0x574da2\n0x574dae"]
    BB48["Block 48\n0x574d98\n0x574da0"]
    BB49["Block 49\n0x574db2\n0x574dd2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 43 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x574900 | 0x574933 | 0 | 2 |
| 1 | 0x574935 | 0x57493f | 1 | 1 |
| 2 | 0x574944 | 0x57496b | 2 | 2 |
| 3 | 0x574977 | 0x574983 | 1 | 1 |
| 4 | 0x57496d | 0x574975 | 1 | 1 |
| 5 | 0x574987 | 0x574993 | 2 | 2 |
| 6 | 0x57499f | 0x5749ab | 1 | 1 |
| 7 | 0x574995 | 0x57499d | 1 | 1 |
| 8 | 0x5749af | 0x5749da | 2 | 2 |
| 9 | 0x5749dc | 0x5749ea | 1 | 2 |
| 10 | 0x5749ec | 0x5749ef | 1 | 2 |
| 11 | 0x574a1d | 0x574a1f | 1 | 2 |
| 12 | 0x574a29 | 0x574a2f | 1 | 1 |
| 13 | 0x574a21 | 0x574a27 | 1 | 1 |
| 14 | 0x574a35 | 0x574a38 | 2 | 1 |
| 15 | 0x5749f1 | 0x5749f3 | 1 | 2 |
| 16 | 0x574a06 | 0x574a1b | 1 | 1 |
| 17 | 0x5749f5 | 0x574a04 | 1 | 1 |
| 18 | 0x574a44 | 0x574a44 | 4 | 1 |
| 19 | 0x574a4a | 0x574a52 | 2 | 2 |
| 20 | 0x574a58 | 0x574a5a | 2 | 2 |
| 21 | 0x574a6a | 0x574a7e | 1 | 1 |
| 22 | 0x574a5c | 0x574a68 | 1 | 1 |
| 23 | 0x574a84 | 0x574a9a | 2 | 1 |
| 24 | 0x574aa0 | 0x574aa2 | 2 | 2 |
| 25 | 0x574aac | 0x574ab2 | 1 | 1 |
| 26 | 0x574aa4 | 0x574aaa | 1 | 1 |
| 27 | 0x574ab8 | 0x574ac3 | 2 | 2 |
| 28 | 0x574aea | 0x574af4 | 1 | 1 |
| 29 | 0x574af8 | 0x574afa | 2 | 2 |
| 30 | 0x574b04 | 0x574b08 | 1 | 1 |
| 31 | 0x574afc | 0x574b02 | 1 | 1 |
| 32 | 0x574b0e | 0x574b1f | 2 | 2 |
| 33 | 0x574b44 | 0x574b52 | 1 | 2 |
| 34 | 0x574b5c | 0x574b60 | 1 | 1 |
| 35 | 0x574b54 | 0x574b5a | 1 | 1 |
| 36 | 0x574b66 | 0x574b71 | 2 | 2 |
| 37 | 0x574b77 | 0x574b79 | 1 | 2 |
| 38 | 0x574b83 | 0x574b87 | 1 | 1 |
| 39 | 0x574b7b | 0x574b81 | 1 | 1 |
| 40 | 0x574b8d | 0x574b98 | 2 | 2 |
| 41 | 0x574b9e | 0x574bb9 | 1 | 2 |
| 42 | 0x574bbb | 0x574bbd | 1 | 2 |
| 43 | 0x574bc7 | 0x574bcd | 1 | 1 |
| 44 | 0x574bbf | 0x574bc5 | 1 | 1 |
| 45 | 0x574bd3 | 0x574bdd | 2 | 1 |
| 46 | 0x574bdf | 0x574d96 | 2 | 2 |
| 47 | 0x574da2 | 0x574dae | 1 | 1 |
| 48 | 0x574d98 | 0x574da0 | 1 | 1 |
| 49 | 0x574db2 | 0x574dd2 | 2 | 2 |
| 50 | 0x574e60 | 0x574e80 | 1 | 2 |
| 51 | 0x574e88 | 0x574e8a | 1 | 1 |
| 52 | 0x574e82 | 0x574e86 | 1 | 1 |
| 53 | 0x574e92 | 0x574e98 | 2 | 2 |
| 54 | 0x574ea4 | 0x574eb0 | 1 | 1 |
| 55 | 0x574e9a | 0x574ea2 | 1 | 1 |
| 56 | 0x574eb4 | 0x574eba | 2 | 2 |
| 57 | 0x574ec6 | 0x574ed2 | 1 | 1 |
| 58 | 0x574ebc | 0x574ec4 | 1 | 1 |
| 59 | 0x574ed6 | 0x574f62 | 2 | 1 |
| 60 | 0x574dd8 | 0x574e03 | 1 | 2 |
| 61 | 0x574e0d | 0x574e13 | 1 | 1 |
| 62 | 0x574e05 | 0x574e0b | 1 | 1 |
| 63 | 0x574e19 | 0x574e1f | 2 | 2 |
| 64 | 0x574e2b | 0x574e37 | 1 | 1 |
| 65 | 0x574e21 | 0x574e29 | 1 | 1 |
| 66 | 0x574e3b | 0x574e5b | 2 | 1 |
| 67 | 0x574f66 | 0x574f71 | 4 | 2 |
| 68 | 0x574b21 | 0x574b34 | 1 | 2 |
| 69 | 0x574b36 | 0x574b3a | 1 | 1 |
| 70 | 0x574b40 | 0x574b42 | 2 | 1 |
| 71 | 0x574ac5 | 0x574ad8 | 1 | 2 |
| 72 | 0x574ada | 0x574ae0 | 1 | 1 |
| 73 | 0x574ae6 | 0x574ae8 | 2 | 1 |
| 74 | 0x574f7c | 0x574fdb | 2 | 2 |
| 75 | 0x574fe7 | 0x574ff3 | 1 | 1 |
| 76 | 0x574fdd | 0x574fe5 | 1 | 1 |
| 77 | 0x574ff7 | 0x574ffd | 2 | 2 |
| 78 | 0x575009 | 0x575015 | 1 | 1 |
| 79 | 0x574fff | 0x575007 | 1 | 1 |
| 80 | 0x575019 | 0x57506d | 2 | 2 |
| 81 | 0x575079 | 0x575085 | 1 | 1 |
| 82 | 0x57506f | 0x575077 | 1 | 1 |
| 83 | 0x575089 | 0x57508f | 2 | 2 |
| 84 | 0x57509b | 0x5750a7 | 1 | 1 |
| 85 | 0x575091 | 0x575099 | 1 | 1 |
| 86 | 0x5750ab | 0x5750c9 | 2 | 2 |
| 87 | 0x5750d5 | 0x5750e1 | 1 | 1 |
| 88 | 0x5750cb | 0x5750d3 | 1 | 1 |
| 89 | 0x5750e5 | 0x5750f0 | 2 | 2 |
| 90 | 0x5750fc | 0x575108 | 1 | 1 |
| 91 | 0x5750f2 | 0x5750fa | 1 | 1 |
| 92 | 0x57510c | 0x575126 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `extraout_var` | local | 1 |
| `fStack_64` | local | 3 |
| `fStack_6c` | local | 3 |
| `fStack_78` | local | 3 |
| `fStack_7c` | local | 6 |
| `fStack_80` | local | 12 |
| `fStack_84` | local | 12 |
| `fStack_88` | local | 3 |
| `fStack_8c` | local | 7 |
| `fVar1` | local | 22 |
| `fVar10` | local | 2 |
| `fVar2` | local | 12 |
| `iVar5` | local | 1 |
| `iVar9` | local | 6 |
| `in_ECX` | local | 1 |
| `puVar6` | local | 6 |
| `puVar7` | local | 1 |
| `uVar4` | local | 1 |
| `uVar8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x55a780, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x55a780, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719510, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x728640, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719510, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x719610, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00574900["FUN_00574900"]
    FUN_005794a0_caller["FUN_005794a0"]
    FUN_005794a0_caller --> FUN_00574900
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00574900 -->|"call"| FUN_00821b40_callee
    thunk_FUN_0040211f_callee["thunk_FUN_0040211f"]
    FUN_00574900 -->|"call"| thunk_FUN_0040211f_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_00574900 -->|"call"| FUN_00719490_callee
    FUN_00719380_callee["FUN_00719380"]
    FUN_00574900 -->|"call"| FUN_00719380_callee
    thunk_FUN_0040211f_callee["thunk_FUN_0040211f"]
    FUN_00574900 -->|"call"| thunk_FUN_0040211f_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00574900 -->|"call"| FUN_00821b40_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00574900 -->|"call"| FUN_007170c0_callee
    FUN_00719510_callee["FUN_00719510"]
    FUN_00574900 -->|"call"| FUN_00719510_callee
    FUN_00719590_callee["FUN_00719590"]
    FUN_00574900 -->|"call"| FUN_00719590_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_00574900 -->|"call"| FUN_00719610_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00574900 -->|"call"| FUN_007170c0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_00574900 -->|"call"| FUN_00719430_callee
    FUN_0071a700_callee["FUN_0071a700"]
    FUN_00574900 -->|"call"| FUN_0071a700_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00574900 -->|"call"| FUN_007170c0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_00574900 -->|"call"| FUN_00719430_callee
    FUN_0071a700_callee["FUN_0071a700"]
    FUN_00574900 -->|"call"| FUN_0071a700_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_00574900 -->|"call"| FUN_00558e40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005794a0` | `—` | `0x5794a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x574924` | No | No |  |
| `thunk_FUN_0040211f` | `—` | `0x55a780` | `0x57494e` | No | Yes | FUN_0040211f |
| `FUN_00719490` | `—` | `0x719490` | `0x574957` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x5749b9` | No | No |  |
| `thunk_FUN_0040211f` | `—` | `0x55a780` | `0x574ba4` | No | Yes | FUN_0040211f |
| `FUN_00821b40` | `—` | `0x821b40` | `0x574d34` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x574d48` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x574d50` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x574d57` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x574d5e` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x574d7a` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x574d82` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x574dc1` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x574dec` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x574df4` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x574e4d` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x574e61` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x574ee2` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x574efd` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x574f25` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x574f3d` | No | No |  |
| `FUN_00728640` | `—` | `0x728640` | `0x574f54` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x574f7e` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x574f95` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x574f9d` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x574fbd` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x574fc5` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x574fcc` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x575023` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x57502a` | No | No |  |
| `FUN_00559080` | `—` | `0x559080` | `0x57502f` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x57503f` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x57504e` | No | No |  |
| `FUN_0055a210` | `—` | `0x55a210` | `0x575053` | No | No |  |
| `FUN_00718660` | `—` | `0x718660` | `0x57505e` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x5750ba` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x57511b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57954a` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
