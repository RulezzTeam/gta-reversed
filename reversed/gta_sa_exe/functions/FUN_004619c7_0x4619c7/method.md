# Function: `FUN_004619c7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4619c7` |
| **Signature** | `undefined FUN_004619c7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 107 | **Edges:** 163

```mermaid
flowchart TD
    BB0["Block 0\n0x4619c7\n0x461b46"]
    BB1["Block 1\n0x461b48\n0x461b6e"]
    BB2["Block 2\n0x461b72\n0x461b7b"]
    BB3["Block 3\n0x461b9c\n0x461bae"]
    BB4["Block 4\n0x461bb7\n0x461bc9"]
    BB5["Block 5\n0x461bd2\n0x461be4"]
    BB6["Block 6\n0x461bed\n0x461bf6"]
    BB7["Block 7\n0x461be6\n0x461beb"]
    BB8["Block 8\n0x461bcb\n0x461bd0"]
    BB9["Block 9\n0x461bb0\n0x461bb5"]
    BB10["Block 10\n0x461bf8\n0x461c08"]
    BB11["Block 11\n0x461c0a\n0x461c15"]
    BB12["Block 12\n0x461c19\n0x461c1f"]
    BB13["Block 13\n0x461b7d\n0x461b8a"]
    BB14["Block 14\n0x461c2d\n0x461c9a"]
    BB15["Block 15\n0x461c9c\n0x461ca6"]
    BB16["Block 16\n0x461caa\n0x461cbd"]
    BB17["Block 17\n0x461cc0\n0x461cc6"]
    BB18["Block 18\n0x461cc8\n0x461ccf"]
    BB19["Block 19\n0x461ce1\n0x461ce1"]
    BB20["Block 20\n0x461cd1\n0x461cdf"]
    BB21["Block 21\n0x461ce9\n0x461cf6"]
    BB22["Block 22\n0x461cf8\n0x461d01"]
    BB23["Block 23\n0x461d16\n0x461d16"]
    BB24["Block 24\n0x461d20\n0x461d28"]
    BB25["Block 25\n0x461d2a\n0x461d2e"]
    BB26["Block 26\n0x461d30\n0x461d4d"]
    BB27["Block 27\n0x461d53\n0x461d70"]
    BB28["Block 28\n0x461d72\n0x461d81"]
    BB29["Block 29\n0x461e33\n0x461e41"]
    BB30["Block 30\n0x461e43\n0x461e50"]
    BB31["Block 31\n0x461e53\n0x461e76"]
    BB32["Block 32\n0x461eb1\n0x461ee1"]
    BB33["Block 33\n0x461e78\n0x461eaf"]
    BB34["Block 34\n0x461eec\n0x461ef3"]
    BB35["Block 35\n0x461ef5\n0x461f00"]
    BB36["Block 36\n0x461f09\n0x461f09"]
    BB37["Block 37\n0x461f02\n0x461f07"]
    BB38["Block 38\n0x461f0e\n0x461f1a"]
    BB39["Block 39\n0x461f32\n0x461f40"]
    BB40["Block 40\n0x461f1c\n0x461f30"]
    BB41["Block 41\n0x461d87\n0x461dff"]
    BB42["Block 42\n0x461e1a\n0x461e2e"]
    BB43["Block 43\n0x461e01\n0x461e15"]
    BB44["Block 44\n0x461f46\n0x461fce"]
    BB45["Block 45\n0x461fd0\n0x461fd7"]
    BB46["Block 46\n0x461fe0\n0x4620eb"]
    BB47["Block 47\n0x4620f1\n0x4620f3"]
    BB48["Block 48\n0x4620f9\n0x4620fb"]
    BB49["Block 49\n0x4620fd\n0x46210a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB13 -->|"branch false"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB17
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB41
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB44
    BB40 -->|"fallthrough"| BB44
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 57 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4619c7 | 0x461b46 | 0 | 2 |
| 1 | 0x461b48 | 0x461b6e | 1 | 1 |
| 2 | 0x461b72 | 0x461b7b | 2 | 2 |
| 3 | 0x461b9c | 0x461bae | 1 | 2 |
| 4 | 0x461bb7 | 0x461bc9 | 1 | 2 |
| 5 | 0x461bd2 | 0x461be4 | 1 | 2 |
| 6 | 0x461bed | 0x461bf6 | 1 | 1 |
| 7 | 0x461be6 | 0x461beb | 1 | 1 |
| 8 | 0x461bcb | 0x461bd0 | 1 | 1 |
| 9 | 0x461bb0 | 0x461bb5 | 1 | 1 |
| 10 | 0x461bf8 | 0x461c08 | 4 | 2 |
| 11 | 0x461c0a | 0x461c15 | 1 | 1 |
| 12 | 0x461c19 | 0x461c1f | 2 | 2 |
| 13 | 0x461b7d | 0x461b8a | 1 | 2 |
| 14 | 0x461c2d | 0x461c9a | 2 | 2 |
| 15 | 0x461c9c | 0x461ca6 | 1 | 1 |
| 16 | 0x461caa | 0x461cbd | 2 | 1 |
| 17 | 0x461cc0 | 0x461cc6 | 2 | 2 |
| 18 | 0x461cc8 | 0x461ccf | 1 | 2 |
| 19 | 0x461ce1 | 0x461ce1 | 2 | 1 |
| 20 | 0x461cd1 | 0x461cdf | 1 | 1 |
| 21 | 0x461ce9 | 0x461cf6 | 2 | 2 |
| 22 | 0x461cf8 | 0x461d01 | 1 | 1 |
| 23 | 0x461d16 | 0x461d16 | 2 | 2 |
| 24 | 0x461d20 | 0x461d28 | 1 | 2 |
| 25 | 0x461d2a | 0x461d2e | 1 | 2 |
| 26 | 0x461d30 | 0x461d4d | 3 | 2 |
| 27 | 0x461d53 | 0x461d70 | 1 | 1 |
| 28 | 0x461d72 | 0x461d81 | 2 | 2 |
| 29 | 0x461e33 | 0x461e41 | 1 | 2 |
| 30 | 0x461e43 | 0x461e50 | 1 | 1 |
| 31 | 0x461e53 | 0x461e76 | 2 | 2 |
| 32 | 0x461eb1 | 0x461ee1 | 1 | 1 |
| 33 | 0x461e78 | 0x461eaf | 1 | 1 |
| 34 | 0x461eec | 0x461ef3 | 2 | 2 |
| 35 | 0x461ef5 | 0x461f00 | 1 | 2 |
| 36 | 0x461f09 | 0x461f09 | 1 | 1 |
| 37 | 0x461f02 | 0x461f07 | 1 | 1 |
| 38 | 0x461f0e | 0x461f1a | 3 | 2 |
| 39 | 0x461f32 | 0x461f40 | 1 | 1 |
| 40 | 0x461f1c | 0x461f30 | 1 | 1 |
| 41 | 0x461d87 | 0x461dff | 1 | 2 |
| 42 | 0x461e1a | 0x461e2e | 1 | 1 |
| 43 | 0x461e01 | 0x461e15 | 1 | 1 |
| 44 | 0x461f46 | 0x461fce | 4 | 2 |
| 45 | 0x461fd0 | 0x461fd7 | 1 | 1 |
| 46 | 0x461fe0 | 0x4620eb | 2 | 2 |
| 47 | 0x4620f1 | 0x4620f3 | 1 | 2 |
| 48 | 0x4620f9 | 0x4620fb | 1 | 2 |
| 49 | 0x4620fd | 0x46210a | 1 | 2 |
| 50 | 0x4621ef | 0x46220a | 2 | 2 |
| 51 | 0x462220 | 0x462220 | 1 | 1 |
| 52 | 0x46220c | 0x46221e | 1 | 1 |
| 53 | 0x462222 | 0x462275 | 2 | 2 |
| 54 | 0x462277 | 0x462283 | 1 | 2 |
| 55 | 0x46228c | 0x46228f | 1 | 1 |
| 56 | 0x462285 | 0x46228a | 1 | 1 |
| 57 | 0x462294 | 0x4622f2 | 3 | 2 |
| 58 | 0x462342 | 0x46234b | 1 | 2 |
| 59 | 0x46234d | 0x462354 | 1 | 2 |
| 60 | 0x462356 | 0x462356 | 1 | 1 |
| 61 | 0x4622f4 | 0x46231d | 1 | 2 |
| 62 | 0x462326 | 0x462340 | 1 | 1 |
| 63 | 0x46231f | 0x462324 | 1 | 1 |
| 64 | 0x46235d | 0x46236e | 5 | 2 |
| 65 | 0x4624be | 0x4624c4 | 1 | 1 |
| 66 | 0x462374 | 0x4623a5 | 1 | 2 |
| 67 | 0x4623b0 | 0x4623b0 | 1 | 1 |
| 68 | 0x4623a7 | 0x4623ae | 1 | 1 |
| 69 | 0x4623b7 | 0x4623c4 | 2 | 2 |
| 70 | 0x46242a | 0x462432 | 1 | 2 |
| 71 | 0x462434 | 0x462434 | 1 | 1 |
| 72 | 0x462437 | 0x46247e | 2 | 2 |
| 73 | 0x462489 | 0x462489 | 1 | 1 |
| 74 | 0x462480 | 0x462487 | 1 | 1 |
| 75 | 0x4623c6 | 0x4623e0 | 1 | 2 |
| 76 | 0x4623e2 | 0x4623f1 | 1 | 1 |
| 77 | 0x4623f4 | 0x4623fb | 2 | 2 |
| 78 | 0x462401 | 0x462414 | 1 | 2 |
| 79 | 0x462416 | 0x462428 | 1 | 1 |
| 80 | 0x462490 | 0x462492 | 5 | 2 |
| 81 | 0x462494 | 0x4624b6 | 1 | 2 |
| 82 | 0x4624b8 | 0x4624bc | 1 | 1 |
| 83 | 0x462110 | 0x46212b | 2 | 2 |
| 84 | 0x462142 | 0x462142 | 1 | 1 |
| 85 | 0x46212d | 0x462140 | 1 | 1 |
| 86 | 0x462144 | 0x462173 | 2 | 2 |
| 87 | 0x462186 | 0x46218c | 1 | 1 |
| 88 | 0x462175 | 0x462184 | 1 | 1 |
| 89 | 0x46218f | 0x4621e0 | 2 | 2 |
| 90 | 0x4621e6 | 0x4621ea | 1 | 1 |
| 91 | 0x4624c6 | 0x4624d5 | 7 | 2 |
| 92 | 0x4624e1 | 0x4624e8 | 2 | 2 |
| 93 | 0x4624ee | 0x462564 | 1 | 2 |
| 94 | 0x462566 | 0x46256b | 1 | 1 |
| 95 | 0x46256f | 0x4625d0 | 2 | 2 |
| 96 | 0x4625e0 | 0x4627e7 | 2 | 2 |
| 97 | 0x4627ed | 0x4628f4 | 1 | 2 |
| 98 | 0x4628fa | 0x462915 | 1 | 2 |
| 99 | 0x462925 | 0x462925 | 1 | 1 |
| 100 | 0x462917 | 0x462923 | 1 | 1 |
| 101 | 0x462927 | 0x462956 | 2 | 2 |
| 102 | 0x462969 | 0x46296f | 1 | 1 |
| 103 | 0x462958 | 0x462967 | 1 | 1 |
| 104 | 0x462972 | 0x462998 | 2 | 1 |
| 105 | 0x46299b | 0x4629a3 | 3 | 2 |
| 106 | 0x4629b4 | 0x4629d5 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_40` | local | 98 |
| `bVar2` | local | 7 |
| `cStack_c9` | local | 95 |
| `cVar11` | local | 6 |
| `fStack_104` | local | 4 |
| `fStack_108` | local | 6 |
| `fStack_110` | local | 3 |
| `fStack_28` | local | 99 |
| `fStack_34` | local | 99 |
| `fStack_44` | local | 97 |
| `fStack_48` | local | 97 |
| `fStack_4c` | local | 98 |
| `fStack_58` | local | 98 |
| `fStack_5c` | local | 98 |
| `fStack_60` | local | 98 |
| `fStack_64` | local | 97 |
| `fStack_74` | local | 101 |
| `fStack_78` | local | 98 |
| `fStack_7c` | local | 98 |
| `fStack_88` | local | 101 |
| `fStack_8c` | local | 101 |
| `fStack_94` | local | 99 |
| `fStack_98` | local | 99 |
| `fStack_9c` | local | 99 |
| `fStack_a4` | local | 101 |
| `fStack_a8` | local | 101 |
| `fStack_ac` | local | 102 |
| `fStack_b0` | local | 98 |
| `fStack_b4` | local | 98 |
| `fStack_b8` | local | 98 |
| `fStack_bc` | local | 98 |
| `fStack_c0` | local | 98 |
| `fStack_c4` | local | 98 |
| `fVar10` | local | 2 |
| `fVar20` | local | 2 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 3 |
| `fVar7` | local | 6 |
| `fVar8` | local | 12 |
| `fVar9` | local | 2 |
| `iStack_100` | local | 12 |
| `iStack_80` | local | 74 |
| `iStack_c8` | local | 98 |
| `iStack_f8` | local | 6 |
| `iVar13` | local | 1 |
| `iVar18` | local | 16 |
| `iVar19` | local | 3 |
| `param_1` | param | 94 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar12` | local | 10 |
| `pfVar16` | local | 1 |
| `piVar15` | local | 6 |
| `pvStack_4` | local | 97 |
| `uStack_68` | local | 97 |
| `uStack_6c` | local | 97 |
| `uStack_84` | local | 101 |
| `uVar14` | local | 7 |
| `uVar17` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_5 | float |
| parameter | param_6 | float |
| parameter | param_3 | float |
| parameter | param_4 | float |
| parameter | param_9 | int |
| parameter | param_7 | float |
| parameter | param_8 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x6144b0, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x561f80, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x561f60, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x561f40, 8) |
| call_arg | callee: (ram, 0x407c50, 8) |
| call_arg | callee: (ram, 0x407c50, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x59b2c0, 8) |
| call_arg | callee: (ram, 0x59b390, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x59b390, 8) |
| call_arg | callee: (ram, 0x59af80, 8) |
| call_arg | callee: (ram, 0x59c810, 8) |
| call_arg | callee: (ram, 0x59c810, 8) |
| call_arg | callee: (ram, 0x461020, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x5a1ee0, 8) |
| call_arg | callee: (ram, 0x5a1d70, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004619c7["FUN_004619c7"]
    FUN_00407465_caller["FUN_00407465"]
    FUN_00407465_caller --> FUN_004619c7
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_004619c7 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_004619c7 -->|"call"| FUN_0059c910_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_004619c7 -->|"call"| FUN_0056e010_callee
    FUN_006144b0_callee["FUN_006144b0"]
    FUN_004619c7 -->|"call"| FUN_006144b0_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_004619c7 -->|"call"| FUN_0056e230_callee
    FUN_00561f80_callee["FUN_00561f80"]
    FUN_004619c7 -->|"call"| FUN_00561f80_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_004619c7 -->|"call"| FUN_0056e230_callee
    FUN_00561f60_callee["FUN_00561f60"]
    FUN_004619c7 -->|"call"| FUN_00561f60_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_004619c7 -->|"call"| FUN_0056e230_callee
    FUN_00561f40_callee["FUN_00561f40"]
    FUN_004619c7 -->|"call"| FUN_00561f40_callee
    FUN_00407c50_callee["FUN_00407c50"]
    FUN_004619c7 -->|"call"| FUN_00407c50_callee
    FUN_00407c50_callee["FUN_00407c50"]
    FUN_004619c7 -->|"call"| FUN_00407c50_callee
    _rand_callee["_rand"]
    FUN_004619c7 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_004619c7 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_004619c7 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_004619c7 -->|"call"| _rand_callee
    FUN_0059b2c0_callee["FUN_0059b2c0"]
    FUN_004619c7 -->|"call"| FUN_0059b2c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407465` | `—` | `0x407465` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x461ad8` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x461af7` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x461b08` | No | No |  |
| `FUN_006144b0` | `—` | `0x6144b0` | `0x461b7d` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x461b9d` | No | No |  |
| `FUN_00561f80` | `—` | `0x561f80` | `0x461ba7` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x461bb8` | No | No |  |
| `FUN_00561f60` | `—` | `0x561f60` | `0x461bc2` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x461bd3` | No | No |  |
| `FUN_00561f40` | `—` | `0x561f40` | `0x461bdd` | No | No |  |
| `FUN_00407c50` | `—` | `0x407c50` | `0x461bee` | No | No |  |
| `FUN_00407c50` | `—` | `0x407c50` | `0x461c0b` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x461cd1` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x461df3` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x461e43` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x461eec` | No | No |  |
| `FUN_0059b2c0` | `—` | `0x59b2c0` | `0x461f02` | No | No |  |
| `FUN_0059b390` | `—` | `0x59b390` | `0x461f09` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x461f0e` | No | No |  |
| `FUN_0059b390` | `—` | `0x59b390` | `0x461f53` | No | No |  |
| `FUN_0059af80` | `—` | `0x59af80` | `0x461fc0` | No | No |  |
| `FUN_0059c810` | `—` | `0x59c810` | `0x46200e` | No | No |  |
| `FUN_0059c810` | `—` | `0x59c810` | `0x462069` | No | No |  |
| `FUN_00461020` | `—` | `0x461020` | `0x4620e1` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4620fd` | No | No |  |
| `FUN_005a1ee0` | `—` | `0x5a1ee0` | `0x462115` | No | No |  |
| `FUN_005a1d70` | `—` | `0x5a1d70` | `0x462139` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x462154` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x462194` | Yes | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x4621b6` | No | No |  |
| `FUN_0053a050` | `—` | `0x53a050` | `0x4621d3` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x4621f4` | No | No |  |
| `FUN_006b0a90` | `—` | `0x6b0a90` | `0x462217` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x46223a` | Yes | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x46225c` | No | No |  |
| `thunk_FUN_00401c57` | `—` | `0x6af420` | `0x462263` | No | Yes | FUN_00401c57 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x46226d` | Yes | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x462285` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x46228f` | No | No |  |
| `FUN_0042f5a0` | `—` | `0x42f5a0` | `0x46229f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4622f4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x462312` | No | No |  |
| `FUN_006a27f0` | `—` | `0x6a27f0` | `0x46231f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x46232e` | Yes | No |  |
| `FUN_006d8470` | `—` | `0x6d8470` | `0x462344` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x46234d` | No | No |  |
| `FUN_00732b00` | `—` | `0x732b00` | `0x462379` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x46237f` | No | No |  |
| `FUN_006c26f0` | `—` | `0x6c26f0` | `0x4623cf` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4623f1` | Yes | No |  |
| `FUN_006c26f0` | `—` | `0x6c26f0` | `0x462403` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x462425` | Yes | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x462441` | No | No |  |
| `FUN_0053a050` | `—` | `0x53a050` | `0x4624a9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4624c4` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x462556` | No | No |  |
| `FUN_005a1980` | `—` | `0x5a1980` | `0x4625c0` | No | No |  |
| `FUN_0059ae70` | `—` | `0x59ae70` | `0x462607` | No | No |  |
| `FUN_0059af40` | `—` | `0x59af40` | `0x462619` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x462678` | No | No |  |
| `FUN_0059b390` | `—` | `0x59b390` | `0x4626a3` | No | No |  |
| `FUN_0059af80` | `—` | `0x59af80` | `0x46275d` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x462762` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x462786` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x4627d2` | No | No |  |
| `FUN_0059c810` | `—` | `0x59c810` | `0x462817` | No | No |  |
| `FUN_0059c810` | `—` | `0x59c810` | `0x462872` | No | No |  |
| `FUN_00461020` | `—` | `0x461020` | `0x4628ea` | No | No |  |
| `FUN_005a1ee0` | `—` | `0x5a1ee0` | `0x4628ff` | No | No |  |
| `FUN_005a1d70` | `—` | `0x5a1d70` | `0x46291c` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x462937` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x462993` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x4629b8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407477` | FUN_00407465 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004619c7 | — | READ | Yes | Yes |
