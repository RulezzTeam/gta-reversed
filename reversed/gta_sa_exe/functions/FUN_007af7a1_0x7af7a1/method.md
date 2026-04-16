# Function: `FUN_007af7a1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7af7a1` |
| **Signature** | `undefined FUN_007af7a1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7af7a1\n0x7af7af"]
    BB1["Block 1\n0x7af7b1\n0x7af7b1"]
    BB2["Block 2\n0x7af7b6\n0x7af7c4"]
    BB3["Block 3\n0x7af7c6\n0x7af7cc"]
    BB4["Block 4\n0x7af7ce\n0x7af7d2"]
    BB5["Block 5\n0x7af7d4\n0x7af7d6"]
    BB6["Block 6\n0x7af832\n0x7af832"]
    BB7["Block 7\n0x7af7d8\n0x7af7ea"]
    BB8["Block 8\n0x7af7f3\n0x7af808"]
    BB9["Block 9\n0x7af80b\n0x7af80b"]
    BB10["Block 10\n0x7af80d\n0x7af80f"]
    BB11["Block 11\n0x7af812\n0x7af812"]
    BB12["Block 12\n0x7af814\n0x7af81a"]
    BB13["Block 13\n0x7af812\n0x7af812"]
    BB14["Block 14\n0x7af80b\n0x7af80b"]
    BB15["Block 15\n0x7af7ec\n0x7af7f1"]
    BB16["Block 16\n0x7af834\n0x7af836"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB16
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7af7a1 | 0x7af7af | 0 | 2 |
| 1 | 0x7af7b1 | 0x7af7b1 | 1 | 1 |
| 2 | 0x7af7b6 | 0x7af7c4 | 2 | 2 |
| 3 | 0x7af7c6 | 0x7af7cc | 1 | 1 |
| 4 | 0x7af7ce | 0x7af7d2 | 2 | 2 |
| 5 | 0x7af7d4 | 0x7af7d6 | 2 | 2 |
| 6 | 0x7af832 | 0x7af832 | 1 | 1 |
| 7 | 0x7af7d8 | 0x7af7ea | 1 | 2 |
| 8 | 0x7af7f3 | 0x7af808 | 1 | 1 |
| 9 | 0x7af80b | 0x7af80b | 2 | 2 |
| 10 | 0x7af80d | 0x7af80f | 1 | 1 |
| 11 | 0x7af812 | 0x7af812 | 2 | 2 |
| 12 | 0x7af814 | 0x7af81a | 1 | 0 |
| 13 | 0x7af812 | 0x7af812 | 1 | 1 |
| 14 | 0x7af80b | 0x7af80b | 1 | 1 |
| 15 | 0x7af7ec | 0x7af7f1 | 1 | 1 |
| 16 | 0x7af834 | 0x7af836 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 7 |
| `puVar6` | local | 6 |
| `uVar2` | local | 3 |
| `uVar3` | local | 4 |
| `uVar5` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000bc, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007af7a1["FUN_007af7a1"]
    FUN_007b25ab_caller["FUN_007b25ab"]
    FUN_007b25ab_caller --> FUN_007af7a1
    FUN_007abb88_caller["FUN_007abb88"]
    FUN_007abb88_caller --> FUN_007af7a1
    FUN_007b2c7b_caller["FUN_007b2c7b"]
    FUN_007b2c7b_caller --> FUN_007af7a1
    FUN_007b25d6_caller["FUN_007b25d6"]
    FUN_007b25d6_caller --> FUN_007af7a1
    operator_new_callee["operator_new"]
    FUN_007af7a1 -->|"call"| operator_new_callee
    _free_callee["_free"]
    FUN_007af7a1 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b25ab` | `—` | `0x7b25ab` |
| `FUN_007abb88` | `—` | `0x7abb88` |
| `FUN_007b2c7b` | `—` | `0x7b2c7b` |
| `FUN_007b25d6` | `—` | `0x7b25d6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x7af7de` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x7af81a` | No | Yes | _free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b25b0` | FUN_007b25ab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abb8d` | FUN_007abb88 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2bc3` | FUN_007b25d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b31df` | FUN_007b2c7b | — | UNCONDITIONAL_CALL | Yes | Yes |
