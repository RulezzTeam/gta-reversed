# Function: `FUN_00687530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x687530` |
| **Signature** | `undefined FUN_00687530(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 82 | **Edges:** 120

```mermaid
flowchart TD
    BB0["Block 0\n0x687530\n0x68754e"]
    BB1["Block 1\n0x687c0e\n0x687c15"]
    BB2["Block 2\n0x687554\n0x6875e6"]
    BB3["Block 3\n0x6876ce\n0x6876d6"]
    BB4["Block 4\n0x6876d8\n0x6876df"]
    BB5["Block 5\n0x6876e5\n0x6876ee"]
    BB6["Block 6\n0x6876f4\n0x687717"]
    BB7["Block 7\n0x68771d\n0x68772c"]
    BB8["Block 8\n0x68772e\n0x68772e"]
    BB9["Block 9\n0x687736\n0x687793"]
    BB10["Block 10\n0x6875ec\n0x68760f"]
    BB11["Block 11\n0x687615\n0x687682"]
    BB12["Block 12\n0x687684\n0x6876b4"]
    BB13["Block 13\n0x687795\n0x6877ab"]
    BB14["Block 14\n0x6876b9\n0x6876c9"]
    BB15["Block 15\n0x6877af\n0x6877b7"]
    BB16["Block 16\n0x6877bd\n0x6877c4"]
    BB17["Block 17\n0x6877c6\n0x6877cf"]
    BB18["Block 18\n0x6879d1\n0x6879eb"]
    BB19["Block 19\n0x687a12\n0x687a18"]
    BB20["Block 20\n0x6879ed\n0x6879f8"]
    BB21["Block 21\n0x687a06\n0x687a10"]
    BB22["Block 22\n0x6879fa\n0x687a04"]
    BB23["Block 23\n0x687a1b\n0x687a35"]
    BB24["Block 24\n0x687a5c\n0x687a62"]
    BB25["Block 25\n0x687a37\n0x687a42"]
    BB26["Block 26\n0x687a50\n0x687a5a"]
    BB27["Block 27\n0x687a44\n0x687a4e"]
    BB28["Block 28\n0x687a65\n0x687a6d"]
    BB29["Block 29\n0x687a6f\n0x687a77"]
    BB30["Block 30\n0x687a79\n0x687a79"]
    BB31["Block 31\n0x687a7c\n0x687a81"]
    BB32["Block 32\n0x687a88\n0x687a88"]
    BB33["Block 33\n0x687a83\n0x687a86"]
    BB34["Block 34\n0x687a8b\n0x687abc"]
    BB35["Block 35\n0x687abe\n0x687ac6"]
    BB36["Block 36\n0x687ace\n0x687ad7"]
    BB37["Block 37\n0x687ad9\n0x687adb"]
    BB38["Block 38\n0x687ae1\n0x687aea"]
    BB39["Block 39\n0x687aec\n0x687b04"]
    BB40["Block 40\n0x687b07\n0x687b16"]
    BB41["Block 41\n0x687b18\n0x687b30"]
    BB42["Block 42\n0x687b33\n0x687b4b"]
    BB43["Block 43\n0x6877d5\n0x687817"]
    BB44["Block 44\n0x687874\n0x687883"]
    BB45["Block 45\n0x687885\n0x687899"]
    BB46["Block 46\n0x687819\n0x687819"]
    BB47["Block 47\n0x687821\n0x687830"]
    BB48["Block 48\n0x687836\n0x687856"]
    BB49["Block 49\n0x687858\n0x687869"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB43
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB43
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 32 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x687530 | 0x68754e | 0 | 2 |
| 1 | 0x687c0e | 0x687c15 | 1 | 0 |
| 2 | 0x687554 | 0x6875e6 | 1 | 2 |
| 3 | 0x6876ce | 0x6876d6 | 1 | 2 |
| 4 | 0x6876d8 | 0x6876df | 1 | 2 |
| 5 | 0x6876e5 | 0x6876ee | 1 | 2 |
| 6 | 0x6876f4 | 0x687717 | 2 | 2 |
| 7 | 0x68771d | 0x68772c | 1 | 2 |
| 8 | 0x68772e | 0x68772e | 1 | 1 |
| 9 | 0x687736 | 0x687793 | 2 | 1 |
| 10 | 0x6875ec | 0x68760f | 1 | 2 |
| 11 | 0x687615 | 0x687682 | 1 | 2 |
| 12 | 0x687684 | 0x6876b4 | 1 | 1 |
| 13 | 0x687795 | 0x6877ab | 2 | 1 |
| 14 | 0x6876b9 | 0x6876c9 | 1 | 1 |
| 15 | 0x6877af | 0x6877b7 | 6 | 2 |
| 16 | 0x6877bd | 0x6877c4 | 1 | 2 |
| 17 | 0x6877c6 | 0x6877cf | 1 | 2 |
| 18 | 0x6879d1 | 0x6879eb | 2 | 2 |
| 19 | 0x687a12 | 0x687a18 | 1 | 1 |
| 20 | 0x6879ed | 0x6879f8 | 1 | 2 |
| 21 | 0x687a06 | 0x687a10 | 1 | 1 |
| 22 | 0x6879fa | 0x687a04 | 1 | 1 |
| 23 | 0x687a1b | 0x687a35 | 3 | 2 |
| 24 | 0x687a5c | 0x687a62 | 1 | 1 |
| 25 | 0x687a37 | 0x687a42 | 1 | 2 |
| 26 | 0x687a50 | 0x687a5a | 1 | 1 |
| 27 | 0x687a44 | 0x687a4e | 1 | 1 |
| 28 | 0x687a65 | 0x687a6d | 3 | 2 |
| 29 | 0x687a6f | 0x687a77 | 1 | 2 |
| 30 | 0x687a79 | 0x687a79 | 1 | 1 |
| 31 | 0x687a7c | 0x687a81 | 2 | 2 |
| 32 | 0x687a88 | 0x687a88 | 1 | 1 |
| 33 | 0x687a83 | 0x687a86 | 1 | 1 |
| 34 | 0x687a8b | 0x687abc | 2 | 2 |
| 35 | 0x687abe | 0x687ac6 | 1 | 2 |
| 36 | 0x687ace | 0x687ad7 | 3 | 2 |
| 37 | 0x687ad9 | 0x687adb | 1 | 2 |
| 38 | 0x687ae1 | 0x687aea | 3 | 2 |
| 39 | 0x687aec | 0x687b04 | 1 | 0 |
| 40 | 0x687b07 | 0x687b16 | 1 | 2 |
| 41 | 0x687b18 | 0x687b30 | 1 | 0 |
| 42 | 0x687b33 | 0x687b4b | 1 | 0 |
| 43 | 0x6877d5 | 0x687817 | 2 | 2 |
| 44 | 0x687874 | 0x687883 | 1 | 2 |
| 45 | 0x687885 | 0x687899 | 1 | 1 |
| 46 | 0x687819 | 0x687819 | 1 | 1 |
| 47 | 0x687821 | 0x687830 | 2 | 2 |
| 48 | 0x687836 | 0x687856 | 1 | 2 |
| 49 | 0x687858 | 0x687869 | 1 | 2 |
| 50 | 0x68789b | 0x68789e | 1 | 1 |
| 51 | 0x68786b | 0x687872 | 1 | 1 |
| 52 | 0x6878a2 | 0x6878d0 | 3 | 1 |
| 53 | 0x6878d3 | 0x6878db | 3 | 2 |
| 54 | 0x6878dd | 0x6878ec | 1 | 2 |
| 55 | 0x6878ee | 0x6878f6 | 1 | 2 |
| 56 | 0x687914 | 0x687914 | 3 | 1 |
| 57 | 0x6878f8 | 0x687912 | 1 | 1 |
| 58 | 0x68791b | 0x687924 | 2 | 2 |
| 59 | 0x687926 | 0x68792f | 1 | 2 |
| 60 | 0x687931 | 0x687933 | 1 | 2 |
| 61 | 0x687935 | 0x687944 | 1 | 2 |
| 62 | 0x687946 | 0x68794e | 1 | 2 |
| 63 | 0x687950 | 0x687950 | 1 | 1 |
| 64 | 0x687956 | 0x687961 | 2 | 2 |
| 65 | 0x687967 | 0x687982 | 5 | 2 |
| 66 | 0x687984 | 0x687984 | 1 | 1 |
| 67 | 0x687989 | 0x687992 | 2 | 2 |
| 68 | 0x687998 | 0x6879a3 | 1 | 2 |
| 69 | 0x6879a9 | 0x6879ce | 1 | 0 |
| 70 | 0x687b4e | 0x687b50 | 2 | 2 |
| 71 | 0x687b52 | 0x687b65 | 1 | 0 |
| 72 | 0x687b6c | 0x687b82 | 3 | 2 |
| 73 | 0x687b84 | 0x687b92 | 1 | 2 |
| 74 | 0x687b94 | 0x687ba4 | 1 | 2 |
| 75 | 0x687ba6 | 0x687bb6 | 1 | 0 |
| 76 | 0x687bb9 | 0x687bc9 | 1 | 0 |
| 77 | 0x687bce | 0x687bde | 2 | 2 |
| 78 | 0x687be0 | 0x687bf0 | 1 | 2 |
| 79 | 0x687bf2 | 0x687c02 | 1 | 0 |
| 80 | 0x687c05 | 0x687c09 | 1 | 1 |
| 81 | 0x687c0e | 0x687c15 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `Var16` | local | 2 |
| `cVar8` | local | 10 |
| `fStack_10` | local | 4 |
| `fStack_14` | local | 6 |
| `fVar1` | local | 2 |
| `fVar15` | local | 10 |
| `fVar17` | local | 4 |
| `fVar2` | local | 1 |
| `fVar6` | local | 7 |
| `fVar7` | local | 4 |
| `iVar11` | local | 5 |
| `iVar3` | local | 1 |
| `iVar4` | local | 4 |
| `iVar5` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 10 |
| `pfVar13` | local | 6 |
| `pfVar14` | local | 3 |
| `piVar12` | local | 1 |
| `sVar10` | local | 1 |
| `sVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x600f30, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x609560, 8) |
| call_arg | callee: (ram, 0x53fc90, 8) |
| call_arg | callee: (ram, 0x53fd30, 8) |
| call_arg | callee: (ram, 0x442020, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x441e10, 8) |
| call_arg | callee: (ram, 0x540670, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x540670, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5407a0, 8) |
| call_arg | callee: (ram, 0x540700, 8) |
| call_arg | callee: (ram, 0x5407a0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00687530["FUN_00687530"]
    FUN_00688810_caller["FUN_00688810"]
    FUN_00688810_caller --> FUN_00687530
    FUN_00600f30_callee["FUN_00600f30"]
    FUN_00687530 -->|"call"| FUN_00600f30_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00687530 -->|"call"| FUN_00743c60_callee
    FUN_00609560_callee["FUN_00609560"]
    FUN_00687530 -->|"call"| FUN_00609560_callee
    FUN_0053fc90_callee["FUN_0053fc90"]
    FUN_00687530 -->|"call"| FUN_0053fc90_callee
    FUN_0053fd30_callee["FUN_0053fd30"]
    FUN_00687530 -->|"call"| FUN_0053fd30_callee
    thunk_FUN_0156ff70_callee["thunk_FUN_0156ff70"]
    FUN_00687530 -->|"call"| thunk_FUN_0156ff70_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_00687530 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_00687530 -->|"call"| FUN_0053cb50_callee
    None_callee[""]
    FUN_00687530 -->|"call"| None_callee
    None_callee[""]
    FUN_00687530 -->|"call"| None_callee
    thunk_FUN_0040593e_callee["thunk_FUN_0040593e"]
    FUN_00687530 -->|"call"| thunk_FUN_0040593e_callee
    FUN_00540670_callee["FUN_00540670"]
    FUN_00687530 -->|"call"| FUN_00540670_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_00687530 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_00687530 -->|"call"| FUN_0053cb50_callee
    None_callee[""]
    FUN_00687530 -->|"call"| None_callee
    None_callee[""]
    FUN_00687530 -->|"call"| None_callee
    FUN_00540670_callee["FUN_00540670"]
    FUN_00687530 -->|"call"| FUN_00540670_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00688810` | `—` | `0x688810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00600f30` | `—` | `0x600f30` | `0x687543` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x68756a` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x68757c` | No | No |  |
| `FUN_0053fc90` | `—` | `0x53fc90` | `0x687585` | No | No |  |
| `FUN_0053fd30` | `—` | `0x53fd30` | `0x68759b` | No | No |  |
| `thunk_FUN_0156ff70` | `—` | `0x442020` | `0x6875dc` | No | Yes | FUN_0156ff70 |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x687628` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x68763c` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x687643` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x687664` | No | No |  |
| `thunk_FUN_0040593e` | `—` | `0x441e10` | `0x687678` | No | Yes | FUN_0040593e |
| `FUN_00540670` | `—` | `0x540670` | `0x6876e7` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x687749` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x68775d` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x687764` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x687770` | No | No |  |
| `FUN_00540670` | `—` | `0x540670` | `0x6877c8` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x6877e8` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x6878c5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x68790a` | No | No |  |
| `FUN_005407a0` | `—` | `0x5407a0` | `0x68791d` | No | No |  |
| `FUN_00540700` | `—` | `0x540700` | `0x687928` | No | No |  |
| `FUN_005407a0` | `—` | `0x5407a0` | `0x687969` | No | No |  |
| `FUN_00540720` | `—` | `0x540720` | `0x68798b` | No | No |  |
| `FUN_00692610` | `—` | `0x692610` | `0x687999` | No | No |  |
| `FUN_00601230` | `—` | `0x601230` | `0x6879b1` | No | No |  |
| `FUN_0061c5e0` | `—` | `0x61c5e0` | `0x6879c2` | No | No |  |
| `FUN_005407a0` | `—` | `0x5407a0` | `0x687ad0` | No | No |  |
| `FUN_005407a0` | `—` | `0x5407a0` | `0x687ae3` | No | No |  |
| `FUN_0061c5e0` | `—` | `0x61c5e0` | `0x687af8` | No | No |  |
| `FUN_0061c5e0` | `—` | `0x61c5e0` | `0x687b24` | No | No |  |
| `FUN_0061c5e0` | `—` | `0x61c5e0` | `0x687b3f` | No | No |  |
| `FUN_0061c5e0` | `—` | `0x61c5e0` | `0x687b59` | No | No |  |
| `FUN_0061c5e0` | `—` | `0x61c5e0` | `0x687baa` | No | No |  |
| `FUN_0061c5e0` | `—` | `0x61c5e0` | `0x687bbd` | No | No |  |
| `FUN_0061c5e0` | `—` | `0x61c5e0` | `0x687bf6` | No | No |  |
| `FUN_0061c5e0` | `—` | `0x61c5e0` | `0x687c09` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6888a7` | FUN_00688810 | — | UNCONDITIONAL_CALL | Yes | Yes |
