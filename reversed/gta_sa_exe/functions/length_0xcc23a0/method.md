# Function: `length`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc23a0` |
| **Signature** | `undefined length(void)` |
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
Library Function - Multiple Matches With Same Base Name
 public: static unsigned int __cdecl std::char_traits<char>::length(char const *)
 public: static unsigned int __cdecl std::char_traits<unsigned short>::length(unsigned short const *)
 public: static unsigned int __cdecl std::char_traits<wchar_t>::length(wchar_t const *)

Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2010 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xcc23a0\n0xcc23b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc23a0 | 0xcc23b0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b620, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    length["length"]
    assign_caller["assign"]
    assign_caller --> length
    assign_caller["assign"]
    assign_caller --> length
    _strlen_callee["_strlen"]
    length -->|"call"| _strlen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0xcc2370` |
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x1097540` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x115b620` | `0xcc23a7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc237b` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109754b` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
