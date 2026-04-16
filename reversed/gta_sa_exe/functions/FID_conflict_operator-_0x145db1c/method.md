# Function: `FID_conflict:operator-`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145db1c` |
| **Signature** | `undefined FID_conflict:operator-(void)` |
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
 public: class std::_String_iterator<char,struct std::char_traits<char>,class std::allocator<char> > __thiscall std::_String_iterator<char,struct std::char_traits<char>,class std::allocator<char> >::operator-(int)const 
 public: class std::_String_iterator<unsigned short,struct std::char_traits<unsigned short>,class std::allocator<unsigned short> > __thiscall std::_String_iterator<unsigned short,struct std::char_traits<unsigned short>,class std::allocator<unsigned short> >::operator-(int)const 
 public: class std::_String_iterator<wchar_t,struct std::char_traits<wchar_t>,class std::allocator<wchar_t> > __thiscall std::_String_iterator<wchar_t,struct std::char_traits<wchar_t>,class std::allocator<wchar_t> >::operator-(int)const 
 public: class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >::iterator __thiscall std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >::iterator::operator-(int)const 
  6 names - too many to list

Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x145db1c\n0x145db46"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145db1c | 0x145db46 | 0 | 0 |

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
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145db9c, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FID_conflict_operator_["FID_conflict:operator-"]
    FUN_0145dbbc_caller["FUN_0145dbbc"]
    FUN_0145dbbc_caller --> FID_conflict_operator_
    FUN_0145e05c_caller["FUN_0145e05c"]
    FUN_0145e05c_caller --> FID_conflict_operator_
    FUN_0145d4cc_caller["FUN_0145d4cc"]
    FUN_0145d4cc_caller --> FID_conflict_operator_
    FID_conflict_operator___callee["FID_conflict:operator-="]
    FID_conflict_operator_ -->|"call"| FID_conflict_operator___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145dbbc` | `—` | `0x145dbbc` |
| `FUN_0145e05c` | `—` | `0x145e05c` |
| `FUN_0145d4cc` | `—` | `0x145d4cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:operator-=` | `—` | `0x145db9c` | `0x145db34` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145d4f9` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d54a` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d56a` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d69c` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d6be` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d6e9` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145dc48` | FUN_0145dbbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145dc67` | FUN_0145dbbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145dc7c` | FUN_0145dbbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145dc97` | FUN_0145dbbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e073` | FUN_0145e05c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e0bc` | FUN_0145e05c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e0d0` | FUN_0145e05c | — | UNCONDITIONAL_CALL | Yes | Yes |
