# Function: `iterator::operator+`

> **Qualified Name:** `iterator::iterator::operator+`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14aa88c` |
| **Signature** | `undefined iterator::operator+(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `iterator` |
| **Class** | `iterator` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Multiple Matches With Same Base Name
 public: class std::basic_string<unsigned short,struct std::char_traits<unsigned short>,class std::allocator<unsigned short> >::iterator __thiscall std::basic_string<unsigned short,struct std::char_traits<unsigned short>,class std::allocator<unsigned short> >::iterator::operator+(int)const 
 public: class std::basic_string<wchar_t,struct std::char_traits<wchar_t>,class std::allocator<wchar_t> >::iterator __thiscall std::basic_string<wchar_t,struct std::char_traits<wchar_t>,class std::allocator<wchar_t> >::iterator::operator+(int)const 

Library: Visual Studio 2003 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14aa88c\n0x14aa8b6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14aa88c | 0x14aa8b6 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14ab28c, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    iterator__operator_["iterator::operator+"]
    FUN_014aa6dc_caller["FUN_014aa6dc"]
    FUN_014aa6dc_caller --> iterator__operator_
    FUN_014aa4ec_caller["FUN_014aa4ec"]
    FUN_014aa4ec_caller --> iterator__operator_
    iterator__operator___callee["iterator::operator+="]
    iterator__operator_ -->|"call"| iterator__operator___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014aa6dc` | `—` | `0x14aa6dc` |
| `FUN_014aa4ec` | `—` | `0x14aa4ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `iterator::operator+=` | `iterator` | `0x14ab28c` | `0x14aa8a4` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aa50b` | FUN_014aa4ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aa740` | FUN_014aa6dc | — | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `iterator`

```mermaid
classDiagram
    class iterator {
        operator+()
        operator+=()
        operator+()
        operator+=()
        operator+()
    }
    note "No inheritance relations found"
```

