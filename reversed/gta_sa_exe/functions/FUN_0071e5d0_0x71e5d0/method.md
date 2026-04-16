# Function: `FUN_0071e5d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71e5d0` |
| **Signature** | `undefined FUN_0071e5d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 71 | **Edges:** 119

```mermaid
flowchart TD
    BB0["Block 0\n0x71e5d0\n0x71e674"]
    BB1["Block 1\n0x71e676\n0x71e687"]
    BB2["Block 2\n0x71e689\n0x71e69a"]
    BB3["Block 3\n0x71e69c\n0x71f956"]
    BB4["Block 4\n0x71e6a3\n0x71e875"]
    BB5["Block 5\n0x71e87b\n0x71e898"]
    BB6["Block 6\n0x71e89e\n0x71e8bb"]
    BB7["Block 7\n0x71f42a\n0x71f439"]
    BB8["Block 8\n0x71f48b\n0x71f4a4"]
    BB9["Block 9\n0x71f4a6\n0x71f4ec"]
    BB10["Block 10\n0x71f511\n0x71f52e"]
    BB11["Block 11\n0x71f534\n0x71f596"]
    BB12["Block 12\n0x71f43b\n0x71f489"]
    BB13["Block 13\n0x71f4f0\n0x71f50c"]
    BB14["Block 14\n0x71f59a\n0x71f5d3"]
    BB15["Block 15\n0x71f5d7\n0x71f74f"]
    BB16["Block 16\n0x71f751\n0x71f799"]
    BB17["Block 17\n0x71f79b\n0x71f7a9"]
    BB18["Block 18\n0x71f7af\n0x71f7bd"]
    BB19["Block 19\n0x71f7c3\n0x71f7d1"]
    BB20["Block 20\n0x71f7d7\n0x71f7e5"]
    BB21["Block 21\n0x71f7eb\n0x71f80a"]
    BB22["Block 22\n0x71f810\n0x71f82f"]
    BB23["Block 23\n0x71f835\n0x71f88c"]
    BB24["Block 24\n0x71e8c1\n0x71eaf8"]
    BB25["Block 25\n0x71eafa\n0x71eafa"]
    BB26["Block 26\n0x71eaff\n0x71eb76"]
    BB27["Block 27\n0x71eb78\n0x71eb78"]
    BB28["Block 28\n0x71eb7d\n0x71ebfa"]
    BB29["Block 29\n0x71ebfc\n0x71ebfc"]
    BB30["Block 30\n0x71ec01\n0x71ec6a"]
    BB31["Block 31\n0x71ec6c\n0x71ec6c"]
    BB32["Block 32\n0x71ec71\n0x71ecee"]
    BB33["Block 33\n0x71ecf0\n0x71ecf0"]
    BB34["Block 34\n0x71ecf5\n0x71ed73"]
    BB35["Block 35\n0x71ed7a\n0x71ed7a"]
    BB36["Block 36\n0x71ed75\n0x71ed78"]
    BB37["Block 37\n0x71ed7f\n0x71f16d"]
    BB38["Block 38\n0x71f173\n0x71f1bb"]
    BB39["Block 39\n0x71f1bd\n0x71f1c7"]
    BB40["Block 40\n0x71f1c9\n0x71f1d7"]
    BB41["Block 41\n0x71f1dd\n0x71f1e3"]
    BB42["Block 42\n0x71f1e5\n0x71f1f3"]
    BB43["Block 43\n0x71f1f9\n0x71f1ff"]
    BB44["Block 44\n0x71f201\n0x71f20f"]
    BB45["Block 45\n0x71f215\n0x71f21b"]
    BB46["Block 46\n0x71f21d\n0x71f22b"]
    BB47["Block 47\n0x71f231\n0x71f23d"]
    BB48["Block 48\n0x71f23f\n0x71f24d"]
    BB49["Block 49\n0x71f253\n0x71f25b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB24
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB18 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB21
    BB21 -->|"branch false"| BB22
    BB22 -->|"branch false"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 21 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71e5d0 | 0x71e674 | 0 | 2 |
| 1 | 0x71e676 | 0x71e687 | 1 | 2 |
| 2 | 0x71e689 | 0x71e69a | 1 | 2 |
| 3 | 0x71e69c | 0x71f956 | 3 | 0 |
| 4 | 0x71e6a3 | 0x71e875 | 1 | 2 |
| 5 | 0x71e87b | 0x71e898 | 1 | 2 |
| 6 | 0x71e89e | 0x71e8bb | 1 | 2 |
| 7 | 0x71f42a | 0x71f439 | 3 | 2 |
| 8 | 0x71f48b | 0x71f4a4 | 1 | 2 |
| 9 | 0x71f4a6 | 0x71f4ec | 1 | 1 |
| 10 | 0x71f511 | 0x71f52e | 1 | 2 |
| 11 | 0x71f534 | 0x71f596 | 1 | 1 |
| 12 | 0x71f43b | 0x71f489 | 1 | 1 |
| 13 | 0x71f4f0 | 0x71f50c | 2 | 1 |
| 14 | 0x71f59a | 0x71f5d3 | 2 | 1 |
| 15 | 0x71f5d7 | 0x71f74f | 2 | 1 |
| 16 | 0x71f751 | 0x71f799 | 2 | 2 |
| 17 | 0x71f79b | 0x71f7a9 | 1 | 2 |
| 18 | 0x71f7af | 0x71f7bd | 1 | 2 |
| 19 | 0x71f7c3 | 0x71f7d1 | 1 | 2 |
| 20 | 0x71f7d7 | 0x71f7e5 | 1 | 2 |
| 21 | 0x71f7eb | 0x71f80a | 1 | 2 |
| 22 | 0x71f810 | 0x71f82f | 1 | 2 |
| 23 | 0x71f835 | 0x71f88c | 1 | 1 |
| 24 | 0x71e8c1 | 0x71eaf8 | 1 | 2 |
| 25 | 0x71eafa | 0x71eafa | 1 | 1 |
| 26 | 0x71eaff | 0x71eb76 | 2 | 2 |
| 27 | 0x71eb78 | 0x71eb78 | 1 | 1 |
| 28 | 0x71eb7d | 0x71ebfa | 2 | 2 |
| 29 | 0x71ebfc | 0x71ebfc | 1 | 1 |
| 30 | 0x71ec01 | 0x71ec6a | 2 | 2 |
| 31 | 0x71ec6c | 0x71ec6c | 1 | 1 |
| 32 | 0x71ec71 | 0x71ecee | 2 | 2 |
| 33 | 0x71ecf0 | 0x71ecf0 | 1 | 1 |
| 34 | 0x71ecf5 | 0x71ed73 | 2 | 2 |
| 35 | 0x71ed7a | 0x71ed7a | 1 | 1 |
| 36 | 0x71ed75 | 0x71ed78 | 1 | 1 |
| 37 | 0x71ed7f | 0x71f16d | 2 | 1 |
| 38 | 0x71f173 | 0x71f1bb | 2 | 2 |
| 39 | 0x71f1bd | 0x71f1c7 | 1 | 2 |
| 40 | 0x71f1c9 | 0x71f1d7 | 1 | 2 |
| 41 | 0x71f1dd | 0x71f1e3 | 2 | 2 |
| 42 | 0x71f1e5 | 0x71f1f3 | 1 | 2 |
| 43 | 0x71f1f9 | 0x71f1ff | 2 | 2 |
| 44 | 0x71f201 | 0x71f20f | 1 | 2 |
| 45 | 0x71f215 | 0x71f21b | 2 | 2 |
| 46 | 0x71f21d | 0x71f22b | 1 | 2 |
| 47 | 0x71f231 | 0x71f23d | 2 | 2 |
| 48 | 0x71f23f | 0x71f24d | 1 | 2 |
| 49 | 0x71f253 | 0x71f25b | 2 | 2 |
| 50 | 0x71f25d | 0x71f26b | 1 | 2 |
| 51 | 0x71f271 | 0x71f279 | 2 | 2 |
| 52 | 0x71f27b | 0x71f289 | 1 | 2 |
| 53 | 0x71f28f | 0x71f293 | 2 | 2 |
| 54 | 0x71f295 | 0x71f2a3 | 1 | 2 |
| 55 | 0x71f2a9 | 0x71f2b5 | 2 | 2 |
| 56 | 0x71f2b7 | 0x71f2c5 | 1 | 2 |
| 57 | 0x71f2cb | 0x71f2cf | 2 | 2 |
| 58 | 0x71f2d1 | 0x71f2df | 1 | 2 |
| 59 | 0x71f2e5 | 0x71f2f1 | 2 | 2 |
| 60 | 0x71f2f3 | 0x71f301 | 1 | 2 |
| 61 | 0x71f307 | 0x71f30b | 2 | 2 |
| 62 | 0x71f30d | 0x71f31b | 1 | 2 |
| 63 | 0x71f321 | 0x71f340 | 2 | 2 |
| 64 | 0x71f346 | 0x71f365 | 1 | 2 |
| 65 | 0x71f8e9 | 0x71f956 | 20 | 0 |
| 66 | 0x71f36b | 0x71f378 | 1 | 1 |
| 67 | 0x71f380 | 0x71f386 | 2 | 2 |
| 68 | 0x71f38c | 0x71f415 | 1 | 1 |
| 69 | 0x71f418 | 0x71f41f | 2 | 2 |
| 70 | 0x71f892 | 0x71f956 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_220` | local | 66 |
| `afStack_1e4` | local | 66 |
| `cVar3` | local | 13 |
| `cVar5` | local | 8 |
| `fStack_130` | local | 66 |
| `fStack_134` | local | 66 |
| `fStack_138` | local | 66 |
| `fStack_13c` | local | 66 |
| `fStack_140` | local | 66 |
| `fStack_144` | local | 66 |
| `fStack_148` | local | 66 |
| `fStack_14c` | local | 66 |
| `fStack_150` | local | 66 |
| `fStack_154` | local | 66 |
| `fStack_158` | local | 66 |
| `fStack_15c` | local | 66 |
| `fStack_160` | local | 66 |
| `fStack_164` | local | 66 |
| `fStack_168` | local | 66 |
| `fStack_16c` | local | 66 |
| `fStack_170` | local | 66 |
| `fStack_174` | local | 66 |
| `fStack_1c4` | local | 66 |
| `fStack_1c8` | local | 66 |
| `fStack_1cc` | local | 66 |
| `fStack_1d0` | local | 66 |
| `fStack_1d4` | local | 66 |
| `fStack_1d8` | local | 66 |
| `fStack_1dc` | local | 66 |
| `fStack_1e8` | local | 49 |
| `fStack_1ec` | local | 72 |
| `fStack_1f4` | local | 49 |
| `fStack_1f8` | local | 66 |
| `fStack_1fc` | local | 66 |
| `fStack_200` | local | 68 |
| `fStack_204` | local | 68 |
| `fStack_208` | local | 68 |
| `fStack_20c` | local | 68 |
| `fStack_210` | local | 67 |
| `fStack_214` | local | 67 |
| `fStack_218` | local | 67 |
| `fStack_224` | local | 62 |
| `fStack_228` | local | 62 |
| `fStack_22c` | local | 62 |
| `fStack_230` | local | 58 |
| `fStack_234` | local | 56 |
| `fStack_238` | local | 58 |
| `fStack_23c` | local | 74 |
| `fStack_240` | local | 51 |
| `fStack_244` | local | 60 |
| `fStack_248` | local | 71 |
| `fStack_24c` | local | 71 |
| `fStack_250` | local | 72 |
| `iStack_1f0` | local | 68 |
| `iStack_4` | local | 62 |
| `iVar10` | local | 6 |
| `iVar9` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar8` | local | 29 |
| `puStack_8` | local | 68 |
| `pvStack_c` | local | 68 |
| `sVar2` | local | 3 |
| `uStack_178` | local | 66 |
| `uStack_17c` | local | 66 |
| `uStack_58` | local | 66 |
| `uStack_5c` | local | 66 |
| `uStack_a0` | local | 66 |
| `uStack_a4` | local | 66 |
| `uStack_e8` | local | 66 |
| `uStack_ec` | local | 66 |
| `uVar4` | local | 2 |
| `uVar6` | local | 1 |
| `uVar7` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x71da00, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59b060, 8) |
| call_arg | callee: (ram, 0x59b0a0, 8) |
| call_arg | callee: (ram, 0x59b0e0, 8) |
| call_arg | callee: (ram, 0x59be30, 8) |
| call_arg | callee: (ram, 0x59be30, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x71da00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x71e130, 8) |
| call_arg | callee: (ram, 0x71e130, 8) |
| call_arg | callee: (ram, 0x71e130, 8) |
| call_arg | callee: (ram, 0x71e130, 8) |
| call_arg | callee: (ram, 0x71e130, 8) |
| call_arg | callee: (ram, 0x71e130, 8) |
| call_arg | callee: (ram, 0x71e130, 8) |
| call_arg | callee: (ram, 0x71e130, 8) |
| call_arg | callee: (ram, 0x71e130, 8) |
| call_arg | callee: (ram, 0x71e130, 8) |
| call_arg | callee: (ram, 0x71e130, 8) |
| call_arg | callee: (ram, 0x71e130, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0071e5d0["FUN_0071e5d0"]
    FUN_007201c0_caller["FUN_007201c0"]
    FUN_007201c0_caller --> FUN_0071e5d0
    FUN_0071da00_callee["FUN_0071da00"]
    FUN_0071e5d0 -->|"call"| FUN_0071da00_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0071e5d0 -->|"call"| FUN_00821b40_callee
    FUN_0059b060_callee["FUN_0059b060"]
    FUN_0071e5d0 -->|"call"| FUN_0059b060_callee
    FUN_0059b0a0_callee["FUN_0059b0a0"]
    FUN_0071e5d0 -->|"call"| FUN_0059b0a0_callee
    FUN_0059b0e0_callee["FUN_0059b0e0"]
    FUN_0071e5d0 -->|"call"| FUN_0059b0e0_callee
    FUN_0059be30_callee["FUN_0059be30"]
    FUN_0071e5d0 -->|"call"| FUN_0059be30_callee
    FUN_0059be30_callee["FUN_0059be30"]
    FUN_0071e5d0 -->|"call"| FUN_0059be30_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_0071e5d0 -->|"call"| FUN_0059bbc0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_0071e5d0 -->|"call"| FUN_0059acd0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_0071e5d0 -->|"call"| FUN_0059acd0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0071e5d0 -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0071e5d0 -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0071e5d0 -->|"call"| FUN_0059c890_callee
    FUN_0071da00_callee["FUN_0071da00"]
    FUN_0071e5d0 -->|"call"| FUN_0071da00_callee
    FUN_0071e130_callee["FUN_0071e130"]
    FUN_0071e5d0 -->|"call"| FUN_0071e130_callee
    FUN_0071e130_callee["FUN_0071e130"]
    FUN_0071e5d0 -->|"call"| FUN_0071e130_callee
    FUN_0071e130_callee["FUN_0071e130"]
    FUN_0071e5d0 -->|"call"| FUN_0071e130_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007201c0` | `—` | `0x7201c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0071da00` | `—` | `0x71da00` | `0x71e66a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71e6f9` | No | No |  |
| `FUN_0059b060` | `—` | `0x59b060` | `0x71e768` | No | No |  |
| `FUN_0059b0a0` | `—` | `0x59b0a0` | `0x71e78a` | No | No |  |
| `FUN_0059b0e0` | `—` | `0x59b0e0` | `0x71e7ac` | No | No |  |
| `FUN_0059be30` | `—` | `0x59be30` | `0x71e7c9` | No | No |  |
| `FUN_0059be30` | `—` | `0x59be30` | `0x71e7e7` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x71e7ff` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x71e813` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x71e827` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71e8eb` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71e934` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71e97d` | No | No |  |
| `FUN_0071da00` | `—` | `0x71da00` | `0x71f1a6` | No | No |  |
| `FUN_0071e130` | `—` | `0x71e130` | `0x71f1d0` | No | No |  |
| `FUN_0071e130` | `—` | `0x71e130` | `0x71f1ec` | No | No |  |
| `FUN_0071e130` | `—` | `0x71e130` | `0x71f208` | No | No |  |
| `FUN_0071e130` | `—` | `0x71e130` | `0x71f224` | No | No |  |
| `FUN_0071e130` | `—` | `0x71e130` | `0x71f246` | No | No |  |
| `FUN_0071e130` | `—` | `0x71e130` | `0x71f264` | No | No |  |
| `FUN_0071e130` | `—` | `0x71e130` | `0x71f282` | No | No |  |
| `FUN_0071e130` | `—` | `0x71e130` | `0x71f29c` | No | No |  |
| `FUN_0071e130` | `—` | `0x71e130` | `0x71f2be` | No | No |  |
| `FUN_0071e130` | `—` | `0x71e130` | `0x71f2d8` | No | No |  |
| `FUN_0071e130` | `—` | `0x71e130` | `0x71f2fa` | No | No |  |
| `FUN_0071e130` | `—` | `0x71e130` | `0x71f314` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x71f3ca` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71f472` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71f4d9` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71f567` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71f5bb` | No | No |  |
| `FUN_0071da00` | `—` | `0x71da00` | `0x71f784` | No | No |  |
| `FUN_0071e130` | `—` | `0x71e130` | `0x71f7a2` | No | No |  |
| `FUN_0071e130` | `—` | `0x71e130` | `0x71f7b6` | No | No |  |
| `FUN_0071e130` | `—` | `0x71e130` | `0x71f7ca` | No | No |  |
| `FUN_0071e130` | `—` | `0x71e130` | `0x71f7de` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x71f844` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x71f850` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x71f8a1` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x71f8b5` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x71f8c9` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x71f8e0` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x71f8f8` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x71f90c` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x71f920` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x71f937` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x720323` | FUN_007201c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720417` | FUN_007201c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
