# Function: `FUN_00785a61`

| Property | Value |
| -------- | ----- |
| **Address** | `0x785a61` |
| **Signature** | `undefined FUN_00785a61(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x785a61\n0x785a6f"]
    BB1["Block 1\n0x785a71\n0x785a73"]
    BB2["Block 2\n0x785a76\n0x785a7b"]
    BB3["Block 3\n0x785a7d\n0x785a8d"]
    BB4["Block 4\n0x785a96\n0x785a9d"]
    BB5["Block 5\n0x785a9f\n0x785a9f"]
    BB6["Block 6\n0x785aa1\n0x785aa3"]
    BB7["Block 7\n0x785aa6\n0x785aa6"]
    BB8["Block 8\n0x785aa8\n0x785aab"]
    BB9["Block 9\n0x785aa6\n0x785aa6"]
    BB10["Block 10\n0x785a9f\n0x785a9f"]
    BB11["Block 11\n0x785a8f\n0x785aba"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x785a61 | 0x785a6f | 0 | 2 |
| 1 | 0x785a71 | 0x785a73 | 1 | 1 |
| 2 | 0x785a76 | 0x785a7b | 2 | 2 |
| 3 | 0x785a7d | 0x785a8d | 1 | 2 |
| 4 | 0x785a96 | 0x785a9d | 1 | 1 |
| 5 | 0x785a9f | 0x785a9f | 2 | 2 |
| 6 | 0x785aa1 | 0x785aa3 | 1 | 1 |
| 7 | 0x785aa6 | 0x785aa6 | 2 | 2 |
| 8 | 0x785aa8 | 0x785aab | 2 | 0 |
| 9 | 0x785aa6 | 0x785aa6 | 1 | 1 |
| 10 | 0x785a9f | 0x785a9f | 1 | 1 |
| 11 | 0x785a8f | 0x785aba | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 7 |
| `pcVar2` | local | 4 |
| `pcVar3` | local | 7 |
| `uVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x10000090, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00785a61["FUN_00785a61"]
    FUN_00789ba9_caller["FUN_00789ba9"]
    FUN_00789ba9_caller --> FUN_00785a61
    FUN_00789a92_caller["FUN_00789a92"]
    FUN_00789a92_caller --> FUN_00785a61
    FUN_0077be0f_caller["FUN_0077be0f"]
    FUN_0077be0f_caller --> FUN_00785a61
    operator_new_callee["operator_new"]
    FUN_00785a61 -->|"call"| operator_new_callee
    _free_callee["_free"]
    FUN_00785a61 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00789ba9` | `—` | `0x789ba9` |
| `FUN_00789a92` | `—` | `0x789a92` |
| `FUN_0077be0f` | `—` | `0x77be0f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x785a83` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x785aab` | No | Yes | _free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x789b98` | FUN_00789a92 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77be71` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789e44` | FUN_00789ba9 | — | UNCONDITIONAL_CALL | Yes | Yes |
