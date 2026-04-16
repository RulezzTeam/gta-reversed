# Function: `FUN_007c13a3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c13a3` |
| **Signature** | `undefined FUN_007c13a3(void)` |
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
    BB0["Block 0\n0x7c13a3\n0x7c13b6"]
    BB1["Block 1\n0x7c13e6\n0x7c13fb"]
    BB2["Block 2\n0x7c13fe\n0x7c1402"]
    BB3["Block 3\n0x7c1408\n0x7c1415"]
    BB4["Block 4\n0x7c1419\n0x7c15bb"]
    BB5["Block 5\n0x7c15c1\n0x7c15ca"]
    BB6["Block 6\n0x7c15d0\n0x7c15e5"]
    BB7["Block 7\n0x7c13bf\n0x7c13bf"]
    BB8["Block 8\n0x7c13c4\n0x7c13d8"]
    BB9["Block 9\n0x7c13da\n0x7c13e3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"fallthrough"| BB2
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c13a3 | 0x7c13b6 | 0 | 2 |
| 1 | 0x7c13e6 | 0x7c13fb | 1 | 1 |
| 2 | 0x7c13fe | 0x7c1402 | 2 | 2 |
| 3 | 0x7c1408 | 0x7c1415 | 1 | 1 |
| 4 | 0x7c1419 | 0x7c15bb | 2 | 2 |
| 5 | 0x7c15c1 | 0x7c15ca | 2 | 2 |
| 6 | 0x7c15d0 | 0x7c15e5 | 1 | 1 |
| 7 | 0x7c13bf | 0x7c13bf | 2 | 2 |
| 8 | 0x7c13c4 | 0x7c13d8 | 1 | 1 |
| 9 | 0x7c13da | 0x7c13e3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_100` | local | 1 |
| `fStack_104` | local | 1 |
| `fStack_108` | local | 1 |
| `fStack_10c` | local | 1 |
| `fStack_110` | local | 1 |
| `fStack_14` | local | 1 |
| `fStack_18` | local | 1 |
| `fStack_1c` | local | 1 |
| `fStack_20` | local | 1 |
| `fStack_24` | local | 1 |
| `fStack_28` | local | 1 |
| `fStack_2c` | local | 1 |
| `fStack_30` | local | 1 |
| `fStack_34` | local | 1 |
| `fStack_38` | local | 1 |
| `fStack_3c` | local | 1 |
| `fStack_40` | local | 1 |
| `fStack_44` | local | 1 |
| `fStack_48` | local | 1 |
| `fStack_4c` | local | 1 |
| `fStack_50` | local | 1 |
| `fStack_54` | local | 1 |
| `fStack_58` | local | 1 |
| `fStack_5c` | local | 1 |
| `fStack_60` | local | 1 |
| `fStack_64` | local | 1 |
| `fStack_68` | local | 1 |
| `fStack_6c` | local | 1 |
| `fStack_70` | local | 1 |
| `fStack_74` | local | 1 |
| `fStack_78` | local | 1 |
| `fStack_7c` | local | 1 |
| `fStack_80` | local | 1 |
| `fStack_84` | local | 1 |
| `fStack_88` | local | 1 |
| `fStack_8c` | local | 1 |
| `fStack_90` | local | 1 |
| `fStack_94` | local | 1 |
| `fStack_98` | local | 1 |
| `fStack_9c` | local | 1 |
| `fStack_a0` | local | 1 |
| `fStack_a4` | local | 1 |
| `fStack_a8` | local | 1 |
| `fStack_ac` | local | 1 |
| `fStack_b0` | local | 1 |
| `fStack_b4` | local | 1 |
| `fStack_b8` | local | 1 |
| `fStack_bc` | local | 1 |
| `fStack_c0` | local | 1 |
| `fStack_c4` | local | 1 |
| `fStack_c8` | local | 1 |
| `fStack_cc` | local | 1 |
| `fStack_d0` | local | 1 |
| `fStack_d4` | local | 1 |
| `fStack_d8` | local | 1 |
| `fStack_dc` | local | 1 |
| `fStack_e0` | local | 1 |
| `fStack_e4` | local | 1 |
| `fStack_e8` | local | 1 |
| `fStack_ec` | local | 1 |
| `fStack_f0` | local | 1 |
| `fStack_f4` | local | 1 |
| `fStack_f8` | local | 1 |
| `fStack_fc` | local | 1 |
| `fVar1` | local | 1 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iStack_144` | local | 3 |
| `iVar13` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 8 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 9 |
| `pfVar14` | local | 3 |
| `pfVar15` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | float * |
| parameter | param_2 | int |
| parameter | param_1 | float * |
| parameter | param_6 | uint |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c0e87, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7c11ed, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000366, 4) |
| global_write | addr: (unique, 0x1000036a, 4) |
| global_write | addr: (unique, 0x1000036e, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x10000396, 4) |
| global_write | addr: (unique, 0x1000039a, 4) |
| global_write | addr: (unique, 0x1000039e, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x100003f6, 4) |
| global_write | addr: (unique, 0x100003fa, 4) |
| global_write | addr: (unique, 0x100003fe, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x100003c6, 4) |
| global_write | addr: (unique, 0x100003ca, 4) |
| global_write | addr: (unique, 0x100003ce, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007c13a3["FUN_007c13a3"]
    FUN_007c0e87_callee["FUN_007c0e87"]
    FUN_007c13a3 -->|"call"| FUN_007c0e87_callee
    FUN_007c11ed_callee["FUN_007c11ed"]
    FUN_007c13a3 -->|"call"| FUN_007c11ed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007c0e87` | `—` | `0x7c0e87` | `0x7c13cb` | No | No |  |
| `FUN_007c11ed` | `—` | `0x7c11ed` | `0x7c13f3` | No | No |  |
