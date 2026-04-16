# Function: `FUN_0050f970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50f970` |
| **Signature** | `undefined FUN_0050f970(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 96 | **Edges:** 146

```mermaid
flowchart TD
    BB0["Block 0\n0x50f970\n0x50f99a"]
    BB1["Block 1\n0x5105b3\n0x5105bd"]
    BB2["Block 2\n0x50f9a0\n0x50f9a5"]
    BB3["Block 3\n0x50f9a7\n0x50f9c0"]
    BB4["Block 4\n0x50f9c4\n0x50f9d2"]
    BB5["Block 5\n0x50f9d4\n0x50f9e9"]
    BB6["Block 6\n0x50f9eb\n0x50f9eb"]
    BB7["Block 7\n0x50f9f0\n0x50fa2d"]
    BB8["Block 8\n0x50faa3\n0x50facf"]
    BB9["Block 9\n0x50fad1\n0x50fae0"]
    BB10["Block 10\n0x50fae2\n0x50faf4"]
    BB11["Block 11\n0x50fb34\n0x50fbae"]
    BB12["Block 12\n0x50faf6\n0x50fb32"]
    BB13["Block 13\n0x50fa2f\n0x50fa71"]
    BB14["Block 14\n0x50fa82\n0x50fa8a"]
    BB15["Block 15\n0x50fa73\n0x50fa80"]
    BB16["Block 16\n0x50fa8c\n0x50fa9e"]
    BB17["Block 17\n0x50fbb4\n0x50fbc0"]
    BB18["Block 18\n0x50fbc2\n0x50fbca"]
    BB19["Block 19\n0x50fbcc\n0x50fbd7"]
    BB20["Block 20\n0x50fbd9\n0x50fbdb"]
    BB21["Block 21\n0x50fbdd\n0x50fbef"]
    BB22["Block 22\n0x50fbf5\n0x50fc0c"]
    BB23["Block 23\n0x50fc16\n0x50fc2d"]
    BB24["Block 24\n0x50fc37\n0x50fc48"]
    BB25["Block 25\n0x50fc52\n0x50fc63"]
    BB26["Block 26\n0x50fc73\n0x50fc79"]
    BB27["Block 27\n0x50fc65\n0x50fc71"]
    BB28["Block 28\n0x50fc4a\n0x50fc50"]
    BB29["Block 29\n0x50fc2f\n0x50fc35"]
    BB30["Block 30\n0x50fc0e\n0x50fc14"]
    BB31["Block 31\n0x50fc7f\n0x50fcb3"]
    BB32["Block 32\n0x50fcc1\n0x50fcd2"]
    BB33["Block 33\n0x50fcd4\n0x50fcd4"]
    BB34["Block 34\n0x50fcb5\n0x50fcbf"]
    BB35["Block 35\n0x50fcde\n0x50fcf5"]
    BB36["Block 36\n0x50fd1e\n0x50fd24"]
    BB37["Block 37\n0x50fcf7\n0x50fd10"]
    BB38["Block 38\n0x50fd12\n0x50fd14"]
    BB39["Block 39\n0x50fd1a\n0x50fd1c"]
    BB40["Block 40\n0x50fd26\n0x50fd3b"]
    BB41["Block 41\n0x50fd3d\n0x50fd43"]
    BB42["Block 42\n0x50fd49\n0x50fd50"]
    BB43["Block 43\n0x50fd52\n0x50fd5e"]
    BB44["Block 44\n0x50fd64\n0x50fd6b"]
    BB45["Block 45\n0x50fd6d\n0x50fd72"]
    BB46["Block 46\n0x50fd78\n0x50fd7e"]
    BB47["Block 47\n0x50fd80\n0x50fd87"]
    BB48["Block 48\n0x50fd8d\n0x50fe93"]
    BB49["Block 49\n0x50fe99\n0x50fee6"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB31
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB40
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 46 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50f970 | 0x50f99a | 0 | 2 |
| 1 | 0x5105b3 | 0x5105bd | 1 | 0 |
| 2 | 0x50f9a0 | 0x50f9a5 | 1 | 2 |
| 3 | 0x50f9a7 | 0x50f9c0 | 1 | 1 |
| 4 | 0x50f9c4 | 0x50f9d2 | 2 | 2 |
| 5 | 0x50f9d4 | 0x50f9e9 | 1 | 2 |
| 6 | 0x50f9eb | 0x50f9eb | 1 | 1 |
| 7 | 0x50f9f0 | 0x50fa2d | 3 | 2 |
| 8 | 0x50faa3 | 0x50facf | 1 | 2 |
| 9 | 0x50fad1 | 0x50fae0 | 1 | 2 |
| 10 | 0x50fae2 | 0x50faf4 | 2 | 2 |
| 11 | 0x50fb34 | 0x50fbae | 2 | 1 |
| 12 | 0x50faf6 | 0x50fb32 | 1 | 1 |
| 13 | 0x50fa2f | 0x50fa71 | 1 | 2 |
| 14 | 0x50fa82 | 0x50fa8a | 1 | 1 |
| 15 | 0x50fa73 | 0x50fa80 | 1 | 1 |
| 16 | 0x50fa8c | 0x50fa9e | 2 | 1 |
| 17 | 0x50fbb4 | 0x50fbc0 | 3 | 2 |
| 18 | 0x50fbc2 | 0x50fbca | 1 | 2 |
| 19 | 0x50fbcc | 0x50fbd7 | 1 | 2 |
| 20 | 0x50fbd9 | 0x50fbdb | 3 | 2 |
| 21 | 0x50fbdd | 0x50fbef | 1 | 2 |
| 22 | 0x50fbf5 | 0x50fc0c | 3 | 2 |
| 23 | 0x50fc16 | 0x50fc2d | 1 | 2 |
| 24 | 0x50fc37 | 0x50fc48 | 1 | 2 |
| 25 | 0x50fc52 | 0x50fc63 | 1 | 2 |
| 26 | 0x50fc73 | 0x50fc79 | 1 | 1 |
| 27 | 0x50fc65 | 0x50fc71 | 1 | 1 |
| 28 | 0x50fc4a | 0x50fc50 | 1 | 1 |
| 29 | 0x50fc2f | 0x50fc35 | 1 | 1 |
| 30 | 0x50fc0e | 0x50fc14 | 1 | 1 |
| 31 | 0x50fc7f | 0x50fcb3 | 6 | 2 |
| 32 | 0x50fcc1 | 0x50fcd2 | 1 | 2 |
| 33 | 0x50fcd4 | 0x50fcd4 | 1 | 1 |
| 34 | 0x50fcb5 | 0x50fcbf | 1 | 1 |
| 35 | 0x50fcde | 0x50fcf5 | 3 | 2 |
| 36 | 0x50fd1e | 0x50fd24 | 1 | 1 |
| 37 | 0x50fcf7 | 0x50fd10 | 1 | 2 |
| 38 | 0x50fd12 | 0x50fd14 | 1 | 1 |
| 39 | 0x50fd1a | 0x50fd1c | 2 | 1 |
| 40 | 0x50fd26 | 0x50fd3b | 2 | 2 |
| 41 | 0x50fd3d | 0x50fd43 | 1 | 1 |
| 42 | 0x50fd49 | 0x50fd50 | 2 | 2 |
| 43 | 0x50fd52 | 0x50fd5e | 1 | 1 |
| 44 | 0x50fd64 | 0x50fd6b | 2 | 2 |
| 45 | 0x50fd6d | 0x50fd72 | 1 | 1 |
| 46 | 0x50fd78 | 0x50fd7e | 2 | 2 |
| 47 | 0x50fd80 | 0x50fd87 | 1 | 1 |
| 48 | 0x50fd8d | 0x50fe93 | 2 | 2 |
| 49 | 0x50fe99 | 0x50fee6 | 1 | 2 |
| 50 | 0x50feec | 0x50fefb | 1 | 2 |
| 51 | 0x510016 | 0x51003b | 2 | 2 |
| 52 | 0x51003d | 0x510054 | 1 | 2 |
| 53 | 0x510056 | 0x510060 | 1 | 1 |
| 54 | 0x50ff01 | 0x50ff31 | 1 | 2 |
| 55 | 0x50ffc0 | 0x50ffd7 | 1 | 2 |
| 56 | 0x50fffc | 0x510014 | 1 | 1 |
| 57 | 0x50ffd9 | 0x50fff7 | 1 | 1 |
| 58 | 0x50ff37 | 0x50ff85 | 1 | 2 |
| 59 | 0x50ff8b | 0x50ff9e | 1 | 2 |
| 60 | 0x50ffb3 | 0x50ffbb | 1 | 1 |
| 61 | 0x50ffa0 | 0x50ffae | 1 | 1 |
| 62 | 0x51006a | 0x51007a | 4 | 1 |
| 63 | 0x51007e | 0x510132 | 6 | 2 |
| 64 | 0x510138 | 0x510146 | 1 | 1 |
| 65 | 0x510150 | 0x5101e1 | 2 | 2 |
| 66 | 0x5101e3 | 0x5101e7 | 1 | 1 |
| 67 | 0x5101ed | 0x5101fc | 2 | 2 |
| 68 | 0x510208 | 0x510215 | 1 | 2 |
| 69 | 0x510217 | 0x51021b | 1 | 1 |
| 70 | 0x5101fe | 0x510206 | 1 | 1 |
| 71 | 0x51021f | 0x51022c | 3 | 2 |
| 72 | 0x51022e | 0x51023f | 1 | 1 |
| 73 | 0x510242 | 0x510251 | 2 | 2 |
| 74 | 0x510253 | 0x5102c0 | 1 | 1 |
| 75 | 0x5102c3 | 0x51036e | 2 | 2 |
| 76 | 0x510370 | 0x510372 | 1 | 2 |
| 77 | 0x510378 | 0x5103b3 | 3 | 2 |
| 78 | 0x5103c4 | 0x510400 | 1 | 2 |
| 79 | 0x510406 | 0x510499 | 1 | 1 |
| 80 | 0x51049c | 0x5104b7 | 2 | 2 |
| 81 | 0x5104b9 | 0x5104c4 | 1 | 2 |
| 82 | 0x5104da | 0x5104f2 | 1 | 1 |
| 83 | 0x5104c6 | 0x5104d8 | 1 | 1 |
| 84 | 0x5103b5 | 0x5103bf | 1 | 1 |
| 85 | 0x5104f6 | 0x510512 | 4 | 2 |
| 86 | 0x510518 | 0x510520 | 1 | 2 |
| 87 | 0x510526 | 0x51052d | 1 | 2 |
| 88 | 0x510533 | 0x510569 | 1 | 2 |
| 89 | 0x510577 | 0x51057b | 1 | 1 |
| 90 | 0x51056b | 0x510575 | 1 | 1 |
| 91 | 0x51057e | 0x510589 | 2 | 2 |
| 92 | 0x51058b | 0x510597 | 1 | 2 |
| 93 | 0x510599 | 0x5105a8 | 1 | 0 |
| 94 | 0x5105ab | 0x5105ae | 1 | 1 |
| 95 | 0x5105b3 | 0x5105bd | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 3 |
| `cVar7` | local | 2 |
| `fStack_10` | local | 44 |
| `fStack_24` | local | 48 |
| `fStack_28` | local | 46 |
| `fStack_4` | local | 46 |
| `fStack_54` | local | 24 |
| `fStack_58` | local | 24 |
| `fStack_5c` | local | 24 |
| `fStack_60` | local | 46 |
| `fStack_64` | local | 46 |
| `fStack_68` | local | 46 |
| `fStack_6c` | local | 24 |
| `fStack_74` | local | 44 |
| `fStack_78` | local | 44 |
| `fStack_7c` | local | 46 |
| `fStack_80` | local | 46 |
| `fStack_88` | local | 47 |
| `fStack_8c` | local | 47 |
| `fStack_90` | local | 47 |
| `fStack_94` | local | 38 |
| `fStack_98` | local | 38 |
| `fStack_9c` | local | 38 |
| `fStack_b0` | local | 7 |
| `fStack_b4` | local | 20 |
| `fVar12` | local | 18 |
| `fVar13` | local | 2 |
| `fVar3` | local | 10 |
| `fVar4` | local | 8 |
| `fVar5` | local | 4 |
| `iStack_84` | local | 24 |
| `iVar10` | local | 8 |
| `iVar11` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar2` | local | 1 |
| `sVar8` | local | 1 |
| `sVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x541bd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x540e80, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x540f80, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x509c50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x63, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0050f970["FUN_0050f970"]
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_0050f970
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0050f970 -->|"call"| FUN_0053fb70_callee
    FUN_00541bd0_callee["FUN_00541bd0"]
    FUN_0050f970 -->|"call"| FUN_00541bd0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0050f970 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0050f970 -->|"call"| FUN_0056e0d0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0050f970 -->|"call"| FUN_0053fb70_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0050f970 -->|"call"| FUN_0059c910_callee
    None_callee[""]
    FUN_0050f970 -->|"call"| None_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0050f970 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0050f970 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0050f970 -->|"call"| FUN_0053fb70_callee
    FUN_00540e80_callee["FUN_00540e80"]
    FUN_0050f970 -->|"call"| FUN_00540e80_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0050f970 -->|"call"| FUN_0053fb70_callee
    FUN_00540f80_callee["FUN_00540f80"]
    FUN_0050f970 -->|"call"| FUN_00540f80_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0050f970 -->|"call"| FUN_0053fb70_callee
    FUN_00509c50_callee["FUN_00509c50"]
    FUN_0050f970 -->|"call"| FUN_00509c50_callee
    None_callee[""]
    FUN_0050f970 -->|"call"| None_callee
    None_callee[""]
    FUN_0050f970 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526fc0` | `—` | `0x526fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x50f9b1` | No | No |  |
| `FUN_00541bd0` | `—` | `0x541bd0` | `0x50f9bb` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x50f9c8` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x50f9d8` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x50fa1b` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x50fa5d` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x50fa8a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x50faa5` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x50fae4` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x50fb36` | No | No |  |
| `FUN_00540e80` | `—` | `0x540e80` | `0x50fb40` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x50fb58` | No | No |  |
| `FUN_00540f80` | `—` | `0x540f80` | `0x50fb62` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x50fbdf` | No | No |  |
| `FUN_00509c50` | `—` | `0x509c50` | `0x50fc9d` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x50fd1a` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x50fd24` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x50fd99` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x50fdc1` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x50fdd7` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x50fdf2` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x50fe89` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x50ff27` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x50ff5f` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x50ffef` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x51000c` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x510072` | No | No |  |
| `(const, 0x67, 4)` | `—` | `(const, 0x67, 4)` | `0x5100a6` | No | No |  |
| `FUN_00569e20` | `—` | `0x569e20` | `0x510128` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x51023a` | No | No |  |
| `(const, 0x67, 4)` | `—` | `(const, 0x67, 4)` | `0x5102f3` | No | No |  |
| `FUN_00569e20` | `—` | `0x569e20` | `0x510362` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x5103d0` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x5104d0` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x5104ea` | No | No |  |
| `FUN_00509ce0` | `—` | `0x509ce0` | `0x510506` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x510543` | No | No |  |
| `FUN_0059b020` | `—` | `0x59b020` | `0x510570` | No | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x510599` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x5105ae` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5279e5` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
