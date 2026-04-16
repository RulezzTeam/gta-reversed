# Function: `FUN_01088c00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1088c00` |
| **Signature** | `undefined FUN_01088c00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1088c00\n0x1088c87"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1088c00 | 0x1088c87 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |
| `puStack_c` | local | 7 |
| `pvStack_10` | local | 7 |
| `uStack_8` | local | 9 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1088b10, 8) |
| call_arg | callee: (ram, 0xcc1170, 8) |
| call_arg | callee: (ram, 0x1088c90, 8) |
| call_arg | callee: (ram, 0xcc1170, 8) |
| call_arg | callee: (ram, 0x1139a30, 8) |
| call_arg | callee: (ram, 0xcc1150, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01088c00["FUN_01088c00"]
    FUN_010889b0_caller["FUN_010889b0"]
    FUN_010889b0_caller --> FUN_01088c00
    FUN_01088b10_callee["FUN_01088b10"]
    FUN_01088c00 -->|"call"| FUN_01088b10_callee
    FUN_00cc1170_callee["FUN_00cc1170"]
    FUN_01088c00 -->|"call"| FUN_00cc1170_callee
    FUN_01088c90_callee["FUN_01088c90"]
    FUN_01088c00 -->|"call"| FUN_01088c90_callee
    FUN_00cc1170_callee["FUN_00cc1170"]
    FUN_01088c00 -->|"call"| FUN_00cc1170_callee
    thunk_FUN_01139a48_callee["thunk_FUN_01139a48"]
    FUN_01088c00 -->|"call"| thunk_FUN_01139a48_callee
    _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee["~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>"]
    FUN_01088c00 -->|"call"| _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010889b0` | `—` | `0x10889b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01088b10` | `—` | `0x1088b10` | `0x1088c25` | No | No |  |
| `FUN_00cc1170` | `—` | `0xcc1170` | `0x1088c3b` | No | No |  |
| `FUN_01088c90` | `—` | `0x1088c90` | `0x1088c41` | No | No |  |
| `FUN_00cc1170` | `—` | `0xcc1170` | `0x1088c57` | No | No |  |
| `thunk_FUN_01139a48` | `—` | `0x1139a30` | `0x1088c5d` | No | Yes | FUN_01139a48 |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1150` | `0x1088c72` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10889e4` | FUN_010889b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
