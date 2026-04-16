# Function: `basic_string<>`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc1420` |
| **Signature** | `undefined basic_string<>(void)` |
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
Library Function - Multiple Matches With Same Base Name
 public: __thiscall std::basic_string<unsigned short,struct std::char_traits<unsigned short>,class std::allocator<unsigned short> >::basic_string<unsigned short,struct std::char_traits<unsigned short>,class std::allocator<unsigned short> >(unsigned short const *)
 public: __thiscall std::basic_string<wchar_t,struct std::char_traits<wchar_t>,class std::allocator<wchar_t> >::basic_string<wchar_t,struct std::char_traits<wchar_t>,class std::allocator<wchar_t> >(wchar_t const *)

Library: Visual Studio 2003 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xcc1420\n0xcc1457"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc1420 | 0xcc1457 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pbVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1243570, 8) |
| call_arg | callee: (ram, 0xcc1320, 8) |
| call_arg | callee: (ram, 0xcc1270, 8) |
| call_arg | callee: (ram, 0xcc2370, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    basic_string__["basic_string<>"]
    FID_conflict__Xran_caller["FID_conflict:_Xran"]
    FID_conflict__Xran_caller --> basic_string__
    FUN_00cc0b10_caller["FUN_00cc0b10"]
    FUN_00cc0b10_caller --> basic_string__
    FUN_012447c0_caller["FUN_012447c0"]
    FUN_012447c0_caller --> basic_string__
    FUN_00cc1630_caller["FUN_00cc1630"]
    FUN_00cc1630_caller --> basic_string__
    FID_conflict__Xran_caller["FID_conflict:_Xran"]
    FID_conflict__Xran_caller --> basic_string__
    FUN_01096ee0_caller["FUN_01096ee0"]
    FUN_01096ee0_caller --> basic_string__
    FID_conflict__Xran_caller["FID_conflict:_Xran"]
    FID_conflict__Xran_caller --> basic_string__
    FUN_01166a0d_caller["FUN_01166a0d"]
    FUN_01166a0d_caller --> basic_string__
    FID_conflict__Xran_caller["FID_conflict:_Xran"]
    FID_conflict__Xran_caller --> basic_string__
    FUN_01096900_caller["FUN_01096900"]
    FUN_01096900_caller --> basic_string__
    FUN_00d52ca0_caller["FUN_00d52ca0"]
    FUN_00d52ca0_caller --> basic_string__
    FUN_0107ea20_caller["FUN_0107ea20"]
    FUN_0107ea20_caller --> basic_string__
    FID_conflict__Xran_caller["FID_conflict:_Xran"]
    FID_conflict__Xran_caller --> basic_string__
    FUN_01166a4d_caller["FUN_01166a4d"]
    FUN_01166a4d_caller --> basic_string__
    FUN_0113f590_caller["FUN_0113f590"]
    FUN_0113f590_caller --> basic_string__
    FID_conflict__Xran_caller["FID_conflict:_Xran"]
    FID_conflict__Xran_caller --> basic_string__
    FUN_012442c0_caller["FUN_012442c0"]
    FUN_012442c0_caller --> basic_string__
    allocator___callee["allocator<>"]
    basic_string__ -->|"call"| allocator___callee
    _String_val___callee["_String_val<>"]
    basic_string__ -->|"call"| _String_val___callee
    _Tidy_callee["_Tidy"]
    basic_string__ -->|"call"| _Tidy_callee
    assign_callee["assign"]
    basic_string__ -->|"call"| assign_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FID_conflict:_Xran` | `—` | `0x1021a10` |
| `FUN_00cc0b10` | `—` | `0xcc0b10` |
| `FUN_012447c0` | `—` | `0x12447c0` |
| `FUN_00cc1630` | `—` | `0xcc1630` |
| `FID_conflict:_Xran` | `—` | `0x11414e0` |
| `FUN_01096ee0` | `—` | `0x1096ee0` |
| `FID_conflict:_Xran` | `—` | `0xe3d2c0` |
| `FUN_01166a0d` | `—` | `0x1166a0d` |
| `FID_conflict:_Xran` | `—` | `0x108ac80` |
| `FUN_01096900` | `—` | `0x1096900` |
| `FUN_00d52ca0` | `—` | `0xd52ca0` |
| `FUN_0107ea20` | `—` | `0x107ea20` |
| `FID_conflict:_Xran` | `—` | `0x1097b40` |
| `FUN_01166a4d` | `—` | `0x1166a4d` |
| `FUN_0113f590` | `—` | `0x113f590` |
| `FID_conflict:_Xran` | `—` | `0x12a8830` |
| `FUN_012442c0` | `—` | `0x12442c0` |
| `FUN_01088b10` | `—` | `0x1088b10` |
| `FUN_01244ca0` | `—` | `0x1244ca0` |
| `FID_conflict:_Xran` | `—` | `0x12a4500` |
| `FUN_01245760` | `—` | `0x1245760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `allocator<>` | `—` | `0x1243570` | `0xcc142c` | No | No |  |
| `_String_val<>` | `—` | `0xcc1320` | `0xcc1434` | No | No |  |
| `_Tidy` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1270` | `0xcc1440` | No | No |  |
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0xcc2370` | `0xcc144c` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc166f` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166a22` | FUN_01166a0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166a62` | FUN_01166a4d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0b4a` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3d2e6` | FID_conflict:_Xran | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021a36` | FID_conflict:_Xran | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4526` | FID_conflict:_Xran | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108aca6` | FID_conflict:_Xran | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107ea7b` | FUN_0107ea20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107eaaa` | FUN_0107ea20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088b96` | FUN_01088b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088bc8` | FUN_01088b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096a68` | FUN_01096900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096f34` | FUN_01096ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097b66` | FID_conflict:_Xran | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1141506` | FID_conflict:_Xran | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f5c9` | FUN_0113f590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd52cf0` | FUN_00d52ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd52e7b` | FUN_00d52ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8856` | FID_conflict:_Xran | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12447fa` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12442f9` | FUN_012442c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244cdf` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124579f` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
