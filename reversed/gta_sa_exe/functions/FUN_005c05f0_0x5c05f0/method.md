# Function: `FUN_005c05f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c05f0` |
| **Signature** | `undefined FUN_005c05f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x5c05f0\n0x5c0635"]
    BB1["Block 1\n0x5c0637\n0x5c0663"]
    BB2["Block 2\n0x5c0666\n0x5c06d3"]
    BB3["Block 3\n0x5c072a\n0x5c072f"]
    BB4["Block 4\n0x5c06d5\n0x5c0728"]
    BB5["Block 5\n0x5c0732\n0x5c07a4"]
    BB6["Block 6\n0x5c07a6\n0x5c07f4"]
    BB7["Block 7\n0x5c07f9\n0x5c0849"]
    BB8["Block 8\n0x5c084f\n0x5c085a"]
    BB9["Block 9\n0x5c0860\n0x5c0895"]
    BB10["Block 10\n0x5c0897\n0x5c0897"]
    BB11["Block 11\n0x5c0897\n0x5c0897"]
    BB12["Block 12\n0x5c0899\n0x5c0899"]
    BB13["Block 13\n0x5c089f\n0x5c08ba"]
    BB14["Block 14\n0x5c08c5\n0x5c08c5"]
    BB15["Block 15\n0x5c08bc\n0x5c08c3"]
    BB16["Block 16\n0x5c08c7\n0x5c094e"]
    BB17["Block 17\n0x5c0951\n0x5c096d"]
    BB18["Block 18\n0x5c097a\n0x5c097d"]
    BB19["Block 19\n0x5c097f\n0x5c09a8"]
    BB20["Block 20\n0x5c09ab\n0x5c09ae"]
    BB21["Block 21\n0x5c09b0\n0x5c09dc"]
    BB22["Block 22\n0x5c09df\n0x5c09e6"]
    BB23["Block 23\n0x5c09e8\n0x5c09e8"]
    BB24["Block 24\n0x5c09f0\n0x5c0a0a"]
    BB25["Block 25\n0x5c0a0c\n0x5c0a26"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB9
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c05f0 | 0x5c0635 | 0 | 2 |
| 1 | 0x5c0637 | 0x5c0663 | 1 | 1 |
| 2 | 0x5c0666 | 0x5c06d3 | 2 | 2 |
| 3 | 0x5c072a | 0x5c072f | 1 | 1 |
| 4 | 0x5c06d5 | 0x5c0728 | 1 | 1 |
| 5 | 0x5c0732 | 0x5c07a4 | 2 | 2 |
| 6 | 0x5c07a6 | 0x5c07f4 | 1 | 1 |
| 7 | 0x5c07f9 | 0x5c0849 | 2 | 2 |
| 8 | 0x5c084f | 0x5c085a | 1 | 1 |
| 9 | 0x5c0860 | 0x5c0895 | 2 | 1 |
| 10 | 0x5c0897 | 0x5c0897 | 2 | 2 |
| 11 | 0x5c0897 | 0x5c0897 | 1 | 2 |
| 12 | 0x5c0899 | 0x5c0899 | 2 | 2 |
| 13 | 0x5c089f | 0x5c08ba | 1 | 2 |
| 14 | 0x5c08c5 | 0x5c08c5 | 1 | 1 |
| 15 | 0x5c08bc | 0x5c08c3 | 1 | 1 |
| 16 | 0x5c08c7 | 0x5c094e | 2 | 1 |
| 17 | 0x5c0951 | 0x5c096d | 2 | 2 |
| 18 | 0x5c097a | 0x5c097d | 2 | 2 |
| 19 | 0x5c097f | 0x5c09a8 | 1 | 1 |
| 20 | 0x5c09ab | 0x5c09ae | 2 | 2 |
| 21 | 0x5c09b0 | 0x5c09dc | 1 | 1 |
| 22 | 0x5c09df | 0x5c09e6 | 2 | 2 |
| 23 | 0x5c09e8 | 0x5c09e8 | 1 | 1 |
| 24 | 0x5c09f0 | 0x5c0a0a | 2 | 2 |
| 25 | 0x5c0a0c | 0x5c0a26 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_5e4` | local | 26 |
| `bVar10` | local | 4 |
| `iStack_5dc` | local | 48 |
| `iVar5` | local | 13 |
| `iVar6` | local | 3 |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pcVar8` | local | 3 |
| `pcVar9` | local | 3 |
| `puStack_5e8` | local | 49 |
| `puStack_8` | local | 47 |
| `puVar7` | local | 3 |
| `pvStack_c` | local | 48 |
| `uStack_4` | local | 48 |
| `uVar1` | local | 2 |
| `uVar2` | local | 1 |
| `uVar3` | local | 5 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4aa200, 8) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a9ca0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005c05f0["FUN_005c05f0"]
    FUN_005c1f50_caller["FUN_005c1f50"]
    FUN_005c1f50_caller --> FUN_005c05f0
    thunk_FUN_005389b0_callee["thunk_FUN_005389b0"]
    FUN_005c05f0 -->|"call"| thunk_FUN_005389b0_callee
    thunk_FUN_005389b0_callee["thunk_FUN_005389b0"]
    FUN_005c05f0 -->|"call"| thunk_FUN_005389b0_callee
    _sscanf_callee["_sscanf"]
    FUN_005c05f0 -->|"call"| _sscanf_callee
    thunk_FUN_005389b0_callee["thunk_FUN_005389b0"]
    FUN_005c05f0 -->|"call"| thunk_FUN_005389b0_callee
    _sscanf_callee["_sscanf"]
    FUN_005c05f0 -->|"call"| _sscanf_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_005c05f0 -->|"call"| FUN_0053cf30_callee
    thunk_FUN_005389b0_callee["thunk_FUN_005389b0"]
    FUN_005c05f0 -->|"call"| thunk_FUN_005389b0_callee
    _sscanf_callee["_sscanf"]
    FUN_005c05f0 -->|"call"| _sscanf_callee
    thunk_FUN_005389b0_callee["thunk_FUN_005389b0"]
    FUN_005c05f0 -->|"call"| thunk_FUN_005389b0_callee
    _sscanf_callee["_sscanf"]
    FUN_005c05f0 -->|"call"| _sscanf_callee
    thunk_FUN_005389b0_callee["thunk_FUN_005389b0"]
    FUN_005c05f0 -->|"call"| thunk_FUN_005389b0_callee
    _sscanf_callee["_sscanf"]
    FUN_005c05f0 -->|"call"| _sscanf_callee
    thunk_FUN_005389b0_callee["thunk_FUN_005389b0"]
    FUN_005c05f0 -->|"call"| thunk_FUN_005389b0_callee
    _sscanf_callee["_sscanf"]
    FUN_005c05f0 -->|"call"| _sscanf_callee
    thunk_FUN_005389b0_callee["thunk_FUN_005389b0"]
    FUN_005c05f0 -->|"call"| thunk_FUN_005389b0_callee
    _sscanf_callee["_sscanf"]
    FUN_005c05f0 -->|"call"| _sscanf_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005c05f0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c1f50` | `—` | `0x5c1f50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c0623` | No | Yes | FUN_005389b0 |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c0642` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c065e` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c0671` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c068d` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5c069a` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c06ad` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c06c8` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c06e0` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c06f8` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c0708` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c0720` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c073d` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c0756` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c076d` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c0786` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5c0798` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c07b1` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c07d9` | No | No |  |
| `FUN_004aa200` | `—` | `0x4aa200` | `0x5c07f4` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c0804` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c081d` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x5c083a` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c086b` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c087f` | No | No |  |
| `FUN_004a1900` | `—` | `0x4a1900` | `0x5c08a1` | No | No |  |
| `FUN_004a18d0` | `—` | `0x4a18d0` | `0x5c08be` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c08fe` | No | Yes | FUN_005389b0 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c091c` | Yes | No |  |
| `FUN_004a24d0` | `—` | `0x4a24d0` | `0x5c092a` | No | No |  |
| `FUN_004a24d0` | `—` | `0x4a24d0` | `0x5c0943` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c098a` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c09a3` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c09bb` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c09d7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c09fa` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c1fda` | FUN_005c1f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
