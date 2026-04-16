# Function: `operator_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1467ba0` |
| **Signature** | `void * operator_new(uint param_1)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `operator_new` @ `0x1467b7c` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | uint | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x1467b7c\n0x1467ba0"]
    BB1["Block 1\n0x1467b93\n0x1467b9c"]
    BB2["Block 2\n0x1467b83\n0x1467b8c"]
    BB3["Block 3\n0x1467b8e\n0x1467b8e"]
    BB4["Block 4\n0x1467b9e\n0x1467b9f"]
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
| 0 | 0x1467b7c | 0x1467ba0 | 0 | 1 |
| 1 | 0x1467b93 | 0x1467b9c | 3 | 2 |
| 2 | 0x1467b83 | 0x1467b8c | 1 | 2 |
| 3 | 0x1467b8e | 0x1467b8e | 1 | 1 |
| 4 | 0x1467b9e | 0x1467b9f | 1 | 0 |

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
| call_arg | callee: (ram, 0x146a201, 8) |
| call_arg | callee: (ram, 0x1467ca3, 8) |
| call_arg | callee: (ram, 0x1469bb8, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    operator_new["operator_new"]
    FUN_01461b9c_caller["FUN_01461b9c"]
    FUN_01461b9c_caller --> operator_new
    FUN_01471a6c_caller["FUN_01471a6c"]
    FUN_01471a6c_caller --> operator_new
    FUN_014583ac_caller["FUN_014583ac"]
    FUN_014583ac_caller --> operator_new
    FUN_0145f71c_caller["FUN_0145f71c"]
    FUN_0145f71c_caller --> operator_new
    __callnewh_callee["__callnewh"]
    operator_new -->|"call"| __callnewh_callee
    FUN_01467ca3_callee["FUN_01467ca3"]
    operator_new -->|"call"| FUN_01467ca3_callee
    _malloc_callee["_malloc"]
    operator_new -->|"call"| _malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01461b9c` | `—` | `0x1461b9c` |
| `FUN_01471a6c` | `—` | `0x1471a6c` |
| `FUN_014583ac` | `—` | `0x14583ac` |
| `FUN_0145f71c` | `—` | `0x145f71c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__callnewh` | `—` | `0x146a201` | `0x1467b84` | No | No |  |
| `FUN_01467ca3` | `—` | `0x1467ca3` | `0x1467b8e` | No | No |  |
| `_malloc` | `—` | `0x1469bb8` | `0x1467b94` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14583b9` | FUN_014583ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458400` | FUN_014583ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471a85` | FUN_01471a6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f77a` | FUN_0145f71c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1461c19` | FUN_01461b9c | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1467b7c` | operator_new | operator_new | — | UNCONDITIONAL_JUMP | No | Yes |
