# Function: `operator_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1467b7c` |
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

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x1467b7c\n0x1467b81"]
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
| 0 | 0x1467b7c | 0x1467b81 | 0 | 1 |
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
    FUN_0145be5c_caller["FUN_0145be5c"]
    FUN_0145be5c_caller --> operator_new
    FUN_014608bc_caller["FUN_014608bc"]
    FUN_014608bc_caller --> operator_new
    FUN_014579cc_caller["FUN_014579cc"]
    FUN_014579cc_caller --> operator_new
    FUN_0145d25c_caller["FUN_0145d25c"]
    FUN_0145d25c_caller --> operator_new
    _Allocate_char__caller["_Allocate<char>"]
    _Allocate_char__caller --> operator_new
    FUN_0147290c_caller["FUN_0147290c"]
    FUN_0147290c_caller --> operator_new
    FUN_0145bafc_caller["FUN_0145bafc"]
    FUN_0145bafc_caller --> operator_new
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
| `FUN_0145be5c` | `—` | `0x145be5c` |
| `FUN_014608bc` | `—` | `0x14608bc` |
| `FUN_014579cc` | `—` | `0x14579cc` |
| `FUN_0145d25c` | `—` | `0x145d25c` |
| `_Allocate<char>` | `std` | `0x145bb5c` |
| `FUN_0147290c` | `—` | `0x147290c` |
| `FUN_0145bafc` | `—` | `0x145bafc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__callnewh` | `—` | `0x146a201` | `0x1467b84` | No | No |  |
| `FUN_01467ca3` | `—` | `0x1467ca3` | `0x1467b8e` | No | No |  |
| `_malloc` | `—` | `0x1469bb8` | `0x1467b94` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1457ac3` | FUN_014579cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145bb09` | FUN_0145bafc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145bb63` | std::_Allocate<char> | std | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145be85` | FUN_0145be5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d266` | FUN_0145d25c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14608f4` | FUN_014608bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1460962` | FUN_014608bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14609a8` | FUN_014608bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467ba0` | operator_new | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x1472916` | FUN_0147290c | — | UNCONDITIONAL_CALL | Yes | Yes |
