# Function: `FUN_007304b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7304b0` |
| **Signature** | `undefined FUN_007304b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7304b0\n0x7304ba"]
    BB1["Block 1\n0x7304ff\n0x730501"]
    BB2["Block 2\n0x7304bc\n0x7304d6"]
    BB3["Block 3\n0x7304d8\n0x7304da"]
    BB4["Block 4\n0x7304dc\n0x7304eb"]
    BB5["Block 5\n0x7304ed\n0x7304f1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7304b0 | 0x7304ba | 0 | 2 |
| 1 | 0x7304ff | 0x730501 | 1 | 0 |
| 2 | 0x7304bc | 0x7304d6 | 1 | 2 |
| 3 | 0x7304d8 | 0x7304da | 2 | 2 |
| 4 | 0x7304dc | 0x7304eb | 1 | 2 |
| 5 | 0x7304ed | 0x7304f1 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pvVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007304b0["FUN_007304b0"]
    FUN_00730b30_caller["FUN_00730b30"]
    FUN_00730b30_caller --> FUN_007304b0
    operator_new_callee["operator_new"]
    FUN_007304b0 -->|"call"| operator_new_callee
    _free_callee["_free"]
    FUN_007304b0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00730b30` | `—` | `0x730b30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x7304c5` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x7304f1` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x730b47` | FUN_00730b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
