# Function: `FUN_005e8030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e8030` |
| **Signature** | `undefined FUN_005e8030(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x5e8030\n0x5e83a9"]
    BB1["Block 1\n0x5e83b0\n0x5e83c2"]
    BB2["Block 2\n0x5e83c4\n0x5e8495"]
    BB3["Block 3\n0x5e84a1\n0x5e84a1"]
    BB4["Block 4\n0x5e8497\n0x5e849f"]
    BB5["Block 5\n0x5e84a3\n0x5e84bc"]
    BB6["Block 6\n0x5e84be\n0x5e84c1"]
    BB7["Block 7\n0x5e84c3\n0x5e84d8"]
    BB8["Block 8\n0x5e84e3\n0x5e84e3"]
    BB9["Block 9\n0x5e84da\n0x5e84e1"]
    BB10["Block 10\n0x5e84e5\n0x5e84f6"]
    BB11["Block 11\n0x5e84fb\n0x5e8510"]
    BB12["Block 12\n0x5e8524\n0x5e8524"]
    BB13["Block 13\n0x5e8512\n0x5e8522"]
    BB14["Block 14\n0x5e8526\n0x5e8586"]
    BB15["Block 15\n0x5e8588\n0x5e8590"]
    BB16["Block 16\n0x5e8592\n0x5e8595"]
    BB17["Block 17\n0x5e8597\n0x5e85f7"]
    BB18["Block 18\n0x5e85fc\n0x5e8610"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e8030 | 0x5e83a9 | 0 | 1 |
| 1 | 0x5e83b0 | 0x5e83c2 | 2 | 2 |
| 2 | 0x5e83c4 | 0x5e8495 | 1 | 2 |
| 3 | 0x5e84a1 | 0x5e84a1 | 1 | 1 |
| 4 | 0x5e8497 | 0x5e849f | 1 | 1 |
| 5 | 0x5e84a3 | 0x5e84bc | 2 | 2 |
| 6 | 0x5e84be | 0x5e84c1 | 1 | 2 |
| 7 | 0x5e84c3 | 0x5e84d8 | 1 | 2 |
| 8 | 0x5e84e3 | 0x5e84e3 | 1 | 1 |
| 9 | 0x5e84da | 0x5e84e1 | 1 | 1 |
| 10 | 0x5e84e5 | 0x5e84f6 | 2 | 1 |
| 11 | 0x5e84fb | 0x5e8510 | 3 | 2 |
| 12 | 0x5e8524 | 0x5e8524 | 1 | 1 |
| 13 | 0x5e8512 | 0x5e8522 | 1 | 1 |
| 14 | 0x5e8526 | 0x5e8586 | 2 | 2 |
| 15 | 0x5e8588 | 0x5e8590 | 1 | 2 |
| 16 | 0x5e8592 | 0x5e8595 | 1 | 2 |
| 17 | 0x5e8597 | 0x5e85f7 | 1 | 1 |
| 18 | 0x5e85fc | 0x5e8610 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `ppuStack_24` | local | 27 |
| `puStack_8` | local | 29 |
| `puVar3` | local | 4 |
| `pvStack_c` | local | 30 |
| `uStack_16` | local | 3 |
| `uStack_1c` | local | 25 |
| `uStack_20` | local | 25 |
| `uStack_4` | local | 4 |
| `uVar1` | local | 5 |
| `uVar2` | local | 1 |
| `uVar4` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x542260, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000417, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000041b, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4e4f10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000427, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000433, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005e8030["FUN_005e8030"]
    FUN_005ddb70_caller["FUN_005ddb70"]
    FUN_005ddb70_caller --> FUN_005e8030
    FUN_0060d5b0_caller["FUN_0060d5b0"]
    FUN_0060d5b0_caller --> FUN_005e8030
    FUN_005ddc60_caller["FUN_005ddc60"]
    FUN_005ddc60_caller --> FUN_005e8030
    FUN_005de340_caller["FUN_005de340"]
    FUN_005de340_caller --> FUN_005e8030
    FUN_00542260_callee["FUN_00542260"]
    FUN_005e8030 -->|"call"| FUN_00542260_callee
    FUN_004e4f10_callee["FUN_004e4f10"]
    FUN_005e8030 -->|"call"| FUN_004e4f10_callee
    FUN_005fd8c0_callee["FUN_005fd8c0"]
    FUN_005e8030 -->|"call"| FUN_005fd8c0_callee
    _eh_vector_constructor_iterator__callee["`eh_vector_constructor_iterator'"]
    FUN_005e8030 -->|"call"| _eh_vector_constructor_iterator__callee
    _rand_callee["_rand"]
    FUN_005e8030 -->|"call"| _rand_callee
    FUN_004e6aa0_callee["FUN_004e6aa0"]
    FUN_005e8030 -->|"call"| FUN_004e6aa0_callee
    FUN_004e0e80_callee["FUN_004e0e80"]
    FUN_005e8030 -->|"call"| FUN_004e0e80_callee
    FUN_006089b0_callee["FUN_006089b0"]
    FUN_005e8030 -->|"call"| FUN_006089b0_callee
    FUN_005e6080_callee["FUN_005e6080"]
    FUN_005e8030 -->|"call"| FUN_005e6080_callee
    FUN_006074a0_callee["FUN_006074a0"]
    FUN_005e8030 -->|"call"| FUN_006074a0_callee
    FUN_00607140_callee["FUN_00607140"]
    FUN_005e8030 -->|"call"| FUN_00607140_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_005e8030 -->|"call"| FUN_0061a5a0_callee
    FUN_00690d20_callee["FUN_00690d20"]
    FUN_005e8030 -->|"call"| FUN_00690d20_callee
    FUN_00681b60_callee["FUN_00681b60"]
    FUN_005e8030 -->|"call"| FUN_00681b60_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_005e8030 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_005e8030 -->|"call"| FUN_0062f310_callee
    FUN_00681af0_callee["FUN_00681af0"]
    FUN_005e8030 -->|"call"| FUN_00681af0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ddb70` | `—` | `0x5ddb70` |
| `FUN_0060d5b0` | `—` | `0x60d5b0` |
| `FUN_005ddc60` | `—` | `0x5ddc60` |
| `FUN_005de340` | `—` | `0x5de340` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00542260` | `—` | `0x542260` | `0x5e8052` | No | No |  |
| `FUN_004e4f10` | `—` | `0x4e4f10` | `0x5e80bc` | No | No |  |
| `FUN_005fd8c0` | `—` | `0x5fd8c0` | `0x5e813d` | No | No |  |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` | `0x5e8178` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e82d9` | No | No |  |
| `FUN_004e6aa0` | `—` | `0x4e6aa0` | `0x5e833f` | No | No |  |
| `FUN_004e0e80` | `—` | `0x4e0e80` | `0x5e8347` | No | No |  |
| `FUN_006089b0` | `—` | `0x6089b0` | `0x5e8353` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x5e83de` | No | No |  |
| `FUN_006074a0` | `—` | `0x6074a0` | `0x5e8482` | No | No |  |
| `FUN_00607140` | `—` | `0x607140` | `0x5e849a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5e84c5` | No | No |  |
| `FUN_00690d20` | `—` | `0x690d20` | `0x5e84dc` | No | No |  |
| `FUN_00681b60` | `—` | `0x681b60` | `0x5e84f6` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5e84fd` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x5e851d` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x5e8538` | No | No |  |
| `FUN_00611570` | `—` | `0x611570` | `0x5e8556` | No | No |  |
| `FUN_00608830` | `—` | `0x608830` | `0x5e8598` | No | No |  |
| `FUN_00608da0` | `—` | `0x608da0` | `0x5e85a9` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5e85af` | No | No |  |
| `FUN_004af820` | `—` | `0x4af820` | `0x5e85bc` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x5e85e5` | No | No |  |
| `FUN_004af890` | `—` | `0x4af890` | `0x5e85f7` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60d5d1` | FUN_0060d5b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddc81` | FUN_005ddc60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddb92` | FUN_005ddb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de362` | FUN_005de340 | — | UNCONDITIONAL_CALL | Yes | Yes |
