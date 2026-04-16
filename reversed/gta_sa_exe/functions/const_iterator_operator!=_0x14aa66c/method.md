# Function: `const_iterator::operator!=`

> **Qualified Name:** `const_iterator::const_iterator::operator!=`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14aa66c` |
| **Signature** | `undefined const_iterator::operator!=(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `const_iterator` |
| **Class** | `const_iterator` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Multiple Matches With Same Base Name
 public: bool __thiscall std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >::const_iterator::operator!=(class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >::const_iterator const &)const 
 public: bool __thiscall std::basic_string<unsigned short,struct std::char_traits<unsigned short>,class std::allocator<unsigned short> >::const_iterator::operator!=(class std::basic_string<unsigned short,struct std::char_traits<unsigned short>,class std::allocator<unsigned short> >::const_iterator const &)const 
 public: bool __thiscall std::basic_string<wchar_t,struct std::char_traits<wchar_t>,class std::allocator<wchar_t> >::const_iterator::operator!=(class std::basic_string<wchar_t,struct std::char_traits<wchar_t>,class std::allocator<wchar_t> >::const_iterator const &)const 

Library: Visual Studio 2003 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14aa66c\n0x14aa68a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14aa66c | 0x14aa68a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14aa8ec, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    const_iterator__operator__["const_iterator::operator!="]
    FUN_014a9e4c_caller["FUN_014a9e4c"]
    FUN_014a9e4c_caller --> const_iterator__operator__
    const_iterator__operator___callee["const_iterator::operator=="]
    const_iterator__operator__ -->|"call"| const_iterator__operator___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a9e4c` | `—` | `0x14a9e4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `const_iterator::operator==` | `const_iterator` | `0x14aa8ec` | `0x14aa67a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a9e8e` | FUN_014a9e4c | — | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `const_iterator`

```mermaid
classDiagram
    class const_iterator {
        operator!=()
        operator==()
        operator!=()
        operator==()
        operator!=()
    }
    note "No inheritance relations found"
```

