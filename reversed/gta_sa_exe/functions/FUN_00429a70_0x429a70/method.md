# Function: `FUN_00429a70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x429a70` |
| **Signature** | `undefined FUN_00429a70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 108 | **Edges:** 159

```mermaid
flowchart TD
    BB0["Block 0\n0x429a70\n0x429a8a"]
    BB1["Block 1\n0x429a8c\n0x429aa7"]
    BB2["Block 2\n0x429aa9\n0x429aca"]
    BB3["Block 3\n0x429acc\n0x429adb"]
    BB4["Block 4\n0x429ae2\n0x429b0c"]
    BB5["Block 5\n0x429b12\n0x429b48"]
    BB6["Block 6\n0x429b4f\n0x429b4f"]
    BB7["Block 7\n0x429b4a\n0x429b4d"]
    BB8["Block 8\n0x429b52\n0x429c18"]
    BB9["Block 9\n0x429c1a\n0x429c1c"]
    BB10["Block 10\n0x429c30\n0x429c34"]
    BB11["Block 11\n0x429c1e\n0x429c2e"]
    BB12["Block 12\n0x429c3a\n0x429c4b"]
    BB13["Block 13\n0x429c4d\n0x429c4f"]
    BB14["Block 14\n0x429c53\n0x429c53"]
    BB15["Block 15\n0x429c59\n0x429cbc"]
    BB16["Block 16\n0x429cc6\n0x429cc6"]
    BB17["Block 17\n0x429cbe\n0x429cc4"]
    BB18["Block 18\n0x429ccc\n0x429d5f"]
    BB19["Block 19\n0x42a070\n0x42a07d"]
    BB20["Block 20\n0x429d65\n0x429dc7"]
    BB21["Block 21\n0x429dc9\n0x429dc9"]
    BB22["Block 22\n0x429dcc\n0x429e52"]
    BB23["Block 23\n0x429e59\n0x429e59"]
    BB24["Block 24\n0x429e54\n0x429e57"]
    BB25["Block 25\n0x429e5c\n0x429e83"]
    BB26["Block 26\n0x429e8f\n0x429ebd"]
    BB27["Block 27\n0x429ebf\n0x429eef"]
    BB28["Block 28\n0x429e85\n0x429e8d"]
    BB29["Block 29\n0x429ef3\n0x429f1d"]
    BB30["Block 30\n0x429f1f\n0x429f1f"]
    BB31["Block 31\n0x429f22\n0x429fb1"]
    BB32["Block 32\n0x429fb3\n0x429fb3"]
    BB33["Block 33\n0x429fb6\n0x429fdd"]
    BB34["Block 34\n0x429fe7\n0x42a015"]
    BB35["Block 35\n0x42a049\n0x42a049"]
    BB36["Block 36\n0x42a017\n0x42a047"]
    BB37["Block 37\n0x429fdf\n0x429fe5"]
    BB38["Block 38\n0x42a04d\n0x42a056"]
    BB39["Block 39\n0x42a064\n0x42a06e"]
    BB40["Block 40\n0x42a058\n0x42a062"]
    BB41["Block 41\n0x42a081\n0x42a088"]
    BB42["Block 42\n0x42a08a\n0x42a091"]
    BB43["Block 43\n0x42a097\n0x42a0b3"]
    BB44["Block 44\n0x42a0ba\n0x42a0ba"]
    BB45["Block 45\n0x42a0b5\n0x42a0b8"]
    BB46["Block 46\n0x42a0bd\n0x42a0e0"]
    BB47["Block 47\n0x42a0ea\n0x42a0ea"]
    BB48["Block 48\n0x42a0e2\n0x42a0e8"]
    BB49["Block 49\n0x42a0f0\n0x42a139"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB41
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB41
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 58 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x429a70 | 0x429a8a | 0 | 2 |
| 1 | 0x429a8c | 0x429aa7 | 1 | 2 |
| 2 | 0x429aa9 | 0x429aca | 1 | 2 |
| 3 | 0x429acc | 0x429adb | 1 | 1 |
| 4 | 0x429ae2 | 0x429b0c | 4 | 2 |
| 5 | 0x429b12 | 0x429b48 | 1 | 2 |
| 6 | 0x429b4f | 0x429b4f | 1 | 1 |
| 7 | 0x429b4a | 0x429b4d | 1 | 1 |
| 8 | 0x429b52 | 0x429c18 | 2 | 2 |
| 9 | 0x429c1a | 0x429c1c | 1 | 2 |
| 10 | 0x429c30 | 0x429c34 | 1 | 1 |
| 11 | 0x429c1e | 0x429c2e | 1 | 1 |
| 12 | 0x429c3a | 0x429c4b | 2 | 2 |
| 13 | 0x429c4d | 0x429c4f | 1 | 1 |
| 14 | 0x429c53 | 0x429c53 | 2 | 1 |
| 15 | 0x429c59 | 0x429cbc | 2 | 2 |
| 16 | 0x429cc6 | 0x429cc6 | 1 | 1 |
| 17 | 0x429cbe | 0x429cc4 | 1 | 1 |
| 18 | 0x429ccc | 0x429d5f | 2 | 2 |
| 19 | 0x42a070 | 0x42a07d | 1 | 1 |
| 20 | 0x429d65 | 0x429dc7 | 1 | 2 |
| 21 | 0x429dc9 | 0x429dc9 | 1 | 1 |
| 22 | 0x429dcc | 0x429e52 | 2 | 2 |
| 23 | 0x429e59 | 0x429e59 | 1 | 1 |
| 24 | 0x429e54 | 0x429e57 | 1 | 1 |
| 25 | 0x429e5c | 0x429e83 | 2 | 2 |
| 26 | 0x429e8f | 0x429ebd | 1 | 2 |
| 27 | 0x429ebf | 0x429eef | 1 | 1 |
| 28 | 0x429e85 | 0x429e8d | 1 | 1 |
| 29 | 0x429ef3 | 0x429f1d | 3 | 2 |
| 30 | 0x429f1f | 0x429f1f | 1 | 1 |
| 31 | 0x429f22 | 0x429fb1 | 2 | 2 |
| 32 | 0x429fb3 | 0x429fb3 | 1 | 1 |
| 33 | 0x429fb6 | 0x429fdd | 2 | 2 |
| 34 | 0x429fe7 | 0x42a015 | 1 | 2 |
| 35 | 0x42a049 | 0x42a049 | 1 | 1 |
| 36 | 0x42a017 | 0x42a047 | 1 | 1 |
| 37 | 0x429fdf | 0x429fe5 | 1 | 1 |
| 38 | 0x42a04d | 0x42a056 | 3 | 2 |
| 39 | 0x42a064 | 0x42a06e | 1 | 1 |
| 40 | 0x42a058 | 0x42a062 | 1 | 1 |
| 41 | 0x42a081 | 0x42a088 | 4 | 2 |
| 42 | 0x42a08a | 0x42a091 | 1 | 1 |
| 43 | 0x42a097 | 0x42a0b3 | 2 | 2 |
| 44 | 0x42a0ba | 0x42a0ba | 1 | 1 |
| 45 | 0x42a0b5 | 0x42a0b8 | 1 | 1 |
| 46 | 0x42a0bd | 0x42a0e0 | 2 | 2 |
| 47 | 0x42a0ea | 0x42a0ea | 1 | 1 |
| 48 | 0x42a0e2 | 0x42a0e8 | 1 | 1 |
| 49 | 0x42a0f0 | 0x42a139 | 2 | 2 |
| 50 | 0x42a1e9 | 0x42a1ef | 1 | 1 |
| 51 | 0x42a13f | 0x42a152 | 1 | 2 |
| 52 | 0x42a154 | 0x42a156 | 1 | 1 |
| 53 | 0x42a15c | 0x42a178 | 3 | 1 |
| 54 | 0x42a178 | 0x42a178 | 2 | 2 |
| 55 | 0x42a180 | 0x42a191 | 1 | 1 |
| 56 | 0x42a19e | 0x42a19e | 2 | 2 |
| 57 | 0x42a1a0 | 0x42a1b1 | 1 | 1 |
| 58 | 0x42a1b3 | 0x42a1ca | 1 | 2 |
| 59 | 0x42a1cc | 0x42a1dd | 1 | 2 |
| 60 | 0x42a1f4 | 0x42a1ff | 2 | 2 |
| 61 | 0x42a201 | 0x42a203 | 1 | 1 |
| 62 | 0x42a1df | 0x42a1e7 | 1 | 1 |
| 63 | 0x42a209 | 0x42a221 | 3 | 2 |
| 64 | 0x42a227 | 0x42a230 | 1 | 2 |
| 65 | 0x42a2c4 | 0x42a2ce | 2 | 1 |
| 66 | 0x42a236 | 0x42a251 | 1 | 2 |
| 67 | 0x42a258 | 0x42a258 | 1 | 1 |
| 68 | 0x42a253 | 0x42a256 | 1 | 1 |
| 69 | 0x42a25b | 0x42a2a8 | 2 | 2 |
| 70 | 0x42a2aa | 0x42a2c2 | 1 | 1 |
| 71 | 0x42a2d2 | 0x42a2e3 | 3 | 2 |
| 72 | 0x42a2e9 | 0x42a2ff | 1 | 1 |
| 73 | 0x42a2ff | 0x42a2ff | 2 | 2 |
| 74 | 0x42a301 | 0x42a312 | 1 | 1 |
| 75 | 0x42a31f | 0x42a31f | 2 | 2 |
| 76 | 0x42a321 | 0x42a332 | 1 | 1 |
| 77 | 0x42a334 | 0x42a33f | 1 | 2 |
| 78 | 0x42a341 | 0x42a341 | 1 | 1 |
| 79 | 0x42a343 | 0x42a35e | 2 | 2 |
| 80 | 0x42a360 | 0x42a362 | 1 | 1 |
| 81 | 0x42a368 | 0x42a37f | 2 | 2 |
| 82 | 0x42a381 | 0x42a3a7 | 1 | 2 |
| 83 | 0x42a3a9 | 0x42a3a9 | 1 | 1 |
| 84 | 0x42a3b3 | 0x42a3c2 | 4 | 2 |
| 85 | 0x42a3c4 | 0x42a3d3 | 1 | 2 |
| 86 | 0x42a3db | 0x42a3db | 1 | 1 |
| 87 | 0x42a3e1 | 0x42a3f5 | 2 | 1 |
| 88 | 0x42a3f7 | 0x42a408 | 2 | 2 |
| 89 | 0x42a40e | 0x42a451 | 1 | 2 |
| 90 | 0x42a453 | 0x42a464 | 1 | 2 |
| 91 | 0x42a470 | 0x42a47d | 2 | 2 |
| 92 | 0x42a47f | 0x42a481 | 1 | 1 |
| 93 | 0x42a466 | 0x42a46e | 1 | 1 |
| 94 | 0x42a487 | 0x42a494 | 3 | 2 |
| 95 | 0x42a496 | 0x42a498 | 1 | 1 |
| 96 | 0x42a49e | 0x42a4ac | 2 | 2 |
| 97 | 0x42a4b2 | 0x42a4bd | 1 | 2 |
| 98 | 0x42a4c3 | 0x42a4cb | 1 | 2 |
| 99 | 0x42a4d1 | 0x42a54d | 1 | 1 |
| 100 | 0x42a551 | 0x42a559 | 4 | 2 |
| 101 | 0x42a55b | 0x42a5a1 | 2 | 1 |
| 102 | 0x42a5a7 | 0x42a5b8 | 2 | 2 |
| 103 | 0x42a5ba | 0x42a5cf | 1 | 2 |
| 104 | 0x42a5d1 | 0x42a5e4 | 1 | 0 |
| 105 | 0x42a5e5 | 0x42a5f6 | 2 | 2 |
| 106 | 0x42a5f8 | 0x42a60d | 1 | 0 |
| 107 | 0x42a60e | 0x42a621 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `cVar4` | local | 6 |
| `fStack_24` | local | 10 |
| `fStack_28` | local | 10 |
| `fStack_2c` | local | 10 |
| `fStack_30` | local | 15 |
| `fStack_34` | local | 17 |
| `fStack_3c` | local | 17 |
| `fStack_40` | local | 17 |
| `fStack_44` | local | 17 |
| `fStack_48` | local | 17 |
| `fStack_4c` | local | 17 |
| `fStack_50` | local | 17 |
| `fStack_54` | local | 15 |
| `fStack_58` | local | 15 |
| `fStack_5c` | local | 15 |
| `fStack_60` | local | 17 |
| `fStack_64` | local | 17 |
| `fStack_68` | local | 17 |
| `fStack_6c` | local | 2 |
| `fStack_90` | local | 4 |
| `fVar1` | local | 47 |
| `fVar10` | local | 1 |
| `fVar2` | local | 6 |
| `fVar9` | local | 2 |
| `iVar6` | local | 10 |
| `iVar7` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 10 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar5` | local | 12 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_4 | char |
| parameter | param_1 | int |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00429a70["FUN_00429a70"]
    FUN_0042a630_caller["FUN_0042a630"]
    FUN_0042a630_caller --> FUN_00429a70
    FUN_0042aad0_caller["FUN_0042aad0"]
    FUN_0042aad0_caller --> FUN_00429a70
    FUN_0042f3c0_caller["FUN_0042f3c0"]
    FUN_0042f3c0_caller --> FUN_00429a70
    FUN_0042a750_caller["FUN_0042a750"]
    FUN_0042a750_caller --> FUN_00429a70
    FUN_0042acb0_caller["FUN_0042acb0"]
    FUN_0042acb0_caller --> FUN_00429a70
    FUN_0156dd90_caller["FUN_0156dd90"]
    FUN_0156dd90_caller --> FUN_00429a70
    FUN_0042ad30_caller["FUN_0042ad30"]
    FUN_0042ad30_caller --> FUN_00429a70
    None_callee[""]
    FUN_00429a70 -->|"call"| None_callee
    None_callee[""]
    FUN_00429a70 -->|"call"| None_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00429a70 -->|"call"| FUN_0059c910_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_00429a70 -->|"call"| FUN_0056ba00_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_00429a70 -->|"call"| FUN_0056ba00_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00429a70 -->|"call"| FUN_0059c910_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_00429a70 -->|"call"| FUN_0056ba00_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_00429a70 -->|"call"| FUN_0056ba00_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_00429a70 -->|"call"| FUN_0056ba00_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_00429a70 -->|"call"| FUN_0056ba00_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00429a70 -->|"call"| FUN_0053cc70_callee
    _rand_callee["_rand"]
    FUN_00429a70 -->|"call"| _rand_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00429a70 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0042a630` | `—` | `0x42a630` |
| `FUN_0042aad0` | `—` | `0x42aad0` |
| `FUN_0042f3c0` | `—` | `0x42f3c0` |
| `FUN_0042a750` | `—` | `0x42a750` |
| `FUN_0042acb0` | `—` | `0x42acb0` |
| `FUN_0156dd90` | `—` | `0x156dd90` |
| `FUN_0042ad30` | `—` | `0x42ad30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x429b81` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x429b92` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x429b9c` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x429c0e` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x429d55` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x429d98` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x429e79` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x429eb3` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x429fd3` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x42a00b` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x42a0a2` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x42a0f6` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x42a581` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42a707` | FUN_0042a630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42f56c` | FUN_0042f3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156dda3` | FUN_0156dd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a9ab` | FUN_0042a750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ac81` | FUN_0042aad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ad15` | FUN_0042acb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42add5` | FUN_0042ad30 | — | UNCONDITIONAL_CALL | Yes | Yes |
