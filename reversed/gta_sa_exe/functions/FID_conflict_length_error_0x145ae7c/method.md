# Function: `FID_conflict:length_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145ae7c` |
| **Signature** | `undefined FID_conflict:length_error(void)` |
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
 public: __thiscall std::ios_base::failure::failure(class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> > const &)
 public: __thiscall std::length_error::length_error(class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> > const &)
 public: __thiscall std::out_of_range::out_of_range(class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> > const &)

Library: Visual Studio 2003 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x145ae7c\n0x145ae9e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145ae7c | 0x145ae9e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145aeac, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FID_conflict_length_error["FID_conflict:length_error"]
    FUN_0147271c_caller["FUN_0147271c"]
    FUN_0147271c_caller --> FID_conflict_length_error
    FUN_0146037c_caller["FUN_0146037c"]
    FUN_0146037c_caller --> FID_conflict_length_error
    FUN_0145cffc_caller["FUN_0145cffc"]
    FUN_0145cffc_caller --> FID_conflict_length_error
    FUN_0145ae1c_caller["FUN_0145ae1c"]
    FUN_0145ae1c_caller --> FID_conflict_length_error
    FID_conflict_runtime_error_callee["FID_conflict:runtime_error"]
    FID_conflict_length_error -->|"call"| FID_conflict_runtime_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0147271c` | `—` | `0x147271c` |
| `FUN_0146037c` | `—` | `0x146037c` |
| `FUN_0145cffc` | `—` | `0x145cffc` |
| `FUN_0145ae1c` | `—` | `0x145ae1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:runtime_error` | `—` | `0x145aeac` | `0x145ae8a` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145ae55` | FUN_0145ae1c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d035` | FUN_0145cffc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1472755` | FUN_0147271c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14603b5` | FUN_0146037c | — | UNCONDITIONAL_CALL | Yes | Yes |
