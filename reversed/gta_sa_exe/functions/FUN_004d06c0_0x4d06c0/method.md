# Function: `FUN_004d06c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d06c0` |
| **Signature** | `undefined FUN_004d06c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x4d06c0\n0x4d06f1"]
    BB1["Block 1\n0x4d06f3\n0x4d0707"]
    BB2["Block 2\n0x4d0709\n0x4d0710"]
    BB3["Block 3\n0x4d0714\n0x4d0727"]
    BB4["Block 4\n0x4d0729\n0x4d0731"]
    BB5["Block 5\n0x4d0735\n0x4d0744"]
    BB6["Block 6\n0x4d074a\n0x4d0759"]
    BB7["Block 7\n0x4d0765\n0x4d076b"]
    BB8["Block 8\n0x4d075b\n0x4d0763"]
    BB9["Block 9\n0x4d076e\n0x4d0779"]
    BB10["Block 10\n0x4d0785\n0x4d078b"]
    BB11["Block 11\n0x4d077b\n0x4d0783"]
    BB12["Block 12\n0x4d078e\n0x4d079c"]
    BB13["Block 13\n0x4d07ad\n0x4d07ad"]
    BB14["Block 14\n0x4d079e\n0x4d07ab"]
    BB15["Block 15\n0x4d07b5\n0x4d07bc"]
    BB16["Block 16\n0x4d07be\n0x4d0836"]
    BB17["Block 17\n0x4d0839\n0x4d0841"]
    BB18["Block 18\n0x4d0843\n0x4d08b9"]
    BB19["Block 19\n0x4d08bc\n0x4d08c6"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d06c0 | 0x4d06f1 | 0 | 2 |
| 1 | 0x4d06f3 | 0x4d0707 | 1 | 2 |
| 2 | 0x4d0709 | 0x4d0710 | 1 | 1 |
| 3 | 0x4d0714 | 0x4d0727 | 3 | 2 |
| 4 | 0x4d0729 | 0x4d0731 | 1 | 1 |
| 5 | 0x4d0735 | 0x4d0744 | 2 | 2 |
| 6 | 0x4d074a | 0x4d0759 | 1 | 2 |
| 7 | 0x4d0765 | 0x4d076b | 1 | 1 |
| 8 | 0x4d075b | 0x4d0763 | 1 | 1 |
| 9 | 0x4d076e | 0x4d0779 | 2 | 2 |
| 10 | 0x4d0785 | 0x4d078b | 1 | 1 |
| 11 | 0x4d077b | 0x4d0783 | 1 | 1 |
| 12 | 0x4d078e | 0x4d079c | 2 | 2 |
| 13 | 0x4d07ad | 0x4d07ad | 1 | 1 |
| 14 | 0x4d079e | 0x4d07ab | 1 | 1 |
| 15 | 0x4d07b5 | 0x4d07bc | 2 | 2 |
| 16 | 0x4d07be | 0x4d0836 | 1 | 1 |
| 17 | 0x4d0839 | 0x4d0841 | 2 | 2 |
| 18 | 0x4d0843 | 0x4d08b9 | 1 | 1 |
| 19 | 0x4d08bc | 0x4d08c6 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `iVar7` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `pfVar8` | local | 1 |
| `pfVar9` | local | 1 |
| `puVar10` | local | 3 |
| `puVar11` | local | 3 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_18` | local | 2 |
| `uStack_1c` | local | 2 |
| `uStack_20` | local | 2 |
| `uStack_21` | local | 3 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_1 | float * |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d04a0, 8) |
| global_write | addr: (unique, 0x1000026f, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000026f, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c300, 8) |
| global_write | addr: (unique, 0x10000273, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d06c0["FUN_004d06c0"]
    FUN_004d1680_caller["FUN_004d1680"]
    FUN_004d1680_caller --> FUN_004d06c0
    FUN_004d1a50_caller["FUN_004d1a50"]
    FUN_004d1a50_caller --> FUN_004d06c0
    FUN_004d2100_caller["FUN_004d2100"]
    FUN_004d2100_caller --> FUN_004d06c0
    FUN_004d2450_caller["FUN_004d2450"]
    FUN_004d2450_caller --> FUN_004d06c0
    FUN_004d04a0_callee["FUN_004d04a0"]
    FUN_004d06c0 -->|"call"| FUN_004d04a0_callee
    FUN_0059c300_callee["FUN_0059c300"]
    FUN_004d06c0 -->|"call"| FUN_0059c300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d1680` | `—` | `0x4d1680` |
| `FUN_004d1a50` | `—` | `0x4d1a50` |
| `FUN_004d2100` | `—` | `0x4d2100` |
| `FUN_004d2450` | `—` | `0x4d2450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d04a0` | `—` | `0x4d04a0` | `0x4d070b` | No | No |  |
| `FUN_0059c300` | `—` | `0x59c300` | `0x4d0891` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d2c85` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d17ee` | FUN_004d1680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1bc1` | FUN_004d1a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d31a3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2278` | FUN_004d2100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d25c8` | FUN_004d2450 | — | UNCONDITIONAL_CALL | Yes | Yes |
