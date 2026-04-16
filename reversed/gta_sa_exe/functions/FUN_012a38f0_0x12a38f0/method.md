# Function: `FUN_012a38f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a38f0` |
| **Signature** | `undefined FUN_012a38f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x12a38f0\n0x12a393a"]
    BB1["Block 1\n0x12a394c\n0x12a3952"]
    BB2["Block 2\n0x12a393c\n0x12a394a"]
    BB3["Block 3\n0x12a3955\n0x12a3958"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a38f0 | 0x12a393a | 0 | 2 |
| 1 | 0x12a394c | 0x12a3952 | 1 | 1 |
| 2 | 0x12a393c | 0x12a394a | 1 | 1 |
| 3 | 0x12a3955 | 0x12a3958 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pvVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |
| parameter | param_2 | ushort |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000005d, 4) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x12a3960, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a38f0["FUN_012a38f0"]
    FUN_012a39c0_caller["FUN_012a39c0"]
    FUN_012a39c0_caller --> FUN_012a38f0
    operator_new_callee["operator_new"]
    FUN_012a38f0 -->|"call"| operator_new_callee
    _memcpy_callee["_memcpy"]
    FUN_012a38f0 -->|"call"| _memcpy_callee
    FUN_012a3960_callee["FUN_012a3960"]
    FUN_012a38f0 -->|"call"| FUN_012a3960_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a39c0` | `—` | `0x12a39c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x115cedd` | `0x12a3909` | No | Yes | operator_new |
| `_memcpy` | `—` | `0x115b060` | `0x12a392e` | No | No |  |
| `FUN_012a3960` | `—` | `0x12a3960` | `0x12a393f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a3a02` | FUN_012a39c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
