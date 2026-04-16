# Function: `FID_conflict:operator-=`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a7b00` |
| **Signature** | `undefined FID_conflict:operator-=(void)` |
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
 public: class std::_String_iterator<char,struct std::char_traits<char>,class std::allocator<char> > & __thiscall std::_String_iterator<char,struct std::char_traits<char>,class std::allocator<char> >::operator-=(int)
 public: class std::_String_iterator<unsigned short,struct std::char_traits<unsigned short>,class std::allocator<unsigned short> > & __thiscall std::_String_iterator<unsigned short,struct std::char_traits<unsigned short>,class std::allocator<unsigned short> >::operator-=(int)
 public: class std::_String_iterator<class std::_String_val<struct std::_Simple_types<char> > > & __thiscall std::_String_iterator<class std::_String_val<struct std::_Simple_types<char> > >::operator-=(int)
 public: class std::_String_iterator<class std::_String_val<struct std::_Simple_types<unsigned short> > > & __thiscall std::_String_iterator<class std::_String_val<struct std::_Simple_types<unsigned short> > >::operator-=(int)
  9 names - too many to list

Library: Visual Studio
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x12a7b00\n0x12a7b18"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a7b00 | 0x12a7b18 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a8330, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FID_conflict_operator__["FID_conflict:operator-="]
    FID_conflict_operator__caller["FID_conflict:operator-"]
    FID_conflict_operator__caller --> FID_conflict_operator__
    FUN_012a8330_callee["FUN_012a8330"]
    FID_conflict_operator__ -->|"call"| FUN_012a8330_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FID_conflict:operator-` | `—` | `0x12a75f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a8330` | `—` | `0x12a8330` | `0x12a7b10` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a7608` | FID_conflict:operator- | — | UNCONDITIONAL_CALL | Yes | Yes |
