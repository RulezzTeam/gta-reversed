# Function: `FID_conflict:~logic_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145af5c` |
| **Signature** | `undefined FID_conflict:~logic_error(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Multiple Matches With Different Base Names
 public: virtual __thiscall std::logic_error::~logic_error(void)
 public: virtual __thiscall std::runtime_error::~runtime_error(void)

Library: Visual Studio 2003 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x145af5c\n0x145afaf"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145af5c | 0x145afaf | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000032, 4) |
| call_arg | callee: (ram, 0x145b05c, 8) |
| call_arg | callee: (ram, 0x1469166, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FID_conflict__logic_error["FID_conflict:~logic_error"]
    FUN_0145af2c_caller["FUN_0145af2c"]
    FUN_0145af2c_caller --> FID_conflict__logic_error
    FUN_0145afbc_caller["FUN_0145afbc"]
    FUN_0145afbc_caller --> FID_conflict__logic_error
    FUN_01467bc1_caller["FUN_01467bc1"]
    FUN_01467bc1_caller --> FID_conflict__logic_error
    _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee["~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>"]
    FID_conflict__logic_error -->|"call"| _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee
    _exception_callee["~exception"]
    FID_conflict__logic_error -->|"call"| _exception_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145af2c` | `—` | `0x145af2c` |
| `FUN_0145afbc` | `—` | `0x145afbc` |
| `FUN_01467bc1` | `—` | `0x1467bc1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b05c` | `0x145af8e` | No | No |  |
| `~exception` | `exception` | `0x1469166` | `0x145af9d` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145af36` | FUN_0145af2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145afcf` | FUN_0145afbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467bc7` | FUN_01467bc1 | — | UNCONDITIONAL_CALL | Yes | Yes |
