# Function: `FID_conflict:~logic_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc1050` |
| **Signature** | `undefined FID_conflict:~logic_error(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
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
    BB0["Block 0\n0xcc1050\n0xcc10a3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc1050 | 0xcc10a3 | 0 | 0 |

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
| call_arg | callee: (ram, 0xcc1150, 8) |
| call_arg | callee: (ram, 0x115b8bf, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FID_conflict__logic_error["FID_conflict:~logic_error"]
    FUN_00cc10b0_caller["FUN_00cc10b0"]
    FUN_00cc10b0_caller --> FID_conflict__logic_error
    FUN_00cc1020_caller["FUN_00cc1020"]
    FUN_00cc1020_caller --> FID_conflict__logic_error
    FUN_00cc1e10_caller["FUN_00cc1e10"]
    FUN_00cc1e10_caller --> FID_conflict__logic_error
    _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee["~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>"]
    FID_conflict__logic_error -->|"call"| _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee
    _exception_callee["~exception"]
    FID_conflict__logic_error -->|"call"| _exception_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc10b0` | `—` | `0xcc10b0` |
| `FUN_00cc1020` | `—` | `0xcc1020` |
| `FUN_00cc1e10` | `—` | `0xcc1e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1150` | `0xcc1082` | No | No |  |
| `~exception` | `exception` | `0x115b8bf` | `0xcc1091` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc102a` | FUN_00cc1020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc10c3` | FUN_00cc10b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1e23` | FUN_00cc1e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
