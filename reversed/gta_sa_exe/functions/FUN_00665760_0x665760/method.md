# Function: `FUN_00665760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x665760` |
| **Signature** | `undefined FUN_00665760(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 82 | **Edges:** 138

```mermaid
flowchart TD
    BB0["Block 0\n0x665760\n0x665794"]
    BB1["Block 1\n0x66579a\n0x6657a3"]
    BB2["Block 2\n0x6657a9\n0x6657b7"]
    BB3["Block 3\n0x6657b9\n0x6657bf"]
    BB4["Block 4\n0x6657c1\n0x6657c9"]
    BB5["Block 5\n0x6657cb\n0x6657d4"]
    BB6["Block 6\n0x6657d6\n0x6657dc"]
    BB7["Block 7\n0x6657de\n0x6657e4"]
    BB8["Block 8\n0x6657f3\n0x6657fb"]
    BB9["Block 9\n0x6657fd\n0x665804"]
    BB10["Block 10\n0x665806\n0x66580c"]
    BB11["Block 11\n0x66580e\n0x665814"]
    BB12["Block 12\n0x665816\n0x66581d"]
    BB13["Block 13\n0x66581f\n0x66581f"]
    BB14["Block 14\n0x6657e6\n0x6657ed"]
    BB15["Block 15\n0x6657ef\n0x6657f1"]
    BB16["Block 16\n0x665821\n0x665829"]
    BB17["Block 17\n0x66582b\n0x66582d"]
    BB18["Block 18\n0x665882\n0x665884"]
    BB19["Block 19\n0x665886\n0x665888"]
    BB20["Block 20\n0x66588a\n0x665897"]
    BB21["Block 21\n0x665899\n0x6658a8"]
    BB22["Block 22\n0x6658aa\n0x6658b4"]
    BB23["Block 23\n0x6658b6\n0x6658b6"]
    BB24["Block 24\n0x6658b9\n0x6658be"]
    BB25["Block 25\n0x6658c5\n0x6658c5"]
    BB26["Block 26\n0x6658c0\n0x6658c3"]
    BB27["Block 27\n0x6658c8\n0x66593b"]
    BB28["Block 28\n0x665942\n0x665942"]
    BB29["Block 29\n0x66593d\n0x665940"]
    BB30["Block 30\n0x665945\n0x66598c"]
    BB31["Block 31\n0x66598e\n0x6659a2"]
    BB32["Block 32\n0x6659a6\n0x6659ae"]
    BB33["Block 33\n0x6659b0\n0x6659b0"]
    BB34["Block 34\n0x6659b3\n0x665a81"]
    BB35["Block 35\n0x665a83\n0x665a96"]
    BB36["Block 36\n0x665a98\n0x665aae"]
    BB37["Block 37\n0x66582f\n0x665831"]
    BB38["Block 38\n0x665836\n0x665843"]
    BB39["Block 39\n0x665845\n0x665852"]
    BB40["Block 40\n0x665858\n0x66585f"]
    BB41["Block 41\n0x665ab3\n0x665ab8"]
    BB42["Block 42\n0x665abe\n0x665ac0"]
    BB43["Block 43\n0x665ac6\n0x665acb"]
    BB44["Block 44\n0x665acd\n0x665ad5"]
    BB45["Block 45\n0x665ad9\n0x665aef"]
    BB46["Block 46\n0x665b60\n0x665b65"]
    BB47["Block 47\n0x665b6b\n0x665b70"]
    BB48["Block 48\n0x665b72\n0x665b79"]
    BB49["Block 49\n0x665b7f\n0x665b8d"]
    BB0 -->|"branch false"| BB38
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB38
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB38
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB37
    BB18 -->|"branch false"| BB38
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB38
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB38
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB38
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 32 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x665760 | 0x665794 | 0 | 2 |
| 1 | 0x66579a | 0x6657a3 | 1 | 2 |
| 2 | 0x6657a9 | 0x6657b7 | 1 | 2 |
| 3 | 0x6657b9 | 0x6657bf | 1 | 2 |
| 4 | 0x6657c1 | 0x6657c9 | 1 | 2 |
| 5 | 0x6657cb | 0x6657d4 | 1 | 2 |
| 6 | 0x6657d6 | 0x6657dc | 1 | 2 |
| 7 | 0x6657de | 0x6657e4 | 1 | 2 |
| 8 | 0x6657f3 | 0x6657fb | 3 | 2 |
| 9 | 0x6657fd | 0x665804 | 1 | 2 |
| 10 | 0x665806 | 0x66580c | 1 | 2 |
| 11 | 0x66580e | 0x665814 | 1 | 2 |
| 12 | 0x665816 | 0x66581d | 2 | 2 |
| 13 | 0x66581f | 0x66581f | 1 | 1 |
| 14 | 0x6657e6 | 0x6657ed | 2 | 2 |
| 15 | 0x6657ef | 0x6657f1 | 1 | 1 |
| 16 | 0x665821 | 0x665829 | 8 | 2 |
| 17 | 0x66582b | 0x66582d | 1 | 2 |
| 18 | 0x665882 | 0x665884 | 1 | 2 |
| 19 | 0x665886 | 0x665888 | 2 | 2 |
| 20 | 0x66588a | 0x665897 | 1 | 2 |
| 21 | 0x665899 | 0x6658a8 | 1 | 2 |
| 22 | 0x6658aa | 0x6658b4 | 1 | 2 |
| 23 | 0x6658b6 | 0x6658b6 | 1 | 1 |
| 24 | 0x6658b9 | 0x6658be | 2 | 2 |
| 25 | 0x6658c5 | 0x6658c5 | 1 | 1 |
| 26 | 0x6658c0 | 0x6658c3 | 1 | 1 |
| 27 | 0x6658c8 | 0x66593b | 2 | 2 |
| 28 | 0x665942 | 0x665942 | 1 | 1 |
| 29 | 0x66593d | 0x665940 | 1 | 1 |
| 30 | 0x665945 | 0x66598c | 2 | 2 |
| 31 | 0x66598e | 0x6659a2 | 1 | 1 |
| 32 | 0x6659a6 | 0x6659ae | 2 | 2 |
| 33 | 0x6659b0 | 0x6659b0 | 1 | 1 |
| 34 | 0x6659b3 | 0x665a81 | 2 | 2 |
| 35 | 0x665a83 | 0x665a96 | 1 | 1 |
| 36 | 0x665a98 | 0x665aae | 2 | 1 |
| 37 | 0x66582f | 0x665831 | 1 | 1 |
| 38 | 0x665836 | 0x665843 | 8 | 2 |
| 39 | 0x665845 | 0x665852 | 1 | 2 |
| 40 | 0x665858 | 0x66585f | 2 | 2 |
| 41 | 0x665ab3 | 0x665ab8 | 1 | 2 |
| 42 | 0x665abe | 0x665ac0 | 1 | 2 |
| 43 | 0x665ac6 | 0x665acb | 1 | 2 |
| 44 | 0x665acd | 0x665ad5 | 1 | 1 |
| 45 | 0x665ad9 | 0x665aef | 2 | 2 |
| 46 | 0x665b60 | 0x665b65 | 3 | 2 |
| 47 | 0x665b6b | 0x665b70 | 1 | 2 |
| 48 | 0x665b72 | 0x665b79 | 1 | 1 |
| 49 | 0x665b7f | 0x665b8d | 2 | 2 |
| 50 | 0x665b93 | 0x665bb2 | 1 | 2 |
| 51 | 0x665bb9 | 0x665bb9 | 1 | 1 |
| 52 | 0x665bb4 | 0x665bb7 | 1 | 1 |
| 53 | 0x665bbc | 0x665be8 | 2 | 2 |
| 54 | 0x665c5c | 0x665c63 | 1 | 2 |
| 55 | 0x665c69 | 0x665c77 | 1 | 2 |
| 56 | 0x665c79 | 0x665c93 | 1 | 2 |
| 57 | 0x665cf8 | 0x665d06 | 2 | 1 |
| 58 | 0x665c95 | 0x665ca0 | 1 | 2 |
| 59 | 0x665ca2 | 0x665cbf | 1 | 2 |
| 60 | 0x665cc1 | 0x665cec | 1 | 1 |
| 61 | 0x665bea | 0x665bf8 | 1 | 2 |
| 62 | 0x665bfa | 0x665c14 | 1 | 2 |
| 63 | 0x665c3c | 0x665c57 | 2 | 1 |
| 64 | 0x665c16 | 0x665c24 | 1 | 2 |
| 65 | 0x665c2a | 0x665c37 | 1 | 1 |
| 66 | 0x665af1 | 0x665aff | 1 | 2 |
| 67 | 0x665b05 | 0x665b09 | 1 | 2 |
| 68 | 0x665b0f | 0x665b2a | 1 | 2 |
| 69 | 0x665b48 | 0x665b55 | 1 | 1 |
| 70 | 0x665b2c | 0x665b43 | 1 | 1 |
| 71 | 0x665865 | 0x665873 | 1 | 1 |
| 72 | 0x665d12 | 0x665d17 | 13 | 2 |
| 73 | 0x665d1d | 0x665d26 | 1 | 2 |
| 74 | 0x665d28 | 0x665d31 | 1 | 2 |
| 75 | 0x665d33 | 0x665d5a | 1 | 2 |
| 76 | 0x665d5c | 0x665d65 | 1 | 2 |
| 77 | 0x665d67 | 0x665d6a | 1 | 2 |
| 78 | 0x665d6c | 0x665d6f | 1 | 2 |
| 79 | 0x665d71 | 0x665d85 | 3 | 2 |
| 80 | 0x665d87 | 0x665d98 | 1 | 1 |
| 81 | 0x665da3 | 0x665da3 | 11 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 8 |
| `fStack_74` | local | 10 |
| `fStack_78` | local | 10 |
| `fStack_7c` | local | 42 |
| `fStack_80` | local | 42 |
| `fStack_84` | local | 42 |
| `fStack_88` | local | 43 |
| `fStack_8c` | local | 43 |
| `fStack_90` | local | 43 |
| `fStack_94` | local | 47 |
| `fStack_98` | local | 47 |
| `fStack_9c` | local | 47 |
| `fVar1` | local | 1 |
| `fVar11` | local | 1 |
| `fVar2` | local | 2 |
| `iVar10` | local | 10 |
| `iVar5` | local | 14 |
| `iVar6` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar8` | local | 9 |
| `puStack_8` | local | 43 |
| `pvStack_c` | local | 43 |
| `uStack_10` | local | 41 |
| `uStack_14` | local | 41 |
| `uStack_4` | local | 49 |
| `uStack_64` | local | 12 |
| `uStack_68` | local | 12 |
| `uStack_6c` | local | 12 |
| `uVar12` | local | 2 |
| `uVar13` | local | 2 |
| `uVar14` | local | 2 |
| `uVar15` | local | 2 |
| `uVar16` | local | 2 |
| `uVar3` | local | 1 |
| `uVar7` | local | 3 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f7f40, 8) |
| call_arg | callee: (ram, 0x5e7ec0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x40fe00, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x616920, 8) |
| call_arg | callee: (ram, 0x59b920, 8) |
| call_arg | callee: (ram, 0x59c6d0, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x5e7cb0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x630f20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x665dc0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00665760["FUN_00665760"]
    FUN_005f7f40_callee["FUN_005f7f40"]
    FUN_00665760 -->|"call"| FUN_005f7f40_callee
    FUN_005e7ec0_callee["FUN_005e7ec0"]
    FUN_00665760 -->|"call"| FUN_005e7ec0_callee
    None_callee[""]
    FUN_00665760 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00665760 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00665760 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00665760 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00665760 --->|"indirect"| None_callee
    FUN_0040fe00_callee["FUN_0040fe00"]
    FUN_00665760 -->|"call"| FUN_0040fe00_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00665760 -->|"call"| FUN_0059c910_callee
    FUN_00616920_callee["FUN_00616920"]
    FUN_00665760 -->|"call"| FUN_00616920_callee
    FUN_0059b920_callee["FUN_0059b920"]
    FUN_00665760 -->|"call"| FUN_0059b920_callee
    FUN_0059c6d0_callee["FUN_0059c6d0"]
    FUN_00665760 -->|"call"| FUN_0059c6d0_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_00665760 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_00665760 -->|"call"| FUN_0053cb50_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00665760 -->|"call"| FUN_00821b40_callee
    FUN_005e7cb0_callee["FUN_005e7cb0"]
    FUN_00665760 -->|"call"| FUN_005e7cb0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00665760 -->|"call"| FUN_0061a5a0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f7f40` | `—` | `0x5f7f40` | `0x6657ad` | No | No |  |
