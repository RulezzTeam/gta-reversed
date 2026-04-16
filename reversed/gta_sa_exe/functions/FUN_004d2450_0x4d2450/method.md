# Function: `FUN_004d2450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d2450` |
| **Signature** | `undefined FUN_004d2450(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x4d2450\n0x4d24f7"]
    BB1["Block 1\n0x4d24f9\n0x4d24fc"]
    BB2["Block 2\n0x4d2500\n0x4d2503"]
    BB3["Block 3\n0x4d2505\n0x4d2511"]
    BB4["Block 4\n0x4d2513\n0x4d251a"]
    BB5["Block 5\n0x4d251e\n0x4d2526"]
    BB6["Block 6\n0x4d2528\n0x4d252e"]
    BB7["Block 7\n0x4d2530\n0x4d2538"]
    BB8["Block 8\n0x4d253a\n0x4d2541"]
    BB9["Block 9\n0x4d2543\n0x4d254e"]
    BB10["Block 10\n0x4d2550\n0x4d2588"]
    BB11["Block 11\n0x4d258c\n0x4d2594"]
    BB12["Block 12\n0x4d25a0\n0x4d25a5"]
    BB13["Block 13\n0x4d25ab\n0x4d260d"]
    BB14["Block 14\n0x4d2613\n0x4d2643"]
    BB15["Block 15\n0x4d2645\n0x4d2675"]
    BB16["Block 16\n0x4d2677\n0x4d26a2"]
    BB17["Block 17\n0x4d26a6\n0x4d26b1"]
    BB18["Block 18\n0x4d26b7\n0x4d26c2"]
    BB19["Block 19\n0x4d26c4\n0x4d2706"]
    BB20["Block 20\n0x4d270b\n0x4d2715"]
    BB21["Block 21\n0x4d271b\n0x4d275f"]
    BB22["Block 22\n0x4d2761\n0x4d277d"]
    BB23["Block 23\n0x4d2780\n0x4d27d3"]
    BB24["Block 24\n0x4d27d6\n0x4d27e5"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB12
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d2450 | 0x4d24f7 | 0 | 2 |
| 1 | 0x4d24f9 | 0x4d24fc | 1 | 1 |
| 2 | 0x4d2500 | 0x4d2503 | 2 | 2 |
| 3 | 0x4d2505 | 0x4d2511 | 1 | 2 |
| 4 | 0x4d2513 | 0x4d251a | 1 | 1 |
| 5 | 0x4d251e | 0x4d2526 | 3 | 2 |
| 6 | 0x4d2528 | 0x4d252e | 2 | 1 |
| 7 | 0x4d2530 | 0x4d2538 | 2 | 2 |
| 8 | 0x4d253a | 0x4d2541 | 1 | 2 |
| 9 | 0x4d2543 | 0x4d254e | 1 | 2 |
| 10 | 0x4d2550 | 0x4d2588 | 1 | 1 |
| 11 | 0x4d258c | 0x4d2594 | 4 | 2 |
| 12 | 0x4d25a0 | 0x4d25a5 | 2 | 2 |
| 13 | 0x4d25ab | 0x4d260d | 1 | 2 |
| 14 | 0x4d2613 | 0x4d2643 | 1 | 2 |
| 15 | 0x4d2645 | 0x4d2675 | 1 | 2 |
| 16 | 0x4d2677 | 0x4d26a2 | 1 | 1 |
| 17 | 0x4d26a6 | 0x4d26b1 | 5 | 2 |
| 18 | 0x4d26b7 | 0x4d26c2 | 1 | 2 |
| 19 | 0x4d26c4 | 0x4d2706 | 1 | 1 |
| 20 | 0x4d270b | 0x4d2715 | 2 | 2 |
| 21 | 0x4d271b | 0x4d275f | 1 | 2 |
| 22 | 0x4d2761 | 0x4d277d | 1 | 1 |
| 23 | 0x4d2780 | 0x4d27d3 | 2 | 1 |
| 24 | 0x4d27d6 | 0x4d27e5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_71` | local | 4 |
| `bVar4` | local | 1 |
| `fStack_10` | local | 8 |
| `fStack_14` | local | 13 |
| `fStack_18` | local | 13 |
| `fStack_1c` | local | 13 |
| `fStack_20` | local | 13 |
| `fStack_24` | local | 14 |
| `fStack_28` | local | 14 |
| `fStack_2c` | local | 14 |
| `fStack_30` | local | 13 |
| `fStack_34` | local | 13 |
| `fStack_38` | local | 13 |
| `fStack_3c` | local | 13 |
| `fStack_4` | local | 8 |
| `fStack_40` | local | 13 |
| `fStack_44` | local | 13 |
| `fStack_48` | local | 13 |
| `fStack_4c` | local | 13 |
| `fStack_50` | local | 13 |
| `fStack_54` | local | 8 |
| `fStack_58` | local | 8 |
| `fStack_5c` | local | 8 |
| `fStack_60` | local | 4 |
| `fStack_64` | local | 4 |
| `fStack_68` | local | 4 |
| `fStack_70` | local | 5 |
| `fStack_8` | local | 8 |
| `fStack_c` | local | 8 |
| `iVar2` | local | 1 |
| `iVar5` | local | 5 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar3` | local | 3 |
| `piVar1` | local | 1 |
| `piVar6` | local | 7 |
| `piVar7` | local | 3 |
| `puVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cfc50, 8) |
| call_arg | callee: (ram, 0x4d06c0, 8) |
| call_arg | callee: (ram, 0x4cfd90, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d1610, 8) |
| call_arg | callee: (ram, 0x59c080, 8) |
| global_write | addr: (unique, 0x17200, 4) |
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

## Call Graph

```mermaid
flowchart LR
    FUN_004d2450["FUN_004d2450"]
    FUN_004cfc50_callee["FUN_004cfc50"]
    FUN_004d2450 -->|"call"| FUN_004cfc50_callee
    FUN_004d06c0_callee["FUN_004d06c0"]
    FUN_004d2450 -->|"call"| FUN_004d06c0_callee
    FUN_004cfd90_callee["FUN_004cfd90"]
    FUN_004d2450 -->|"call"| FUN_004cfd90_callee
    FUN_004d1610_callee["FUN_004d1610"]
    FUN_004d2450 -->|"call"| FUN_004d1610_callee
    FUN_0059c080_callee["FUN_0059c080"]
    FUN_004d2450 -->|"call"| FUN_0059c080_callee
    FUN_007f18a0_callee["FUN_007f18a0"]
    FUN_004d2450 -->|"call"| FUN_007f18a0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cfc50` | `—` | `0x4cfc50` | `0x4d2563` | No | No |  |
| `FUN_004d06c0` | `—` | `0x4d06c0` | `0x4d25c8` | No | No |  |
| `FUN_004cfd90` | `—` | `0x4cfd90` | `0x4d267d` | No | No |  |
| `FUN_004d1610` | `—` | `0x4d1610` | `0x4d26fc` | No | No |  |
| `FUN_0059c080` | `—` | `0x59c080` | `0x4d2706` | No | No |  |
| `FUN_007f18a0` | `—` | `0x7f18a0` | `0x4d27d7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d30c5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
