# Function: `FUN_004bf2b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bf2b0` |
| **Signature** | `undefined FUN_004bf2b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 94 | **Edges:** 129

```mermaid
flowchart TD
    BB0["Block 0\n0x4bf2b0\n0x4bf2d3"]
    BB1["Block 1\n0x4bf99d\n0x4bf9ac"]
    BB2["Block 2\n0x4bf2d9\n0x4bf2e9"]
    BB3["Block 3\n0x4bf99d\n0x4bf9ac"]
    BB4["Block 4\n0x4bf2ef\n0x4bf312"]
    BB5["Block 5\n0x4bf99d\n0x4bf9ac"]
    BB6["Block 6\n0x4bf318\n0x4bf378"]
    BB7["Block 7\n0x4bf37a\n0x4bf389"]
    BB8["Block 8\n0x4bf99d\n0x4bf9ac"]
    BB9["Block 9\n0x4bf38f\n0x4bf3aa"]
    BB10["Block 10\n0x4bf3b0\n0x4bf3be"]
    BB11["Block 11\n0x4bf3c3\n0x4bf3fc"]
    BB12["Block 12\n0x4bf3fe\n0x4bf40c"]
    BB13["Block 13\n0x4bf416\n0x4bf418"]
    BB14["Block 14\n0x4bf41a\n0x4bf41c"]
    BB15["Block 15\n0x4bf41e\n0x4bf421"]
    BB16["Block 16\n0x4bf474\n0x4bf476"]
    BB17["Block 17\n0x4bf478\n0x4bf47d"]
    BB18["Block 18\n0x4bf4a4\n0x4bf4b7"]
    BB19["Block 19\n0x4bf47f\n0x4bf484"]
    BB20["Block 20\n0x4bf48b\n0x4bf48b"]
    BB21["Block 21\n0x4bf486\n0x4bf489"]
    BB22["Block 22\n0x4bf48e\n0x4bf4a2"]
    BB23["Block 23\n0x4bf4bb\n0x4bf4c1"]
    BB24["Block 24\n0x4bf4c7\n0x4bf4cd"]
    BB25["Block 25\n0x4bf4cf\n0x4bf4d1"]
    BB26["Block 26\n0x4bf4d3\n0x4bf4d9"]
    BB27["Block 27\n0x4bf4db\n0x4bf4e1"]
    BB28["Block 28\n0x4bf537\n0x4bf54d"]
    BB29["Block 29\n0x4bf5c0\n0x4bf5c2"]
    BB30["Block 30\n0x4bf65e\n0x4bf660"]
    BB31["Block 31\n0x4bf68e\n0x4bf691"]
    BB32["Block 32\n0x4bf662\n0x4bf664"]
    BB33["Block 33\n0x4bf666\n0x4bf67e"]
    BB34["Block 34\n0x4bf693\n0x4bf698"]
    BB35["Block 35\n0x4bf99d\n0x4bf9ac"]
    BB36["Block 36\n0x4bf69e\n0x4bf69e"]
    BB37["Block 37\n0x4bf6a4\n0x4bf6a6"]
    BB38["Block 38\n0x4bf99d\n0x4bf9ac"]
    BB39["Block 39\n0x4bf6ac\n0x4bf6b3"]
    BB40["Block 40\n0x4bf6b9\n0x4bf6ca"]
    BB41["Block 41\n0x4bf6d0\n0x4bf6f4"]
    BB42["Block 42\n0x4bf6f6\n0x4bf706"]
    BB43["Block 43\n0x4bf70d\n0x4bf70d"]
    BB44["Block 44\n0x4bf708\n0x4bf70b"]
    BB45["Block 45\n0x4bf710\n0x4bf722"]
    BB46["Block 46\n0x4bf724\n0x4bf724"]
    BB47["Block 47\n0x4bf729\n0x4bf741"]
    BB48["Block 48\n0x4bf747\n0x4bf765"]
    BB49["Block 49\n0x4bf76a\n0x4bf775"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB38
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB38
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB38
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB38
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB15 -->|"branch false"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB23
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB28 -->|"branch false"| BB29
    BB29 -->|"branch false"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB37
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB38
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB49
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB49
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB49
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    MORE["... 44 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bf2b0 | 0x4bf2d3 | 0 | 2 |
| 1 | 0x4bf99d | 0x4bf9ac | 1 | 0 |
| 2 | 0x4bf2d9 | 0x4bf2e9 | 1 | 2 |
| 3 | 0x4bf99d | 0x4bf9ac | 1 | 0 |
| 4 | 0x4bf2ef | 0x4bf312 | 1 | 2 |
| 5 | 0x4bf99d | 0x4bf9ac | 1 | 0 |
| 6 | 0x4bf318 | 0x4bf378 | 1 | 2 |
| 7 | 0x4bf37a | 0x4bf389 | 1 | 2 |
| 8 | 0x4bf99d | 0x4bf9ac | 1 | 0 |
| 9 | 0x4bf38f | 0x4bf3aa | 1 | 2 |
| 10 | 0x4bf3b0 | 0x4bf3be | 1 | 1 |
| 11 | 0x4bf3c3 | 0x4bf3fc | 1 | 2 |
| 12 | 0x4bf3fe | 0x4bf40c | 1 | 2 |
| 13 | 0x4bf416 | 0x4bf418 | 2 | 2 |
| 14 | 0x4bf41a | 0x4bf41c | 1 | 2 |
| 15 | 0x4bf41e | 0x4bf421 | 1 | 2 |
| 16 | 0x4bf474 | 0x4bf476 | 2 | 2 |
| 17 | 0x4bf478 | 0x4bf47d | 1 | 2 |
| 18 | 0x4bf4a4 | 0x4bf4b7 | 2 | 1 |
| 19 | 0x4bf47f | 0x4bf484 | 1 | 2 |
| 20 | 0x4bf48b | 0x4bf48b | 1 | 1 |
| 21 | 0x4bf486 | 0x4bf489 | 1 | 1 |
| 22 | 0x4bf48e | 0x4bf4a2 | 2 | 1 |
| 23 | 0x4bf4bb | 0x4bf4c1 | 2 | 2 |
| 24 | 0x4bf4c7 | 0x4bf4cd | 1 | 2 |
| 25 | 0x4bf4cf | 0x4bf4d1 | 1 | 2 |
| 26 | 0x4bf4d3 | 0x4bf4d9 | 1 | 2 |
| 27 | 0x4bf4db | 0x4bf4e1 | 1 | 2 |
| 28 | 0x4bf537 | 0x4bf54d | 4 | 2 |
| 29 | 0x4bf5c0 | 0x4bf5c2 | 1 | 2 |
| 30 | 0x4bf65e | 0x4bf660 | 1 | 2 |
| 31 | 0x4bf68e | 0x4bf691 | 1 | 1 |
| 32 | 0x4bf662 | 0x4bf664 | 1 | 2 |
| 33 | 0x4bf666 | 0x4bf67e | 1 | 2 |
| 34 | 0x4bf693 | 0x4bf698 | 1 | 2 |
| 35 | 0x4bf99d | 0x4bf9ac | 1 | 0 |
| 36 | 0x4bf69e | 0x4bf69e | 1 | 1 |
| 37 | 0x4bf6a4 | 0x4bf6a6 | 2 | 2 |
| 38 | 0x4bf99d | 0x4bf9ac | 1 | 0 |
| 39 | 0x4bf6ac | 0x4bf6b3 | 1 | 2 |
| 40 | 0x4bf6b9 | 0x4bf6ca | 1 | 2 |
| 41 | 0x4bf6d0 | 0x4bf6f4 | 1 | 2 |
| 42 | 0x4bf6f6 | 0x4bf706 | 1 | 2 |
| 43 | 0x4bf70d | 0x4bf70d | 1 | 1 |
| 44 | 0x4bf708 | 0x4bf70b | 1 | 1 |
| 45 | 0x4bf710 | 0x4bf722 | 2 | 2 |
| 46 | 0x4bf724 | 0x4bf724 | 1 | 1 |
| 47 | 0x4bf729 | 0x4bf741 | 2 | 2 |
| 48 | 0x4bf747 | 0x4bf765 | 1 | 1 |
| 49 | 0x4bf76a | 0x4bf775 | 3 | 2 |
| 50 | 0x4bf777 | 0x4bf786 | 1 | 2 |
| 51 | 0x4bf788 | 0x4bf7af | 1 | 1 |
| 52 | 0x4bf7b4 | 0x4bf7c1 | 2 | 1 |
| 53 | 0x4bf7c6 | 0x4bf7f6 | 2 | 2 |
| 54 | 0x4bf7fc | 0x4bf9ac | 1 | 0 |
| 55 | 0x4bf5c8 | 0x4bf5cd | 1 | 2 |
| 56 | 0x4bf5cf | 0x4bf9ac | 1 | 0 |
| 57 | 0x4bf5db | 0x4bf5ef | 1 | 2 |
| 58 | 0x4bf5f1 | 0x4bf9ac | 1 | 0 |
| 59 | 0x4bf5fd | 0x4bf62d | 1 | 2 |
| 60 | 0x4bf62f | 0x4bf9ac | 1 | 0 |
| 61 | 0x4bf654 | 0x4bf9ac | 2 | 0 |
| 62 | 0x4bf54f | 0x4bf554 | 1 | 2 |
| 63 | 0x4bf583 | 0x4bf59b | 1 | 2 |
| 64 | 0x4bf59d | 0x4bf9ac | 1 | 0 |
| 65 | 0x4bf556 | 0x4bf56e | 1 | 2 |
| 66 | 0x4bf570 | 0x4bf9ac | 1 | 0 |
| 67 | 0x4bf4e3 | 0x4bf4fb | 1 | 2 |
| 68 | 0x4bf4fd | 0x4bf9ac | 1 | 0 |
| 69 | 0x4bf525 | 0x4bf9ac | 2 | 0 |
| 70 | 0x4bf821 | 0x4bf825 | 1 | 2 |
| 71 | 0x4bf8bd | 0x4bf8c3 | 1 | 2 |
| 72 | 0x4bf8c9 | 0x4bf8ce | 1 | 2 |
| 73 | 0x4bf8d0 | 0x4bf8fe | 1 | 2 |
| 74 | 0x4bf904 | 0x4bf9ac | 1 | 0 |
| 75 | 0x4bf926 | 0x4bf93c | 1 | 2 |
| 76 | 0x4bf942 | 0x4bf942 | 1 | 1 |
| 77 | 0x4bf943 | 0x4bf9ac | 2 | 0 |
| 78 | 0x4bf5b2 | 0x4bf9ac | 4 | 0 |
| 79 | 0x4bf963 | 0x4bf979 | 1 | 2 |
| 80 | 0x4bf97b | 0x4bf993 | 1 | 1 |
| 81 | 0x4bf82b | 0x4bf830 | 1 | 2 |
| 82 | 0x4bf884 | 0x4bf89a | 1 | 2 |
| 83 | 0x4bf8a0 | 0x4bf8b8 | 1 | 1 |
| 84 | 0x4bf832 | 0x4bf860 | 1 | 2 |
| 85 | 0x4bf866 | 0x4bf87f | 1 | 1 |
| 86 | 0x4bf423 | 0x4bf429 | 2 | 2 |
| 87 | 0x4bf42b | 0x4bf441 | 1 | 2 |
| 88 | 0x4bf443 | 0x4bf448 | 1 | 2 |
| 89 | 0x4bf44a | 0x4bf462 | 1 | 2 |
| 90 | 0x4bf995 | 0x4bf995 | 6 | 1 |
| 91 | 0x4bf468 | 0x4bf46f | 1 | 1 |
| 92 | 0x4bf997 | 0x4bf9ac | 7 | 0 |
| 93 | 0x4bf40e | 0x4bf9ac | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar9` | local | 1 |
| `cVar7` | local | 5 |
| `cVar8` | local | 6 |
| `fStack_10` | local | 13 |
| `iStack_40` | local | 47 |
| `iVar1` | local | 1 |
| `iVar10` | local | 1 |
| `iVar11` | local | 2 |
| `iVar12` | local | 1 |
| `iVar13` | local | 27 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar6` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 51 |
| `param_3` | param | 66 |
| `piVar5` | local | 1 |
| `puStack_8` | local | 50 |
| `puVar15` | local | 3 |
| `pvStack_c` | local | 56 |
| `uStack_1c` | local | 3 |
| `uStack_20` | local | 3 |
| `uStack_24` | local | 3 |
| `uStack_28` | local | 9 |
| `uStack_2c` | local | 9 |
| `uStack_30` | local | 9 |
| `uStack_34` | local | 37 |
| `uStack_38` | local | 37 |
| `uStack_3c` | local | 37 |
| `uStack_4` | local | 64 |
| `uVar14` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int * |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ad1e0, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x698680, 8) |
| call_arg | callee: (ram, 0x4b3120, 8) |
| call_arg | callee: (ram, 0x61a360, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x655020, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x61a360, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5f32d0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x653060, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x654740, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5f32d0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x655340, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x67a030, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5f1c40, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004bf2b0["FUN_004bf2b0"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004bf2b0
    FUN_004ad1e0_callee["FUN_004ad1e0"]
    FUN_004bf2b0 -->|"call"| FUN_004ad1e0_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_004bf2b0 -->|"call"| FUN_00600ee0_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_004bf2b0 -->|"call"| FUN_00600ee0_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_004bf2b0 -->|"call"| FUN_00600ee0_callee
    None_callee[""]
    FUN_004bf2b0 --->|"indirect"| None_callee
    FUN_00698680_callee["FUN_00698680"]
    FUN_004bf2b0 -->|"call"| FUN_00698680_callee
    FUN_004b3120_callee["FUN_004b3120"]
    FUN_004bf2b0 -->|"call"| FUN_004b3120_callee
    FUN_0061a360_callee["FUN_0061a360"]
    FUN_004bf2b0 -->|"call"| FUN_0061a360_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bf2b0 -->|"call"| FUN_0061a5a0_callee
    FUN_00655020_callee["FUN_00655020"]
    FUN_004bf2b0 -->|"call"| FUN_00655020_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_004bf2b0 -->|"call"| FUN_00407180_callee
    FUN_0061a360_callee["FUN_0061a360"]
    FUN_004bf2b0 -->|"call"| FUN_0061a360_callee
    FUN_005f32d0_callee["FUN_005f32d0"]
    FUN_004bf2b0 -->|"call"| FUN_005f32d0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bf2b0 -->|"call"| FUN_0061a5a0_callee
    FUN_00653060_callee["FUN_00653060"]
    FUN_004bf2b0 -->|"call"| FUN_00653060_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bf2b0 -->|"call"| FUN_0061a5a0_callee
    FUN_00654740_callee["FUN_00654740"]
    FUN_004bf2b0 -->|"call"| FUN_00654740_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ad1e0` | `—` | `0x4ad1e0` | `0x4bf2fe` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x4bf329` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x4bf33d` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x4bf353` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4bf360` | Yes | No |  |
| `FUN_00698680` | `—` | `0x698680` | `0x4bf364` | No | No |  |
| `FUN_004b3120` | `—` | `0x4b3120` | `0x4bf36e` | No | No |  |
| `FUN_0061a360` | `—` | `0x61a360` | `0x4bf37f` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bf394` | No | No |  |
| `FUN_00655020` | `—` | `0x655020` | `0x4bf3b9` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x4bf3cb` | No | No |  |
| `FUN_0061a360` | `—` | `0x61a360` | `0x4bf3df` | No | No |  |
| `FUN_005f32d0` | `—` | `0x5f32d0` | `0x4bf437` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bf44c` | No | No |  |
| `FUN_00653060` | `—` | `0x653060` | `0x4bf46a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bf4e5` | No | No |  |
| `FUN_00654740` | `—` | `0x654740` | `0x4bf514` | No | No |  |
| `FUN_005f32d0` | `—` | `0x5f32d0` | `0x4bf543` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bf558` | No | No |  |
| `FUN_00655340` | `—` | `0x655340` | `0x4bf572` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bf585` | No | No |  |
| `FUN_0067a030` | `—` | `0x67a030` | `0x4bf5a1` | No | No |  |
| `FUN_005f1c40` | `—` | `0x5f1c40` | `0x4bf5e5` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bf617` | No | No |  |
| `FUN_00654840` | `—` | `0x654840` | `0x4bf647` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bf668` | No | No |  |
| `FUN_005f7f10` | `—` | `0x5f7f10` | `0x4bf6c0` | No | No |  |
| `FUN_006803a0` | `—` | `0x6803a0` | `0x4bf6e8` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bf72b` | No | No |  |
| `FUN_0067a110` | `—` | `0x67a110` | `0x4bf760` | No | No |  |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x4bf77f` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x4bf7af` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x4bf7c1` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bf7e0` | No | No |  |
| `FUN_00654840` | `—` | `0x654840` | `0x4bf814` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bf84a` | No | No |  |
| `FUN_00654840` | `—` | `0x654840` | `0x4bf87a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bf884` | No | No |  |
| `FUN_00654740` | `—` | `0x654740` | `0x4bf8b3` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bf8e8` | No | No |  |
| `FUN_00654840` | `—` | `0x654840` | `0x4bf918` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bf926` | No | No |  |
| `FUN_00654740` | `—` | `0x654740` | `0x4bf955` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bf963` | No | No |  |
| `FUN_00654740` | `—` | `0x654740` | `0x4bf98e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c393e` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |
