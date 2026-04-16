# Function: `operator_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b01ed` |
| **Signature** | `void * operator_new(uint param_1)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 void * __cdecl operator new(unsigned int)

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | uint | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14b01ed\n0x14b01fa"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b01ed | 0x14b01fa | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `pvVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14b033a, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    operator_new["operator_new"]
    FUN_014a9a9c_caller["FUN_014a9a9c"]
    FUN_014a9a9c_caller --> operator_new
    FUN_014ab88c_caller["FUN_014ab88c"]
    FUN_014ab88c_caller --> operator_new
    FUN_014a197c_caller["FUN_014a197c"]
    FUN_014a197c_caller --> operator_new
    FUN_014a86ac_caller["FUN_014a86ac"]
    FUN_014a86ac_caller --> operator_new
    _Allocate_char__caller["_Allocate<char>"]
    _Allocate_char__caller --> operator_new
    FUN_014a9dbc_caller["FUN_014a9dbc"]
    FUN_014a9dbc_caller --> operator_new
    __nh_malloc_callee["__nh_malloc"]
    operator_new -->|"call"| __nh_malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a9a9c` | `—` | `0x14a9a9c` |
| `FUN_014ab88c` | `—` | `0x14ab88c` |
| `FUN_014a197c` | `—` | `0x14a197c` |
| `FUN_014a86ac` | `—` | `0x14a86ac` |
| `_Allocate<char>` | `std` | `0x14ab8ac` |
| `FUN_014a9dbc` | `—` | `0x14a9dbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__nh_malloc` | `—` | `0x14b033a` | `0x14b01f3` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a19dd` | FUN_014a197c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a86fc` | FUN_014a86ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a885e` | FUN_014a86ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a88ab` | FUN_014a86ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a9ac1` | FUN_014a9a9c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14ab896` | FUN_014ab88c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14ab8b3` | std::_Allocate<char> | std | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a9dca` | FUN_014a9dbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b0ed4` | operator_new | — | UNCONDITIONAL_JUMP | No | Yes |
