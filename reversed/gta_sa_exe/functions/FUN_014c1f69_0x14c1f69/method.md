# Function: `FUN_014c1f69`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c1f69` |
| **Signature** | `undefined FUN_014c1f69(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x14c1f69\n0x14c1f91"]
    BB1["Block 1\n0x14c2043\n0x14c2051"]
    BB2["Block 2\n0x14c1f97\n0x14c1f9f"]
    BB3["Block 3\n0x14c1fdc\n0x14c1fdf"]
    BB4["Block 4\n0x14c1fe1\n0x14c2006"]
    BB5["Block 5\n0x14c2008\n0x14c2014"]
    BB6["Block 6\n0x14c2017\n0x14c2020"]
    BB7["Block 7\n0x14c1fa1\n0x14c1fb9"]
    BB8["Block 8\n0x14c1fbb\n0x14c1fc3"]
    BB9["Block 9\n0x14c1fc4\n0x14c1fd1"]
    BB10["Block 10\n0x14c2024\n0x14c2024"]
    BB11["Block 11\n0x14c2043\n0x14c2051"]
    BB12["Block 12\n0x14c2035\n0x14c2051"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB12
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c1f69 | 0x14c1f91 | 0 | 2 |
| 1 | 0x14c2043 | 0x14c2051 | 1 | 0 |
| 2 | 0x14c1f97 | 0x14c1f9f | 1 | 2 |
| 3 | 0x14c1fdc | 0x14c1fdf | 1 | 2 |
| 4 | 0x14c1fe1 | 0x14c2006 | 1 | 2 |
| 5 | 0x14c2008 | 0x14c2014 | 1 | 1 |
| 6 | 0x14c2017 | 0x14c2020 | 2 | 1 |
| 7 | 0x14c1fa1 | 0x14c1fb9 | 1 | 2 |
| 8 | 0x14c1fbb | 0x14c1fc3 | 1 | 1 |
| 9 | 0x14c1fc4 | 0x14c1fd1 | 2 | 1 |
| 10 | 0x14c2024 | 0x14c2024 | 2 | 2 |
| 11 | 0x14c2043 | 0x14c2051 | 1 | 0 |
| 12 | 0x14c2035 | 0x14c2051 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_20` | local | 13 |
| `iStack_28` | local | 13 |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `pvStack_14` | local | 14 |
| `uStack_10` | local | 14 |
| `uStack_24` | local | 3 |
| `uStack_2c` | local | 3 |
| `uStack_8` | local | 16 |
| `uStack_c` | local | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14c1db6, 8) |
| call_arg | callee: (ram, 0x14c2e53, 8) |
| call_arg | callee: (ram, 0x14c2e7e, 8) |
| call_arg | callee: (ram, 0x14c1fd3, 8) |
| call_arg | callee: (ram, 0x14c1db6, 8) |
| call_arg | callee: (ram, 0x14c38b8, 8) |
| call_arg | callee: (ram, 0x14c390f, 8) |
| call_arg | callee: (ram, 0x14c202b, 8) |
| call_arg | callee: (ram, 0x10006090, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c1f69["FUN_014c1f69"]
    FUN_014c17e9_caller["FUN_014c17e9"]
    FUN_014c17e9_caller --> FUN_014c1f69
    FUN_014c14e3_caller["FUN_014c14e3"]
    FUN_014c14e3_caller --> FUN_014c1f69
    FUN_014c148f_caller["FUN_014c148f"]
    FUN_014c148f_caller --> FUN_014c1f69
    FUN_014c1233_caller["FUN_014c1233"]
    FUN_014c1233_caller --> FUN_014c1f69
    FUN_014c1d4a_caller["FUN_014c1d4a"]
    FUN_014c1d4a_caller --> FUN_014c1f69
    FUN_014c1db6_caller["FUN_014c1db6"]
    FUN_014c1db6_caller --> FUN_014c1f69
    FUN_014c1db6_callee["FUN_014c1db6"]
    FUN_014c1f69 -->|"call"| FUN_014c1db6_callee
    FUN_014c2e53_callee["FUN_014c2e53"]
    FUN_014c1f69 -->|"call"| FUN_014c2e53_callee
    FUN_014c2e7e_callee["FUN_014c2e7e"]
    FUN_014c1f69 -->|"call"| FUN_014c2e7e_callee
    FUN_014c1fd3_callee["FUN_014c1fd3"]
    FUN_014c1f69 -->|"call"| FUN_014c1fd3_callee
    FUN_014c1db6_callee["FUN_014c1db6"]
    FUN_014c1f69 -->|"call"| FUN_014c1db6_callee
    FUN_014c38b8_callee["FUN_014c38b8"]
    FUN_014c1f69 -->|"call"| FUN_014c38b8_callee
    FUN_014c390f_callee["FUN_014c390f"]
    FUN_014c1f69 -->|"call"| FUN_014c390f_callee
    FUN_014c202b_callee["FUN_014c202b"]
    FUN_014c1f69 -->|"call"| FUN_014c202b_callee
    None_callee[""]
    FUN_014c1f69 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c17e9` | `—` | `0x14c17e9` |
| `FUN_014c14e3` | `—` | `0x14c14e3` |
| `FUN_014c148f` | `—` | `0x14c148f` |
| `FUN_014c1233` | `—` | `0x14c1233` |
| `FUN_014c1d4a` | `—` | `0x14c1d4a` |
| `FUN_014c1db6` | `—` | `0x14c1db6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014c1db6` | `—` | `0x14c1db6` | `0x14c1fa3` | No | No |  |
| `FUN_014c2e53` | `—` | `0x14c2e53` | `0x14c1fae` | No | No |  |
| `FUN_014c2e7e` | `—` | `0x14c2e7e` | `0x14c1fbd` | No | No |  |
| `FUN_014c1fd3` | `—` | `0x14c1fd3` | `0x14c1fc8` | No | No |  |
| `FUN_014c1db6` | `—` | `0x14c1db6` | `0x14c1fe3` | No | No |  |
| `FUN_014c38b8` | `—` | `0x14c38b8` | `0x14c1ff9` | No | No |  |
| `FUN_014c390f` | `—` | `0x14c390f` | `0x14c200f` | No | No |  |
| `FUN_014c202b` | `—` | `0x14c202b` | `0x14c201b` | No | No |  |
| `(ram, 0x10006090, 4)` | `—` | `(ram, 0x10006090, 4)` | `0x14c203d` | Yes | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c125f` | FUN_014c1233 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c126d` | FUN_014c1233 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c127b` | FUN_014c1233 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1289` | FUN_014c1233 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1297` | FUN_014c1233 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c12a5` | FUN_014c1233 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c12b6` | FUN_014c1233 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c12bd` | FUN_014c1233 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c14cb` | FUN_014c148f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1580` | FUN_014c14e3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c18a8` | FUN_014c17e9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1d82` | FUN_014c1d4a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1dfd` | FUN_014c1db6 | — | UNCONDITIONAL_CALL | Yes | Yes |
