# Function: `FUN_0114c890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114c890` |
| **Signature** | `undefined FUN_0114c890(void)` |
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
    BB0["Block 0\n0x114c890\n0x114c8a1"]
    BB1["Block 1\n0x114c8a4\n0x114c8a4"]
    BB2["Block 2\n0x114c8a6\n0x114c8c5"]
    BB3["Block 3\n0x114c8a4\n0x114c8a4"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114c890 | 0x114c8a1 | 0 | 1 |
| 1 | 0x114c8a4 | 0x114c8a4 | 2 | 2 |
| 2 | 0x114c8a6 | 0x114c8c5 | 1 | 0 |
| 3 | 0x114c8a4 | 0x114c8a4 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0xcc1100, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0114c890["FUN_0114c890"]
    FUN_0114cc40_caller["FUN_0114cc40"]
    FUN_0114cc40_caller --> FUN_0114c890
    FUN_0114c3c0_caller["FUN_0114c3c0"]
    FUN_0114c3c0_caller --> FUN_0114c890
    basic_string_char_struct_std__char_traits_char__class_std__allocator_char____callee["basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>"]
    FUN_0114c890 -->|"call"| basic_string_char_struct_std__char_traits_char__class_std__allocator_char____callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114cc40` | `—` | `0x114cc40` |
| `FUN_0114c3c0` | `—` | `0x114c3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0xcc1100` | `0x114c8b8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114c3f5` | FUN_0114c3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114cc83` | FUN_0114cc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
