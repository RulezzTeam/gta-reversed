# Function: `FUN_00730330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x730330` |
| **Signature** | `undefined FUN_00730330(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x730330\n0x73033b"]
    BB1["Block 1\n0x7303a8\n0x7303aa"]
    BB2["Block 2\n0x73033d\n0x730357"]
    BB3["Block 3\n0x730360\n0x730362"]
    BB4["Block 4\n0x730364\n0x730374"]
    BB5["Block 5\n0x730376\n0x730379"]
    BB6["Block 6\n0x730380\n0x730392"]
    BB7["Block 7\n0x730395\n0x730399"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x730330 | 0x73033b | 0 | 2 |
| 1 | 0x7303a8 | 0x7303aa | 1 | 0 |
| 2 | 0x73033d | 0x730357 | 1 | 2 |
| 3 | 0x730360 | 0x730362 | 2 | 2 |
| 4 | 0x730364 | 0x730374 | 1 | 2 |
| 5 | 0x730376 | 0x730379 | 3 | 2 |
| 6 | 0x730380 | 0x730392 | 2 | 2 |
| 7 | 0x730395 | 0x730399 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `piVar1` | local | 1 |
| `pvVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x7900, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00730330["FUN_00730330"]
    FUN_00730d30_caller["FUN_00730d30"]
    FUN_00730d30_caller --> FUN_00730330
    operator_new_callee["operator_new"]
    FUN_00730330 -->|"call"| operator_new_callee
    None_callee[""]
    FUN_00730330 --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_00730330 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00730d30` | `—` | `0x730d30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x730346` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x730389` | Yes | No |  |
| `_free` | `—` | `0x8214bd` | `0x730399` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x730d90` | FUN_00730d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730dfb` | FUN_00730d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
