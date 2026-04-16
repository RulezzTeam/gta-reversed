# Function: `FUN_0078543d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78543d` |
| **Signature** | `undefined FUN_0078543d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x78543d\n0x785447"]
    BB1["Block 1\n0x785453\n0x785476"]
    BB2["Block 2\n0x785478\n0x78548a"]
    BB3["Block 3\n0x78548c\n0x78549c"]
    BB4["Block 4\n0x78549f\n0x78549f"]
    BB5["Block 5\n0x78549f\n0x78549f"]
    BB6["Block 6\n0x7854a1\n0x7854a3"]
    BB7["Block 7\n0x7854a6\n0x7854a6"]
    BB8["Block 8\n0x7854a6\n0x7854a6"]
    BB9["Block 9\n0x7854a8\n0x7854b6"]
    BB10["Block 10\n0x7854b9\n0x7854b9"]
    BB11["Block 11\n0x7854b9\n0x7854b9"]
    BB12["Block 12\n0x7854bb\n0x7854bd"]
    BB13["Block 13\n0x7854c0\n0x7854c0"]
    BB14["Block 14\n0x7854c0\n0x7854c0"]
    BB15["Block 15\n0x7854c2\n0x7854e1"]
    BB16["Block 16\n0x7854da\n0x7854da"]
    BB17["Block 17\n0x785449\n0x78544e"]
    BB18["Block 18\n0x7854df\n0x7854e1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB17
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB14
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78543d | 0x785447 | 0 | 2 |
| 1 | 0x785453 | 0x785476 | 1 | 2 |
| 2 | 0x785478 | 0x78548a | 1 | 2 |
| 3 | 0x78548c | 0x78549c | 1 | 1 |
| 4 | 0x78549f | 0x78549f | 2 | 2 |
| 5 | 0x78549f | 0x78549f | 1 | 1 |
| 6 | 0x7854a1 | 0x7854a3 | 1 | 1 |
| 7 | 0x7854a6 | 0x7854a6 | 2 | 2 |
| 8 | 0x7854a6 | 0x7854a6 | 1 | 1 |
| 9 | 0x7854a8 | 0x7854b6 | 1 | 1 |
| 10 | 0x7854b9 | 0x7854b9 | 2 | 2 |
| 11 | 0x7854b9 | 0x7854b9 | 1 | 1 |
| 12 | 0x7854bb | 0x7854bd | 1 | 1 |
| 13 | 0x7854c0 | 0x7854c0 | 2 | 2 |
| 14 | 0x7854c0 | 0x7854c0 | 1 | 1 |
| 15 | 0x7854c2 | 0x7854e1 | 1 | 0 |
| 16 | 0x7854da | 0x7854da | 2 | 1 |
| 17 | 0x785449 | 0x78544e | 1 | 1 |
| 18 | 0x7854df | 0x7854e1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar5` | local | 12 |
| `puVar6` | local | 12 |
| `pvVar2` | local | 2 |
| `uVar1` | local | 3 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000122, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000142, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0078543d["FUN_0078543d"]
    FUN_007a4be2_caller["FUN_007a4be2"]
    FUN_007a4be2_caller --> FUN_0078543d
    FUN_00789ba9_caller["FUN_00789ba9"]
    FUN_00789ba9_caller --> FUN_0078543d
    FUN_0078506d_caller["FUN_0078506d"]
    FUN_0078506d_caller --> FUN_0078543d
    FUN_0079e025_caller["FUN_0079e025"]
    FUN_0079e025_caller --> FUN_0078543d
    operator_new_callee["operator_new"]
    FUN_0078543d -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_0078543d -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a4be2` | `—` | `0x7a4be2` |
| `FUN_00789ba9` | `—` | `0x789ba9` |
| `FUN_0078506d` | `—` | `0x78506d` |
| `FUN_0079e025` | `—` | `0x79e025` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x78546b` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x78547f` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x785094` | FUN_0078506d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e34e` | FUN_0079e025 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4cb7` | FUN_007a4be2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789e25` | FUN_00789ba9 | — | UNCONDITIONAL_CALL | Yes | Yes |
