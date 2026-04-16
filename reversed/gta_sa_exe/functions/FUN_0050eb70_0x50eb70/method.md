# Function: `FUN_0050eb70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50eb70` |
| **Signature** | `undefined FUN_0050eb70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 70 | **Edges:** 104

```mermaid
flowchart TD
    BB0["Block 0\n0x50eb70\n0x50eb7e"]
    BB1["Block 1\n0x50eb80\n0x50eb80"]
    BB2["Block 2\n0x50eb87\n0x50eb8c"]
    BB3["Block 3\n0x50eb8e\n0x50eb8e"]
    BB4["Block 4\n0x50eb98\n0x50eba9"]
    BB5["Block 5\n0x50f3d4\n0x50f3d9"]
    BB6["Block 6\n0x50ebaf\n0x50ebb8"]
    BB7["Block 7\n0x50ebbe\n0x50ec39"]
    BB8["Block 8\n0x50ec3f\n0x50ec66"]
    BB9["Block 9\n0x50ec68\n0x50eca2"]
    BB10["Block 10\n0x50eca8\n0x50ecd9"]
    BB11["Block 11\n0x50ecdf\n0x50ecef"]
    BB12["Block 12\n0x50ed86\n0x50edad"]
    BB13["Block 13\n0x50edaf\n0x50edbd"]
    BB14["Block 14\n0x50edc2\n0x50ee44"]
    BB15["Block 15\n0x50ee4b\n0x50ee4b"]
    BB16["Block 16\n0x50ee46\n0x50ee49"]
    BB17["Block 17\n0x50ee4e\n0x50ee8a"]
    BB18["Block 18\n0x50ecf5\n0x50ed46"]
    BB19["Block 19\n0x50ed48\n0x50ed56"]
    BB20["Block 20\n0x50ed5b\n0x50ed81"]
    BB21["Block 21\n0x50ee8e\n0x50eee1"]
    BB22["Block 22\n0x50eee7\n0x50eef6"]
    BB23["Block 23\n0x50f012\n0x50f050"]
    BB24["Block 24\n0x50eefc\n0x50ef59"]
    BB25["Block 25\n0x50ef5b\n0x50ef5d"]
    BB26["Block 26\n0x50ef63\n0x50ef72"]
    BB27["Block 27\n0x50ef74\n0x50ef74"]
    BB28["Block 28\n0x50ef7c\n0x50efcc"]
    BB29["Block 29\n0x50efd2\n0x50f004"]
    BB30["Block 30\n0x50f052\n0x50f063"]
    BB31["Block 31\n0x50f065\n0x50f065"]
    BB32["Block 32\n0x50f006\n0x50f010"]
    BB33["Block 33\n0x50f06f\n0x50f07c"]
    BB34["Block 34\n0x50f082\n0x50f08e"]
    BB35["Block 35\n0x50f094\n0x50f0a0"]
    BB36["Block 36\n0x50f0ed\n0x50f0ed"]
    BB37["Block 37\n0x50f0e0\n0x50f0eb"]
    BB38["Block 38\n0x50f0cd\n0x50f0de"]
    BB39["Block 39\n0x50f0ba\n0x50f0cb"]
    BB40["Block 40\n0x50f0a7\n0x50f0b8"]
    BB41["Block 41\n0x50f0f1\n0x50f104"]
    BB42["Block 42\n0x50f10e\n0x50f119"]
    BB43["Block 43\n0x50f11b\n0x50f11b"]
    BB44["Block 44\n0x50f106\n0x50f10c"]
    BB45["Block 45\n0x50f121\n0x50f12c"]
    BB46["Block 46\n0x50f138\n0x50f14d"]
    BB47["Block 47\n0x50f14f\n0x50f151"]
    BB48["Block 48\n0x50f12e\n0x50f136"]
    BB49["Block 49\n0x50f155\n0x50f15d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB29
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch true"| BB35
    BB35 -->|"switch case"| BB40
    BB35 -->|"switch case"| BB39
    BB35 -->|"switch case"| BB38
    BB35 -->|"switch case"| BB37
    BB35 -->|"switch case"| BB36
    BB36 -->|"fallthrough"| BB41
    BB37 -->|"fallthrough"| BB41
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 20 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50eb70 | 0x50eb7e | 0 | 2 |
| 1 | 0x50eb80 | 0x50eb80 | 1 | 1 |
| 2 | 0x50eb87 | 0x50eb8c | 2 | 2 |
| 3 | 0x50eb8e | 0x50eb8e | 1 | 1 |
| 4 | 0x50eb98 | 0x50eba9 | 2 | 2 |
| 5 | 0x50f3d4 | 0x50f3d9 | 1 | 0 |
| 6 | 0x50ebaf | 0x50ebb8 | 1 | 2 |
| 7 | 0x50ebbe | 0x50ec39 | 1 | 2 |
| 8 | 0x50ec3f | 0x50ec66 | 1 | 2 |
| 9 | 0x50ec68 | 0x50eca2 | 1 | 1 |
| 10 | 0x50eca8 | 0x50ecd9 | 2 | 1 |
| 11 | 0x50ecdf | 0x50ecef | 2 | 2 |
| 12 | 0x50ed86 | 0x50edad | 1 | 2 |
| 13 | 0x50edaf | 0x50edbd | 1 | 1 |
| 14 | 0x50edc2 | 0x50ee44 | 2 | 2 |
| 15 | 0x50ee4b | 0x50ee4b | 1 | 1 |
| 16 | 0x50ee46 | 0x50ee49 | 1 | 1 |
| 17 | 0x50ee4e | 0x50ee8a | 2 | 1 |
| 18 | 0x50ecf5 | 0x50ed46 | 1 | 2 |
| 19 | 0x50ed48 | 0x50ed56 | 1 | 1 |
| 20 | 0x50ed5b | 0x50ed81 | 2 | 1 |
| 21 | 0x50ee8e | 0x50eee1 | 2 | 2 |
| 22 | 0x50eee7 | 0x50eef6 | 1 | 2 |
| 23 | 0x50f012 | 0x50f050 | 2 | 1 |
| 24 | 0x50eefc | 0x50ef59 | 1 | 2 |
| 25 | 0x50ef5b | 0x50ef5d | 1 | 1 |
| 26 | 0x50ef63 | 0x50ef72 | 2 | 2 |
| 27 | 0x50ef74 | 0x50ef74 | 1 | 1 |
| 28 | 0x50ef7c | 0x50efcc | 2 | 1 |
| 29 | 0x50efd2 | 0x50f004 | 2 | 2 |
| 30 | 0x50f052 | 0x50f063 | 1 | 2 |
| 31 | 0x50f065 | 0x50f065 | 1 | 1 |
| 32 | 0x50f006 | 0x50f010 | 1 | 1 |
| 33 | 0x50f06f | 0x50f07c | 3 | 2 |
| 34 | 0x50f082 | 0x50f08e | 1 | 2 |
| 35 | 0x50f094 | 0x50f0a0 | 1 | 5 |
| 36 | 0x50f0ed | 0x50f0ed | 1 | 1 |
| 37 | 0x50f0e0 | 0x50f0eb | 1 | 1 |
| 38 | 0x50f0cd | 0x50f0de | 1 | 1 |
| 39 | 0x50f0ba | 0x50f0cb | 1 | 1 |
| 40 | 0x50f0a7 | 0x50f0b8 | 1 | 1 |
| 41 | 0x50f0f1 | 0x50f104 | 5 | 2 |
| 42 | 0x50f10e | 0x50f119 | 1 | 2 |
| 43 | 0x50f11b | 0x50f11b | 1 | 1 |
| 44 | 0x50f106 | 0x50f10c | 1 | 1 |
| 45 | 0x50f121 | 0x50f12c | 3 | 2 |
| 46 | 0x50f138 | 0x50f14d | 1 | 2 |
| 47 | 0x50f14f | 0x50f151 | 1 | 1 |
| 48 | 0x50f12e | 0x50f136 | 1 | 1 |
| 49 | 0x50f155 | 0x50f15d | 3 | 1 |
| 50 | 0x50f15f | 0x50f278 | 3 | 2 |
| 51 | 0x50f286 | 0x50f28a | 1 | 1 |
| 52 | 0x50f27a | 0x50f284 | 1 | 1 |
| 53 | 0x50f28d | 0x50f298 | 2 | 2 |
| 54 | 0x50f29a | 0x50f2a6 | 1 | 2 |
| 55 | 0x50f2af | 0x50f2b2 | 1 | 1 |
| 56 | 0x50f2a8 | 0x50f2ad | 1 | 1 |
| 57 | 0x50f2b7 | 0x50f2bc | 3 | 2 |
| 58 | 0x50f2c2 | 0x50f2d4 | 1 | 2 |
| 59 | 0x50f2d6 | 0x50f2e8 | 1 | 2 |
| 60 | 0x50f2ea | 0x50f2fc | 2 | 2 |
| 61 | 0x50f31e | 0x50f330 | 1 | 2 |
| 62 | 0x50f332 | 0x50f34a | 1 | 1 |
| 63 | 0x50f2fe | 0x50f31c | 1 | 1 |
| 64 | 0x50f350 | 0x50f350 | 2 | 1 |
| 65 | 0x50f356 | 0x50f394 | 3 | 2 |
| 66 | 0x50f396 | 0x50f396 | 1 | 1 |
| 67 | 0x50f3a0 | 0x50f3b1 | 2 | 2 |
| 68 | 0x50f3b3 | 0x50f3b3 | 1 | 1 |
| 69 | 0x50f3bd | 0x50f3d9 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 5 |
| `fStack_10` | local | 48 |
| `fStack_28` | local | 47 |
| `fStack_2c` | local | 52 |
| `fStack_30` | local | 52 |
| `fStack_34` | local | 54 |
| `fStack_38` | local | 54 |
| `fStack_3c` | local | 54 |
| `fStack_48` | local | 3 |
| `fVar12` | local | 11 |
| `fVar13` | local | 8 |
| `fVar14` | local | 1 |
| `fVar15` | local | 1 |
| `fVar2` | local | 11 |
| `fVar3` | local | 8 |
| `fVar4` | local | 2 |
| `iVar10` | local | 2 |
| `iVar9` | local | 8 |
| `in_ECX` | local | 1 |
| `param_2` | param | 4 |
| `pfVar1` | local | 1 |
| `pfVar11` | local | 6 |
| `sVar6` | local | 2 |
| `uStack_1c` | local | 47 |
| `uStack_20` | local | 47 |
| `uStack_24` | local | 47 |
| `uVar7` | local | 1 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x4d58a0, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| call_arg | callee: (ram, 0x7f22c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5e4280, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0050eb70["FUN_0050eb70"]
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_0050eb70
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_0050eb70 -->|"call"| FUN_00734a40_callee
    FUN_004d58a0_callee["FUN_004d58a0"]
    FUN_0050eb70 -->|"call"| FUN_004d58a0_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_0050eb70 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_0050eb70 -->|"call"| FUN_007c5120_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_0050eb70 -->|"call"| FUN_007edd90_callee
    FUN_007f22c0_callee["FUN_007f22c0"]
    FUN_0050eb70 -->|"call"| FUN_007f22c0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0050eb70 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0050eb70 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0050eb70 -->|"call"| FUN_0059c890_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0050eb70 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0050eb70 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0050eb70 -->|"call"| FUN_0059c910_callee
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_0050eb70 -->|"call"| FUN_005e4280_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0050eb70 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0050eb70 -->|"call"| FUN_0053fb70_callee
    FUN_00540e80_callee["FUN_00540e80"]
    FUN_0050eb70 -->|"call"| FUN_00540e80_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0050eb70 -->|"call"| FUN_0053fb70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526fc0` | `—` | `0x526fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734a40` | `—` | `0x734a40` | `0x50ebe2` | No | No |  |
| `FUN_004d58a0` | `—` | `0x4d58a0` | `0x50ebeb` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x50ebf2` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x50ebfa` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x50ec13` | No | No |  |
| `FUN_007f22c0` | `—` | `0x7f22c0` | `0x50ec2c` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x50ed4a` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x50ed56` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x50ed65` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x50edb1` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x50edbd` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x50ede8` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x50eeb1` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x50eeb7` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x50eefd` | No | No |  |
| `FUN_00540e80` | `—` | `0x540e80` | `0x50ef07` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x50ef1e` | No | No |  |
| `FUN_00540f80` | `—` | `0x540f80` | `0x50ef28` | No | No |  |
| `FUN_00509c50` | `—` | `0x509c50` | `0x50efee` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x50f075` | No | No |  |
| `FUN_00441db0` | `—` | `0x441db0` | `0x50f0ad` | No | No |  |
| `FUN_00441db0` | `—` | `0x441db0` | `0x50f0c0` | No | No |  |
| `FUN_00441db0` | `—` | `0x441db0` | `0x50f0d3` | No | No |  |
| `FUN_00441db0` | `—` | `0x441db0` | `0x50f0e6` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x50f16b` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x50f175` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x50f17f` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x50f18d` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x50f1f3` | No | No |  |
| `FUN_00509ce0` | `—` | `0x509ce0` | `0x50f23a` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x50f24a` | No | No |  |
| `FUN_0059b020` | `—` | `0x59b020` | `0x50f27f` | No | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x50f2a8` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x50f2b2` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x50f2c3` | No | No |  |
| `FUN_00540b80` | `—` | `0x540b80` | `0x50f2cd` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x50f2d7` | No | No |  |
| `FUN_00540b30` | `—` | `0x540b30` | `0x50f2e1` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x50f2eb` | No | No |  |
| `FUN_00540b80` | `—` | `0x540b80` | `0x50f2f5` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x50f31f` | No | No |  |
| `FUN_00540b30` | `—` | `0x540b30` | `0x50f329` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x50f3cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x527bcd` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6ffe0` | — | FUN_0050eb70 | — | READ | Yes | Yes |
