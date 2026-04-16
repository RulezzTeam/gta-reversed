# Function: `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>`

> **Qualified Name:** `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc1150` |
| **Signature** | `void ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * this)` |
| **Return Type** | `void` |
| **Namespace** | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` |
| **Class** | `basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 public: __thiscall std::basic_string<char,struct std::char_traits<char>,class std::_DebugHeapAllocator<char> >::~basic_string<char,struct std::char_traits<char>,class std::_DebugHeapAllocator<char> >(void)

Library: Visual Studio 2003 Debug
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * | reg:ECX |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xcc1150\n0xcc1166"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc1150 | 0xcc1166 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `this` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | basic_string<char,struct_std::char_tr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc1270, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char___["~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>"]
    FUN_00d53800_caller["FUN_00d53800"]
    FUN_00d53800_caller --> _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char___
    FUN_0107e720_caller["FUN_0107e720"]
    FUN_0107e720_caller --> _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char___
    FUN_010889b0_caller["FUN_010889b0"]
    FUN_010889b0_caller --> _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char___
    FID_conflict__logic_error_caller["FID_conflict:~logic_error"]
    FID_conflict__logic_error_caller --> _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char___
    FUN_00d4ee7e_caller["FUN_00d4ee7e"]
    FUN_00d4ee7e_caller --> _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char___
    FUN_01096ee0_caller["FUN_01096ee0"]
    FUN_01096ee0_caller --> _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char___
    FUN_01088c00_caller["FUN_01088c00"]
    FUN_01088c00_caller --> _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char___
    FUN_01096ac0_caller["FUN_01096ac0"]
    FUN_01096ac0_caller --> _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char___
    FUN_01168b60_caller["FUN_01168b60"]
    FUN_01168b60_caller --> _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char___
    FUN_00d4f461_caller["FUN_00d4f461"]
    FUN_00d4f461_caller --> _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char___
    FUN_01097130_caller["FUN_01097130"]
    FUN_01097130_caller --> _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char___
    _Tidy_callee["_Tidy"]
    _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char___ -->|"call"| _Tidy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00d53800` | `—` | `0xd53800` |
| `FUN_0107e720` | `—` | `0x107e720` |
| `FUN_010889b0` | `—` | `0x10889b0` |
| `FID_conflict:~logic_error` | `—` | `0xcc1050` |
| `FUN_00d4ee7e` | `—` | `0xd4ee7e` |
| `FUN_01096ee0` | `—` | `0x1096ee0` |
| `FUN_01088c00` | `—` | `0x1088c00` |
| `FUN_01096ac0` | `—` | `0x1096ac0` |
| `FUN_01168b60` | `—` | `0x1168b60` |
| `FUN_00d4f461` | `—` | `0xd4f461` |
| `FUN_01097130` | `—` | `0x1097130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_Tidy` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1270` | `0xcc115e` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc1082` | FID_conflict:~logic_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd4ef10` | FUN_00d4ee7e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd4ef25` | FUN_00d4ee7e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd4ef3d` | FUN_00d4ee7e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd538db` | FUN_00d53800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd539e6` | FUN_00d53800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd4f48b` | FUN_00d4f461 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd4f4a0` | FUN_00d4f461 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd4f4b5` | FUN_00d4f461 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd4f4ca` | FUN_00d4f461 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd4f4e2` | FUN_00d4f461 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168b9b` | FUN_01168b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e807` | FUN_0107e720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e8d9` | FUN_0107e720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e90a` | FUN_0107e720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10889fd` | FUN_010889b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088a38` | FUN_010889b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088af1` | FUN_010889b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088af9` | FUN_010889b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088c72` | FUN_01088c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096c8c` | FUN_01096ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096cb0` | FUN_01096ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096dfd` | FUN_01096ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096e21` | FUN_01096ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096fa1` | FUN_01096ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109713a` | FUN_01097130 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>`

```mermaid
classDiagram
    class basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char___ {
        assign()
        _Tidy()
        _Myptr()
        erase()
        _Eos()
    }
    note "No inheritance relations found"
```

