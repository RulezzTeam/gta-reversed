# Function: `operator_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148dbb9` |
| **Signature** | `void * operator_new(uint param_1)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `operator_new` @ `0x148dbbe` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | uint | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x148dbb9\n0x148dbc3"]
    BB1["Block 1\n0x148dbd5\n0x148dbde"]
    BB2["Block 2\n0x148dbc5\n0x148dbce"]
    BB3["Block 3\n0x148dbd0\n0x148dbd0"]
    BB4["Block 4\n0x148dbe0\n0x148dbe1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148dbb9 | 0x148dbc3 | 0 | 1 |
| 1 | 0x148dbd5 | 0x148dbde | 3 | 2 |
| 2 | 0x148dbc5 | 0x148dbce | 1 | 2 |
| 3 | 0x148dbd0 | 0x148dbd0 | 1 | 1 |
| 4 | 0x148dbe0 | 0x148dbe1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `pvVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148f8a0, 8) |
| call_arg | callee: (ram, 0x148de2d, 8) |
| call_arg | callee: (ram, 0x148eb36, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    operator_new["operator_new"]
    FUN_0148542c_caller["FUN_0148542c"]
    FUN_0148542c_caller --> operator_new
    __callnewh_callee["__callnewh"]
    operator_new -->|"call"| __callnewh_callee
    FUN_0148de2d_callee["FUN_0148de2d"]
    operator_new -->|"call"| FUN_0148de2d_callee
    _malloc_callee["_malloc"]
    operator_new -->|"call"| _malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148542c` | `—` | `0x148542c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__callnewh` | `—` | `0x148f8a0` | `0x148dbc6` | No | No |  |
| `FUN_0148de2d` | `—` | `0x148de2d` | `0x148dbd0` | No | No |  |
| `_malloc` | `—` | `0x148eb36` | `0x148dbd6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148548d` | FUN_0148542c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14854da` | FUN_0148542c | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x148dbbe` | operator_new | operator_new | — | UNCONDITIONAL_JUMP | No | Yes |
