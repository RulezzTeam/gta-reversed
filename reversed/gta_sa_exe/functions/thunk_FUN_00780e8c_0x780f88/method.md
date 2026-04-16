# Function: `thunk_FUN_00780e8c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x780f88` |
| **Signature** | `undefined thunk_FUN_00780e8c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00780e8c` @ `0x780e8c` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x780e8c\n0x780f88"]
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
| 0 | 0x780e8c | 0x780f88 | 0 | 2 |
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
    thunk_FUN_00780e8c["thunk_FUN_00780e8c"]
    FUN_0077eef7_caller["FUN_0077eef7"]
    FUN_0077eef7_caller --> thunk_FUN_00780e8c
    operator_new_callee["operator_new"]
    thunk_FUN_00780e8c -->|"call"| operator_new_callee
    FUN_00780e74_callee["FUN_00780e74"]
    thunk_FUN_00780e8c -->|"call"| FUN_00780e74_callee
    None_callee[""]
    thunk_FUN_00780e8c --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_00780e8c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0077eef7` | `—` | `0x77eef7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x780ea0` | No | No |  |
| `FUN_00780e74` | `—` | `0x780e74` | `0x780eac` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x780eca` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x780ed9` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77f053` | FUN_0077eef7 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x780e8c` | FUN_00780e8c | thunk_FUN_00780e8c | — | UNCONDITIONAL_JUMP | No | Yes |
