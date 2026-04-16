# Function: `FUN_005d1270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d1270` |
| **Signature** | `undefined FUN_005d1270(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5d1270\n0x5d1277"]
    BB1["Block 1\n0x5d1279\n0x5d127b"]
    BB2["Block 2\n0x5d127c\n0x5d1285"]
    BB3["Block 3\n0x5d1287\n0x5d1299"]
    BB4["Block 4\n0x5d129b\n0x5d12ae"]
    BB5["Block 5\n0x5d12b0\n0x5d12b5"]
    BB6["Block 6\n0x5d12b6\n0x5d12c6"]
    BB7["Block 7\n0x5d12b0\n0x5d12b5"]
    BB8["Block 8\n0x5d12cd\n0x5d12da"]
    BB9["Block 9\n0x5d12dd\n0x5d12dd"]
    BB10["Block 10\n0x5d12dd\n0x5d12dd"]
    BB11["Block 11\n0x5d12df\n0x5d12e1"]
    BB12["Block 12\n0x5d12e4\n0x5d12e4"]
    BB13["Block 13\n0x5d12e4\n0x5d12e4"]
    BB14["Block 14\n0x5d12e6\n0x5d12e6"]
    BB15["Block 15\n0x5d12ec\n0x5d12f1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d1270 | 0x5d1277 | 0 | 2 |
| 1 | 0x5d1279 | 0x5d127b | 1 | 0 |
| 2 | 0x5d127c | 0x5d1285 | 1 | 2 |
| 3 | 0x5d1287 | 0x5d1299 | 1 | 2 |
| 4 | 0x5d129b | 0x5d12ae | 1 | 2 |
| 5 | 0x5d12b0 | 0x5d12b5 | 1 | 0 |
| 6 | 0x5d12b6 | 0x5d12c6 | 1 | 2 |
| 7 | 0x5d12b0 | 0x5d12b5 | 1 | 0 |
| 8 | 0x5d12cd | 0x5d12da | 2 | 1 |
| 9 | 0x5d12dd | 0x5d12dd | 2 | 2 |
| 10 | 0x5d12dd | 0x5d12dd | 1 | 1 |
| 11 | 0x5d12df | 0x5d12e1 | 1 | 1 |
| 12 | 0x5d12e4 | 0x5d12e4 | 2 | 2 |
| 13 | 0x5d12e4 | 0x5d12e4 | 1 | 1 |
| 14 | 0x5d12e6 | 0x5d12e6 | 1 | 1 |
| 15 | 0x5d12ec | 0x5d12f1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar3` | local | 1 |
| `param_1` | param | 9 |
| `param_2` | param | 3 |
| `puVar4` | local | 6 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5d1270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5d0f80, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000ac, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d1270["FUN_005d1270"]
    FUN_005d4940_caller["FUN_005d4940"]
    FUN_005d4940_caller --> FUN_005d1270
    FUN_005d13fd_caller["FUN_005d13fd"]
    FUN_005d13fd_caller --> FUN_005d1270
    FUN_005d3540_caller["FUN_005d3540"]
    FUN_005d3540_caller --> FUN_005d1270
    FUN_005d29a0_caller["FUN_005d29a0"]
    FUN_005d29a0_caller --> FUN_005d1270
    FUN_005d3de0_caller["FUN_005d3de0"]
    FUN_005d3de0_caller --> FUN_005d1270
    FUN_005d5860_caller["FUN_005d5860"]
    FUN_005d5860_caller --> FUN_005d1270
    FUN_005d5530_caller["FUN_005d5530"]
    FUN_005d5530_caller --> FUN_005d1270
    FUN_005d3160_caller["FUN_005d3160"]
    FUN_005d3160_caller --> FUN_005d1270
    FUN_005d4760_caller["FUN_005d4760"]
    FUN_005d4760_caller --> FUN_005d1270
    FUN_005d3d60_caller["FUN_005d3d60"]
    FUN_005d3d60_caller --> FUN_005d1270
    FUN_005d2e60_caller["FUN_005d2e60"]
    FUN_005d2e60_caller --> FUN_005d1270
    FUN_005d38c0_caller["FUN_005d38c0"]
    FUN_005d38c0_caller --> FUN_005d1270
    FUN_005d5420_caller["FUN_005d5420"]
    FUN_005d5420_caller --> FUN_005d1270
    FUN_005d4b40_caller["FUN_005d4b40"]
    FUN_005d4b40_caller --> FUN_005d1270
    FUN_005d33c0_caller["FUN_005d33c0"]
    FUN_005d33c0_caller --> FUN_005d1270
    FUN_005d34c0_caller["FUN_005d34c0"]
    FUN_005d34c0_caller --> FUN_005d1270
    FUN_005d5730_caller["FUN_005d5730"]
    FUN_005d5730_caller --> FUN_005d1270
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d1270 -->|"call"| FUN_005d1270_callee
    FUN_005d0f80_callee["FUN_005d0f80"]
    FUN_005d1270 -->|"call"| FUN_005d0f80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d4940` | `—` | `0x5d4940` |
| `FUN_005d13fd` | `—` | `0x5d13fd` |
| `FUN_005d3540` | `—` | `0x5d3540` |
| `FUN_005d29a0` | `—` | `0x5d29a0` |
| `FUN_005d3de0` | `—` | `0x5d3de0` |
| `FUN_005d5860` | `—` | `0x5d5860` |
| `FUN_005d5530` | `—` | `0x5d5530` |
| `FUN_005d3160` | `—` | `0x5d3160` |
| `FUN_005d4760` | `—` | `0x5d4760` |
| `FUN_005d3d60` | `—` | `0x5d3d60` |
| `FUN_005d2e60` | `—` | `0x5d2e60` |
| `FUN_005d38c0` | `—` | `0x5d38c0` |
| `FUN_005d5420` | `—` | `0x5d5420` |
| `FUN_005d4b40` | `—` | `0x5d4b40` |
| `FUN_005d33c0` | `—` | `0x5d33c0` |
| `FUN_005d34c0` | `—` | `0x5d34c0` |
| `FUN_005d5730` | `—` | `0x5d5730` |
| `FUN_005d4c40` | `—` | `0x5d4c40` |
| `FUN_005d3da0` | `—` | `0x5d3da0` |
| `FUN_005d3a60` | `—` | `0x5d3a60` |
| `FUN_005d3b40` | `—` | `0x5d3b40` |
| `FUN_005d3c70` | `—` | `0x5d3c70` |
| `FUN_005d3cd0` | `—` | `0x5d3cd0` |
| `FUN_005d3620` | `—` | `0x5d3620` |
| `FUN_005d57e0` | `—` | `0x5d57e0` |
| `FUN_005d5970` | `—` | `0x5d5970` |
| `FUN_005d5570` | `—` | `0x5d5570` |
| `FUN_005d3ee0` | `—` | `0x5d3ee0` |
| `FUN_005d1270` | `—` | `0x5d1270` |
| `FUN_005d4300` | `—` | `0x5d4300` |
| `FUN_005d3ac0` | `—` | `0x5d3ac0` |
| `FUN_005d47e0` | `—` | `0x5d47e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d12a4` | No | No |  |
| `FUN_005d0f80` | `—` | `0x5d0f80` | `0x5d12bc` | No | No |  |

## Reference Graph

**Incoming:** 171 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d3da8` | FUN_005d3da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d12a4` | FUN_005d1270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1444` | FUN_005d13fd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d34ce` | FUN_005d34c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d34e7` | FUN_005d34c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d479f` | FUN_005d4760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d47ab` | FUN_005d4760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d47f1` | FUN_005d47e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d578a` | FUN_005d5730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5799` | FUN_005d5730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d583f` | FUN_005d57e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d584e` | FUN_005d57e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d14bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4c5b` | FUN_005d4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4c9e` | FUN_005d4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4cb7` | FUN_005d4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4cd3` | FUN_005d4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4ce7` | FUN_005d4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4cf2` | FUN_005d4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4d45` | FUN_005d4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4d50` | FUN_005d4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4d5d` | FUN_005d4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4d6a` | FUN_005d4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4e0e` | FUN_005d4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4e19` | FUN_005d4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4e38` | FUN_005d4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4e53` | FUN_005d4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4e73` | FUN_005d4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4e88` | FUN_005d4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4e94` | FUN_005d4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4e9f` | FUN_005d4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4eaa` | FUN_005d4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4eb6` | FUN_005d4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4ec2` | FUN_005d4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4ecd` | FUN_005d4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4f08` | FUN_005d4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4f53` | FUN_005d4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4f5e` | FUN_005d4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4f76` | FUN_005d4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4fa2` | FUN_005d4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d498e` | FUN_005d4940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d49d6` | FUN_005d4940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d49e2` | FUN_005d4940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4a03` | FUN_005d4940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4a0f` | FUN_005d4940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4b99` | FUN_005d4b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4bf7` | FUN_005d4b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4c03` | FUN_005d4b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4c0f` | FUN_005d4b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3171` | FUN_005d3160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d317d` | FUN_005d3160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3189` | FUN_005d3160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3195` | FUN_005d3160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d31a1` | FUN_005d3160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d31ad` | FUN_005d3160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d31b9` | FUN_005d3160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d31c9` | FUN_005d3160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d31e4` | FUN_005d3160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d31fb` | FUN_005d3160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3241` | FUN_005d3160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d33c8` | FUN_005d33c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d33d4` | FUN_005d33c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d33e0` | FUN_005d33c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d33ec` | FUN_005d33c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d33f8` | FUN_005d33c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d341a` | FUN_005d33c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3422` | FUN_005d33c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d354a` | FUN_005d3540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3564` | FUN_005d3540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3570` | FUN_005d3540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3585` | FUN_005d3540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3629` | FUN_005d3620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3650` | FUN_005d3620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d365f` | FUN_005d3620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d366e` | FUN_005d3620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3687` | FUN_005d3620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d36b0` | FUN_005d3620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d36bf` | FUN_005d3620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d36ce` | FUN_005d3620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d36e7` | FUN_005d3620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d36f3` | FUN_005d3620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d36ff` | FUN_005d3620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d370b` | FUN_005d3620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3717` | FUN_005d3620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3723` | FUN_005d3620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d372f` | FUN_005d3620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d373b` | FUN_005d3620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d374a` | FUN_005d3620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3756` | FUN_005d3620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d58e1` | FUN_005d5860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2e68` | FUN_005d2e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2e74` | FUN_005d2e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2e80` | FUN_005d2e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2e8c` | FUN_005d2e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2eae` | FUN_005d2e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2edf` | FUN_005d2e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2f0f` | FUN_005d2e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2f28` | FUN_005d2e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2f34` | FUN_005d2e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3a73` | FUN_005d3a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d38f6` | FUN_005d38c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3902` | FUN_005d38c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d390e` | FUN_005d38c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3941` | FUN_005d38c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3957` | FUN_005d38c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3976` | FUN_005d38c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3992` | FUN_005d38c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3adc` | FUN_005d3ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3ae8` | FUN_005d3ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3b6f` | FUN_005d3b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3b7e` | FUN_005d3b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3b8d` | FUN_005d3b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3b99` | FUN_005d3b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3baa` | FUN_005d3b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3bb9` | FUN_005d3b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3bd3` | FUN_005d3b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3c77` | FUN_005d3c70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3c86` | FUN_005d3c70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d29c8` | FUN_005d29a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3cf0` | FUN_005d3cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3d68` | FUN_005d3d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3d84` | FUN_005d3d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5434` | FUN_005d5420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5483` | FUN_005d5420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3de8` | FUN_005d3de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3e04` | FUN_005d3de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3e21` | FUN_005d3de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3e31` | FUN_005d3de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d554b` | FUN_005d5530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5557` | FUN_005d5530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5579` | FUN_005d5570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d55a1` | FUN_005d5570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d597e` | FUN_005d5970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d59bf` | FUN_005d5970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5a36` | FUN_005d5970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5a41` | FUN_005d5970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5a4d` | FUN_005d5970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5a7a` | FUN_005d5970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3f08` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3f23` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3f39` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3f56` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3f82` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3f8e` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3f9a` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3fa6` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3fb2` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3fbe` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3fca` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3fd6` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3fe5` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3ff1` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3ffd` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4009` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4015` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4021` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d402d` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4039` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4048` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4054` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4060` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d406c` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4078` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4084` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4090` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d409c` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d40ab` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d40b7` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d40c3` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d40cf` | FUN_005d3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4309` | FUN_005d4300 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc16efc` | — | FUN_005d1270 | — | READ | Yes | Yes |
