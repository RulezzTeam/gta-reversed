# Function: `FUN_012aa110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12aa110` |
| **Signature** | `undefined FUN_012aa110(void)` |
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
    BB0["Block 0\n0x12aa110\n0x12aa14b"]
    BB1["Block 1\n0x12aa15b\n0x12aa175"]
    BB2["Block 2\n0x12aa1e1\n0x12aa1e5"]
    BB3["Block 3\n0x12aa1e7\n0x12aa1eb"]
    BB4["Block 4\n0x12aa1f8\n0x12aa213"]
    BB5["Block 5\n0x12aa1ed\n0x12aa1f6"]
    BB6["Block 6\n0x12aa215\n0x12aa219"]
    BB7["Block 7\n0x12aa21b\n0x12aa21f"]
    BB8["Block 8\n0x12aa22c\n0x12aa247"]
    BB9["Block 9\n0x12aa221\n0x12aa22a"]
    BB10["Block 10\n0x12aa249\n0x12aa252"]
    BB11["Block 11\n0x12aa177\n0x12aa182"]
    BB12["Block 12\n0x12aa184\n0x12aa18a"]
    BB13["Block 13\n0x12aa18d\n0x12aa198"]
    BB14["Block 14\n0x12aa19a\n0x12aa1a0"]
    BB15["Block 15\n0x12aa1a3\n0x12aa1b9"]
    BB16["Block 16\n0x12aa1bb\n0x12aa1c6"]
    BB17["Block 17\n0x12aa1d3\n0x12aa1d9"]
    BB18["Block 18\n0x12aa1c8\n0x12aa1d1"]
    BB19["Block 19\n0x12aa14d\n0x12aa1dc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12aa110 | 0x12aa14b | 0 | 1 |
| 1 | 0x12aa15b | 0x12aa175 | 2 | 2 |
| 2 | 0x12aa1e1 | 0x12aa1e5 | 1 | 2 |
| 3 | 0x12aa1e7 | 0x12aa1eb | 1 | 2 |
| 4 | 0x12aa1f8 | 0x12aa213 | 1 | 1 |
| 5 | 0x12aa1ed | 0x12aa1f6 | 1 | 1 |
| 6 | 0x12aa215 | 0x12aa219 | 3 | 2 |
| 7 | 0x12aa21b | 0x12aa21f | 1 | 2 |
| 8 | 0x12aa22c | 0x12aa247 | 1 | 1 |
| 9 | 0x12aa221 | 0x12aa22a | 1 | 1 |
| 10 | 0x12aa249 | 0x12aa252 | 3 | 0 |
| 11 | 0x12aa177 | 0x12aa182 | 1 | 2 |
| 12 | 0x12aa184 | 0x12aa18a | 1 | 1 |
| 13 | 0x12aa18d | 0x12aa198 | 2 | 2 |
| 14 | 0x12aa19a | 0x12aa1a0 | 1 | 1 |
| 15 | 0x12aa1a3 | 0x12aa1b9 | 2 | 2 |
| 16 | 0x12aa1bb | 0x12aa1c6 | 1 | 2 |
| 17 | 0x12aa1d3 | 0x12aa1d9 | 1 | 1 |
| 18 | 0x12aa1c8 | 0x12aa1d1 | 1 | 1 |
| 19 | 0x12aa14d | 0x12aa1dc | 3 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_10` | local | 13 |
| `iStack_14` | local | 14 |
| `iStack_18` | local | 14 |
| `iStack_c` | local | 13 |
| `iVar5` | local | 2 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar4` | local | 3 |
| `puVar2` | local | 1 |
| `uStack_8` | local | 11 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float * |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12432b0, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x12a91b0, 8) |
| call_arg | callee: (ram, 0x1021950, 8) |
| call_arg | callee: (ram, 0x12432d0, 8) |
| call_arg | callee: (ram, 0xe3c090, 8) |
| call_arg | callee: (ram, 0xe3c090, 8) |
| call_arg | callee: (ram, 0xe3c090, 8) |
| call_arg | callee: (ram, 0x12aa260, 8) |
| call_arg | callee: (ram, 0xe3c090, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012aa110["FUN_012aa110"]
    FUN_012a7040_caller["FUN_012a7040"]
    FUN_012a7040_caller --> FUN_012aa110
    FUN_012432b0_callee["FUN_012432b0"]
    FUN_012aa110 -->|"call"| FUN_012432b0_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_012aa110 -->|"call"| FUN_011696c0_callee
    FUN_012a91b0_callee["FUN_012a91b0"]
    FUN_012aa110 -->|"call"| FUN_012a91b0_callee
    FUN_01021950_callee["FUN_01021950"]
    FUN_012aa110 -->|"call"| FUN_01021950_callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_012aa110 -->|"call"| const_iterator__operator___callee
    FUN_00e3c090_callee["FUN_00e3c090"]
    FUN_012aa110 -->|"call"| FUN_00e3c090_callee
    FUN_00e3c090_callee["FUN_00e3c090"]
    FUN_012aa110 -->|"call"| FUN_00e3c090_callee
    FUN_00e3c090_callee["FUN_00e3c090"]
    FUN_012aa110 -->|"call"| FUN_00e3c090_callee
    FUN_012aa260_callee["FUN_012aa260"]
    FUN_012aa110 -->|"call"| FUN_012aa260_callee
    FUN_00e3c090_callee["FUN_00e3c090"]
    FUN_012aa110 -->|"call"| FUN_00e3c090_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7040` | `—` | `0x12a7040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012432b0` | `—` | `0x12432b0` | `0x12aa119` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x12aa141` | No | No |  |
| `FUN_012a91b0` | `—` | `0x12a91b0` | `0x12aa156` | No | No |  |
| `FUN_01021950` | `—` | `0x1021950` | `0x12aa162` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x12432d0` | `0x12aa16b` | No | No |  |
| `FUN_00e3c090` | `—` | `0xe3c090` | `0x12aa17a` | No | No |  |
| `FUN_00e3c090` | `—` | `0xe3c090` | `0x12aa190` | No | No |  |
| `FUN_00e3c090` | `—` | `0xe3c090` | `0x12aa1a6` | No | No |  |
| `FUN_012aa260` | `—` | `0x12aa260` | `0x12aa1b2` | No | No |  |
| `FUN_00e3c090` | `—` | `0xe3c090` | `0x12aa1be` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a714b` | FUN_012a7040 | — | UNCONDITIONAL_CALL | Yes | Yes |
