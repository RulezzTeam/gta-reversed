# Function: `FUN_00d4ee7e`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd4ee7e` |
| **Signature** | `undefined FUN_00d4ee7e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xd4ee7e\n0xd4ef79"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd4ee7e | 0xd4ef79 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xd53800, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0xd507e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000007a, 4) |
| call_arg | callee: (ram, 0xcc1150, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000086, 4) |
| call_arg | callee: (ram, 0xcc1150, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000092, 4) |
| call_arg | callee: (ram, 0xcc1150, 8) |
| global_write | addr: (unique, 0x1000009a, 4) |
| global_write | addr: (unique, 0x100000a2, 4) |
| global_write | addr: (unique, 0x100000a6, 4) |
| call_arg | callee: (ram, 0xcc1170, 8) |
| global_write | addr: (unique, 0x100000aa, 4) |
| global_write | addr: (unique, 0x100000b2, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00d4ee7e["FUN_00d4ee7e"]
    FUN_00d53800_callee["FUN_00d53800"]
    FUN_00d4ee7e -->|"call"| FUN_00d53800_callee
    FUN_00d507e0_callee["FUN_00d507e0"]
    FUN_00d4ee7e -->|"call"| FUN_00d507e0_callee
    _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee["~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>"]
    FUN_00d4ee7e -->|"call"| _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee
    _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee["~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>"]
    FUN_00d4ee7e -->|"call"| _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee
    _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee["~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>"]
    FUN_00d4ee7e -->|"call"| _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee
    FUN_00cc1170_callee["FUN_00cc1170"]
    FUN_00d4ee7e -->|"call"| FUN_00cc1170_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00d53800` | `—` | `0xd53800` | `0xd4ee96` | No | No |  |
| `FUN_00d507e0` | `—` | `0xd507e0` | `0xd4eefb` | No | No |  |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1150` | `0xd4ef10` | No | No |  |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1150` | `0xd4ef25` | No | No |  |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1150` | `0xd4ef3d` | No | No |  |
| `FUN_00cc1170` | `—` | `0xcc1170` | `0xd4ef63` | No | No |  |
