# Function: `append`

> **Qualified Name:** `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14603fc` |
| **Signature** | `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * append(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * this, basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * param_1, uint param_2, uint param_3)` |
| **Return Type** | `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *` |
| **Namespace** | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` |
| **Class** | `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 public: class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> > & __thiscall std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >::append(class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> > const &,unsigned int,unsigned int)

Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | reg:ECX |
| 1 | param_1 | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | stack[4] |
| 2 | param_2 | uint | stack[8] |
| 3 | param_3 | uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x14603fc\n0x1460410"]
    BB1["Block 1\n0x1460412\n0x1460415"]
    BB2["Block 2\n0x146041a\n0x146042e"]
    BB3["Block 3\n0x1460430\n0x1460433"]
    BB4["Block 4\n0x1460436\n0x1460444"]
    BB5["Block 5\n0x1460446\n0x1460449"]
    BB6["Block 6\n0x146044e\n0x1460452"]
    BB7["Block 7\n0x1460454\n0x1460473"]
    BB8["Block 8\n0x1460475\n0x14604a3"]
    BB9["Block 9\n0x14604a8\n0x14604ae"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14603fc | 0x1460410 | 0 | 2 |
| 1 | 0x1460412 | 0x1460415 | 1 | 1 |
| 2 | 0x146041a | 0x146042e | 2 | 2 |
| 3 | 0x1460430 | 0x1460433 | 1 | 1 |
| 4 | 0x1460436 | 0x1460444 | 2 | 2 |
| 5 | 0x1460446 | 0x1460449 | 1 | 1 |
| 6 | 0x146044e | 0x1460452 | 2 | 2 |
| 7 | 0x1460454 | 0x1460473 | 1 | 2 |
| 8 | 0x1460475 | 0x14604a3 | 1 | 1 |
| 9 | 0x14604a8 | 0x14604ae | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 6 |
| `pcVar4` | local | 3 |
| `pcVar5` | local | 1 |
| `this` | param | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_3 | uint |
| parameter | this | basic_string<char,struct_std::char_tr... |
| parameter | param_1 | basic_string<char,struct_std::char_tr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145b2dc, 8) |
| call_arg | callee: (ram, 0x1467bcc, 8) |
| call_arg | callee: (ram, 0x145b2dc, 8) |
| call_arg | callee: (ram, 0x1467c24, 8) |
| call_arg | callee: (ram, 0x145b34c, 8) |
| call_arg | callee: (ram, 0x145b1fc, 8) |
| call_arg | callee: (ram, 0x145b1fc, 8) |
| call_arg | callee: (ram, 0x145b15c, 8) |
| call_arg | callee: (ram, 0x145b2fc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    append["append"]
    append_caller["append"]
    append_caller --> append
    FUN_0145b2dc_callee["FUN_0145b2dc"]
    append -->|"call"| FUN_0145b2dc_callee
    FUN_01467bcc_callee["FUN_01467bcc"]
    append -->|"call"| FUN_01467bcc_callee
    FUN_0145b2dc_callee["FUN_0145b2dc"]
    append -->|"call"| FUN_0145b2dc_callee
    FUN_01467c24_callee["FUN_01467c24"]
    append -->|"call"| FUN_01467c24_callee
    _Grow_callee["_Grow"]
    append -->|"call"| _Grow_callee
    _Myptr_callee["_Myptr"]
    append -->|"call"| _Myptr_callee
    _Myptr_callee["_Myptr"]
    append -->|"call"| _Myptr_callee
    copy_callee["copy"]
    append -->|"call"| copy_callee
    _Eos_callee["_Eos"]
    append -->|"call"| _Eos_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `append` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x145ff4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145b2dc` | `—` | `0x145b2dc` | `0x1460408` | No | No |  |
| `FUN_01467bcc` | `—` | `0x1467bcc` | `0x1460415` | No | No |  |
| `FUN_0145b2dc` | `—` | `0x145b2dc` | `0x146041d` | No | No |  |
| `FUN_01467c24` | `—` | `0x1467c24` | `0x1460449` | No | No |  |
| `_Grow` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x145b34c` | `0x1460469` | No | No |  |
| `_Myptr` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b1fc` | `0x146047c` | No | No |  |
| `_Myptr` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b1fc` | `0x1460488` | No | No |  |
| `copy` | `std::char_traits<char>` | `0x145b15c` | `0x1460494` | No | No |  |
| `_Eos` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b2fc` | `0x14604a3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145ff81` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>`

```mermaid
classDiagram
    class basic_string_char_struct_std__char_traits_char__class_std__allocator_char___ {
        assign()
        _Inside()
        operator=()
        operator=()
        assign()
    }
    note "No inheritance relations found"
```

