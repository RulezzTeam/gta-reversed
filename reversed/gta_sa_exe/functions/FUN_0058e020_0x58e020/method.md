# Function: `FUN_0058e020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58e020` |
| **Signature** | `undefined FUN_0058e020(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 79 | **Edges:** 139

```mermaid
flowchart TD
    BB0["Block 0\n0x58e020\n0x58e057"]
    BB1["Block 1\n0x58e059\n0x58e05d"]
    BB2["Block 2\n0x58e05f\n0x58e063"]
    BB3["Block 3\n0x58e065\n0x58e069"]
    BB4["Block 4\n0x58e06b\n0x58e06f"]
    BB5["Block 5\n0x58e071\n0x58e075"]
    BB6["Block 6\n0x58e077\n0x58e07b"]
    BB7["Block 7\n0x58e07d\n0x58e081"]
    BB8["Block 8\n0x58e083\n0x58e091"]
    BB9["Block 9\n0x58e093\n0x58e0a5"]
    BB10["Block 10\n0x58e0a7\n0x58e0b9"]
    BB11["Block 11\n0x58e0bb\n0x58e0bb"]
    BB12["Block 12\n0x58e0c0\n0x58e0d5"]
    BB13["Block 13\n0x58e0d7\n0x58e0d9"]
    BB14["Block 14\n0x58e0db\n0x58e0f3"]
    BB15["Block 15\n0x58e0f5\n0x58e0f5"]
    BB16["Block 16\n0x58e0fa\n0x58e112"]
    BB17["Block 17\n0x58e114\n0x58e118"]
    BB18["Block 18\n0x58e11a\n0x58e11e"]
    BB19["Block 19\n0x58e120\n0x58e124"]
    BB20["Block 20\n0x58e126\n0x58e126"]
    BB21["Block 21\n0x58e128\n0x58e130"]
    BB22["Block 22\n0x58e136\n0x58e140"]
    BB23["Block 23\n0x58e146\n0x58e153"]
    BB24["Block 24\n0x58e155\n0x58e165"]
    BB25["Block 25\n0x58e167\n0x58e17f"]
    BB26["Block 26\n0x58e181\n0x58e185"]
    BB27["Block 27\n0x58e187\n0x58e18b"]
    BB28["Block 28\n0x58e18d\n0x58e196"]
    BB29["Block 29\n0x58e198\n0x58e19b"]
    BB30["Block 30\n0x58e19d\n0x58e1b1"]
    BB31["Block 31\n0x58e1b3\n0x58e1b6"]
    BB32["Block 32\n0x58e1b8\n0x58e1bb"]
    BB33["Block 33\n0x58e1bd\n0x58e1c0"]
    BB34["Block 34\n0x58e1c2\n0x58e1c5"]
    BB35["Block 35\n0x58e1c7\n0x58e1ca"]
    BB36["Block 36\n0x58e1cc\n0x58e1d0"]
    BB37["Block 37\n0x58e1d2\n0x58e1d9"]
    BB38["Block 38\n0x58e1df\n0x58e1df"]
    BB39["Block 39\n0x58e1db\n0x58e1dd"]
    BB40["Block 40\n0x58e1e1\n0x58e1e7"]
    BB41["Block 41\n0x58e1e9\n0x58e1eb"]
    BB42["Block 42\n0x58e1ed\n0x58e1f4"]
    BB43["Block 43\n0x58eae7\n0x58eaec"]
    BB44["Block 44\n0x58e1fa\n0x58e21e"]
    BB45["Block 45\n0x58e224\n0x58e238"]
    BB46["Block 46\n0x58e23a\n0x58e23e"]
    BB47["Block 47\n0x58e240\n0x58e244"]
    BB48["Block 48\n0x58e4a6\n0x58e4ad"]
    BB49["Block 49\n0x58e4b3\n0x58e4c7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB40
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB40
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB40
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB40
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB40
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB40
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB36
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB36
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB36
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 29 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58e020 | 0x58e057 | 0 | 2 |
| 1 | 0x58e059 | 0x58e05d | 1 | 2 |
| 2 | 0x58e05f | 0x58e063 | 1 | 2 |
| 3 | 0x58e065 | 0x58e069 | 1 | 2 |
| 4 | 0x58e06b | 0x58e06f | 1 | 2 |
| 5 | 0x58e071 | 0x58e075 | 1 | 2 |
| 6 | 0x58e077 | 0x58e07b | 1 | 2 |
| 7 | 0x58e07d | 0x58e081 | 6 | 2 |
| 8 | 0x58e083 | 0x58e091 | 2 | 2 |
| 9 | 0x58e093 | 0x58e0a5 | 1 | 2 |
| 10 | 0x58e0a7 | 0x58e0b9 | 1 | 2 |
| 11 | 0x58e0bb | 0x58e0bb | 2 | 1 |
| 12 | 0x58e0c0 | 0x58e0d5 | 4 | 2 |
| 13 | 0x58e0d7 | 0x58e0d9 | 1 | 2 |
| 14 | 0x58e0db | 0x58e0f3 | 1 | 2 |
| 15 | 0x58e0f5 | 0x58e0f5 | 1 | 1 |
| 16 | 0x58e0fa | 0x58e112 | 5 | 2 |
| 17 | 0x58e114 | 0x58e118 | 1 | 2 |
| 18 | 0x58e11a | 0x58e11e | 1 | 2 |
| 19 | 0x58e120 | 0x58e124 | 1 | 2 |
| 20 | 0x58e126 | 0x58e126 | 4 | 1 |
| 21 | 0x58e128 | 0x58e130 | 2 | 2 |
| 22 | 0x58e136 | 0x58e140 | 1 | 2 |
| 23 | 0x58e146 | 0x58e153 | 1 | 2 |
| 24 | 0x58e155 | 0x58e165 | 1 | 2 |
| 25 | 0x58e167 | 0x58e17f | 2 | 2 |
| 26 | 0x58e181 | 0x58e185 | 1 | 2 |
| 27 | 0x58e187 | 0x58e18b | 1 | 2 |
| 28 | 0x58e18d | 0x58e196 | 3 | 2 |
| 29 | 0x58e198 | 0x58e19b | 1 | 2 |
| 30 | 0x58e19d | 0x58e1b1 | 1 | 2 |
| 31 | 0x58e1b3 | 0x58e1b6 | 1 | 2 |
| 32 | 0x58e1b8 | 0x58e1bb | 2 | 2 |
| 33 | 0x58e1bd | 0x58e1c0 | 1 | 2 |
| 34 | 0x58e1c2 | 0x58e1c5 | 1 | 2 |
| 35 | 0x58e1c7 | 0x58e1ca | 1 | 2 |
| 36 | 0x58e1cc | 0x58e1d0 | 5 | 2 |
| 37 | 0x58e1d2 | 0x58e1d9 | 1 | 2 |
| 38 | 0x58e1df | 0x58e1df | 2 | 1 |
| 39 | 0x58e1db | 0x58e1dd | 1 | 1 |
| 40 | 0x58e1e1 | 0x58e1e7 | 9 | 2 |
| 41 | 0x58e1e9 | 0x58e1eb | 1 | 2 |
| 42 | 0x58e1ed | 0x58e1f4 | 1 | 2 |
| 43 | 0x58eae7 | 0x58eaec | 1 | 0 |
| 44 | 0x58e1fa | 0x58e21e | 3 | 2 |
| 45 | 0x58e224 | 0x58e238 | 1 | 2 |
| 46 | 0x58e23a | 0x58e23e | 1 | 2 |
| 47 | 0x58e240 | 0x58e244 | 1 | 2 |
| 48 | 0x58e4a6 | 0x58e4ad | 2 | 2 |
| 49 | 0x58e4b3 | 0x58e4c7 | 1 | 2 |
| 50 | 0x58e4c9 | 0x58e4cd | 1 | 2 |
| 51 | 0x58e4cf | 0x58e4d3 | 1 | 2 |
| 52 | 0x58e4d5 | 0x58e4d9 | 1 | 2 |
| 53 | 0x58e6b2 | 0x58e6e2 | 2 | 2 |
| 54 | 0x58e6e8 | 0x58e706 | 1 | 2 |
| 55 | 0x58e70c | 0x58e713 | 1 | 2 |
| 56 | 0x58e7a0 | 0x58e7bd | 3 | 2 |
| 57 | 0x58e7bf | 0x58e7c6 | 1 | 2 |
| 58 | 0x58e7f2 | 0x58e814 | 2 | 1 |
| 59 | 0x58e7c8 | 0x58e7f0 | 1 | 1 |
| 60 | 0x58e81a | 0x58e84f | 2 | 2 |
| 61 | 0x58e855 | 0x58e86d | 1 | 2 |
| 62 | 0x58e873 | 0x58e878 | 1 | 1 |
| 63 | 0x58e86f | 0x58e871 | 1 | 1 |
| 64 | 0x58e87b | 0x58e87f | 2 | 2 |
| 65 | 0x58e885 | 0x58e89d | 1 | 1 |
| 66 | 0x58e719 | 0x58e731 | 1 | 2 |
| 67 | 0x58e733 | 0x58e737 | 1 | 2 |
| 68 | 0x58e739 | 0x58e73d | 1 | 2 |
| 69 | 0x58e73f | 0x58e743 | 1 | 2 |
| 70 | 0x58e745 | 0x58e749 | 1 | 2 |
| 71 | 0x58e74f | 0x58e79b | 5 | 1 |
| 72 | 0x58e89f | 0x58e8a1 | 2 | 2 |
| 73 | 0x58e8a7 | 0x58eaba | 1 | 1 |
| 74 | 0x58e4df | 0x58e6ad | 4 | 1 |
| 75 | 0x58e24a | 0x58e280 | 3 | 2 |
| 76 | 0x58e282 | 0x58e2e2 | 1 | 1 |
| 77 | 0x58e2e5 | 0x58e4a1 | 2 | 1 |
| 78 | 0x58eabe | 0x58eaec | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 6 |
| `cVar5` | local | 1 |
| `fStack_4` | local | 56 |
| `fVar12` | local | 1 |
| `fVar13` | local | 12 |
| `fVar14` | local | 12 |
| `fVar15` | local | 4 |
| `fVar17` | local | 12 |
| `fVar18` | local | 4 |
| `fVar19` | local | 12 |
| `iVar6` | local | 11 |
| `iVar9` | local | 2 |
| `piVar11` | local | 3 |
| `ppfStack_14` | local | 51 |
| `ppfStack_24` | local | 61 |
| `ppfStack_8` | local | 56 |
| `pppfStack_20` | local | 62 |
| `pppfVar2` | local | 2 |
| `ppppuVar16` | local | 12 |
| `pppuStack_10` | local | 58 |
| `pppuStack_18` | local | 12 |
| `pppuStack_1c` | local | 58 |
| `pppuStack_28` | local | 61 |
| `pppuStack_c` | local | 58 |
| `puVar10` | local | 3 |
| `sVar1` | local | 6 |
| `uStack_30` | local | 5 |
| `uVar4` | local | 1 |
| `uVar7` | local | 14 |
| `uVar8` | local | 8 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x73b1c0, 8) |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x609cd0, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x728350, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x728350, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x728350, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x728350, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x728350, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x728350, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x728350, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x728350, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0058e020["FUN_0058e020"]
    FUN_0058fae0_caller["FUN_0058fae0"]
    FUN_0058fae0_caller --> FUN_0058e020
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0058e020 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0058e020 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0058e020 -->|"call"| FUN_0056e0d0_callee
    FUN_0073b1c0_callee["FUN_0073b1c0"]
    FUN_0058e020 -->|"call"| FUN_0073b1c0_callee
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_0058e020 -->|"call"| FUN_00600f70_callee
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_0058e020 -->|"call"| FUN_00600f70_callee
    None_callee[""]
    FUN_0058e020 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0058e020 --->|"indirect"| None_callee
    FUN_00609cd0_callee["FUN_00609cd0"]
    FUN_0058e020 -->|"call"| FUN_00609cd0_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0058e020 -->|"call"| FUN_007170c0_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_0058e020 -->|"call"| thunk_FUN_00409737_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0058e020 -->|"call"| FUN_007170c0_callee
    FUN_00728350_callee["FUN_00728350"]
    FUN_0058e020 -->|"call"| FUN_00728350_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0058e020 -->|"call"| FUN_007170c0_callee
    FUN_00728350_callee["FUN_00728350"]
    FUN_0058e020 -->|"call"| FUN_00728350_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0058e020 -->|"call"| FUN_007170c0_callee
    FUN_00728350_callee["FUN_00728350"]
    FUN_0058e020 -->|"call"| FUN_00728350_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058fae0` | `—` | `0x58fae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x58e087` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x58e097` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x58e0ab` | No | No |  |
| `FUN_0073b1c0` | `—` | `0x73b1c0` | `0x58e0ec` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x58e14c` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x58e15b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58e203` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58e210` | Yes | No |  |
| `FUN_00609cd0` | `—` | `0x609cd0` | `0x58e26c` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58e2d2` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x58e2dd` | No | Yes | FUN_00409737 |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58e395` | No | No |  |
| `FUN_00728350` | `—` | `0x728350` | `0x58e3a5` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58e3ea` | No | No |  |
| `FUN_00728350` | `—` | `0x728350` | `0x58e3fa` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58e43f` | No | No |  |
| `FUN_00728350` | `—` | `0x728350` | `0x58e44f` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58e48c` | No | No |  |
| `FUN_00728350` | `—` | `0x728350` | `0x58e49c` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58e5a1` | No | No |  |
| `FUN_00728350` | `—` | `0x728350` | `0x58e5b1` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58e5f6` | No | No |  |
| `FUN_00728350` | `—` | `0x728350` | `0x58e606` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58e64b` | No | No |  |
| `FUN_00728350` | `—` | `0x728350` | `0x58e65b` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58e698` | No | No |  |
| `FUN_00728350` | `—` | `0x728350` | `0x58e6a8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58e6bd` | Yes | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x58e6c2` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x58e6ea` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x58e7a2` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x58e842` | No | No |  |
| `FUN_0053cf70` | `—` | `0x53cf70` | `0x58e88e` | No | No |  |
| `FUN_00734e50` | `—` | `0x734e50` | `0x58e895` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58e8b0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58e8bd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58e8ca` | Yes | No |  |
| `FUN_0070d000` | `—` | `0x70d000` | `0x58e95b` | No | No |  |
| `FUN_0070d000` | `—` | `0x70d000` | `0x58e9ca` | No | No |  |
| `FUN_0070d000` | `—` | `0x70d000` | `0x58ea39` | No | No |  |
| `FUN_0070d000` | `—` | `0x70d000` | `0x58eaa8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58eab7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58eac8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58ead4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58eae1` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 1274 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58fbbf` | FUN_0058fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
