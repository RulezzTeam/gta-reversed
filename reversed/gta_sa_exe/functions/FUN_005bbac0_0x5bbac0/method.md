# Function: `FUN_005bbac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bbac0` |
| **Signature** | `undefined FUN_005bbac0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5bbac0\n0x5bbb04"]
    BB1["Block 1\n0x5bbb10\n0x5bbb1d"]
    BB2["Block 2\n0x5bbb20\n0x5bbb2b"]
    BB3["Block 3\n0x5bbb2b\n0x5bbb2b"]
    BB4["Block 4\n0x5bbb30\n0x5bbb35"]
    BB5["Block 5\n0x5bbb37\n0x5bbb39"]
    BB6["Block 6\n0x5bbb3b\n0x5bbb46"]
    BB7["Block 7\n0x5bbb48\n0x5bbff7"]
    BB8["Block 8\n0x5bbffd\n0x5bc01a"]
    BB9["Block 9\n0x5bc020\n0x5bc081"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB3
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bbac0 | 0x5bbb04 | 0 | 1 |
| 1 | 0x5bbb10 | 0x5bbb1d | 2 | 1 |
| 2 | 0x5bbb20 | 0x5bbb2b | 2 | 1 |
| 3 | 0x5bbb2b | 0x5bbb2b | 2 | 2 |
| 4 | 0x5bbb30 | 0x5bbb35 | 1 | 2 |
| 5 | 0x5bbb37 | 0x5bbb39 | 1 | 2 |
| 6 | 0x5bbb3b | 0x5bbb46 | 2 | 1 |
| 7 | 0x5bbb48 | 0x5bbff7 | 2 | 2 |
| 8 | 0x5bbffd | 0x5bc01a | 1 | 2 |
| 9 | 0x5bc020 | 0x5bc081 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `_Src` | local | 3 |
| `auStack_14` | local | 31 |
| `auStack_18` | local | 31 |
| `auStack_20` | local | 31 |
| `auStack_28` | local | 31 |
| `auStack_2c` | local | 31 |
| `auStack_30` | local | 31 |
| `auStack_34` | local | 31 |
| `auStack_40` | local | 31 |
| `auStack_48` | local | 31 |
| `auStack_50` | local | 31 |
| `auStack_58` | local | 31 |
| `auStack_60` | local | 31 |
| `auStack_68` | local | 31 |
| `auStack_70` | local | 31 |
| `auStack_78` | local | 31 |
| `auStack_90` | local | 31 |
| `auStack_98` | local | 31 |
| `auStack_a0` | local | 31 |
| `auStack_a4` | local | 31 |
| `auStack_a8` | local | 31 |
| `auStack_ac` | local | 31 |
| `auStack_b0` | local | 31 |
| `auStack_b4` | local | 31 |
| `auStack_b8` | local | 31 |
| `auStack_bc` | local | 31 |
| `auStack_c0` | local | 31 |
| `auStack_c4` | local | 31 |
| `auStack_c8` | local | 31 |
| `auStack_cc` | local | 31 |
| `fVar6` | local | 2 |
| `fVar7` | local | 2 |
| `iStack_d8` | local | 3 |
| `iStack_dc` | local | 3 |
| `iStack_e0` | local | 3 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `uStack_1c` | local | 35 |
| `uVar1` | local | 18 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005bbac0["FUN_005bbac0"]
    FUN_005bfa90_caller["FUN_005bfa90"]
    FUN_005bfa90_caller --> FUN_005bbac0
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_005bbac0
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_005bbac0 -->|"call"| FUN_005387d0_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005bbac0 -->|"call"| thunk_FUN_008232d8_callee
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_005bbac0 -->|"call"| FUN_005387d0_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005bbac0 -->|"call"| FUN_00536f80_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005bbac0 -->|"call"| FUN_00536f80_callee
    _sscanf_callee["_sscanf"]
    FUN_005bbac0 -->|"call"| _sscanf_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005bbac0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005bbac0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005bbac0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005bbac0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005bbac0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005bbac0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005bbac0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005bbac0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005bbac0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005bbac0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005bbac0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bfa90` | `—` | `0x5bfa90` |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x5bbacf` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5bbade` | No | Yes | FUN_008232d8 |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x5bbaea` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5bbb21` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5bbb3c` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5bbce2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bbdea` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bbe08` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bbe23` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bbe56` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bbe69` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bbe85` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bbed0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bbedf` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bbeee` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bbefd` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bbf0c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bbf1b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bbf2d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bbf3f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bbf51` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bbf63` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bbf77` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bbf8b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bbf9d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bbfc9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bbfe5` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5bc021` | No | Yes | _fclose |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5bc02c` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5bc03c` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5bc04c` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5bc05e` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5bc066` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bd6b` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bfae2` | FUN_005bfa90 | — | UNCONDITIONAL_CALL | Yes | Yes |
