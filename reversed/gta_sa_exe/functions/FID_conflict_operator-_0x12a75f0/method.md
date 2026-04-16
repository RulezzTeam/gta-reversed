# Function: `FID_conflict:operator-`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a75f0` |
| **Signature** | `undefined FID_conflict:operator-(void)` |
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
    BB0["Block 0\n0x12a75f0\n0x12a761a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a75f0 | 0x12a761a | 0 | 0 |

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
| call_arg | callee: (ram, 0x12a7b00, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FID_conflict_operator_["FID_conflict:operator-"]
    FUN_012a6af0_caller["FUN_012a6af0"]
    FUN_012a6af0_caller --> FID_conflict_operator_
    FID_conflict_operator___callee["FID_conflict:operator-="]
    FID_conflict_operator_ -->|"call"| FID_conflict_operator___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a6af0` | `—` | `0x12a6af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:operator-=` | `—` | `0x12a7b00` | `0x12a7608` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a6b51` | FUN_012a6af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
