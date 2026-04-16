# Function: `FUN_0070a960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70a960` |
| **Signature** | `undefined FUN_0070a960(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 68 | **Edges:** 106

```mermaid
flowchart TD
    BB0["Block 0\n0x70a960\n0x70a9ec"]
    BB1["Block 1\n0x70a9ee\n0x70a9f3"]
    BB2["Block 2\n0x70a9f5\n0x70a9fc"]
    BB3["Block 3\n0x70a9fe\n0x70aa06"]
    BB4["Block 4\n0x70aa0c\n0x70aa0e"]
    BB5["Block 5\n0x70aa10\n0x70aa1e"]
    BB6["Block 6\n0x70aa24\n0x70aa4f"]
    BB7["Block 7\n0x70aa60\n0x70aa66"]
    BB8["Block 8\n0x70aa6c\n0x70aa70"]
    BB9["Block 9\n0x70aa76\n0x70ab04"]
    BB10["Block 10\n0x70ab23\n0x70ab23"]
    BB11["Block 11\n0x70ab06\n0x70ab21"]
    BB12["Block 12\n0x70ab2b\n0x70ab54"]
    BB13["Block 13\n0x70ab73\n0x70ab73"]
    BB14["Block 14\n0x70ab56\n0x70ab71"]
    BB15["Block 15\n0x70ab7b\n0x70aba5"]
    BB16["Block 16\n0x70abc4\n0x70abc4"]
    BB17["Block 17\n0x70aba7\n0x70abc2"]
    BB18["Block 18\n0x70abcc\n0x70abf6"]
    BB19["Block 19\n0x70ac15\n0x70ac15"]
    BB20["Block 20\n0x70abf8\n0x70ac13"]
    BB21["Block 21\n0x70ac1d\n0x70ac26"]
    BB22["Block 22\n0x70ac31\n0x70ac36"]
    BB23["Block 23\n0x70ac28\n0x70ac2f"]
    BB24["Block 24\n0x70ac3f\n0x70ac4b"]
    BB25["Block 25\n0x70ac60\n0x70ac6c"]
    BB26["Block 26\n0x70ac72\n0x70ac80"]
    BB27["Block 27\n0x70ac86\n0x70ac93"]
    BB28["Block 28\n0x70ac95\n0x70ac95"]
    BB29["Block 29\n0x70ac9a\n0x70aca1"]
    BB30["Block 30\n0x70aca3\n0x70aca3"]
    BB31["Block 31\n0x70aca8\n0x70acbd"]
    BB32["Block 32\n0x70ad17\n0x70ad2b"]
    BB33["Block 33\n0x70ad76\n0x70adb8"]
    BB34["Block 34\n0x70ad2d\n0x70ad74"]
    BB35["Block 35\n0x70acbf\n0x70ad12"]
    BB36["Block 36\n0x70adbd\n0x70add2"]
    BB37["Block 37\n0x70addc\n0x70ade7"]
    BB38["Block 38\n0x70adf1\n0x70adf1"]
    BB39["Block 39\n0x70adf5\n0x70ae0e"]
    BB40["Block 40\n0x70ae16\n0x70ae1d"]
    BB41["Block 41\n0x70ae1f\n0x70ae32"]
    BB42["Block 42\n0x70ae34\n0x70ae4a"]
    BB43["Block 43\n0x70ae4f\n0x70ae55"]
    BB44["Block 44\n0x70ae5b\n0x70ae5f"]
    BB45["Block 45\n0x70ae65\n0x70ae8d"]
    BB46["Block 46\n0x70ae93\n0x70ae9f"]
    BB47["Block 47\n0x70aea5\n0x70af9f"]
    BB48["Block 48\n0x70afb0\n0x70afbc"]
    BB49["Block 49\n0x70afc2\n0x70affc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB44
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB40
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB39
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB39
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB38
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB37
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB27
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB25
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB7
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 18 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70a960 | 0x70a9ec | 0 | 2 |
| 1 | 0x70a9ee | 0x70a9f3 | 1 | 1 |
| 2 | 0x70a9f5 | 0x70a9fc | 2 | 2 |
| 3 | 0x70a9fe | 0x70aa06 | 2 | 2 |
| 4 | 0x70aa0c | 0x70aa0e | 1 | 1 |
| 5 | 0x70aa10 | 0x70aa1e | 2 | 2 |
| 6 | 0x70aa24 | 0x70aa4f | 1 | 2 |
| 7 | 0x70aa60 | 0x70aa66 | 2 | 2 |
| 8 | 0x70aa6c | 0x70aa70 | 1 | 2 |
| 9 | 0x70aa76 | 0x70ab04 | 1 | 2 |
| 10 | 0x70ab23 | 0x70ab23 | 1 | 1 |
| 11 | 0x70ab06 | 0x70ab21 | 1 | 1 |
| 12 | 0x70ab2b | 0x70ab54 | 2 | 2 |
| 13 | 0x70ab73 | 0x70ab73 | 1 | 1 |
| 14 | 0x70ab56 | 0x70ab71 | 1 | 1 |
| 15 | 0x70ab7b | 0x70aba5 | 2 | 2 |
| 16 | 0x70abc4 | 0x70abc4 | 1 | 1 |
| 17 | 0x70aba7 | 0x70abc2 | 1 | 1 |
| 18 | 0x70abcc | 0x70abf6 | 2 | 2 |
| 19 | 0x70ac15 | 0x70ac15 | 1 | 1 |
| 20 | 0x70abf8 | 0x70ac13 | 1 | 1 |
| 21 | 0x70ac1d | 0x70ac26 | 2 | 2 |
| 22 | 0x70ac31 | 0x70ac36 | 1 | 1 |
| 23 | 0x70ac28 | 0x70ac2f | 1 | 1 |
| 24 | 0x70ac3f | 0x70ac4b | 2 | 2 |
| 25 | 0x70ac60 | 0x70ac6c | 2 | 2 |
| 26 | 0x70ac72 | 0x70ac80 | 1 | 1 |
| 27 | 0x70ac86 | 0x70ac93 | 2 | 2 |
| 28 | 0x70ac95 | 0x70ac95 | 1 | 1 |
| 29 | 0x70ac9a | 0x70aca1 | 2 | 2 |
| 30 | 0x70aca3 | 0x70aca3 | 1 | 1 |
| 31 | 0x70aca8 | 0x70acbd | 2 | 2 |
| 32 | 0x70ad17 | 0x70ad2b | 1 | 2 |
| 33 | 0x70ad76 | 0x70adb8 | 1 | 1 |
| 34 | 0x70ad2d | 0x70ad74 | 1 | 1 |
| 35 | 0x70acbf | 0x70ad12 | 1 | 1 |
| 36 | 0x70adbd | 0x70add2 | 3 | 2 |
| 37 | 0x70addc | 0x70ade7 | 2 | 2 |
| 38 | 0x70adf1 | 0x70adf1 | 2 | 1 |
| 39 | 0x70adf5 | 0x70ae0e | 3 | 2 |
| 40 | 0x70ae16 | 0x70ae1d | 2 | 2 |
| 41 | 0x70ae1f | 0x70ae32 | 1 | 2 |
| 42 | 0x70ae34 | 0x70ae4a | 1 | 1 |
| 43 | 0x70ae4f | 0x70ae55 | 3 | 1 |
| 44 | 0x70ae5b | 0x70ae5f | 2 | 2 |
| 45 | 0x70ae65 | 0x70ae8d | 1 | 2 |
| 46 | 0x70ae93 | 0x70ae9f | 1 | 2 |
| 47 | 0x70aea5 | 0x70af9f | 1 | 2 |
| 48 | 0x70afb0 | 0x70afbc | 2 | 2 |
| 49 | 0x70afc2 | 0x70affc | 1 | 1 |
| 50 | 0x70b000 | 0x70b008 | 2 | 2 |
| 51 | 0x70b00a | 0x70b00c | 1 | 2 |
| 52 | 0x70b00e | 0x70b022 | 1 | 2 |
| 53 | 0x70b024 | 0x70b03a | 1 | 1 |
| 54 | 0x70b03f | 0x70b049 | 3 | 1 |
| 55 | 0x70b04f | 0x70b057 | 2 | 2 |
| 56 | 0x70b059 | 0x70b05b | 1 | 2 |
| 57 | 0x70b05d | 0x70b071 | 1 | 2 |
| 58 | 0x70b073 | 0x70b089 | 1 | 1 |
| 59 | 0x70b08e | 0x70b098 | 3 | 1 |
| 60 | 0x70b09e | 0x70b65b | 2 | 2 |
| 61 | 0x70b668 | 0x70b675 | 2 | 2 |
| 62 | 0x70b67b | 0x70b67d | 1 | 2 |
| 63 | 0x70b67f | 0x70b693 | 1 | 2 |
| 64 | 0x70b695 | 0x70b6aa | 1 | 1 |
| 65 | 0x70b6af | 0x70b6bb | 4 | 1 |
| 66 | 0x70b6bd | 0x70b6d2 | 4 | 2 |
| 67 | 0x70b6d8 | 0x70b727 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 1 |
| `extraout_ST0` | local | 1 |
| `extraout_ST0_00` | local | 1 |
| `extraout_ST0_01` | local | 1 |
| `extraout_ST0_02` | local | 1 |
| `extraout_ST1` | local | 1 |
| `extraout_ST1_00` | local | 1 |
| `extraout_ST1_01` | local | 1 |
| `extraout_ST1_02` | local | 1 |
| `fStack_14` | local | 93 |
| `fStack_20` | local | 93 |
| `fStack_2c` | local | 93 |
| `fStack_38` | local | 93 |
| `fStack_40` | local | 93 |
| `fStack_44` | local | 93 |
| `fStack_4c` | local | 93 |
| `fStack_50` | local | 93 |
| `fStack_58` | local | 93 |
| `fStack_5c` | local | 93 |
| `fStack_64` | local | 93 |
| `fStack_68` | local | 93 |
| `fStack_6c` | local | 93 |
| `fStack_70` | local | 93 |
| `fStack_74` | local | 93 |
| `fStack_7c` | local | 93 |
| `fStack_80` | local | 93 |
| `fStack_84` | local | 93 |
| `fStack_88` | local | 93 |
| `fStack_8c` | local | 93 |
| `fStack_90` | local | 93 |
| `fStack_94` | local | 93 |
| `fStack_98` | local | 93 |
| `fStack_9c` | local | 93 |
| `fStack_a0` | local | 93 |
| `fStack_a4` | local | 85 |
| `fStack_ac` | local | 93 |
| `fStack_b0` | local | 93 |
| `fStack_b8` | local | 95 |
| `fStack_c0` | local | 86 |
| `fStack_c4` | local | 97 |
| `fStack_cc` | local | 95 |
| `fStack_d4` | local | 95 |
| `fStack_d8` | local | 96 |
| `fStack_dc` | local | 94 |
| `fStack_e0` | local | 96 |
| `fStack_e4` | local | 95 |
| `fStack_ec` | local | 3 |
| `fVar12` | local | 3 |
| `fVar15` | local | 4 |
| `fVar22` | local | 5 |
| `fVar23` | local | 8 |
| `fVar24` | local | 8 |
| `fVar5` | local | 4 |
| `fVar6` | local | 5 |
| `iStack_78` | local | 93 |
| `iStack_a8` | local | 93 |
| `iStack_c8` | local | 96 |
| `iVar11` | local | 22 |
| `iVar13` | local | 2 |
| `iVar17` | local | 11 |
| `iVar20` | local | 5 |
| `iVar21` | local | 3 |
| `pbVar10` | local | 3 |
| `piStack_d0` | local | 93 |
| `piVar1` | local | 1 |
| `piVar18` | local | 3 |
| `piVar19` | local | 4 |
| `puVar2` | local | 1 |
| `uStack_b4` | local | 86 |
| `uStack_bc` | local | 86 |
| `uVar14` | local | 4 |
| `uVar16` | local | 3 |
| `uVar3` | local | 2 |
| `uVar4` | local | 2 |
| `uVar8` | local | 2 |
| `uVar9` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x707460, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x70a7e0, 8) |
| call_arg | callee: (ram, 0x70a630, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0070a960["FUN_0070a960"]
    FUN_0053df40_caller["FUN_0053df40"]
    FUN_0053df40_caller --> FUN_0070a960
    None_callee[""]
    FUN_0070a960 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0070a960 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0070a960 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0070a960 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0070a960 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0070a960 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0070a960 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0070a960 --->|"indirect"| None_callee
    FUN_00707460_callee["FUN_00707460"]
    FUN_0070a960 -->|"call"| FUN_00707460_callee
    None_callee[""]
    FUN_0070a960 --->|"indirect"| None_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0070a960 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0070a960 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0070a960 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0070a960 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0070a960 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0070a960 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0070a960 -->|"call"| FUN_008219f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053df40` | `—` | `0x53df40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70a986` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70a993` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70a9a0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70a9ab` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70a9b8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70a9c5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70a9d0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70a9dd` | Yes | No |  |
| `FUN_00707460` | `—` | `0x707460` | `0x70aa2a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70aa3c` | Yes | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x70aaf5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70aafd` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x70ab10` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70ab18` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x70ab45` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70ab4d` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x70ab60` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70ab68` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x70ab95` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70ab9d` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x70abb1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70abb9` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x70abe6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70abee` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x70ac02` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70ac0a` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x70ac31` | No | Yes | FUN_00408258 |
| `FUN_0070a7e0` | `—` | `0x70a7e0` | `0x70ad0d` | No | No |  |
| `FUN_0070a630` | `—` | `0x70a630` | `0x70ad6f` | No | No |  |
| `FUN_0070a470` | `—` | `0x70a470` | `0x70adb8` | No | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x70ae28` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x70ae42` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x70ae4a` | No | No |  |
| `FUN_006e8580` | `—` | `0x6e8580` | `0x70ae83` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x70aee0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70aee5` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x70aefe` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70af03` | No | No |  |
| `FUN_00823820` | `—` | `0x823820` | `0x70af1e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70af23` | No | No |  |
| `FUN_00823820` | `—` | `0x823820` | `0x70af43` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70af4b` | No | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x70b018` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x70b032` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x70b03a` | No | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x70b067` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x70b081` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x70b089` | No | No |  |
| `FUN_006e8550` | `—` | `0x6e8550` | `0x70b0e4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70b15d` | No | No |  |
| `FUN_006e8550` | `—` | `0x6e8550` | `0x70b22f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70b2a5` | No | No |  |
| `FUN_006e8550` | `—` | `0x6e8550` | `0x70b383` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70b3ff` | No | No |  |
| `FUN_006e8550` | `—` | `0x6e8550` | `0x70b4df` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70b55b` | No | No |  |
| `FUN_007077a0` | `—` | `0x7077a0` | `0x70b63c` | No | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x70b689` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x70b6a2` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x70b6aa` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70b6e1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70b6ed` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70b6fa` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70b707` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70b713` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e0c8` | FUN_0053df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
