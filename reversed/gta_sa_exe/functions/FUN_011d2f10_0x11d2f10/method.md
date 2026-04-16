# Function: `FUN_011d2f10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11d2f10` |
| **Signature** | `undefined FUN_011d2f10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x11d2f10\n0x11d2f9f"]
    BB1["Block 1\n0x11d2fab\n0x11d2faf"]
    BB2["Block 2\n0x11d2fbb\n0x11d2fbf"]
    BB3["Block 3\n0x11d3104\n0x11d310e"]
    BB4["Block 4\n0x11d2fc5\n0x11d2fd3"]
    BB5["Block 5\n0x11d30b9\n0x11d30e4"]
    BB6["Block 6\n0x11d30f5\n0x11d30ff"]
    BB7["Block 7\n0x11d30e6\n0x11d30f3"]
    BB8["Block 8\n0x11d2fd9\n0x11d2ff7"]
    BB9["Block 9\n0x11d304c\n0x11d305d"]
    BB10["Block 10\n0x11d30aa\n0x11d30b4"]
    BB11["Block 11\n0x11d305f\n0x11d308a"]
    BB12["Block 12\n0x11d309b\n0x11d30a5"]
    BB13["Block 13\n0x11d308c\n0x11d3099"]
    BB14["Block 14\n0x11d2ff9\n0x11d3022"]
    BB15["Block 15\n0x11d303d\n0x11d3047"]
    BB16["Block 16\n0x11d3024\n0x11d303b"]
    BB17["Block 17\n0x11d304a\n0x11d304a"]
    BB18["Block 18\n0x11d3111\n0x11d3123"]
    BB19["Block 19\n0x11d3177\n0x11d3199"]
    BB20["Block 20\n0x11d319b\n0x11d3370"]
    BB21["Block 21\n0x11d31a5\n0x11d31bd"]
    BB22["Block 22\n0x11d3125\n0x11d314a"]
    BB23["Block 23\n0x11d314c\n0x11d3370"]
    BB24["Block 24\n0x11d3156\n0x11d3175"]
    BB25["Block 25\n0x11d31c2\n0x11d31eb"]
    BB26["Block 26\n0x11d31fc\n0x11d320a"]
    BB27["Block 27\n0x11d3210\n0x11d3230"]
    BB28["Block 28\n0x11d3236\n0x11d3262"]
    BB29["Block 29\n0x11d3264\n0x11d3284"]
    BB30["Block 30\n0x11d3286\n0x11d3296"]
    BB31["Block 31\n0x11d32a0\n0x11d32c4"]
    BB32["Block 32\n0x11d32c6\n0x11d32e6"]
    BB33["Block 33\n0x11d32e8\n0x11d32f8"]
    BB34["Block 34\n0x11d31ed\n0x11d3302"]
    BB35["Block 35\n0x11d3307\n0x11d330e"]
    BB36["Block 36\n0x11d3327\n0x11d3338"]
    BB37["Block 37\n0x11d3310\n0x11d3325"]
    BB38["Block 38\n0x11d333b\n0x11d3367"]
    BB39["Block 39\n0x11d2fb1\n0x11d2fb6"]
    BB40["Block 40\n0x11d2fa1\n0x11d2fa6"]
    BB41["Block 41\n0x11d336d\n0x11d3370"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB40
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB39
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB18
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB18
    BB7 -->|"fallthrough"| BB18
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB18
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB18
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB35
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB34
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB26
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11d2f10 | 0x11d2f9f | 0 | 2 |
| 1 | 0x11d2fab | 0x11d2faf | 1 | 2 |
| 2 | 0x11d2fbb | 0x11d2fbf | 1 | 2 |
| 3 | 0x11d3104 | 0x11d310e | 1 | 1 |
| 4 | 0x11d2fc5 | 0x11d2fd3 | 1 | 2 |
| 5 | 0x11d30b9 | 0x11d30e4 | 1 | 2 |
| 6 | 0x11d30f5 | 0x11d30ff | 1 | 1 |
| 7 | 0x11d30e6 | 0x11d30f3 | 1 | 1 |
| 8 | 0x11d2fd9 | 0x11d2ff7 | 1 | 2 |
| 9 | 0x11d304c | 0x11d305d | 1 | 2 |
| 10 | 0x11d30aa | 0x11d30b4 | 1 | 1 |
| 11 | 0x11d305f | 0x11d308a | 1 | 2 |
| 12 | 0x11d309b | 0x11d30a5 | 1 | 1 |
| 13 | 0x11d308c | 0x11d3099 | 1 | 1 |
| 14 | 0x11d2ff9 | 0x11d3022 | 1 | 2 |
| 15 | 0x11d303d | 0x11d3047 | 1 | 1 |
| 16 | 0x11d3024 | 0x11d303b | 1 | 1 |
| 17 | 0x11d304a | 0x11d304a | 2 | 1 |
| 18 | 0x11d3111 | 0x11d3123 | 7 | 2 |
| 19 | 0x11d3177 | 0x11d3199 | 1 | 2 |
| 20 | 0x11d319b | 0x11d3370 | 1 | 0 |
| 21 | 0x11d31a5 | 0x11d31bd | 1 | 1 |
| 22 | 0x11d3125 | 0x11d314a | 1 | 2 |
| 23 | 0x11d314c | 0x11d3370 | 1 | 0 |
| 24 | 0x11d3156 | 0x11d3175 | 1 | 1 |
| 25 | 0x11d31c2 | 0x11d31eb | 2 | 1 |
| 26 | 0x11d31fc | 0x11d320a | 2 | 2 |
| 27 | 0x11d3210 | 0x11d3230 | 1 | 2 |
| 28 | 0x11d3236 | 0x11d3262 | 1 | 2 |
| 29 | 0x11d3264 | 0x11d3284 | 1 | 2 |
| 30 | 0x11d3286 | 0x11d3296 | 1 | 1 |
| 31 | 0x11d32a0 | 0x11d32c4 | 3 | 2 |
| 32 | 0x11d32c6 | 0x11d32e6 | 1 | 2 |
| 33 | 0x11d32e8 | 0x11d32f8 | 1 | 1 |
| 34 | 0x11d31ed | 0x11d3302 | 4 | 1 |
| 35 | 0x11d3307 | 0x11d330e | 1 | 2 |
| 36 | 0x11d3327 | 0x11d3338 | 1 | 1 |
| 37 | 0x11d3310 | 0x11d3325 | 1 | 1 |
| 38 | 0x11d333b | 0x11d3367 | 2 | 1 |
| 39 | 0x11d2fb1 | 0x11d2fb6 | 1 | 1 |
| 40 | 0x11d2fa1 | 0x11d2fa6 | 1 | 1 |
| 41 | 0x11d336d | 0x11d3370 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | local | 1 |
| `_Str` | local | 1 |
| `asStack_150` | local | 47 |
| `bVar1` | local | 3 |
| `cVar2` | local | 3 |
| `iStack_160` | local | 3 |
| `iStack_168` | local | 3 |
| `iStack_c` | local | 46 |
| `iVar3` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pvStack_8` | local | 20 |
| `uStack_15c` | local | 9 |
| `uStack_2c` | local | 45 |
| `uStack_30` | local | 45 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_8 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_5 | uint * |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1138b70, 8) |
| call_arg | callee: (ram, 0xcc71c0, 8) |
| call_arg | callee: (ram, 0x1134db0, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115c5b0, 8) |
| call_arg | callee: (ram, 0x11d2850, 8) |
| call_arg | callee: (ram, 0xd582b0, 8) |
| call_arg | callee: (ram, 0x155780e, 4) |
| call_arg | callee: (ram, 0xd582b0, 8) |
| call_arg | callee: (ram, 0x11d2da0, 8) |
| call_arg | callee: (ram, 0xd582b0, 8) |
| call_arg | callee: (ram, 0xd582d0, 8) |
| call_arg | callee: (ram, 0x155780e, 4) |
| call_arg | callee: (ram, 0xd582b0, 8) |
| call_arg | callee: (ram, 0x11d2bb0, 8) |
| call_arg | callee: (ram, 0xd582b0, 8) |
| call_arg | callee: (ram, 0xd582d0, 8) |
| call_arg | callee: (ram, 0xd582b0, 8) |
| call_arg | callee: (ram, 0xd582b0, 8) |
| call_arg | callee: (ram, 0x11d2bb0, 8) |
| call_arg | callee: (ram, 0xd582b0, 8) |
| call_arg | callee: (ram, 0xd582d0, 8) |
| call_arg | callee: (ram, 0xd582b0, 8) |
| call_arg | callee: (ram, 0x11d3380, 8) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (ram, 0x10932f0, 8) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (ram, 0x10932f0, 8) |
| call_arg | callee: (ram, 0x12a3d20, 8) |
| global_write | addr: (stack, 0x14, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_011d2f10["FUN_011d2f10"]
    FUN_01138b70_callee["FUN_01138b70"]
    FUN_011d2f10 -->|"call"| FUN_01138b70_callee
    FUN_00cc71c0_callee["FUN_00cc71c0"]
    FUN_011d2f10 -->|"call"| FUN_00cc71c0_callee
    FUN_01134db0_callee["FUN_01134db0"]
    FUN_011d2f10 -->|"call"| FUN_01134db0_callee
    _strlen_callee["_strlen"]
    FUN_011d2f10 -->|"call"| _strlen_callee
    _memcmp_callee["_memcmp"]
    FUN_011d2f10 -->|"call"| _memcmp_callee
    FUN_011d2850_callee["FUN_011d2850"]
    FUN_011d2f10 -->|"call"| FUN_011d2850_callee
    FUN_00d582b0_callee["FUN_00d582b0"]
    FUN_011d2f10 -->|"call"| FUN_00d582b0_callee
    None_callee[""]
    FUN_011d2f10 --->|"indirect"| None_callee
    FUN_00d582b0_callee["FUN_00d582b0"]
    FUN_011d2f10 -->|"call"| FUN_00d582b0_callee
    FUN_011d2da0_callee["FUN_011d2da0"]
    FUN_011d2f10 -->|"call"| FUN_011d2da0_callee
    FUN_00d582b0_callee["FUN_00d582b0"]
    FUN_011d2f10 -->|"call"| FUN_00d582b0_callee
    FUN_00d582d0_callee["FUN_00d582d0"]
    FUN_011d2f10 -->|"call"| FUN_00d582d0_callee
    None_callee[""]
    FUN_011d2f10 --->|"indirect"| None_callee
    FUN_00d582b0_callee["FUN_00d582b0"]
    FUN_011d2f10 -->|"call"| FUN_00d582b0_callee
    FUN_011d2bb0_callee["FUN_011d2bb0"]
    FUN_011d2f10 -->|"call"| FUN_011d2bb0_callee
    FUN_00d582b0_callee["FUN_00d582b0"]
    FUN_011d2f10 -->|"call"| FUN_00d582b0_callee
    FUN_00d582d0_callee["FUN_00d582d0"]
    FUN_011d2f10 -->|"call"| FUN_00d582d0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01138b70` | `—` | `0x1138b70` | `0x11d2f2f` | No | No |  |
| `FUN_00cc71c0` | `—` | `0xcc71c0` | `0x11d2f40` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x11d2f6b` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x11d2f80` | No | No |  |
| `_memcmp` | `—` | `0x115c5b0` | `0x11d2f95` | No | No |  |
| `FUN_011d2850` | `—` | `0x11d2850` | `0x11d2fc9` | No | No |  |
| `FUN_00d582b0` | `—` | `0xd582b0` | `0x11d2fde` | No | No |  |
| `(ram, 0x155780e, 4)` | `—` | `(ram, 0x155780e, 4)` | `0x11d2fee` | Yes | No |  |
| `FUN_00d582b0` | `—` | `0xd582b0` | `0x11d2ffe` | No | No |  |
| `FUN_011d2da0` | `—` | `0x11d2da0` | `0x11d300d` | No | No |  |
| `FUN_00d582b0` | `—` | `0xd582b0` | `0x11d3029` | No | No |  |
| `FUN_00d582d0` | `—` | `0xd582d0` | `0x11d3042` | No | No |  |
| `(ram, 0x155780e, 4)` | `—` | `(ram, 0x155780e, 4)` | `0x11d3054` | Yes | No |  |
| `FUN_00d582b0` | `—` | `0xd582b0` | `0x11d3064` | No | No |  |
| `FUN_011d2bb0` | `—` | `0x11d2bb0` | `0x11d3080` | No | No |  |
| `FUN_00d582b0` | `—` | `0xd582b0` | `0x11d3091` | No | No |  |
| `FUN_00d582d0` | `—` | `0xd582d0` | `0x11d30a0` | No | No |  |
| `FUN_00d582b0` | `—` | `0xd582b0` | `0x11d30af` | No | No |  |
| `FUN_00d582b0` | `—` | `0xd582b0` | `0x11d30be` | No | No |  |
| `FUN_011d2bb0` | `—` | `0x11d2bb0` | `0x11d30da` | No | No |  |
| `FUN_00d582b0` | `—` | `0xd582b0` | `0x11d30eb` | No | No |  |
| `FUN_00d582d0` | `—` | `0xd582d0` | `0x11d30fa` | No | No |  |
| `FUN_00d582b0` | `—` | `0xd582b0` | `0x11d3109` | No | No |  |
| `FUN_011d3380` | `—` | `0x11d3380` | `0x11d3117` | No | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x11d312f` | No | Yes | operator_new |
| `FUN_010932f0` | `—` | `0x10932f0` | `0x11d3170` | No | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x11d317e` | No | Yes | operator_new |
| `FUN_010932f0` | `—` | `0x10932f0` | `0x11d31bd` | No | No |  |
| `FUN_012a3d20` | `—` | `0x12a3d20` | `0x11d31c9` | No | No |  |
| `FUN_012a3d80` | `—` | `0x12a3d80` | `0x11d31ff` | No | No |  |
| `FUN_011d22f0` | `—` | `0x11d22f0` | `0x11d3223` | No | No |  |
| `FUN_011d23b0` | `—` | `0x11d23b0` | `0x11d3255` | No | No |  |
| `FUN_011d2800` | `—` | `0x11d2800` | `0x11d326f` | No | No |  |
| `FUN_011d25e0` | `—` | `0x11d25e0` | `0x11d32b7` | No | No |  |
| `FUN_011d2800` | `—` | `0x11d2800` | `0x11d32d1` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x11d331d` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x11d3333` | No | No |  |
| `_free` | `—` | `0x115ced8` | `0x11d334b` | No | Yes | _free |
| `FUN_011689e0` | `—` | `0x11689e0` | `0x11d3362` | No | No |  |
