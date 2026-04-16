# Function: `FUN_0080b730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80b730` |
| **Signature** | `undefined FUN_0080b730(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x80b730\n0x80b73d"]
    BB1["Block 1\n0x80b743\n0x80b795"]
    BB2["Block 2\n0x80b79b\n0x80b7a6"]
    BB3["Block 3\n0x80b7ac\n0x80b7b7"]
    BB4["Block 4\n0x80b7bd\n0x80b7c8"]
    BB5["Block 5\n0x80b7ce\n0x80b7d9"]
    BB6["Block 6\n0x80b7df\n0x80b7ea"]
    BB7["Block 7\n0x80b7f0\n0x80b7fd"]
    BB8["Block 8\n0x80b803\n0x80b80c"]
    BB9["Block 9\n0x80b812\n0x80b815"]
    BB10["Block 10\n0x80b817\n0x80b81a"]
    BB11["Block 11\n0x80b81c\n0x80b825"]
    BB12["Block 12\n0x80b827\n0x80b830"]
    BB13["Block 13\n0x80b832\n0x80b83c"]
    BB14["Block 14\n0x80b83e\n0x80b848"]
    BB15["Block 15\n0x80b84a\n0x80b854"]
    BB16["Block 16\n0x80b856\n0x80b85a"]
    BB17["Block 17\n0x80b877\n0x80b879"]
    BB18["Block 18\n0x80b87f\n0x80b889"]
    BB19["Block 19\n0x80b88d\n0x80b902"]
    BB20["Block 20\n0x80b904\n0x80b90b"]
    BB21["Block 21\n0x80b85c\n0x80b876"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB20
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB20
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB20
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80b730 | 0x80b73d | 0 | 2 |
| 1 | 0x80b743 | 0x80b795 | 1 | 2 |
| 2 | 0x80b79b | 0x80b7a6 | 1 | 2 |
| 3 | 0x80b7ac | 0x80b7b7 | 1 | 2 |
| 4 | 0x80b7bd | 0x80b7c8 | 1 | 2 |
| 5 | 0x80b7ce | 0x80b7d9 | 1 | 2 |
| 6 | 0x80b7df | 0x80b7ea | 1 | 2 |
| 7 | 0x80b7f0 | 0x80b7fd | 1 | 2 |
| 8 | 0x80b803 | 0x80b80c | 1 | 2 |
| 9 | 0x80b812 | 0x80b815 | 1 | 2 |
| 10 | 0x80b817 | 0x80b81a | 1 | 2 |
| 11 | 0x80b81c | 0x80b825 | 1 | 2 |
| 12 | 0x80b827 | 0x80b830 | 1 | 2 |
| 13 | 0x80b832 | 0x80b83c | 1 | 2 |
| 14 | 0x80b83e | 0x80b848 | 1 | 2 |
| 15 | 0x80b84a | 0x80b854 | 1 | 2 |
| 16 | 0x80b856 | 0x80b85a | 1 | 2 |
| 17 | 0x80b877 | 0x80b879 | 8 | 2 |
| 18 | 0x80b87f | 0x80b889 | 1 | 1 |
| 19 | 0x80b88d | 0x80b902 | 2 | 2 |
| 20 | 0x80b904 | 0x80b90b | 11 | 0 |
| 21 | 0x80b85c | 0x80b876 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 1 |
| `iStack_10` | local | 4 |
| `iStack_14` | local | 2 |
| `iStack_18` | local | 2 |
| `iStack_1c` | local | 2 |
| `iStack_20` | local | 2 |
| `iStack_4` | local | 5 |
| `iStack_8` | local | 4 |
| `iStack_c` | local | 4 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_3 | int |
| parameter | param_4 | int * |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80b910, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x80b730, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0080b730["FUN_0080b730"]
    FUN_0080b730_caller["FUN_0080b730"]
    FUN_0080b730_caller --> FUN_0080b730
    FUN_0080af60_caller["FUN_0080af60"]
    FUN_0080af60_caller --> FUN_0080b730
    FUN_0080ba30_caller["FUN_0080ba30"]
    FUN_0080ba30_caller --> FUN_0080b730
    FUN_0080b910_callee["FUN_0080b910"]
    FUN_0080b730 -->|"call"| FUN_0080b910_callee
    FUN_0080b730_callee["FUN_0080b730"]
    FUN_0080b730 -->|"call"| FUN_0080b730_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080b730` | `—` | `0x80b730` |
| `FUN_0080af60` | `—` | `0x80af60` |
| `FUN_0080ba30` | `—` | `0x80ba30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0080b910` | `—` | `0x80b910` | `0x80b867` | No | No |  |
| `FUN_0080b730` | `—` | `0x80b730` | `0x80b8eb` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80b108` | FUN_0080af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b2cc` | FUN_0080af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b31d` | FUN_0080af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b8eb` | FUN_0080b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80baf1` | FUN_0080ba30 | — | UNCONDITIONAL_CALL | Yes | Yes |