| `FUN_005e7ec0` | `—` | `0x5e7ec0` | `0x665831` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66583b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66584a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66586e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66588f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6658a3` | Yes | No |  |
| `FUN_0040fe00` | `—` | `0x40fe00` | `0x6658ce` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6658ef` | No | No |  |
| `FUN_00616920` | `—` | `0x616920` | `0x665982` | No | No |  |
| `FUN_0059b920` | `—` | `0x59b920` | `0x6659ee` | No | No |  |
| `FUN_0059c6d0` | `—` | `0x59c6d0` | `0x665a04` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x665a15` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x665a23` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x665a42` | No | No |  |
| `FUN_005e7cb0` | `—` | `0x5e7cb0` | `0x665a64` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x665a6b` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x665a91` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x665aa7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x665afa` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x665b11` | No | No |  |
| `FUN_00630f20` | `—` | `0x630f20` | `0x665b33` | No | No |  |
| `FUN_00665dc0` | `—` | `0x665dc0` | `0x665ba8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x665be0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x665c1f` | Yes | No |  |
| `thunk_FUN_00402328` | `—` | `0x665270` | `0x665c32` | No | Yes | FUN_00402328 |
| `FUN_00671750` | `—` | `0x671750` | `0x665c52` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x665c9b` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x665ca4` | No | No |  |
| `FUN_00665dc0` | `—` | `0x665dc0` | `0x665cdb` | No | No |  |
| `FUN_0066ea30` | `—` | `0x66ea30` | `0x665ce7` | No | No |  |
| `FUN_0046fe60` | `—` | `0x46fe60` | `0x665d06` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x665d2a` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x665d35` | No | No |  |
| `FUN_005f6a10` | `—` | `0x5f6a10` | `0x665d53` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x665d98` | No | No |  |
| `FUN_0040149e` | `—` | `0x40149e` | `0x665da3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86fbdc` | — | — | DATA | No | Yes |
