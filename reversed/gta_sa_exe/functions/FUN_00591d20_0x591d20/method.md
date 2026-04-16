# Function: `FUN_00591d20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x591d20` |
| **Signature** | `undefined FUN_00591d20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x591d20\n0x591d2d"]
    BB1["Block 1\n0x591d33\n0x591d45"]
    BB2["Block 2\n0x591d47\n0x591d4d"]
    BB3["Block 3\n0x591d4f\n0x591d51"]
    BB4["Block 4\n0x591d53\n0x591d55"]
    BB5["Block 5\n0x591d57\n0x591d66"]
    BB6["Block 6\n0x591d68\n0x591d74"]
    BB7["Block 7\n0x591d7a\n0x591dec"]
    BB8["Block 8\n0x591dee\n0x591df0"]
    BB9["Block 9\n0x591df2\n0x591e00"]
    BB10["Block 10\n0x591e02\n0x591e0b"]
    BB11["Block 11\n0x591e0d\n0x591e1c"]
    BB12["Block 12\n0x591e1e\n0x591e20"]
    BB13["Block 13\n0x591e22\n0x591e22"]
    BB14["Block 14\n0x591e25\n0x591e25"]
    BB15["Block 15\n0x591e2c\n0x591e30"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x591d20 | 0x591d2d | 0 | 2 |
| 1 | 0x591d33 | 0x591d45 | 1 | 2 |
| 2 | 0x591d47 | 0x591d4d | 1 | 2 |
| 3 | 0x591d4f | 0x591d51 | 1 | 2 |
| 4 | 0x591d53 | 0x591d55 | 1 | 2 |
| 5 | 0x591d57 | 0x591d66 | 1 | 2 |
| 6 | 0x591d68 | 0x591d74 | 5 | 2 |
| 7 | 0x591d7a | 0x591dec | 2 | 2 |
| 8 | 0x591dee | 0x591df0 | 1 | 2 |
| 9 | 0x591df2 | 0x591e00 | 1 | 2 |
| 10 | 0x591e02 | 0x591e0b | 1 | 2 |
| 11 | 0x591e0d | 0x591e1c | 1 | 2 |
| 12 | 0x591e1e | 0x591e20 | 1 | 2 |
| 13 | 0x591e22 | 0x591e22 | 2 | 1 |
| 14 | 0x591e25 | 0x591e25 | 6 | 1 |
| 15 | 0x591e2c | 0x591e30 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar1` | local | 1 |
| `uStack_4` | local | 4 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5918e0, 8) |
| call_arg | callee: (ram, 0x591bd0, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00591d20["FUN_00591d20"]
    FUN_005970b0_caller["FUN_005970b0"]
    FUN_005970b0_caller --> FUN_00591d20
    FUN_00599770_caller["FUN_00599770"]
    FUN_00599770_caller --> FUN_00591d20
    FUN_0059a590_caller["FUN_0059a590"]
    FUN_0059a590_caller --> FUN_00591d20
    FUN_00597740_caller["FUN_00597740"]
    FUN_00597740_caller --> FUN_00591d20
    FUN_005918e0_callee["FUN_005918e0"]
    FUN_00591d20 -->|"call"| FUN_005918e0_callee
    FUN_00591bd0_callee["FUN_00591bd0"]
    FUN_00591d20 -->|"call"| FUN_00591bd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005970b0` | `—` | `0x5970b0` |
| `FUN_00599770` | `—` | `0x599770` |
| `FUN_0059a590` | `—` | `0x59a590` |
| `FUN_00597740` | `—` | `0x597740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005918e0` | `—` | `0x5918e0` | `0x591d6c` | No | No |  |
| `FUN_00591bd0` | `—` | `0x591bd0` | `0x591d9b` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x597152` | FUN_005970b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597160` | FUN_005970b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59716e` | FUN_005970b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59717b` | FUN_005970b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597893` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5978a1` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5978af` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5978bc` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5997f9` | FUN_00599770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59980d` | FUN_00599770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599821` | FUN_00599770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599834` | FUN_00599770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a5d3` | FUN_0059a590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a5ec` | FUN_0059a590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a71c` | FUN_0059a590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a733` | FUN_0059a590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a767` | FUN_0059a590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a77a` | FUN_0059a590 | — | UNCONDITIONAL_CALL | Yes | Yes |
