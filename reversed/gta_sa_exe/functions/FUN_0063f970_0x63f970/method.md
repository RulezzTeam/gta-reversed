# Function: `FUN_0063f970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63f970` |
| **Signature** | `undefined FUN_0063f970(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 116 | **Edges:** 185

```mermaid
flowchart TD
    BB0["Block 0\n0x63f970\n0x63f9a3"]
    BB1["Block 1\n0x63f9a5\n0x63f9cb"]
    BB2["Block 2\n0x63f9cd\n0x63f9d6"]
    BB3["Block 3\n0x63f9d8\n0x63f9fe"]
    BB4["Block 4\n0x63fa2b\n0x63fa30"]
    BB5["Block 5\n0x63fa80\n0x63fa82"]
    BB6["Block 6\n0x63fa84\n0x63fa97"]
    BB7["Block 7\n0x63fa9d\n0x63faad"]
    BB8["Block 8\n0x63fab3\n0x63faba"]
    BB9["Block 9\n0x63fe36\n0x63fe46"]
    BB10["Block 10\n0x63fe4c\n0x63fe64"]
    BB11["Block 11\n0x63fe66\n0x63fe69"]
    BB12["Block 12\n0x63fe6e\n0x63fe73"]
    BB13["Block 13\n0x63fe79\n0x63fe80"]
    BB14["Block 14\n0x63fe86\n0x63fe8d"]
    BB15["Block 15\n0x63fe93\n0x63feb2"]
    BB16["Block 16\n0x63feb4\n0x63fec2"]
    BB17["Block 17\n0x63fec4\n0x63fedc"]
    BB18["Block 18\n0x63fee7\n0x63fee7"]
    BB19["Block 19\n0x63fede\n0x63fee5"]
    BB20["Block 20\n0x63fee9\n0x63ff1b"]
    BB21["Block 21\n0x63ff20\n0x6402e2"]
    BB22["Block 22\n0x63ff27\n0x63ff30"]
    BB23["Block 23\n0x63ff32\n0x63ff35"]
    BB24["Block 24\n0x63ff3f\n0x63ff40"]
    BB25["Block 25\n0x63ff37\n0x63ff3d"]
    BB26["Block 26\n0x63ff45\n0x63ff53"]
    BB27["Block 27\n0x63ff55\n0x63ff65"]
    BB28["Block 28\n0x63ff67\n0x63ff67"]
    BB29["Block 29\n0x63ff6c\n0x63ff84"]
    BB30["Block 30\n0x63ff9b\n0x63ff9b"]
    BB31["Block 31\n0x63ff86\n0x63ff99"]
    BB32["Block 32\n0x63ff9d\n0x63ffc2"]
    BB33["Block 33\n0x63ffc8\n0x63ffd0"]
    BB34["Block 34\n0x63ffd6\n0x63ffee"]
    BB35["Block 35\n0x64000c\n0x64000c"]
    BB36["Block 36\n0x63fff0\n0x64000a"]
    BB37["Block 37\n0x64000e\n0x640039"]
    BB38["Block 38\n0x64003f\n0x64004c"]
    BB39["Block 39\n0x640052\n0x640060"]
    BB40["Block 40\n0x640066\n0x64007e"]
    BB41["Block 41\n0x640089\n0x640089"]
    BB42["Block 42\n0x640080\n0x640087"]
    BB43["Block 43\n0x64008b\n0x6400a9"]
    BB44["Block 44\n0x6400ae\n0x6400b2"]
    BB45["Block 45\n0x6400bc\n0x6400c8"]
    BB46["Block 46\n0x6400ca\n0x6400d0"]
    BB47["Block 47\n0x6400d2\n0x6400e3"]
    BB48["Block 48\n0x6400e5\n0x6400f3"]
    BB49["Block 49\n0x6400f5\n0x640103"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB44
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB33 -->|"branch false"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB38 -->|"branch false"| BB39
    BB39 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 66 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63f970 | 0x63f9a3 | 0 | 2 |
| 1 | 0x63f9a5 | 0x63f9cb | 1 | 2 |
| 2 | 0x63f9cd | 0x63f9d6 | 2 | 2 |
| 3 | 0x63f9d8 | 0x63f9fe | 1 | 2 |
| 4 | 0x63fa2b | 0x63fa30 | 2 | 2 |
| 5 | 0x63fa80 | 0x63fa82 | 1 | 2 |
| 6 | 0x63fa84 | 0x63fa97 | 1 | 2 |
| 7 | 0x63fa9d | 0x63faad | 2 | 2 |
| 8 | 0x63fab3 | 0x63faba | 1 | 2 |
| 9 | 0x63fe36 | 0x63fe46 | 2 | 2 |
| 10 | 0x63fe4c | 0x63fe64 | 1 | 2 |
| 11 | 0x63fe66 | 0x63fe69 | 1 | 1 |
| 12 | 0x63fe6e | 0x63fe73 | 2 | 2 |
| 13 | 0x63fe79 | 0x63fe80 | 1 | 2 |
| 14 | 0x63fe86 | 0x63fe8d | 1 | 2 |
| 15 | 0x63fe93 | 0x63feb2 | 1 | 2 |
| 16 | 0x63feb4 | 0x63fec2 | 1 | 2 |
| 17 | 0x63fec4 | 0x63fedc | 1 | 2 |
| 18 | 0x63fee7 | 0x63fee7 | 1 | 1 |
| 19 | 0x63fede | 0x63fee5 | 1 | 1 |
| 20 | 0x63fee9 | 0x63ff1b | 2 | 1 |
| 21 | 0x63ff20 | 0x6402e2 | 3 | 0 |
| 22 | 0x63ff27 | 0x63ff30 | 3 | 2 |
| 23 | 0x63ff32 | 0x63ff35 | 1 | 2 |
| 24 | 0x63ff3f | 0x63ff40 | 2 | 1 |
| 25 | 0x63ff37 | 0x63ff3d | 1 | 1 |
| 26 | 0x63ff45 | 0x63ff53 | 2 | 2 |
| 27 | 0x63ff55 | 0x63ff65 | 1 | 2 |
| 28 | 0x63ff67 | 0x63ff67 | 2 | 1 |
| 29 | 0x63ff6c | 0x63ff84 | 2 | 2 |
| 30 | 0x63ff9b | 0x63ff9b | 1 | 1 |
| 31 | 0x63ff86 | 0x63ff99 | 1 | 1 |
| 32 | 0x63ff9d | 0x63ffc2 | 2 | 2 |
| 33 | 0x63ffc8 | 0x63ffd0 | 1 | 2 |
| 34 | 0x63ffd6 | 0x63ffee | 1 | 2 |
| 35 | 0x64000c | 0x64000c | 1 | 1 |
| 36 | 0x63fff0 | 0x64000a | 1 | 1 |
| 37 | 0x64000e | 0x640039 | 2 | 2 |
| 38 | 0x64003f | 0x64004c | 1 | 2 |
| 39 | 0x640052 | 0x640060 | 1 | 2 |
| 40 | 0x640066 | 0x64007e | 1 | 2 |
| 41 | 0x640089 | 0x640089 | 1 | 1 |
| 42 | 0x640080 | 0x640087 | 1 | 1 |
| 43 | 0x64008b | 0x6400a9 | 2 | 1 |
| 44 | 0x6400ae | 0x6400b2 | 1 | 2 |
| 45 | 0x6400bc | 0x6400c8 | 1 | 2 |
| 46 | 0x6400ca | 0x6400d0 | 1 | 2 |
| 47 | 0x6400d2 | 0x6400e3 | 1 | 2 |
| 48 | 0x6400e5 | 0x6400f3 | 1 | 2 |
| 49 | 0x6400f5 | 0x640103 | 1 | 2 |
| 50 | 0x640105 | 0x640120 | 1 | 1 |
| 51 | 0x640122 | 0x640128 | 3 | 1 |
| 52 | 0x6400b4 | 0x6400ba | 1 | 1 |
| 53 | 0x63fac0 | 0x63fad0 | 1 | 2 |
| 54 | 0x63fb2e | 0x63fb40 | 1 | 2 |
| 55 | 0x63fe19 | 0x63fe20 | 1 | 2 |
| 56 | 0x63fe2c | 0x63fe31 | 1 | 1 |
| 57 | 0x63fb46 | 0x63fb5e | 1 | 2 |
| 58 | 0x63fb60 | 0x63fb63 | 1 | 1 |
| 59 | 0x63fb68 | 0x63fb6d | 2 | 2 |
| 60 | 0x63fb73 | 0x63fb7a | 1 | 2 |
| 61 | 0x63fb80 | 0x63fb87 | 1 | 2 |
| 62 | 0x63fb8d | 0x63fbae | 1 | 2 |
| 63 | 0x63fbb4 | 0x63fbc2 | 1 | 2 |
| 64 | 0x63fbc8 | 0x63fbe0 | 1 | 2 |
| 65 | 0x63fbeb | 0x63fbeb | 1 | 1 |
| 66 | 0x63fbe2 | 0x63fbe9 | 1 | 1 |
| 67 | 0x63fbed | 0x63fc03 | 2 | 1 |
| 68 | 0x63fc0b | 0x63fc29 | 2 | 1 |
| 69 | 0x63fc2e | 0x63fc32 | 3 | 2 |
| 70 | 0x63fc38 | 0x63fc3d | 1 | 2 |
| 71 | 0x63fc3f | 0x63fc4b | 1 | 2 |
| 72 | 0x63fc4d | 0x63fc5a | 1 | 2 |
| 73 | 0x63fcda | 0x63fcde | 1 | 2 |
| 74 | 0x63fce0 | 0x63fce4 | 2 | 2 |
| 75 | 0x63fce6 | 0x63fcec | 1 | 1 |
| 76 | 0x63fcf1 | 0x63fd1a | 2 | 2 |
| 77 | 0x63fd2d | 0x63fd2d | 1 | 1 |
| 78 | 0x63fd1c | 0x63fd2b | 1 | 1 |
| 79 | 0x63fd2f | 0x63fd8d | 2 | 2 |
| 80 | 0x63fd8f | 0x63fd9c | 1 | 2 |
| 81 | 0x63fd9e | 0x63fdac | 1 | 2 |
| 82 | 0x63fdae | 0x63fdc3 | 1 | 2 |
| 83 | 0x63fdce | 0x63fdce | 1 | 1 |
| 84 | 0x63fdc5 | 0x63fdcc | 1 | 1 |
| 85 | 0x63fdd0 | 0x63fdfe | 2 | 1 |
| 86 | 0x63fe03 | 0x63fe14 | 4 | 1 |
| 87 | 0x63fc5c | 0x63fc61 | 3 | 2 |
| 88 | 0x63fc63 | 0x63fc67 | 1 | 2 |
| 89 | 0x63fc69 | 0x63fc74 | 1 | 2 |
| 90 | 0x63fc80 | 0x63fc84 | 3 | 2 |
| 91 | 0x63fc8a | 0x63fc8e | 1 | 2 |
| 92 | 0x63fc94 | 0x63fcb2 | 1 | 2 |
| 93 | 0x63fcb8 | 0x63fcbc | 1 | 1 |
| 94 | 0x63fc76 | 0x63fc7e | 1 | 1 |
| 95 | 0x63fcbd | 0x63fcca | 2 | 2 |
| 96 | 0x63fcd0 | 0x63fcd5 | 1 | 1 |
| 97 | 0x63fe22 | 0x63fe27 | 2 | 1 |
| 98 | 0x63fad2 | 0x63fae4 | 1 | 2 |
| 99 | 0x63fb23 | 0x63fb29 | 1 | 1 |
| 100 | 0x63fae6 | 0x63faea | 1 | 2 |
| 101 | 0x63faec | 0x63fb02 | 1 | 2 |
| 102 | 0x63fb04 | 0x63fb08 | 1 | 2 |
| 103 | 0x63fb0a | 0x63fb12 | 1 | 2 |
| 104 | 0x64012a | 0x64012b | 6 | 1 |
| 105 | 0x63fb18 | 0x63fb1e | 4 | 1 |
| 106 | 0x63fa32 | 0x63fa45 | 1 | 2 |
| 107 | 0x63fa72 | 0x63fa7b | 1 | 1 |
| 108 | 0x63fa47 | 0x63fa5c | 1 | 2 |
| 109 | 0x63fa68 | 0x63fa6d | 1 | 1 |
| 110 | 0x63fa5e | 0x63fa63 | 1 | 1 |
| 111 | 0x63fa00 | 0x63fa15 | 2 | 2 |
| 112 | 0x63fa21 | 0x63fa26 | 1 | 1 |
| 113 | 0x63fa17 | 0x63fa1c | 1 | 1 |
| 114 | 0x640132 | 0x640137 | 14 | 1 |
| 115 | 0x64013b | 0x640140 | 12 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 19 |
| `fVar3` | local | 2 |
| `fVar4` | local | 2 |
| `iStack_4` | local | 97 |
| `iVar6` | local | 18 |
| `iVar7` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pbVar2` | local | 1 |
| `piVar1` | local | 2 |
| `puStack_8` | local | 90 |
| `pvStack_14` | local | 20 |
| `pvStack_c` | local | 93 |
| `uVar8` | local | 3 |
| `uVar9` | local | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x64edd0, 8) |
| call_arg | callee: (ram, 0x64ee50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x64ef00, 8) |
| call_arg | callee: (ram, 0x64edd0, 8) |
| call_arg | callee: (ram, 0x64ee50, 8) |
| call_arg | callee: (ram, 0x64ef70, 8) |
| call_arg | callee: (ram, 0x64f070, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x63e040, 8) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f69c0, 8) |
| call_arg | callee: (ram, 0x4b5620, 8) |
| call_arg | callee: (ram, 0x63a110, 8) |
| call_arg | callee: (ram, 0x4adfd0, 8) |
| call_arg | callee: (ram, 0x5f7470, 8) |
| call_arg | callee: (ram, 0x4ae070, 8) |
| call_arg | callee: (ram, 0x5f7f40, 8) |
| call_arg | callee: (ram, 0x6d1c40, 8) |
| call_arg | callee: (ram, 0x64f1e0, 8) |
| call_arg | callee: (ram, 0x64ee10, 8) |
| call_arg | callee: (ram, 0x63e040, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x648620, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0063f970["FUN_0063f970"]
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0063f970 -->|"call"| FUN_005df8f0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0063f970 -->|"call"| FUN_005df8f0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0063f970 -->|"call"| FUN_005df8f0_callee
    FUN_0064edd0_callee["FUN_0064edd0"]
    FUN_0063f970 -->|"call"| FUN_0064edd0_callee
    FUN_0064ee50_callee["FUN_0064ee50"]
    FUN_0063f970 -->|"call"| FUN_0064ee50_callee
    FUN_0064ef00_callee["FUN_0064ef00"]
    FUN_0063f970 -->|"call"| FUN_0064ef00_callee
    FUN_0064edd0_callee["FUN_0064edd0"]
    FUN_0063f970 -->|"call"| FUN_0064edd0_callee
    FUN_0064ee50_callee["FUN_0064ee50"]
    FUN_0063f970 -->|"call"| FUN_0064ee50_callee
    FUN_0064ef70_callee["FUN_0064ef70"]
    FUN_0063f970 -->|"call"| FUN_0064ef70_callee
    FUN_0064f070_callee["FUN_0064f070"]
    FUN_0063f970 -->|"call"| FUN_0064f070_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0063f970 -->|"call"| FUN_00571b70_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0063f970 -->|"call"| FUN_005df8f0_callee
    FUN_0063e040_callee["FUN_0063e040"]
    FUN_0063f970 -->|"call"| FUN_0063e040_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_0063f970 -->|"call"| FUN_005f7e80_callee
    FUN_005f69c0_callee["FUN_005f69c0"]
    FUN_0063f970 -->|"call"| FUN_005f69c0_callee
    FUN_004b5620_callee["FUN_004b5620"]
    FUN_0063f970 -->|"call"| FUN_004b5620_callee
    FUN_0063a110_callee["FUN_0063a110"]
    FUN_0063f970 -->|"call"| FUN_0063a110_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x63f99c` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x63f9cf` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x63fa0b` | No | No |  |
| `FUN_0064edd0` | `—` | `0x64edd0` | `0x63fa3a` | No | No |  |
| `FUN_0064ee50` | `—` | `0x64ee50` | `0x63fa4f` | No | No |  |
| `FUN_0064ef00` | `—` | `0x64ef00` | `0x63fa8d` | No | No |  |
| `FUN_0064edd0` | `—` | `0x64edd0` | `0x63fac5` | No | No |  |
| `FUN_0064ee50` | `—` | `0x64ee50` | `0x63fada` | No | No |  |
| `FUN_0064ef70` | `—` | `0x64ef70` | `0x63fb36` | No | No |  |
| `FUN_0064f070` | `—` | `0x64f070` | `0x63fb4e` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x63fb63` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x63fb73` | No | No |  |
| `FUN_0063e040` | `—` | `0x63e040` | `0x63fb95` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x63fba2` | No | No |  |
| `FUN_005f69c0` | `—` | `0x5f69c0` | `0x63fbbb` | No | No |  |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x63fbca` | No | No |  |
| `FUN_0063a110` | `—` | `0x63a110` | `0x63fbe4` | No | No |  |
| `FUN_004adfd0` | `—` | `0x4adfd0` | `0x63fbfe` | No | No |  |
| `FUN_005f7470` | `—` | `0x5f7470` | `0x63fc13` | No | No |  |
| `FUN_004ae070` | `—` | `0x4ae070` | `0x63fc24` | No | No |  |
| `FUN_005f7f40` | `—` | `0x5f7f40` | `0x63fc41` | No | No |  |
| `FUN_006d1c40` | `—` | `0x6d1c40` | `0x63fc6d` | No | No |  |
| `FUN_0064f1e0` | `—` | `0x64f1e0` | `0x63fc9e` | No | No |  |
| `FUN_0064ee10` | `—` | `0x64ee10` | `0x63fcbd` | No | No |  |
| `FUN_0063e040` | `—` | `0x63e040` | `0x63fcf9` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63fd04` | No | No |  |
| `FUN_00648620` | `—` | `0x648620` | `0x63fd26` | No | No |  |
| `FUN_00600e20` | `—` | `0x600e20` | `0x63fd43` | No | No |  |
| `FUN_004ad250` | `—` | `0x4ad250` | `0x63fd60` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x63fd7c` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x63fd90` | No | No |  |
| `FUN_005f69c0` | `—` | `0x5f69c0` | `0x63fda5` | No | No |  |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x63fdb0` | No | No |  |
| `FUN_004b8300` | `—` | `0x4b8300` | `0x63fdc7` | No | No |  |
| `FUN_004adfd0` | `—` | `0x4adfd0` | `0x63fdde` | No | No |  |
| `FUN_005f7470` | `—` | `0x5f7470` | `0x63fdf0` | No | No |  |
| `FUN_004ae070` | `—` | `0x4ae070` | `0x63fdfe` | No | No |  |
| `FUN_004ad330` | `—` | `0x4ad330` | `0x63fe0f` | No | No |  |
| `FUN_0064ef70` | `—` | `0x64ef70` | `0x63fe3c` | No | No |  |
| `FUN_0064f070` | `—` | `0x64f070` | `0x63fe54` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x63fe69` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x63fe79` | No | No |  |
| `FUN_0063e040` | `—` | `0x63e040` | `0x63fe9b` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x63fea6` | No | No |  |
| `FUN_005f69c0` | `—` | `0x5f69c0` | `0x63febb` | No | No |  |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x63fec6` | No | No |  |
| `FUN_0063a110` | `—` | `0x63a110` | `0x63fee0` | No | No |  |
| `FUN_004adfd0` | `—` | `0x4adfd0` | `0x63fef9` | No | No |  |
| `FUN_005f7470` | `—` | `0x5f7470` | `0x63ff0e` | No | No |  |
| `FUN_004ae070` | `—` | `0x4ae070` | `0x63ff1b` | No | No |  |
| `FUN_0063e040` | `—` | `0x63e040` | `0x63ff47` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63ff6e` | No | No |  |
| `FUN_00648b90` | `—` | `0x648b90` | `0x63ff94` | No | No |  |
| `FUN_00600e20` | `—` | `0x600e20` | `0x63ffb1` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63ffd8` | No | No |  |
| `FUN_00648b90` | `—` | `0x648b90` | `0x640005` | No | No |  |
| `FUN_00600e20` | `—` | `0x600e20` | `0x640028` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x640040` | No | No |  |
| `FUN_005f69c0` | `—` | `0x5f69c0` | `0x640059` | No | No |  |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x640068` | No | No |  |
| `FUN_004b8300` | `—` | `0x4b8300` | `0x640082` | No | No |  |
| `FUN_004adfd0` | `—` | `0x4adfd0` | `0x64009c` | No | No |  |
| `FUN_0063e040` | `—` | `0x63e040` | `0x64010d` | No | No |  |
| `FUN_0063e040` | `—` | `0x63e040` | `0x640132` | No | No |  |
| `FUN_00401d78` | `—` | `0x401d78` | `0x640140` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e71c` | — | — | DATA | No | Yes |
| `0x86ead8` | — | — | DATA | No | Yes |
| `0x86eb08` | — | — | DATA | No | Yes |
| `0x86eb38` | — | — | DATA | No | Yes |
| `0x86eb68` | — | — | DATA | No | Yes |
| `0x86eb98` | — | — | DATA | No | Yes |
