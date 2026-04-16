# Function: `FUN_014a264c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a264c` |
| **Signature** | `undefined FUN_014a264c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x14a264c\n0x14a265d"]
    BB1["Block 1\n0x14a2669\n0x14a2672"]
    BB2["Block 2\n0x14a5300\n0x14a5382"]
    BB3["Block 3\n0x14a53a2\n0x14a53a9"]
    BB4["Block 4\n0x14a53af\n0x14a540f"]
    BB5["Block 5\n0x14a5420\n0x14a5427"]
    BB6["Block 6\n0x14a5411\n0x14a547d"]
    BB7["Block 7\n0x14a5384\n0x14a547f"]
    BB8["Block 8\n0x14a5484\n0x14a8592"]
    BB9["Block 9\n0x14a85b2\n0x14a85b9"]
    BB10["Block 10\n0x14a85bf\n0x14a861c"]
    BB11["Block 11\n0x14a862d\n0x14a8634"]
    BB12["Block 12\n0x14a861e\n0x14a868a"]
    BB13["Block 13\n0x14a8594\n0x14a868c"]
    BB14["Block 14\n0x14a2678\n0x14a26e2"]
    BB15["Block 15\n0x14a26f6\n0x14a26fa"]
    BB16["Block 16\n0x14a2700\n0x14a2745"]
    BB17["Block 17\n0x14a2750\n0x14a2754"]
    BB18["Block 18\n0x14a2747\n0x14a278c"]
    BB19["Block 19\n0x14a26e4\n0x14a278e"]
    BB20["Block 20\n0x14a2793\n0x14a51fc"]
    BB21["Block 21\n0x14a521c\n0x14a5223"]
    BB22["Block 22\n0x14a5229\n0x14a5286"]
    BB23["Block 23\n0x14a5297\n0x14a529e"]
    BB24["Block 24\n0x14a5288\n0x14a52f4"]
    BB25["Block 25\n0x14a51fe\n0x14a52f6"]
    BB26["Block 26\n0x14a8691\n0x14a869e"]
    BB27["Block 27\n0x14a265f\n0x14a2664"]
    BB28["Block 28\n0x14a86a0\n0x14a86a3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB27
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB14
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"fallthrough"| BB3
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB26
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB11
    BB13 -->|"fallthrough"| BB9
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB17
    BB19 -->|"fallthrough"| BB15
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB23
    BB25 -->|"fallthrough"| BB21
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a264c | 0x14a265d | 0 | 2 |
| 1 | 0x14a2669 | 0x14a2672 | 1 | 2 |
| 2 | 0x14a5300 | 0x14a5382 | 1 | 1 |
| 3 | 0x14a53a2 | 0x14a53a9 | 2 | 2 |
| 4 | 0x14a53af | 0x14a540f | 1 | 1 |
| 5 | 0x14a5420 | 0x14a5427 | 2 | 2 |
| 6 | 0x14a5411 | 0x14a547d | 1 | 1 |
| 7 | 0x14a5384 | 0x14a547f | 1 | 1 |
| 8 | 0x14a5484 | 0x14a8592 | 1 | 1 |
| 9 | 0x14a85b2 | 0x14a85b9 | 2 | 2 |
| 10 | 0x14a85bf | 0x14a861c | 1 | 1 |
| 11 | 0x14a862d | 0x14a8634 | 2 | 2 |
| 12 | 0x14a861e | 0x14a868a | 1 | 1 |
| 13 | 0x14a8594 | 0x14a868c | 1 | 1 |
| 14 | 0x14a2678 | 0x14a26e2 | 1 | 1 |
| 15 | 0x14a26f6 | 0x14a26fa | 2 | 2 |
| 16 | 0x14a2700 | 0x14a2745 | 1 | 1 |
| 17 | 0x14a2750 | 0x14a2754 | 2 | 2 |
| 18 | 0x14a2747 | 0x14a278c | 1 | 1 |
| 19 | 0x14a26e4 | 0x14a278e | 1 | 1 |
| 20 | 0x14a2793 | 0x14a51fc | 1 | 1 |
| 21 | 0x14a521c | 0x14a5223 | 2 | 2 |
| 22 | 0x14a5229 | 0x14a5286 | 1 | 1 |
| 23 | 0x14a5297 | 0x14a529e | 2 | 2 |
| 24 | 0x14a5288 | 0x14a52f4 | 1 | 1 |
| 25 | 0x14a51fe | 0x14a52f6 | 1 | 1 |
| 26 | 0x14a8691 | 0x14a869e | 2 | 1 |
| 27 | 0x14a265f | 0x14a2664 | 1 | 1 |
| 28 | 0x14a86a0 | 0x14a86a3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 4 |
| `iStack_11c` | local | 11 |
| `iStack_124` | local | 10 |
| `iStack_144` | local | 3 |
| `iStack_14c` | local | 3 |
| `iStack_20` | local | 11 |
| `iStack_240` | local | 3 |
| `iStack_248` | local | 3 |
| `iStack_28` | local | 10 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 2 |
| `param_5` | param | 1 |
| `pbStack_114` | local | 11 |
| `pbStack_118` | local | 11 |
| `pbStack_120` | local | 11 |
| `pbStack_128` | local | 10 |
| `pbStack_13c` | local | 3 |
| `pbStack_140` | local | 3 |
| `pbStack_150` | local | 3 |
| `pbStack_18` | local | 11 |
| `pbStack_1c` | local | 11 |
| `pbStack_238` | local | 3 |
| `pbStack_23c` | local | 3 |
| `pbStack_244` | local | 3 |
| `pbStack_24c` | local | 3 |
| `pbStack_2c` | local | 10 |
| `puStack_108` | local | 8 |
| `puStack_110` | local | 8 |
| `puStack_148` | local | 3 |
| `puStack_24` | local | 11 |
| `puStack_38` | local | 8 |
| `puStack_40` | local | 8 |
| `uStack_10` | local | 12 |
| `uStack_101` | local | 8 |
| `uStack_109` | local | 8 |
| `uStack_12c` | local | 27 |
| `uStack_130` | local | 18 |
| `uStack_134` | local | 9 |
| `uStack_138` | local | 9 |
| `uStack_14` | local | 12 |
| `uStack_30` | local | 15 |
| `uStack_31` | local | 8 |
| `uStack_39` | local | 8 |
| `uStack_44` | local | 8 |
| `uStack_4c` | local | 8 |
| `uStack_50` | local | 8 |
| `uStack_54` | local | 8 |
| `uStack_5c` | local | 8 |
| `uStack_64` | local | 8 |
| `uStack_68` | local | 8 |
| `uStack_6c` | local | 8 |
| `uStack_74` | local | 8 |
| `uStack_7c` | local | 8 |
| `uStack_8` | local | 32 |
| `uStack_80` | local | 8 |
| `uStack_84` | local | 8 |
| `uStack_8c` | local | 8 |
| `uStack_94` | local | 8 |
| `uStack_98` | local | 8 |
| `uStack_9c` | local | 8 |
| `uStack_a4` | local | 8 |
| `uStack_ac` | local | 8 |
| `uStack_b0` | local | 8 |
| `uStack_b4` | local | 8 |
| `uStack_bc` | local | 8 |
| `uStack_c` | local | 21 |
| `uStack_c4` | local | 8 |
| `uStack_c8` | local | 8 |
| `uStack_cc` | local | 8 |
| `uStack_d4` | local | 8 |
| `uStack_dc` | local | 8 |
| `uStack_e0` | local | 8 |
| `uStack_e4` | local | 8 |
| `uStack_ec` | local | 8 |
| `uStack_f4` | local | 8 |
| `uStack_f8` | local | 8 |
| `uStack_fc` | local | 8 |
| `uVar1` | local | 12 |
| `uVar3` | local | 3 |
| `uVar4` | local | 3 |
| `uVar5` | local | 60 |
| `uVar6` | local | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | undefined4 * |
| parameter | param_5 | uint * |
| parameter | param_4 | byte * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14a97dc, 8) |
| global_write | addr: (unique, 0x10000a0e, 4) |
| global_write | addr: (unique, 0x10000a12, 4) |
| global_write | addr: (unique, 0x10000a22, 4) |
| global_write | addr: (unique, 0x1000063a, 4) |
| global_write | addr: (unique, 0x1000063e, 4) |
| global_write | addr: (unique, 0x10000642, 4) |
| global_write | addr: (unique, 0x10000646, 4) |
| global_write | addr: (unique, 0x1000064a, 4) |
| global_write | addr: (unique, 0x1000064e, 4) |
| global_write | addr: (unique, 0x10000652, 4) |
| global_write | addr: (unique, 0x10000656, 4) |
| global_write | addr: (stack, 0xfffffffffffffee0, 4) |
| global_write | addr: (unique, 0x100007e6, 4) |
| global_write | addr: (unique, 0x100007ea, 4) |
| global_write | addr: (unique, 0x100007fa, 4) |
| global_write | addr: (unique, 0x10000692, 4) |
| global_write | addr: (unique, 0x10000696, 4) |
| global_write | addr: (unique, 0x1000069a, 4) |
| global_write | addr: (unique, 0x1000069e, 4) |
| global_write | addr: (unique, 0x100006a2, 4) |
| global_write | addr: (unique, 0x100006a6, 4) |
| global_write | addr: (unique, 0x100006aa, 4) |
| global_write | addr: (unique, 0x100006ae, 4) |
| global_write | addr: (stack, 0xfffffffffffffdbc, 4) |
| global_write | addr: (stack, 0x14, 4) |
| call_arg | callee: (ram, 0x14a9a8c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014a264c["FUN_014a264c"]
    FUN_014a86ac_caller["FUN_014a86ac"]
    FUN_014a86ac_caller --> FUN_014a264c
    FUN_014a97dc_callee["FUN_014a97dc"]
    FUN_014a264c -->|"call"| FUN_014a97dc_callee
    FUN_014a9a8c_callee["FUN_014a9a8c"]
    FUN_014a264c -->|"call"| FUN_014a9a8c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a86ac` | `—` | `0x14a86ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014a97dc` | `—` | `0x14a97dc` | `0x14a2669` | No | No |  |
| `FUN_014a9a8c` | `—` | `0x14a9a8c` | `0x14a8699` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a8747` | FUN_014a86ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a8775` | FUN_014a86ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a8948` | FUN_014a86ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a8976` | FUN_014a86ac | — | UNCONDITIONAL_CALL | Yes | Yes |
