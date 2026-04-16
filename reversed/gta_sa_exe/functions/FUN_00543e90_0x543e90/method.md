# Function: `FUN_00543e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x543e90` |
| **Signature** | `undefined FUN_00543e90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x543e90\n0x543f08"]
    BB1["Block 1\n0x543f12\n0x543f12"]
    BB2["Block 2\n0x543f18\n0x543f21"]
    BB3["Block 3\n0x543f23\n0x543f25"]
    BB4["Block 4\n0x543f27\n0x543f32"]
    BB5["Block 5\n0x543f3e\n0x543f53"]
    BB6["Block 6\n0x543f55\n0x543f57"]
    BB7["Block 7\n0x543f5b\n0x543f70"]
    BB8["Block 8\n0x543f76\n0x543f89"]
    BB9["Block 9\n0x5440ab\n0x5440ba"]
    BB10["Block 10\n0x5440c0\n0x5440d3"]
    BB11["Block 11\n0x5440d9\n0x5440e8"]
    BB12["Block 12\n0x543f8f\n0x543f9e"]
    BB13["Block 13\n0x5440ee\n0x5440f8"]
    BB14["Block 14\n0x543fa4\n0x543fa4"]
    BB15["Block 15\n0x543fac\n0x544049"]
    BB16["Block 16\n0x54404b\n0x54404d"]
    BB17["Block 17\n0x544051\n0x5440a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x543e90 | 0x543f08 | 0 | 2 |
| 1 | 0x543f12 | 0x543f12 | 1 | 1 |
| 2 | 0x543f18 | 0x543f21 | 2 | 2 |
| 3 | 0x543f23 | 0x543f25 | 1 | 1 |
| 4 | 0x543f27 | 0x543f32 | 2 | 2 |
| 5 | 0x543f3e | 0x543f53 | 1 | 2 |
| 6 | 0x543f55 | 0x543f57 | 1 | 1 |
| 7 | 0x543f5b | 0x543f70 | 3 | 2 |
| 8 | 0x543f76 | 0x543f89 | 1 | 2 |
| 9 | 0x5440ab | 0x5440ba | 2 | 2 |
| 10 | 0x5440c0 | 0x5440d3 | 1 | 2 |
| 11 | 0x5440d9 | 0x5440e8 | 1 | 2 |
| 12 | 0x543f8f | 0x543f9e | 1 | 2 |
| 13 | 0x5440ee | 0x5440f8 | 2 | 1 |
| 14 | 0x543fa4 | 0x543fa4 | 2 | 1 |
| 15 | 0x543fac | 0x544049 | 4 | 2 |
| 16 | 0x54404b | 0x54404d | 1 | 1 |
| 17 | 0x544051 | 0x5440a8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 3 |
| `fStack_14` | local | 3 |
| `fStack_18` | local | 3 |
| `fStack_1c` | local | 8 |
| `fStack_20` | local | 4 |
| `fStack_24` | local | 4 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 6 |
| `fVar9` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 5 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pfVar10` | local | 1 |
| `pfVar11` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float * |
| parameter | param_5 | float * |
| parameter | param_2 | float |
| parameter | param_3 | float * |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x542ce0, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x542b50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00543e90["FUN_00543e90"]
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_00543e90
    FUN_006afb10_caller["FUN_006afb10"]
    FUN_006afb10_caller --> FUN_00543e90
    FUN_00542ce0_callee["FUN_00542ce0"]
    FUN_00543e90 -->|"call"| FUN_00542ce0_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00543e90 -->|"call"| FUN_0059c790_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00543e90 -->|"call"| FUN_0059c730_callee
    FUN_00542b50_callee["FUN_00542b50"]
    FUN_00543e90 -->|"call"| FUN_00542b50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_006afb10` | `—` | `0x6afb10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x543eda` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x543fbc` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x543fec` | No | No |  |
| `FUN_00542b50` | `—` | `0x542b50` | `0x54409b` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ba4ea` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b027f` | FUN_006afb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8904` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf974` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
