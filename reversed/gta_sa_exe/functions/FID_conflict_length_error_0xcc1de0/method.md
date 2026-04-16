# Function: `FID_conflict:length_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc1de0` |
| **Signature** | `undefined FID_conflict:length_error(void)` |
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
 public: __thiscall std::ios_base::failure::failure(class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> > const &)
 public: __thiscall std::length_error::length_error(class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> > const &)
 public: __thiscall std::out_of_range::out_of_range(class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> > const &)

Library: Visual Studio 2003 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xcc1de0\n0xcc1e02"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc1de0 | 0xcc1e02 | 0 | 0 |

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
| call_arg | callee: (ram, 0xcc0fa0, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FID_conflict_length_error["FID_conflict:length_error"]
    FUN_00cc1630_caller["FUN_00cc1630"]
    FUN_00cc1630_caller --> FID_conflict_length_error
    FUN_01244ca0_caller["FUN_01244ca0"]
    FUN_01244ca0_caller --> FID_conflict_length_error
    FUN_01245760_caller["FUN_01245760"]
    FUN_01245760_caller --> FID_conflict_length_error
    FID_conflict_runtime_error_callee["FID_conflict:runtime_error"]
    FID_conflict_length_error -->|"call"| FID_conflict_runtime_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc1630` | `—` | `0xcc1630` |
| `FUN_01244ca0` | `—` | `0x1244ca0` |
| `FUN_01245760` | `—` | `0x1245760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:runtime_error` | `—` | `0xcc0fa0` | `0xcc1dee` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc1682` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244cf2` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12457b2` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
