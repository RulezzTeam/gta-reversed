# Function: `deallocate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145b44c` |
| **Signature** | `undefined deallocate(void)` |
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
Library Function - Multiple Matches With Same Base Name
 public: void __thiscall std::_DebugHeapAllocator<char>::deallocate(char *,unsigned int)
 public: void __thiscall std::allocator<char>::deallocate(char *,unsigned int)
 public: void __thiscall std::allocator<unsigned short>::deallocate(unsigned short *,unsigned int)
 public: void __thiscall std::allocator<wchar_t>::deallocate(wchar_t *,unsigned int)

Library: Visual Studio 2003 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x145b44c\n0x145b462"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145b44c | 0x145b462 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14680d2, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    deallocate["deallocate"]
    FUN_0145a9bc_caller["FUN_0145a9bc"]
    FUN_0145a9bc_caller --> deallocate
    FUN_0145cbcc_caller["FUN_0145cbcc"]
    FUN_0145cbcc_caller --> deallocate
    FUN_0145fdec_caller["FUN_0145fdec"]
    FUN_0145fdec_caller --> deallocate
    FUN_0147231c_caller["FUN_0147231c"]
    FUN_0147231c_caller --> deallocate
    FUN_0145a89c_caller["FUN_0145a89c"]
    FUN_0145a89c_caller --> deallocate
    _Tidy_caller["_Tidy"]
    _Tidy_caller --> deallocate
    FUN_014723ec_caller["FUN_014723ec"]
    FUN_014723ec_caller --> deallocate
    FUN_0146004c_caller["FUN_0146004c"]
    FUN_0146004c_caller --> deallocate
    FUN_0145a7ec_caller["FUN_0145a7ec"]
    FUN_0145a7ec_caller --> deallocate
    _free_callee["_free"]
    deallocate -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145a9bc` | `—` | `0x145a9bc` |
| `FUN_0145cbcc` | `—` | `0x145cbcc` |
| `FUN_0145fdec` | `—` | `0x145fdec` |
| `FUN_0147231c` | `—` | `0x147231c` |
| `FUN_0145a89c` | `—` | `0x145a89c` |
| `_Tidy` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b17c` |
| `FUN_014723ec` | `—` | `0x14723ec` |
| `FUN_0146004c` | `—` | `0x146004c` |
| `FUN_0145a7ec` | `—` | `0x145a7ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x14680d2` | `0x145b457` | No | Yes | _free |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145a833` | FUN_0145a7ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145a8dc` | FUN_0145a89c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145ac2a` | FUN_0145a9bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145b1cf` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Tidy | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145ce31` | FUN_0145cbcc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x147235c` | FUN_0147231c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14725a6` | FUN_014723ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1460204` | FUN_0146004c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fe2c` | FUN_0145fdec | — | UNCONDITIONAL_CALL | Yes | Yes |
