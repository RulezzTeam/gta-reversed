# Function: `_Allocate<char>`

> **Qualified Name:** `std::_Allocate<char>`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145bb5c` |
| **Signature** | `char * _Allocate<char>(uint param_1, char * param_2)` |
| **Return Type** | `char *` |
| **Namespace** | `std` |
| **Class** | `std` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 char * __cdecl std::_Allocate<char>(unsigned int,char *)

Library: Visual Studio 2003 Debug
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | uint | stack[4] |
| 1 | param_2 | char * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x145bb5c\n0x145bb6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145bb5c | 0x145bb6c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467b7c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _Allocate_char_["_Allocate<char>"]
    allocate_caller["allocate"]
    allocate_caller --> _Allocate_char_
    operator_new_callee["operator_new"]
    _Allocate_char_ -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `allocate` | `std::allocator<char>` | `0x145b82c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x1467b7c` | `0x145bb63` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145b839` | std::allocator<char>::allocate | allocator<char> | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `std`

```mermaid
classDiagram
    class std {
        _Allocate<char>()
        _Allocate<char>()
        _Allocate<char>()
        _Allocate<char>()
    }
    note "No inheritance relations found"
```

