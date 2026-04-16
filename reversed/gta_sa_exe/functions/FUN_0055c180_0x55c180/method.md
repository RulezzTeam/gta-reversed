# Function: `FUN_0055c180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55c180` |
| **Signature** | `undefined FUN_0055c180(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x55c180\n0x55c190"]
    BB1["Block 1\n0x55c407\n0x55c408"]
    BB2["Block 2\n0x55c196\n0x55c19f"]
    BB3["Block 3\n0x55c1a1\n0x55c1c1"]
    BB4["Block 4\n0x55c3dd\n0x55c3ec"]
    BB5["Block 5\n0x55c1c7\n0x55c1d2"]
    BB6["Block 6\n0x55c1d4\n0x55c1d6"]
    BB7["Block 7\n0x55c1dc\n0x55c1f0"]
    BB8["Block 8\n0x55c1f5\n0x55c20e"]
    BB9["Block 9\n0x55c366\n0x55c3ab"]
    BB10["Block 10\n0x55c3ad\n0x55c3d8"]
    BB11["Block 11\n0x55c214\n0x55c217"]
    BB12["Block 12\n0x55c283\n0x55c317"]
    BB13["Block 13\n0x55c319\n0x55c326"]
    BB14["Block 14\n0x55c32a\n0x55c361"]
    BB15["Block 15\n0x55c219\n0x55c244"]
    BB16["Block 16\n0x55c24a\n0x55c27e"]
    BB17["Block 17\n0x55c3f3\n0x55c402"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55c180 | 0x55c190 | 0 | 2 |
| 1 | 0x55c407 | 0x55c408 | 1 | 0 |
| 2 | 0x55c196 | 0x55c19f | 1 | 2 |
| 3 | 0x55c1a1 | 0x55c1c1 | 1 | 2 |
| 4 | 0x55c3dd | 0x55c3ec | 1 | 0 |
| 5 | 0x55c1c7 | 0x55c1d2 | 1 | 2 |
| 6 | 0x55c1d4 | 0x55c1d6 | 1 | 1 |
| 7 | 0x55c1dc | 0x55c1f0 | 2 | 0 |
| 8 | 0x55c1f5 | 0x55c20e | 1 | 2 |
| 9 | 0x55c366 | 0x55c3ab | 1 | 2 |
| 10 | 0x55c3ad | 0x55c3d8 | 1 | 0 |
| 11 | 0x55c214 | 0x55c217 | 1 | 2 |
| 12 | 0x55c283 | 0x55c317 | 1 | 2 |
| 13 | 0x55c319 | 0x55c326 | 1 | 1 |
| 14 | 0x55c32a | 0x55c361 | 2 | 0 |
| 15 | 0x55c219 | 0x55c244 | 1 | 2 |
| 16 | 0x55c24a | 0x55c27e | 1 | 0 |
| 17 | 0x55c3f3 | 0x55c402 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `extraout_ECX` | local | 1 |
| `extraout_ST0` | local | 1 |
| `fVar9` | local | 3 |
| `iVar5` | local | 1 |
| `iVar7` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `sVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 2 |
| `uVar6` | local | 1 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x559630, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x55b900, 8) |
| call_arg | callee: (ram, 0x559760, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x1000023f, 4) |
| call_arg | callee: (ram, 0x559630, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x10000243, 4) |
| call_arg | callee: (ram, 0x55b900, 8) |
| call_arg | callee: (ram, 0x559760, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x1000022b, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x1000022f, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x55d030, 8) |
| call_arg | callee: (ram, 0x55b900, 8) |
| call_arg | callee: (ram, 0x559760, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x55b900, 8) |
| call_arg | callee: (ram, 0x559760, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055c180["FUN_0055c180"]
    FUN_00445fd0_caller["FUN_00445fd0"]
    FUN_00445fd0_caller --> FUN_0055c180
    FUN_0052cf10_caller["FUN_0052cf10"]
    FUN_0052cf10_caller --> FUN_0055c180
    FUN_00742300_caller["FUN_00742300"]
    FUN_00742300_caller --> FUN_0055c180
    FUN_005625a0_caller["FUN_005625a0"]
    FUN_005625a0_caller --> FUN_0055c180
    FUN_00618f50_caller["FUN_00618f50"]
    FUN_00618f50_caller --> FUN_0055c180
    FUN_00446400_caller["FUN_00446400"]
    FUN_00446400_caller --> FUN_0055c180
    FUN_00445e80_caller["FUN_00445e80"]
    FUN_00445e80_caller --> FUN_0055c180
    FUN_006c6d30_caller["FUN_006c6d30"]
    FUN_006c6d30_caller --> FUN_0055c180
    FUN_004552d0_caller["FUN_004552d0"]
    FUN_004552d0_caller --> FUN_0055c180
    FUN_0055d090_caller["FUN_0055d090"]
    FUN_0055d090_caller --> FUN_0055c180
    FUN_004b9340_caller["FUN_004b9340"]
    FUN_004b9340_caller --> FUN_0055c180
    FUN_00561c90_caller["FUN_00561c90"]
    FUN_00561c90_caller --> FUN_0055c180
    FUN_00456a70_caller["FUN_00456a70"]
    FUN_00456a70_caller --> FUN_0055c180
    FUN_004564f6_caller["FUN_004564f6"]
    FUN_004564f6_caller --> FUN_0055c180
    FUN_006d7c97_caller["FUN_006d7c97"]
    FUN_006d7c97_caller --> FUN_0055c180
    FUN_0073c1f0_caller["FUN_0073c1f0"]
    FUN_0073c1f0_caller --> FUN_0055c180
    FUN_0055b900_caller["FUN_0055b900"]
    FUN_0055b900_caller --> FUN_0055c180
    FUN_00559630_callee["FUN_00559630"]
    FUN_0055c180 -->|"call"| FUN_00559630_callee
    FUN_0055b900_callee["FUN_0055b900"]
    FUN_0055c180 -->|"call"| FUN_0055b900_callee
    FUN_00559760_callee["FUN_00559760"]
    FUN_0055c180 -->|"call"| FUN_00559760_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055c180 -->|"call"| FUN_00821b40_callee
    FUN_00559630_callee["FUN_00559630"]
    FUN_0055c180 -->|"call"| FUN_00559630_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055c180 -->|"call"| FUN_00821b40_callee
    FUN_0055b900_callee["FUN_0055b900"]
    FUN_0055c180 -->|"call"| FUN_0055b900_callee
    FUN_00559760_callee["FUN_00559760"]
    FUN_0055c180 -->|"call"| FUN_00559760_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055c180 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055c180 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055c180 -->|"call"| FUN_00821b40_callee
    FUN_0055d030_callee["FUN_0055d030"]
    FUN_0055c180 -->|"call"| FUN_0055d030_callee
    FUN_0055b900_callee["FUN_0055b900"]
    FUN_0055c180 -->|"call"| FUN_0055b900_callee
    FUN_00559760_callee["FUN_00559760"]
    FUN_0055c180 -->|"call"| FUN_00559760_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055c180 -->|"call"| FUN_00821b40_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0055c180 -->|"call"| FUN_0055c180_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0055c180 -->|"call"| FUN_0055c180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00445fd0` | `—` | `0x445fd0` |
| `FUN_0052cf10` | `—` | `0x52cf10` |
| `FUN_00742300` | `—` | `0x742300` |
| `FUN_005625a0` | `—` | `0x5625a0` |
| `FUN_00618f50` | `—` | `0x618f50` |
| `FUN_00446400` | `—` | `0x446400` |
| `FUN_00445e80` | `—` | `0x445e80` |
| `FUN_006c6d30` | `—` | `0x6c6d30` |
| `FUN_004552d0` | `—` | `0x4552d0` |
| `FUN_0055d090` | `—` | `0x55d090` |
| `FUN_004b9340` | `—` | `0x4b9340` |
| `FUN_00561c90` | `—` | `0x561c90` |
| `FUN_00456a70` | `—` | `0x456a70` |
| `FUN_004564f6` | `—` | `0x4564f6` |
| `FUN_006d7c97` | `—` | `0x6d7c97` |
| `FUN_0073c1f0` | `—` | `0x73c1f0` |
| `FUN_0055b900` | `—` | `0x55b900` |
| `FUN_00570aab` | `—` | `0x570aab` |
| `FUN_00639900` | `—` | `0x639900` |
| `FUN_0056e5d0` | `—` | `0x56e5d0` |
| `FUN_006d16a0` | `—` | `0x6d16a0` |
| `FUN_0049c490` | `—` | `0x49c490` |
| `FUN_006cccf0` | `—` | `0x6cccf0` |
| `FUN_0055d030` | `—` | `0x55d030` |
| `FUN_0055ceb0` | `—` | `0x55ceb0` |
| `FUN_00455390` | `—` | `0x455390` |
| `FUN_0043df20` | `—` | `0x43df20` |
| `FUN_0056e580` | `—` | `0x56e580` |
| `FUN_01565090` | `—` | `0x1565090` |
| `FUN_0055c6f0` | `—` | `0x55c6f0` |
| `FUN_0055c990` | `—` | `0x55c990` |
| `FUN_00548680` | `—` | `0x548680` |
| `FUN_0055cd60` | `—` | `0x55cd60` |
| `FUN_0055c470` | `—` | `0x55c470` |
| `FUN_0043dac0` | `—` | `0x43dac0` |
| `FUN_0054a2c6` | `—` | `0x54a2c6` |
| `FUN_0055cac0` | `—` | `0x55cac0` |
| `FUN_0055c180` | `—` | `0x55c180` |
| `FUN_0073e800` | `—` | `0x73e800` |
| `FUN_00438480` | `—` | `0x438480` |
| `FUN_004414c0` | `—` | `0x4414c0` |
| `FUN_0060c840` | `—` | `0x60c840` |
| `FUN_0055c660` | `—` | `0x55c660` |
| `FUN_0043d210` | `—` | `0x43d210` |
| `FUN_0055cfc0` | `—` | `0x55cfc0` |
| `FUN_0055cc00` | `—` | `0x55cc00` |
| `FUN_0043dcd0` | `—` | `0x43dcd0` |
| `FUN_00736a76` | `—` | `0x736a76` |
| `FUN_0044aa50` | `—` | `0x44aa50` |
| `FUN_005d3b40` | `—` | `0x5d3b40` |
| `FUN_0073b550` | `—` | `0x73b550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00559630` | `—` | `0x559630` | `0x55c1b7` | No | No |  |
| `FUN_0055b900` | `—` | `0x55b900` | `0x55c1e4` | No | No |  |
| `FUN_00559760` | `—` | `0x559760` | `0x55c1f0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55c21d` | No | No |  |
| `FUN_00559630` | `—` | `0x559630` | `0x55c23a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55c263` | No | No |  |
| `FUN_0055b900` | `—` | `0x55b900` | `0x55c272` | No | No |  |
| `FUN_00559760` | `—` | `0x559760` | `0x55c27e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55c2d8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55c2ff` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55c344` | No | No |  |
| `FUN_0055d030` | `—` | `0x55d030` | `0x55c34a` | No | No |  |
| `FUN_0055b900` | `—` | `0x55b900` | `0x55c355` | No | No |  |
| `FUN_00559760` | `—` | `0x559760` | `0x55c361` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55c381` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x55c394` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x55c3c1` | No | No |  |
| `FUN_0055b900` | `—` | `0x55b900` | `0x55c3cc` | No | No |  |
| `FUN_00559760` | `—` | `0x559760` | `0x55c3d8` | No | No |  |
| `FUN_0055b900` | `—` | `0x55b900` | `0x55c3e0` | No | No |  |
| `FUN_00559760` | `—` | `0x559760` | `0x55c3ec` | No | No |  |
| `FUN_0055b900` | `—` | `0x55b900` | `0x55c3f6` | No | No |  |
| `FUN_00559760` | `—` | `0x559760` | `0x55c402` | No | No |  |

## Reference Graph

**Incoming:** 101 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55c394` | FUN_0055c180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c3c1` | FUN_0055c180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b974` | FUN_0055b900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d065` | FUN_0055d030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43dfc3` | FUN_0043df20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43dfe4` | FUN_0043df20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43dff9` | FUN_0043df20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43df90` | FUN_0043df20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c6b2` | FUN_0055c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c508` | FUN_0055c470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c618` | FUN_0055c470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c742` | FUN_0055c6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b93db` | FUN_004b9340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d262` | FUN_0043d210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d282` | FUN_0043d210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43de59` | FUN_0043dcd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43de7b` | FUN_0043dcd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43deb1` | FUN_0043dcd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43dec3` | FUN_0043dcd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548a6d` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a5df` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561cc5` | FUN_00561c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561d06` | FUN_00561c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561d47` | FUN_00561c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561d88` | FUN_00561c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561dcb` | FUN_00561c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561e04` | FUN_00561c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561e2c` | FUN_00561c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7d87` | FUN_006d7c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737415` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43dcfc` | FUN_0043dcd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43dd10` | FUN_0043dcd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43dd1f` | FUN_0043dcd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43dd3f` | FUN_0043dcd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43dd77` | FUN_0043dcd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b711` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55cf18` | FUN_0055ceb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ec14` | FUN_0073e800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c260` | FUN_0073c1f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456c7d` | FUN_00456a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742897` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d2b7` | FUN_0043d210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d2cc` | FUN_0043d210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5625af` | FUN_005625a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618f96` | FUN_00618f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441525` | FUN_004414c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639942` | FUN_00639900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c9fa` | FUN_0055c990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ca79` | FUN_0055c990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6de4` | FUN_006c6d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccd9e` | FUN_006cccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446048` | FUN_00445fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d17cd` | FUN_006d16a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d0a1` | FUN_0055d090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cb09` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ffc0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666e74` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667136` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3330` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3800` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477913` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b8eb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bca8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480d11` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480d5e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480db3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480dce` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48edf9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ee14` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492074` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4920b6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1565107` | FUN_01565090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445f2f` | FUN_00445e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44647c` | FUN_00446400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b6e0` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ae6e` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44aff8` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b33c` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4566a7` | FUN_004564f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4552ee` | FUN_004552d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4553ae` | FUN_00455390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4553ce` | FUN_00455390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438565` | FUN_00438480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43db9e` | FUN_0043dac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c56e` | FUN_0049c490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c876` | FUN_0049c490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52cfca` | FUN_0052cf10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e5bc` | FUN_0056e580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e5f7` | FUN_0056e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571075` | FUN_00570aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5710e4` | FUN_00570aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571153` | FUN_00570aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5711c2` | FUN_00570aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571231` | FUN_00570aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5712f6` | FUN_00570aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57155f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55cb19` | FUN_0055cac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55cc59` | FUN_0055cc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55cda9` | FUN_0055cd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55cfff` | FUN_0055cfc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3b54` | FUN_005d3b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
