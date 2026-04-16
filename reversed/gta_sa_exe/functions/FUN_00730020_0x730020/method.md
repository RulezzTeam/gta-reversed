# Function: `FUN_00730020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x730020` |
| **Signature** | `undefined FUN_00730020(void)` |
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
    BB0["Block 0\n0x730020\n0x73002b"]
    BB1["Block 1\n0x730098\n0x73009a"]
    BB2["Block 2\n0x73002d\n0x730047"]
    BB3["Block 3\n0x730050\n0x730052"]
    BB4["Block 4\n0x730054\n0x730064"]
    BB5["Block 5\n0x730066\n0x730069"]
    BB6["Block 6\n0x730070\n0x730082"]
    BB7["Block 7\n0x730085\n0x730089"]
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
| 0 | 0x730020 | 0x73002b | 0 | 2 |
| 1 | 0x730098 | 0x73009a | 1 | 0 |
| 2 | 0x73002d | 0x730047 | 1 | 2 |
| 3 | 0x730050 | 0x730052 | 2 | 2 |
| 4 | 0x730054 | 0x730064 | 1 | 2 |
| 5 | 0x730066 | 0x730069 | 3 | 2 |
| 6 | 0x730070 | 0x730082 | 2 | 2 |
| 7 | 0x730085 | 0x730089 | 2 | 0 |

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
    FUN_00730020["FUN_00730020"]
    FUN_00730b70_caller["FUN_00730b70"]
    FUN_00730b70_caller --> FUN_00730020
    operator_new_callee["operator_new"]
    FUN_00730020 -->|"call"| operator_new_callee
    None_callee[""]
    FUN_00730020 --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_00730020 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00730b70` | `—` | `0x730b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x730036` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x730079` | Yes | No |  |
| `_free` | `—` | `0x8214bd` | `0x730089` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x730c96` | FUN_00730b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730cdf` | FUN_00730b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
