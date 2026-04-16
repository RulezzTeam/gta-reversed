# Function: `FUN_006040d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6040d0` |
| **Signature** | `undefined FUN_006040d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x6040d0\n0x6040df"]
    BB1["Block 1\n0x6040e1\n0x6040f1"]
    BB2["Block 2\n0x6040f3\n0x604108"]
    BB3["Block 3\n0x60410c\n0x60410c"]
    BB4["Block 4\n0x60410c\n0x60410c"]
    BB5["Block 5\n0x60410e\n0x604127"]
    BB6["Block 6\n0x604130\n0x604134"]
    BB7["Block 7\n0x604136\n0x60413c"]
    BB8["Block 8\n0x60413e\n0x604142"]
    BB9["Block 9\n0x604144\n0x60414b"]
    BB10["Block 10\n0x60414d\n0x604154"]
    BB11["Block 11\n0x604156\n0x60415a"]
    BB12["Block 12\n0x60415c\n0x604168"]
    BB13["Block 13\n0x604169\n0x604173"]
    BB14["Block 14\n0x604175\n0x604187"]
    BB15["Block 15\n0x60418d\n0x60419d"]
    BB16["Block 16\n0x6041a0\n0x6041c0"]
    BB17["Block 17\n0x6041c2\n0x6041c6"]
    BB18["Block 18\n0x6041c8\n0x6041ce"]
    BB19["Block 19\n0x6041d0\n0x6041e1"]
    BB20["Block 20\n0x6041e3\n0x604208"]
    BB21["Block 21\n0x60420b\n0x60421a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB6
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB21
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6040d0 | 0x6040df | 0 | 1 |
| 1 | 0x6040e1 | 0x6040f1 | 2 | 2 |
| 2 | 0x6040f3 | 0x604108 | 1 | 1 |
| 3 | 0x60410c | 0x60410c | 2 | 2 |
| 4 | 0x60410c | 0x60410c | 1 | 1 |
| 5 | 0x60410e | 0x604127 | 1 | 1 |
| 6 | 0x604130 | 0x604134 | 2 | 2 |
| 7 | 0x604136 | 0x60413c | 1 | 2 |
| 8 | 0x60413e | 0x604142 | 1 | 2 |
| 9 | 0x604144 | 0x60414b | 1 | 2 |
| 10 | 0x60414d | 0x604154 | 1 | 2 |
| 11 | 0x604156 | 0x60415a | 1 | 2 |
| 12 | 0x60415c | 0x604168 | 1 | 1 |
| 13 | 0x604169 | 0x604173 | 7 | 2 |
| 14 | 0x604175 | 0x604187 | 1 | 2 |
| 15 | 0x60418d | 0x60419d | 1 | 1 |
| 16 | 0x6041a0 | 0x6041c0 | 2 | 2 |
| 17 | 0x6041c2 | 0x6041c6 | 1 | 2 |
| 18 | 0x6041c8 | 0x6041ce | 1 | 1 |
| 19 | 0x6041d0 | 0x6041e1 | 2 | 2 |
| 20 | 0x6041e3 | 0x604208 | 2 | 0 |
| 21 | 0x60420b | 0x60421a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `abStack_5c` | local | 5 |
| `bVar1` | local | 1 |
| `fVar2` | local | 4 |
| `iStack_4` | local | 8 |
| `iVar3` | local | 15 |
| `iVar5` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `param_3` | param | 2 |
| `param_4` | param | 2 |
| `param_5` | param | 2 |
| `param_6` | param | 2 |
| `param_7` | param | 2 |
| `param_8` | param | 2 |
| `pbVar7` | local | 3 |
| `pcVar4` | local | 3 |
| `pfVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_4 | float |
| parameter | param_5 | float |
| parameter | param_6 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | char |
| parameter | param_7 | undefined2 * |
| parameter | param_8 | undefined2 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x6007a0, 8) |
| global_write | addr: (stack, 0x20, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x20, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006040d0["FUN_006040d0"]
    FUN_00606e70_caller["FUN_00606e70"]
    FUN_00606e70_caller --> FUN_006040d0
    FUN_00606f80_caller["FUN_00606f80"]
    FUN_00606f80_caller --> FUN_006040d0
    FUN_00606060_caller["FUN_00606060"]
    FUN_00606060_caller --> FUN_006040d0
    FUN_006007a0_callee["FUN_006007a0"]
    FUN_006040d0 -->|"call"| FUN_006007a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00606e70` | `—` | `0x606e70` |
| `FUN_00606f80` | `—` | `0x606f80` |
| `FUN_00606060` | `—` | `0x606060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006007a0` | `—` | `0x6007a0` | `0x6041f4` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x606ee5` | FUN_00606e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606f69` | FUN_00606e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606093` | FUN_00606060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606fdf` | FUN_00606f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606ff4` | FUN_00606f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607036` | FUN_00606f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
