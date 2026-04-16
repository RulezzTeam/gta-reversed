# Function: `FUN_005b7670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b7670` |
| **Signature** | `undefined FUN_005b7670(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x5b7670\n0x5b770a"]
    BB1["Block 1\n0x5b7f15\n0x5b7ff2"]
    BB2["Block 2\n0x5b7eaa\n0x5b7f10"]
    BB3["Block 3\n0x5b7e63\n0x5b7ea5"]
    BB4["Block 4\n0x5b7711\n0x5b7728"]
    BB5["Block 5\n0x5b772f\n0x5b772f"]
    BB6["Block 6\n0x5b772f\n0x5b772f"]
    BB7["Block 7\n0x5b7731\n0x5b773d"]
    BB8["Block 8\n0x5b7744\n0x5b7744"]
    BB9["Block 9\n0x5b7744\n0x5b7744"]
    BB10["Block 10\n0x5b7746\n0x5b7752"]
    BB11["Block 11\n0x5b7759\n0x5b7759"]
    BB12["Block 12\n0x5b7759\n0x5b7759"]
    BB13["Block 13\n0x5b775b\n0x5b7760"]
    BB14["Block 14\n0x5b7767\n0x5b7767"]
    BB15["Block 15\n0x5b7767\n0x5b7767"]
    BB16["Block 16\n0x5b7769\n0x5b78bd"]
    BB17["Block 17\n0x5b7dc8\n0x5b7e5e"]
    BB18["Block 18\n0x5b7b1b\n0x5b7dc3"]
    BB19["Block 19\n0x5b7a79\n0x5b7af3"]
    BB20["Block 20\n0x5b7af5\n0x5b7afd"]
    BB21["Block 21\n0x5b7aff\n0x5b7b16"]
    BB22["Block 22\n0x5b7a40\n0x5b7a74"]
    BB23["Block 23\n0x5b78c2\n0x5b78fd"]
    BB24["Block 24\n0x5b7900\n0x5b7905"]
    BB25["Block 25\n0x5b7907\n0x5b7912"]
    BB26["Block 26\n0x5b7912\n0x5b7912"]
    BB27["Block 27\n0x5b7914\n0x5b791d"]
    BB28["Block 28\n0x5b791f\n0x5b7922"]
    BB29["Block 29\n0x5b7923\n0x5b7929"]
    BB30["Block 30\n0x5b792b\n0x5b7936"]
    BB31["Block 31\n0x5b7936\n0x5b7936"]
    BB32["Block 32\n0x5b7938\n0x5b7941"]
    BB33["Block 33\n0x5b7943\n0x5b7a28"]
    BB34["Block 34\n0x5b7a2e\n0x5b7a3b"]
    BB35["Block 35\n0x5b7ff5\n0x5b7ffe"]
    BB0 -->|"switch case"| BB23
    BB0 -->|"switch case"| BB22
    BB0 -->|"switch case"| BB35
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB35
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB12
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB15
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB26
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB31
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b7670 | 0x5b770a | 0 | 10 |
| 1 | 0x5b7f15 | 0x5b7ff2 | 1 | 1 |
| 2 | 0x5b7eaa | 0x5b7f10 | 1 | 0 |
| 3 | 0x5b7e63 | 0x5b7ea5 | 1 | 0 |
| 4 | 0x5b7711 | 0x5b7728 | 1 | 1 |
| 5 | 0x5b772f | 0x5b772f | 2 | 2 |
| 6 | 0x5b772f | 0x5b772f | 1 | 1 |
| 7 | 0x5b7731 | 0x5b773d | 1 | 1 |
| 8 | 0x5b7744 | 0x5b7744 | 2 | 2 |
| 9 | 0x5b7744 | 0x5b7744 | 1 | 1 |
| 10 | 0x5b7746 | 0x5b7752 | 1 | 1 |
| 11 | 0x5b7759 | 0x5b7759 | 2 | 2 |
| 12 | 0x5b7759 | 0x5b7759 | 1 | 1 |
| 13 | 0x5b775b | 0x5b7760 | 1 | 1 |
| 14 | 0x5b7767 | 0x5b7767 | 2 | 2 |
| 15 | 0x5b7767 | 0x5b7767 | 1 | 1 |
| 16 | 0x5b7769 | 0x5b78bd | 1 | 0 |
| 17 | 0x5b7dc8 | 0x5b7e5e | 1 | 0 |
| 18 | 0x5b7b1b | 0x5b7dc3 | 1 | 0 |
| 19 | 0x5b7a79 | 0x5b7af3 | 1 | 1 |
| 20 | 0x5b7af5 | 0x5b7afd | 2 | 2 |
| 21 | 0x5b7aff | 0x5b7b16 | 1 | 0 |
| 22 | 0x5b7a40 | 0x5b7a74 | 1 | 0 |
| 23 | 0x5b78c2 | 0x5b78fd | 1 | 1 |
| 24 | 0x5b7900 | 0x5b7905 | 2 | 2 |
| 25 | 0x5b7907 | 0x5b7912 | 1 | 1 |
| 26 | 0x5b7912 | 0x5b7912 | 2 | 2 |
| 27 | 0x5b7914 | 0x5b791d | 1 | 1 |
| 28 | 0x5b791f | 0x5b7922 | 1 | 1 |
| 29 | 0x5b7923 | 0x5b7929 | 2 | 2 |
| 30 | 0x5b792b | 0x5b7936 | 1 | 1 |
| 31 | 0x5b7936 | 0x5b7936 | 2 | 2 |
| 32 | 0x5b7938 | 0x5b7941 | 1 | 1 |
| 33 | 0x5b7943 | 0x5b7a28 | 1 | 2 |
| 34 | 0x5b7a2e | 0x5b7a3b | 1 | 0 |
| 35 | 0x5b7ff5 | 0x5b7ffe | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_124` | local | 8 |
| `auStack_150` | local | 17 |
| `auStack_17c` | local | 8 |
| `auStack_180` | local | 9 |
| `auStack_184` | local | 12 |
| `auStack_a4` | local | 17 |
| `auStack_c8` | local | 15 |
| `auStack_ec` | local | 13 |
| `cVar3` | local | 9 |
| `iStack_100` | local | 8 |
| `iStack_104` | local | 8 |
| `iStack_108` | local | 8 |
| `iStack_10c` | local | 8 |
| `iStack_110` | local | 8 |
| `iStack_114` | local | 8 |
| `iStack_11c` | local | 8 |
| `iStack_120` | local | 8 |
| `iStack_128` | local | 8 |
| `iStack_12c` | local | 8 |
| `iStack_1a8` | local | 15 |
| `iStack_1ac` | local | 15 |
| `iStack_1b0` | local | 16 |
| `iStack_1b4` | local | 16 |
| `iStack_1b8` | local | 16 |
| `iStack_1c0` | local | 7 |
| `iStack_1c4` | local | 7 |
| `iStack_1c8` | local | 7 |
| `iStack_f4` | local | 8 |
| `iStack_f8` | local | 8 |
| `iStack_fc` | local | 8 |
| `iVar9` | local | 14 |
| `param_1` | param | 10 |
| `pcVar1` | local | 2 |
| `pcVar8` | local | 9 |
| `piVar2` | local | 1 |
| `piVar6` | local | 1 |
| `puVar7` | local | 13 |
| `uStack_144` | local | 11 |
| `uStack_148` | local | 17 |
| `uStack_14c` | local | 17 |
| `uStack_154` | local | 6 |
| `uStack_158` | local | 6 |
| `uStack_15c` | local | 6 |
| `uStack_160` | local | 6 |
| `uStack_164` | local | 6 |
| `uStack_168` | local | 6 |
| `uStack_16c` | local | 6 |
| `uStack_170` | local | 6 |
| `uStack_174` | local | 6 |
| `uStack_178` | local | 6 |
| `uStack_188` | local | 6 |
| `uStack_18c` | local | 6 |
| `uStack_190` | local | 6 |
| `uStack_194` | local | 6 |
| `uStack_198` | local | 6 |
| `uStack_19c` | local | 6 |
| `uStack_1a0` | local | 16 |
| `uStack_1a4` | local | 14 |
| `uStack_1cc` | local | 7 |
| `uStack_98` | local | 17 |
| `uStack_9c` | local | 17 |
| `uStack_a0` | local | 17 |
| `uStack_bc` | local | 15 |
| `uStack_c0` | local | 15 |
| `uStack_c4` | local | 15 |
| `uStack_e0` | local | 13 |
| `uStack_e4` | local | 13 |
| `uStack_e8` | local | 13 |
| `uVar4` | local | 3 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x7316a0, 8) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x7319c0, 8) |
| call_arg | callee: (ram, 0x4c5a60, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x4c4d20, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100009b5, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100009e1, 4) |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005b7670["FUN_005b7670"]
    FUN_005b8400_caller["FUN_005b8400"]
    FUN_005b8400_caller --> FUN_005b7670
    _sscanf_callee["_sscanf"]
    FUN_005b7670 -->|"call"| _sscanf_callee
    FUN_007316a0_callee["FUN_007316a0"]
    FUN_005b7670 -->|"call"| FUN_007316a0_callee
    FUN_00731850_callee["FUN_00731850"]
    FUN_005b7670 -->|"call"| FUN_00731850_callee
    FUN_007319c0_callee["FUN_007319c0"]
    FUN_005b7670 -->|"call"| FUN_007319c0_callee
    FUN_004c5a60_callee["FUN_004c5a60"]
    FUN_005b7670 -->|"call"| FUN_004c5a60_callee
    FUN_004c4d20_callee["FUN_004c4d20"]
    FUN_005b7670 -->|"call"| FUN_004c4d20_callee
    _sscanf_callee["_sscanf"]
    FUN_005b7670 -->|"call"| _sscanf_callee
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_005b7670 -->|"call"| FUN_0072f420_callee
    FUN_007316b0_callee["FUN_007316b0"]
    FUN_005b7670 -->|"call"| FUN_007316b0_callee
    _sscanf_callee["_sscanf"]
    FUN_005b7670 -->|"call"| _sscanf_callee
    _sscanf_callee["_sscanf"]
    FUN_005b7670 -->|"call"| _sscanf_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_005b7670 -->|"call"| FUN_007f3ac0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_005b7670 -->|"call"| FUN_007f3ac0_callee
    FUN_007316b0_callee["FUN_007316b0"]
    FUN_005b7670 -->|"call"| FUN_007316b0_callee
    _sscanf_callee["_sscanf"]
    FUN_005b7670 -->|"call"| _sscanf_callee
    FUN_007316b0_callee["FUN_007316b0"]
    FUN_005b7670 -->|"call"| FUN_007316b0_callee
    _sscanf_callee["_sscanf"]
    FUN_005b7670 -->|"call"| _sscanf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8400` | `—` | `0x5b8400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_sscanf` | `—` | `0x8220ad` | `0x5b769f` | No | No |  |
| `FUN_007316a0` | `—` | `0x7316a0` | `0x5b76a4` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x5b76ae` | No | No |  |
| `FUN_007319c0` | `—` | `0x7319c0` | `0x5b76b4` | No | No |  |
| `FUN_004c5a60` | `—` | `0x4c5a60` | `0x5b76c7` | No | No |  |
| `FUN_004c4d20` | `—` | `0x4c4d20` | `0x5b76dd` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b77c6` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x5b77fb` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x5b78bd` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b78f5` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b798a` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x5b7a02` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x5b7a17` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x5b7a3b` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b7a63` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x5b7a74` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b7ad3` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x5b7b16` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b7cb2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b7cc4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b7cd3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b7cdf` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x5b7dc3` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b7e1a` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x5b7e4d` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x5b7e5e` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b7e8a` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x5b7ea5` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b7ee1` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x5b7f10` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b7f84` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x5b7ffe` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b86b7` | FUN_005b8400 | — | UNCONDITIONAL_CALL | Yes | Yes |
