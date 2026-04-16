# Function: `FUN_01097020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1097020` |
| **Signature** | `undefined FUN_01097020(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1097020\n0x109704e"]
    BB1["Block 1\n0x1097051\n0x1097068"]
    BB2["Block 2\n0x10970f6\n0x109710d"]
    BB3["Block 3\n0x109706e\n0x10970f1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1097020 | 0x109704e | 0 | 1 |
| 1 | 0x1097051 | 0x1097068 | 2 | 2 |
| 2 | 0x10970f6 | 0x109710d | 1 | 0 |
| 3 | 0x109706e | 0x10970f1 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dst` | local | 1 |
| `_Size` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pcStack_8` | local | 3 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char * |
| parameter | param_2 | char * |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1088ec0, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b560, 8) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x1097410, 8) |
| call_arg | callee: (ram, 0x1097410, 8) |
| call_arg | callee: (ram, 0x115be08, 8) |
| call_arg | callee: (ram, 0x1097410, 8) |
| call_arg | callee: (ram, 0xcc1170, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01097020["FUN_01097020"]
    FUN_01096fc0_caller["FUN_01096fc0"]
    FUN_01096fc0_caller --> FUN_01097020
    operator__callee["operator="]
    FUN_01097020 -->|"call"| operator__callee
    _strlen_callee["_strlen"]
    FUN_01097020 -->|"call"| _strlen_callee
    FUN_0115b560_callee["FUN_0115b560"]
    FUN_01097020 -->|"call"| FUN_0115b560_callee
    operator_new_callee["operator_new"]
    FUN_01097020 -->|"call"| operator_new_callee
    _memset_callee["_memset"]
    FUN_01097020 -->|"call"| _memset_callee
    _memcpy_callee["_memcpy"]
    FUN_01097020 -->|"call"| _memcpy_callee
    operator__callee["operator="]
    FUN_01097020 -->|"call"| operator__callee
    operator__callee["operator="]
    FUN_01097020 -->|"call"| operator__callee
    _free_callee["_free"]
    FUN_01097020 -->|"call"| _free_callee
    operator__callee["operator="]
    FUN_01097020 -->|"call"| operator__callee
    FUN_00cc1170_callee["FUN_00cc1170"]
    FUN_01097020 -->|"call"| FUN_00cc1170_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01096fc0` | `—` | `0x1096fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator=` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x1088ec0` | `0x1097031` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x109703a` | No | No |  |
| `FUN_0115b560` | `—` | `0x115b560` | `0x1097059` | No | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x109707e` | No | Yes | operator_new |
| `_memset` | `—` | `0x115ae00` | `0x109709c` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x10970b0` | No | No |  |
| `operator=` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x1097410` | `0x10970bf` | No | No |  |
| `operator=` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x1097410` | `0x10970cb` | No | No |  |
| `_free` | `—` | `0x115be08` | `0x10970e9` | No | Yes | _free |
| `operator=` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x1097410` | `0x10970fd` | No | No |  |
| `FUN_00cc1170` | `—` | `0xcc1170` | `0x1097105` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1096ffa` | FUN_01096fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
