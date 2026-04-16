# Function: `FID_conflict:length_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc0f70` |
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
 public: __thiscall std::length_error::length_error(class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> > const &)
 public: __thiscall std::out_of_range::out_of_range(class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> > const &)

Library: Visual Studio 2003 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xcc0f70\n0xcc0f92"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc0f70 | 0xcc0f92 | 0 | 0 |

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
    FID_conflict__Xran_caller["FID_conflict:_Xran"]
    FID_conflict__Xran_caller --> FID_conflict_length_error
    FUN_00cc0b10_caller["FUN_00cc0b10"]
    FUN_00cc0b10_caller --> FID_conflict_length_error
    FUN_012447c0_caller["FUN_012447c0"]
    FUN_012447c0_caller --> FID_conflict_length_error
    FUN_00d52ca0_caller["FUN_00d52ca0"]
    FUN_00d52ca0_caller --> FID_conflict_length_error
    FID_conflict__Xran_caller["FID_conflict:_Xran"]
    FID_conflict__Xran_caller --> FID_conflict_length_error
    FID_conflict__Xran_caller["FID_conflict:_Xran"]
    FID_conflict__Xran_caller --> FID_conflict_length_error
    FUN_0113f590_caller["FUN_0113f590"]
    FUN_0113f590_caller --> FID_conflict_length_error
    FID_conflict__Xran_caller["FID_conflict:_Xran"]
    FID_conflict__Xran_caller --> FID_conflict_length_error
    FUN_012442c0_caller["FUN_012442c0"]
    FUN_012442c0_caller --> FID_conflict_length_error
    FID_conflict__Xran_caller["FID_conflict:_Xran"]
    FID_conflict__Xran_caller --> FID_conflict_length_error
    FID_conflict__Xran_caller["FID_conflict:_Xran"]
    FID_conflict__Xran_caller --> FID_conflict_length_error
    FID_conflict__Xran_caller["FID_conflict:_Xran"]
    FID_conflict__Xran_caller --> FID_conflict_length_error
    FID_conflict_runtime_error_callee["FID_conflict:runtime_error"]
    FID_conflict_length_error -->|"call"| FID_conflict_runtime_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FID_conflict:_Xran` | `—` | `0x1021a10` |
| `FUN_00cc0b10` | `—` | `0xcc0b10` |
| `FUN_012447c0` | `—` | `0x12447c0` |
| `FUN_00d52ca0` | `—` | `0xd52ca0` |
| `FID_conflict:_Xran` | `—` | `0x1097b40` |
| `FID_conflict:_Xran` | `—` | `0x11414e0` |
| `FUN_0113f590` | `—` | `0x113f590` |
| `FID_conflict:_Xran` | `—` | `0x12a8830` |
| `FUN_012442c0` | `—` | `0x12442c0` |
| `FID_conflict:_Xran` | `—` | `0xe3d2c0` |
| `FID_conflict:_Xran` | `—` | `0x108ac80` |
| `FID_conflict:_Xran` | `—` | `0x12a4500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:runtime_error` | `—` | `0xcc0fa0` | `0xcc0f7e` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc0b5d` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3d2f9` | FID_conflict:_Xran | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021a49` | FID_conflict:_Xran | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4539` | FID_conflict:_Xran | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108acb9` | FID_conflict:_Xran | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097b79` | FID_conflict:_Xran | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1141519` | FID_conflict:_Xran | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f5dc` | FUN_0113f590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd52d1a` | FUN_00d52ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd52ea5` | FUN_00d52ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8869` | FID_conflict:_Xran | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124480d` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124430c` | FUN_012442c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
