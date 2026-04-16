# Function: `FUN_004bf9b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bf9b0` |
| **Signature** | `undefined FUN_004bf9b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 89 | **Edges:** 138

```mermaid
flowchart TD
    BB0["Block 0\n0x4bf9b0\n0x4bf9d7"]
    BB1["Block 1\n0x4bfc28\n0x4bfc2d"]
    BB2["Block 2\n0x4bfef4\n0x4bfef9"]
    BB3["Block 3\n0x4bffda\n0x4bffed"]
    BB4["Block 4\n0x4c0024\n0x4c002f"]
    BB5["Block 5\n0x4c0031\n0x4c0038"]
    BB6["Block 6\n0x4c003a\n0x4c0048"]
    BB7["Block 7\n0x4c0095\n0x4c009e"]
    BB8["Block 8\n0x4c00a0\n0x4c00a8"]
    BB9["Block 9\n0x4c00aa\n0x4c00b2"]
    BB10["Block 10\n0x4c00e0\n0x4c00f6"]
    BB11["Block 11\n0x4c00b4\n0x4c00c2"]
    BB12["Block 12\n0x4bffef\n0x4c0007"]
    BB13["Block 13\n0x4c000d\n0x4c001f"]
    BB14["Block 14\n0x4bfeff\n0x4bff02"]
    BB15["Block 15\n0x4bffab\n0x4bffc3"]
    BB16["Block 16\n0x4bffc9\n0x4bffd5"]
    BB17["Block 17\n0x4bff08\n0x4bff0b"]
    BB18["Block 18\n0x4c0100\n0x4c0111"]
    BB19["Block 19\n0x4bff11\n0x4bff1e"]
    BB20["Block 20\n0x4bff24\n0x4bff33"]
    BB21["Block 21\n0x4bff62\n0x4bff7a"]
    BB22["Block 22\n0x4bff80\n0x4bffa6"]
    BB23["Block 23\n0x4bff35\n0x4bff4d"]
    BB24["Block 24\n0x4bff53\n0x4bff5d"]
    BB25["Block 25\n0x4bfc33\n0x4bfc33"]
    BB26["Block 26\n0x4bfe5f\n0x4bfe77"]
    BB27["Block 27\n0x4bfe79\n0x4bfeb8"]
    BB28["Block 28\n0x4bfc39\n0x4bfc3e"]
    BB29["Block 29\n0x4bfc44\n0x4bfc49"]
    BB30["Block 30\n0x4bfd1b\n0x4bfd26"]
    BB31["Block 31\n0x4bfd8a\n0x4bfda2"]
    BB32["Block 32\n0x4bfda8\n0x4bfdd2"]
    BB33["Block 33\n0x4bfd28\n0x4bfd40"]
    BB34["Block 34\n0x4bfd46\n0x4bfd85"]
    BB35["Block 35\n0x4bfc4f\n0x4bfc52"]
    BB36["Block 36\n0x4c0100\n0x4c0111"]
    BB37["Block 37\n0x4bfc58\n0x4bfc67"]
    BB38["Block 38\n0x4bfc69\n0x4bfc72"]
    BB39["Block 39\n0x4bfcd2\n0x4bfcea"]
    BB40["Block 40\n0x4bfcf0\n0x4bfd16"]
    BB41["Block 41\n0x4bfc74\n0x4bfc8c"]
    BB42["Block 42\n0x4bfc92\n0x4bfccd"]
    BB43["Block 43\n0x4bfebc\n0x4bfec4"]
    BB44["Block 44\n0x4bfdd7\n0x4bfde2"]
    BB45["Block 45\n0x4bfde4\n0x4bfdec"]
    BB46["Block 46\n0x4bfe26\n0x4bfe3e"]
    BB47["Block 47\n0x4bfe44\n0x4bfe5a"]
    BB48["Block 48\n0x4bfdee\n0x4bfe06"]
    BB49["Block 49\n0x4bfe0c\n0x4bfe21"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"branch false"| BB25
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB12 -->|"branch false"| BB13
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB17 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB23 -->|"branch false"| BB24
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB43
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB43
    BB28 -->|"branch false"| BB44
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB43
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB43
    BB33 -->|"branch false"| BB43
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB43
    BB35 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB43
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB48 -->|"branch false"| BB49
    MORE["... 39 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bf9b0 | 0x4bf9d7 | 0 | 2 |
| 1 | 0x4bfc28 | 0x4bfc2d | 1 | 2 |
| 2 | 0x4bfef4 | 0x4bfef9 | 1 | 2 |
| 3 | 0x4bffda | 0x4bffed | 1 | 2 |
| 4 | 0x4c0024 | 0x4c002f | 1 | 2 |
| 5 | 0x4c0031 | 0x4c0038 | 1 | 2 |
| 6 | 0x4c003a | 0x4c0048 | 1 | 1 |
| 7 | 0x4c0095 | 0x4c009e | 2 | 2 |
| 8 | 0x4c00a0 | 0x4c00a8 | 1 | 2 |
| 9 | 0x4c00aa | 0x4c00b2 | 1 | 2 |
| 10 | 0x4c00e0 | 0x4c00f6 | 3 | 1 |
| 11 | 0x4c00b4 | 0x4c00c2 | 1 | 1 |
| 12 | 0x4bffef | 0x4c0007 | 1 | 2 |
| 13 | 0x4c000d | 0x4c001f | 1 | 1 |
| 14 | 0x4bfeff | 0x4bff02 | 1 | 2 |
| 15 | 0x4bffab | 0x4bffc3 | 1 | 2 |
| 16 | 0x4bffc9 | 0x4bffd5 | 1 | 1 |
| 17 | 0x4bff08 | 0x4bff0b | 1 | 2 |
| 18 | 0x4c0100 | 0x4c0111 | 1 | 0 |
| 19 | 0x4bff11 | 0x4bff1e | 1 | 2 |
| 20 | 0x4bff24 | 0x4bff33 | 1 | 2 |
| 21 | 0x4bff62 | 0x4bff7a | 1 | 2 |
| 22 | 0x4bff80 | 0x4bffa6 | 1 | 1 |
| 23 | 0x4bff35 | 0x4bff4d | 1 | 2 |
| 24 | 0x4bff53 | 0x4bff5d | 1 | 1 |
| 25 | 0x4bfc33 | 0x4bfc33 | 1 | 2 |
| 26 | 0x4bfe5f | 0x4bfe77 | 1 | 2 |
| 27 | 0x4bfe79 | 0x4bfeb8 | 1 | 1 |
| 28 | 0x4bfc39 | 0x4bfc3e | 1 | 2 |
| 29 | 0x4bfc44 | 0x4bfc49 | 1 | 2 |
| 30 | 0x4bfd1b | 0x4bfd26 | 1 | 2 |
| 31 | 0x4bfd8a | 0x4bfda2 | 1 | 2 |
| 32 | 0x4bfda8 | 0x4bfdd2 | 1 | 1 |
| 33 | 0x4bfd28 | 0x4bfd40 | 1 | 2 |
| 34 | 0x4bfd46 | 0x4bfd85 | 1 | 1 |
| 35 | 0x4bfc4f | 0x4bfc52 | 1 | 2 |
| 36 | 0x4c0100 | 0x4c0111 | 1 | 0 |
| 37 | 0x4bfc58 | 0x4bfc67 | 1 | 2 |
| 38 | 0x4bfc69 | 0x4bfc72 | 1 | 2 |
| 39 | 0x4bfcd2 | 0x4bfcea | 2 | 2 |
| 40 | 0x4bfcf0 | 0x4bfd16 | 1 | 1 |
| 41 | 0x4bfc74 | 0x4bfc8c | 1 | 2 |
| 42 | 0x4bfc92 | 0x4bfccd | 1 | 1 |
| 43 | 0x4bfebc | 0x4bfec4 | 10 | 0 |
| 44 | 0x4bfdd7 | 0x4bfde2 | 1 | 2 |
| 45 | 0x4bfde4 | 0x4bfdec | 1 | 2 |
| 46 | 0x4bfe26 | 0x4bfe3e | 2 | 2 |
| 47 | 0x4bfe44 | 0x4bfe5a | 1 | 1 |
| 48 | 0x4bfdee | 0x4bfe06 | 1 | 2 |
| 49 | 0x4bfe0c | 0x4bfe21 | 1 | 1 |
| 50 | 0x4bf9dd | 0x4bf9dd | 1 | 2 |
| 51 | 0x4bfb79 | 0x4bfb83 | 1 | 2 |
| 52 | 0x4bfb85 | 0x4bfb8d | 1 | 2 |
| 53 | 0x4bfbaa | 0x4bfbb9 | 2 | 2 |
| 54 | 0x4bfbbb | 0x4bfbc2 | 1 | 2 |
| 55 | 0x4bfbdf | 0x4bfbed | 2 | 1 |
| 56 | 0x4bfbf5 | 0x4bfbf7 | 2 | 2 |
| 57 | 0x4bfbfd | 0x4bfc23 | 1 | 1 |
| 58 | 0x4bfbc4 | 0x4bfbda | 1 | 1 |
| 59 | 0x4c0050 | 0x4c0052 | 2 | 2 |
| 60 | 0x4c0058 | 0x4c0093 | 1 | 1 |
| 61 | 0x4bfb8f | 0x4bfba5 | 1 | 1 |
| 62 | 0x4c00ca | 0x4c00cc | 2 | 2 |
| 63 | 0x4c00ce | 0x4c00de | 1 | 1 |
| 64 | 0x4bf9e3 | 0x4bf9e8 | 1 | 2 |
| 65 | 0x4bfaab | 0x4bfab0 | 1 | 2 |
| 66 | 0x4bfb1f | 0x4bfb30 | 1 | 2 |
| 67 | 0x4c0100 | 0x4c0111 | 1 | 0 |
| 68 | 0x4bfb36 | 0x4bfb50 | 1 | 2 |
| 69 | 0x4bfb56 | 0x4bfb74 | 1 | 1 |
| 70 | 0x4bfab2 | 0x4bfab5 | 1 | 2 |
| 71 | 0x4bfaec | 0x4bfb04 | 1 | 2 |
| 72 | 0x4bfb0a | 0x4bfb1a | 1 | 1 |
| 73 | 0x4bfab7 | 0x4bfaba | 1 | 2 |
| 74 | 0x4c0100 | 0x4c0111 | 1 | 0 |
| 75 | 0x4bfac0 | 0x4bfad8 | 1 | 2 |
| 76 | 0x4bfade | 0x4bfae7 | 1 | 1 |
| 77 | 0x4bf9ee | 0x4bf9ee | 1 | 2 |
| 78 | 0x4bfa81 | 0x4bfa99 | 1 | 2 |
| 79 | 0x4bfa9f | 0x4bfaa6 | 1 | 1 |
| 80 | 0x4bf9f4 | 0x4bfa09 | 1 | 4 |
| 81 | 0x4bfa57 | 0x4bfa6f | 1 | 2 |
| 82 | 0x4bfa75 | 0x4bfa7c | 1 | 1 |
| 83 | 0x4bfa2b | 0x4bfa43 | 1 | 2 |
| 84 | 0x4c00fb | 0x4c00fb | 15 | 1 |
| 85 | 0x4bfa49 | 0x4bfa52 | 1 | 1 |
| 86 | 0x4c00fd | 0x4c00fd | 16 | 1 |
| 87 | 0x4c0100 | 0x4c0111 | 2 | 0 |
| 88 | 0x4bfa10 | 0x4bfa28 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 5 |
| `iVar2` | local | 46 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 58 |
| `pvStack_c` | local | 62 |
| `uStack_4` | local | 81 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6346f0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x4b8790, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x4b8850, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x492e20, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x691fc0, 8) |
| call_arg | callee: (ram, 0x6010a0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x691fc0, 8) |
| call_arg | callee: (ram, 0x6d1c40, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65cc60, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65cc60, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65b930, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004bf9b0["FUN_004bf9b0"]
    FUN_004c0170_caller["FUN_004c0170"]
    FUN_004c0170_caller --> FUN_004bf9b0
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bf9b0 -->|"call"| FUN_0061a5a0_callee
    FUN_006346f0_callee["FUN_006346f0"]
    FUN_004bf9b0 -->|"call"| FUN_006346f0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bf9b0 -->|"call"| FUN_0061a5a0_callee
    FUN_004b8790_callee["FUN_004b8790"]
    FUN_004bf9b0 -->|"call"| FUN_004b8790_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bf9b0 -->|"call"| FUN_0061a5a0_callee
    FUN_004b8850_callee["FUN_004b8850"]
    FUN_004bf9b0 -->|"call"| FUN_004b8850_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bf9b0 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_01565a80_callee["thunk_FUN_01565a80"]
    FUN_004bf9b0 -->|"call"| thunk_FUN_01565a80_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bf9b0 -->|"call"| FUN_0061a5a0_callee
    FUN_00691fc0_callee["FUN_00691fc0"]
    FUN_004bf9b0 -->|"call"| FUN_00691fc0_callee
    FUN_006010a0_callee["FUN_006010a0"]
    FUN_004bf9b0 -->|"call"| FUN_006010a0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bf9b0 -->|"call"| FUN_0061a5a0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_004bf9b0 -->|"call"| FUN_00407180_callee
    FUN_00691fc0_callee["FUN_00691fc0"]
    FUN_004bf9b0 -->|"call"| FUN_00691fc0_callee
    FUN_006d1c40_callee["FUN_006d1c40"]
    FUN_004bf9b0 -->|"call"| FUN_006d1c40_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bf9b0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bf9b0 -->|"call"| FUN_0061a5a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c0170` | `—` | `0x4c0170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bfa2d` | No | No |  |
| `FUN_006346f0` | `—` | `0x6346f0` | `0x4bfa4d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bfa59` | No | No |  |
| `FUN_004b8790` | `—` | `0x4b8790` | `0x4bfa77` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bfa83` | No | No |  |
| `FUN_004b8850` | `—` | `0x4b8850` | `0x4bfaa1` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bfac2` | No | No |  |
| `thunk_FUN_01565a80` | `—` | `0x492e20` | `0x4bfae2` | No | Yes | FUN_01565a80 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bfaee` | No | No |  |
| `FUN_00691fc0` | `—` | `0x691fc0` | `0x4bfb15` | No | No |  |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x4bfb29` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bfb38` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x4bfb62` | No | No |  |
| `FUN_00691fc0` | `—` | `0x691fc0` | `0x4bfb6f` | No | No |  |
| `FUN_006d1c40` | `—` | `0x6d1c40` | `0x4bfb86` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bfb91` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bfbc6` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bfbe1` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4bfc1e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bfc76` | No | No |  |
| `FUN_0065cc60` | `—` | `0x65cc60` | `0x4bfcc8` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bfcd4` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4bfd11` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bfd2a` | No | No |  |
| `FUN_0065cc60` | `—` | `0x65cc60` | `0x4bfd80` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bfd8c` | No | No |  |
| `FUN_0065b930` | `—` | `0x65b930` | `0x4bfdcd` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bfdf0` | No | No |  |
| `FUN_004b8a00` | `—` | `0x4b8a00` | `0x4bfe1c` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bfe28` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x4bfe55` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bfe61` | No | No |  |
| `FUN_0065cc60` | `—` | `0x65cc60` | `0x4bfeb3` | No | No |  |
| `FUN_004014c1` | `—` | `0x4014c1` | `0x4bfec4` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4bff17` | No | No |  |
| `FUN_004bc3e0` | `—` | `0x4bc3e0` | `0x4bff29` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bff37` | No | No |  |
| `FUN_0068be70` | `—` | `0x68be70` | `0x4bff58` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bff64` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4bffa1` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bffad` | No | No |  |
| `FUN_00620f70` | `—` | `0x620f70` | `0x4bffd0` | No | No |  |
| `FUN_004bc3e0` | `—` | `0x4bc3e0` | `0x4bffe3` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bfff1` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x4c001a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c003c` | No | No |  |
| `FUN_0065cc60` | `—` | `0x65cc60` | `0x4c008e` | No | No |  |
| `FUN_006d1c40` | `—` | `0x6d1c40` | `0x4c00ab` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c00b6` | No | No |  |
| `FUN_004b8920` | `—` | `0x4b8920` | `0x4c00d9` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c00e2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c0251` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c06cd` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004bf9b0 | — | READ | Yes | Yes |
