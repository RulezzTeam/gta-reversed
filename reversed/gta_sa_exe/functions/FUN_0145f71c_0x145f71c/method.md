# Function: `FUN_0145f71c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145f71c` |
| **Signature** | `undefined FUN_0145f71c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x145f71c\n0x145f74a"]
    BB1["Block 1\n0x145f74d\n0x145f764"]
    BB2["Block 2\n0x145f7f2\n0x145f809"]
    BB3["Block 3\n0x145f76a\n0x145f7ed"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145f71c | 0x145f74a | 0 | 1 |
| 1 | 0x145f74d | 0x145f764 | 2 | 2 |
| 2 | 0x145f7f2 | 0x145f809 | 1 | 0 |
| 3 | 0x145f76a | 0x145f7ed | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dst` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `sVar1` | local | 1 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | char * |
| parameter | param_3 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145fb3c, 8) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x1467e9c, 8) |
| call_arg | callee: (ram, 0x1467ba0, 8) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x146824c, 8) |
| call_arg | callee: (ram, 0x145fb5c, 8) |
| call_arg | callee: (ram, 0x145fb5c, 8) |
| call_arg | callee: (ram, 0x14680d2, 8) |
| call_arg | callee: (ram, 0x145fb5c, 8) |
| call_arg | callee: (ram, 0x145b07c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145f71c["FUN_0145f71c"]
    FUN_0145f6bc_caller["FUN_0145f6bc"]
    FUN_0145f6bc_caller --> FUN_0145f71c
    operator__callee["operator="]
    FUN_0145f71c -->|"call"| operator__callee
    _strlen_callee["_strlen"]
    FUN_0145f71c -->|"call"| _strlen_callee
    FUN_01467e9c_callee["FUN_01467e9c"]
    FUN_0145f71c -->|"call"| FUN_01467e9c_callee
    operator_new_callee["operator_new"]
    FUN_0145f71c -->|"call"| operator_new_callee
    _memset_callee["_memset"]
    FUN_0145f71c -->|"call"| _memset_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_0145f71c -->|"call"| FUN_0146824c_callee
    operator__callee["operator="]
    FUN_0145f71c -->|"call"| operator__callee
    operator__callee["operator="]
    FUN_0145f71c -->|"call"| operator__callee
    _free_callee["_free"]
    FUN_0145f71c -->|"call"| _free_callee
    operator__callee["operator="]
    FUN_0145f71c -->|"call"| operator__callee
    FUN_0145b07c_callee["FUN_0145b07c"]
    FUN_0145f71c -->|"call"| FUN_0145b07c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145f6bc` | `—` | `0x145f6bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator=` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x145fb3c` | `0x145f72d` | No | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x145f736` | No | No |  |
| `FUN_01467e9c` | `—` | `0x1467e9c` | `0x145f755` | No | No |  |
| `operator_new` | `—` | `0x1467ba0` | `0x145f77a` | No | Yes | operator_new |
| `_memset` | `—` | `0x1467f7c` | `0x145f798` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x145f7ac` | No | No |  |
| `operator=` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x145fb5c` | `0x145f7bb` | No | No |  |
| `operator=` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x145fb5c` | `0x145f7c7` | No | No |  |
| `_free` | `—` | `0x14680d2` | `0x145f7e5` | No | Yes | _free |
| `operator=` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x145fb5c` | `0x145f7f9` | No | No |  |
| `FUN_0145b07c` | `—` | `0x145b07c` | `0x145f801` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145f6f6` | FUN_0145f6bc | — | UNCONDITIONAL_CALL | Yes | Yes |
