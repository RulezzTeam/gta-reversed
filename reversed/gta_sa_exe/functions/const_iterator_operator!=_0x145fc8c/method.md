# Function: `const_iterator::operator!=`

> **Qualified Name:** `const_iterator::const_iterator::operator!=`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145fc8c` |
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
    BB0["Block 0\n0x145fc8c\n0x145fcaa"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145fc8c | 0x145fcaa | 0 | 0 |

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
| call_arg | callee: (ram, 0x145ff2c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    const_iterator__operator__["const_iterator::operator!="]
    FUN_014589ac_caller["FUN_014589ac"]
    FUN_014589ac_caller --> const_iterator__operator__
    FUN_01458aac_caller["FUN_01458aac"]
    FUN_01458aac_caller --> const_iterator__operator__
    FUN_0145b98c_caller["FUN_0145b98c"]
    FUN_0145b98c_caller --> const_iterator__operator__
    FUN_0145e26c_caller["FUN_0145e26c"]
    FUN_0145e26c_caller --> const_iterator__operator__
    FUN_0145fa7c_caller["FUN_0145fa7c"]
    FUN_0145fa7c_caller --> const_iterator__operator__
    FUN_0145b93c_caller["FUN_0145b93c"]
    FUN_0145b93c_caller --> const_iterator__operator__
    FUN_0145d8fc_caller["FUN_0145d8fc"]
    FUN_0145d8fc_caller --> const_iterator__operator__
    FUN_0145d4cc_caller["FUN_0145d4cc"]
    FUN_0145d4cc_caller --> const_iterator__operator__
    FUN_0145ddec_caller["FUN_0145ddec"]
    FUN_0145ddec_caller --> const_iterator__operator__
    const_iterator__operator___callee["const_iterator::operator=="]
    const_iterator__operator__ -->|"call"| const_iterator__operator___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014589ac` | `—` | `0x14589ac` |
| `FUN_01458aac` | `—` | `0x1458aac` |
| `FUN_0145b98c` | `—` | `0x145b98c` |
| `FUN_0145e26c` | `—` | `0x145e26c` |
| `FUN_0145fa7c` | `—` | `0x145fa7c` |
| `FUN_0145b93c` | `—` | `0x145b93c` |
| `FUN_0145d8fc` | `—` | `0x145d8fc` |
| `FUN_0145d4cc` | `—` | `0x145d4cc` |
| `FUN_0145ddec` | `—` | `0x145ddec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `const_iterator::operator==` | `const_iterator` | `0x145ff2c` | `0x145fc9a` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1458a30` | FUN_014589ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458b0f` | FUN_01458aac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145b950` | FUN_0145b93c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145b9a0` | FUN_0145b98c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d761` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d7d7` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d909` | FUN_0145d8fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d92d` | FUN_0145d8fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d9ba` | FUN_0145d8fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145ddf7` | FUN_0145ddec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145de0a` | FUN_0145ddec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e383` | FUN_0145e26c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fac3` | FUN_0145fa7c | — | UNCONDITIONAL_CALL | Yes | Yes |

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

