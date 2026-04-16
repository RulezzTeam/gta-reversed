# Function: `FUN_00780e8c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x780e8c` |
| **Signature** | `undefined FUN_00780e8c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x780e8c\n0x780e93"]
    BB1["Block 1\n0x780e9c\n0x780ea8"]
    BB2["Block 2\n0x780eb5\n0x780eb5"]
    BB3["Block 3\n0x780eaa\n0x780eb3"]
    BB4["Block 4\n0x780eb7\n0x780eb9"]
    BB5["Block 5\n0x780ec2\n0x780ed1"]
    BB6["Block 6\n0x780ee0\n0x780ee2"]
    BB7["Block 7\n0x780ed3\n0x780ede"]
    BB8["Block 8\n0x780ebb\n0x780ec0"]
    BB9["Block 9\n0x780e95\n0x780e9a"]
    BB10["Block 10\n0x780ee6\n0x780ee7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x780e8c | 0x780e93 | 0 | 2 |
| 1 | 0x780e9c | 0x780ea8 | 1 | 2 |
| 2 | 0x780eb5 | 0x780eb5 | 1 | 1 |
| 3 | 0x780eaa | 0x780eb3 | 1 | 1 |
| 4 | 0x780eb7 | 0x780eb9 | 2 | 2 |
| 5 | 0x780ec2 | 0x780ed1 | 1 | 2 |
| 6 | 0x780ee0 | 0x780ee2 | 1 | 1 |
| 7 | 0x780ed3 | 0x780ede | 1 | 1 |
| 8 | 0x780ebb | 0x780ec0 | 1 | 1 |
| 9 | 0x780e95 | 0x780e9a | 1 | 1 |
| 10 | 0x780ee6 | 0x780ee7 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar3` | local | 3 |
| `pvVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x780e74, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00780e8c["FUN_00780e8c"]
    FUN_007b32c6_caller["FUN_007b32c6"]
    FUN_007b32c6_caller --> FUN_00780e8c
    FUN_007715f1_caller["FUN_007715f1"]
    FUN_007715f1_caller --> FUN_00780e8c
    FUN_0076e5fb_caller["FUN_0076e5fb"]
    FUN_0076e5fb_caller --> FUN_00780e8c
    FUN_00765ff1_caller["FUN_00765ff1"]
    FUN_00765ff1_caller --> FUN_00780e8c
    FUN_0079452c_caller["FUN_0079452c"]
    FUN_0079452c_caller --> FUN_00780e8c
    FUN_007abda5_caller["FUN_007abda5"]
    FUN_007abda5_caller --> FUN_00780e8c
    operator_new_callee["operator_new"]
    FUN_00780e8c -->|"call"| operator_new_callee
    FUN_00780e74_callee["FUN_00780e74"]
    FUN_00780e8c -->|"call"| FUN_00780e74_callee
    None_callee[""]
    FUN_00780e8c --->|"indirect"| None_callee
    None_callee[""]
    FUN_00780e8c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b32c6` | `—` | `0x7b32c6` |
| `FUN_007715f1` | `—` | `0x7715f1` |
| `FUN_0076e5fb` | `—` | `0x76e5fb` |
| `FUN_00765ff1` | `—` | `0x765ff1` |
| `FUN_0079452c` | `—` | `0x79452c` |
| `FUN_007abda5` | `—` | `0x7abda5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x780ea0` | No | No |  |
| `FUN_00780e74` | `—` | `0x780e74` | `0x780eac` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x780eca` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x780ed9` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76e615` | FUN_0076e5fb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766055` | FUN_00765ff1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771603` | FUN_007715f1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780f88` | thunk_FUN_00780e8c | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x7945be` | FUN_0079452c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac22a` | FUN_007abda5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3afd` | FUN_007b32c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
