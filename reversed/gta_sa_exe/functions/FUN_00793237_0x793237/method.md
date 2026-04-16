# Function: `FUN_00793237`

| Property | Value |
| -------- | ----- |
| **Address** | `0x793237` |
| **Signature** | `undefined FUN_00793237(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x793237\n0x793242"]
    BB1["Block 1\n0x79324f\n0x79324f"]
    BB2["Block 2\n0x793244\n0x79324d"]
    BB3["Block 3\n0x793251\n0x793253"]
    BB4["Block 4\n0x793298\n0x79329b"]
    BB5["Block 5\n0x793255\n0x79325f"]
    BB6["Block 6\n0x793261\n0x79326b"]
    BB7["Block 7\n0x79326d\n0x793277"]
    BB8["Block 8\n0x79328a\n0x79328a"]
    BB9["Block 9\n0x793279\n0x793288"]
    BB10["Block 10\n0x79328c\n0x79328e"]
    BB11["Block 11\n0x79329a\n0x79329b"]
    BB12["Block 12\n0x793290\n0x79329b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x793237 | 0x793242 | 0 | 2 |
| 1 | 0x79324f | 0x79324f | 1 | 1 |
| 2 | 0x793244 | 0x79324d | 1 | 1 |
| 3 | 0x793251 | 0x793253 | 2 | 2 |
| 4 | 0x793298 | 0x79329b | 1 | 0 |
| 5 | 0x793255 | 0x79325f | 1 | 2 |
| 6 | 0x793261 | 0x79326b | 1 | 2 |
| 7 | 0x79326d | 0x793277 | 2 | 2 |
| 8 | 0x79328a | 0x79328a | 1 | 1 |
| 9 | 0x793279 | 0x793288 | 1 | 1 |
| 10 | 0x79328c | 0x79328e | 2 | 2 |
| 11 | 0x79329a | 0x79329b | 1 | 0 |
| 12 | 0x793290 | 0x79329b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 4 |
| `param_1` | param | 1 |
| `puVar2` | local | 3 |
| `pvVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x782e1d, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x781fab, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00793237["FUN_00793237"]
    FUN_007999f2_caller["FUN_007999f2"]
    FUN_007999f2_caller --> FUN_00793237
    FUN_0079329e_caller["FUN_0079329e"]
    FUN_0079329e_caller --> FUN_00793237
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_00793237
    operator_new_callee["operator_new"]
    FUN_00793237 -->|"call"| operator_new_callee
    FUN_00782e1d_callee["FUN_00782e1d"]
    FUN_00793237 -->|"call"| FUN_00782e1d_callee
    None_callee[""]
    FUN_00793237 --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_00793237 -->|"call"| operator_new_callee
    FUN_00781fab_callee["FUN_00781fab"]
    FUN_00793237 -->|"call"| FUN_00781fab_callee
    None_callee[""]
    FUN_00793237 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007999f2` | `—` | `0x7999f2` |
| `FUN_0079329e` | `—` | `0x79329e` |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x79323a` | No | No |  |
| `FUN_00782e1d` | `—` | `0x782e1d` | `0x793246` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x793263` | Yes | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79326f` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x793283` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x793296` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79333b` | FUN_0079329e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a35b` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b50f` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
