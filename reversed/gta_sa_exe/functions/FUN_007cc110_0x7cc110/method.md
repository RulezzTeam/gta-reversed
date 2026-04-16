# Function: `FUN_007cc110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cc110` |
| **Signature** | `undefined FUN_007cc110(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x7cc110\n0x7cc130"]
    BB1["Block 1\n0x7cc135\n0x7cc13a"]
    BB2["Block 2\n0x7cc13c\n0x7cc164"]
    BB3["Block 3\n0x7cc167\n0x7cc16b"]
    BB4["Block 4\n0x7cc16d\n0x7cc178"]
    BB5["Block 5\n0x7cc17c\n0x7cc184"]
    BB6["Block 6\n0x7cc18a\n0x7cc1b2"]
    BB7["Block 7\n0x7cc1b8\n0x7cc1b8"]
    BB8["Block 8\n0x7cc1bb\n0x7cc1c2"]
    BB9["Block 9\n0x7cc1c8\n0x7cc1cd"]
    BB10["Block 10\n0x7cc1d3\n0x7cc1dc"]
    BB11["Block 11\n0x7cc249\n0x7cc24e"]
    BB12["Block 12\n0x7cc318\n0x7cc324"]
    BB13["Block 13\n0x7cc254\n0x7cc316"]
    BB14["Block 14\n0x7cc1de\n0x7cc244"]
    BB15["Block 15\n0x7cc327\n0x7cc34b"]
    BB16["Block 16\n0x7cc351\n0x7cc35b"]
    BB17["Block 17\n0x7cc361\n0x7cc375"]
    BB18["Block 18\n0x7cc37b\n0x7cc398"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB8
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cc110 | 0x7cc130 | 0 | 1 |
| 1 | 0x7cc135 | 0x7cc13a | 2 | 2 |
| 2 | 0x7cc13c | 0x7cc164 | 1 | 1 |
| 3 | 0x7cc167 | 0x7cc16b | 2 | 2 |
| 4 | 0x7cc16d | 0x7cc178 | 1 | 1 |
| 5 | 0x7cc17c | 0x7cc184 | 2 | 2 |
| 6 | 0x7cc18a | 0x7cc1b2 | 1 | 2 |
| 7 | 0x7cc1b8 | 0x7cc1b8 | 1 | 1 |
| 8 | 0x7cc1bb | 0x7cc1c2 | 2 | 2 |
| 9 | 0x7cc1c8 | 0x7cc1cd | 1 | 2 |
| 10 | 0x7cc1d3 | 0x7cc1dc | 1 | 2 |
| 11 | 0x7cc249 | 0x7cc24e | 1 | 2 |
| 12 | 0x7cc318 | 0x7cc324 | 1 | 1 |
| 13 | 0x7cc254 | 0x7cc316 | 1 | 1 |
| 14 | 0x7cc1de | 0x7cc244 | 1 | 1 |
| 15 | 0x7cc327 | 0x7cc34b | 3 | 1 |
| 16 | 0x7cc351 | 0x7cc35b | 3 | 2 |
| 17 | 0x7cc361 | 0x7cc375 | 3 | 2 |
| 18 | 0x7cc37b | 0x7cc398 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 16 |
| `iStack_2c` | local | 16 |
| `iStack_30` | local | 16 |
| `iStack_3c` | local | 16 |
| `iStack_40` | local | 16 |
| `iStack_58` | local | 3 |
| `iStack_5c` | local | 3 |
| `iStack_c` | local | 16 |
| `iVar4` | local | 1 |
| `iVar6` | local | 1 |
| `iVar7` | local | 1 |
| `param_1` | param | 1 |
| `pcVar5` | local | 1 |
| `piStack_64` | local | 3 |
| `piStack_68` | local | 4 |
| `piVar3` | local | 1 |
| `piVar9` | local | 4 |
| `puVar1` | local | 1 |
| `puVar2` | local | 1 |
| `uStack_18` | local | 16 |
| `uStack_1c` | local | 16 |
| `uStack_20` | local | 16 |
| `uStack_28` | local | 16 |
| `uStack_38` | local | 16 |
| `uStack_44` | local | 15 |
| `uStack_48` | local | 15 |
| `uStack_4c` | local | 15 |
| `uStack_8` | local | 16 |
| `uVar8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f18a0, 8) |
| call_arg | callee: (ram, 0x7f18a0, 8) |
| call_arg | callee: (ram, 0x7f2450, 8) |
| call_arg | callee: (ram, 0x7f1fd0, 8) |
| call_arg | callee: (ram, 0x7f2450, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7f25a0, 8) |
| call_arg | callee: (ram, 0x8129e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007cc110["FUN_007cc110"]
    FUN_00532d70_caller["FUN_00532d70"]
    FUN_00532d70_caller --> FUN_007cc110
    FUN_007f18a0_callee["FUN_007f18a0"]
    FUN_007cc110 -->|"call"| FUN_007f18a0_callee
    FUN_007f18a0_callee["FUN_007f18a0"]
    FUN_007cc110 -->|"call"| FUN_007f18a0_callee
    FUN_007f2450_callee["FUN_007f2450"]
    FUN_007cc110 -->|"call"| FUN_007f2450_callee
    FUN_007f1fd0_callee["FUN_007f1fd0"]
    FUN_007cc110 -->|"call"| FUN_007f1fd0_callee
    FUN_007f2450_callee["FUN_007f2450"]
    FUN_007cc110 -->|"call"| FUN_007f2450_callee
    None_callee[""]
    FUN_007cc110 --->|"indirect"| None_callee
    FUN_007f25a0_callee["FUN_007f25a0"]
    FUN_007cc110 -->|"call"| FUN_007f25a0_callee
    FUN_008129e0_callee["FUN_008129e0"]
    FUN_007cc110 -->|"call"| FUN_008129e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00532d70` | `—` | `0x532d70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f18a0` | `—` | `0x7f18a0` | `0x7cc23c` | No | No |  |
| `FUN_007f18a0` | `—` | `0x7f18a0` | `0x7cc2cb` | No | No |  |
| `FUN_007f2450` | `—` | `0x7f2450` | `0x7cc2dc` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x7cc2fd` | No | No |  |
| `FUN_007f2450` | `—` | `0x7f2450` | `0x7cc30e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cc322` | Yes | No |  |
| `FUN_007f25a0` | `—` | `0x7f25a0` | `0x7cc32f` | No | No |  |
| `FUN_008129e0` | `—` | `0x8129e0` | `0x7cc387` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x532d99` | FUN_00532d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
