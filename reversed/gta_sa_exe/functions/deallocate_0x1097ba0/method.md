# Function: `deallocate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1097ba0` |
| **Signature** | `undefined deallocate(void)` |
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
 public: void __thiscall std::_DebugHeapAllocator<char>::deallocate(char *,unsigned int)
 public: void __thiscall std::allocator<char>::deallocate(char *,unsigned int)
 public: void __thiscall std::allocator<unsigned short>::deallocate(unsigned short *,unsigned int)
 public: void __thiscall std::allocator<wchar_t>::deallocate(wchar_t *,unsigned int)

Library: Visual Studio 2003 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1097ba0\n0x1097bb6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1097ba0 | 0x1097bb6 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115be08, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    deallocate["deallocate"]
    FUN_00e3cf30_caller["FUN_00e3cf30"]
    FUN_00e3cf30_caller --> deallocate
    FUN_0113f430_caller["FUN_0113f430"]
    FUN_0113f430_caller --> deallocate
    FUN_00cc2e20_caller["FUN_00cc2e20"]
    FUN_00cc2e20_caller --> deallocate
    FUN_00e3dac0_caller["FUN_00e3dac0"]
    FUN_00e3dac0_caller --> deallocate
    FUN_011410e0_caller["FUN_011410e0"]
    FUN_011410e0_caller --> deallocate
    FUN_011411b0_caller["FUN_011411b0"]
    FUN_011411b0_caller --> deallocate
    FUN_012a83d0_caller["FUN_012a83d0"]
    FUN_012a83d0_caller --> deallocate
    FUN_0113f330_caller["FUN_0113f330"]
    FUN_0113f330_caller --> deallocate
    FUN_01243b70_caller["FUN_01243b70"]
    FUN_01243b70_caller --> deallocate
    FUN_01245760_caller["FUN_01245760"]
    FUN_01245760_caller --> deallocate
    FUN_00cc1630_caller["FUN_00cc1630"]
    FUN_00cc1630_caller --> deallocate
    FUN_012a7a00_caller["FUN_012a7a00"]
    FUN_012a7a00_caller --> deallocate
    FUN_01244160_caller["FUN_01244160"]
    FUN_01244160_caller --> deallocate
    _Tidy_caller["_Tidy"]
    _Tidy_caller --> deallocate
    FUN_0108a960_caller["FUN_0108a960"]
    FUN_0108a960_caller --> deallocate
    FUN_012a8c80_caller["FUN_012a8c80"]
    FUN_012a8c80_caller --> deallocate
    FUN_012434c0_caller["FUN_012434c0"]
    FUN_012434c0_caller --> deallocate
    _free_callee["_free"]
    deallocate -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3cf30` | `—` | `0xe3cf30` |
| `FUN_0113f430` | `—` | `0x113f430` |
| `FUN_00cc2e20` | `—` | `0xcc2e20` |
| `FUN_00e3dac0` | `—` | `0xe3dac0` |
| `FUN_011410e0` | `—` | `0x11410e0` |
| `FUN_011411b0` | `—` | `0x11411b0` |
| `FUN_012a83d0` | `—` | `0x12a83d0` |
| `FUN_0113f330` | `—` | `0x113f330` |
| `FUN_01243b70` | `—` | `0x1243b70` |
| `FUN_01245760` | `—` | `0x1245760` |
| `FUN_00cc1630` | `—` | `0xcc1630` |
| `FUN_012a7a00` | `—` | `0x12a7a00` |
| `FUN_01244160` | `—` | `0x1244160` |
| `_Tidy` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1270` |
| `FUN_0108a960` | `—` | `0x108a960` |
| `FUN_012a8c80` | `—` | `0x12a8c80` |
| `FUN_012434c0` | `—` | `0x12434c0` |
| `FUN_00cc2560` | `—` | `0xcc2560` |
| `FUN_012a8900` | `—` | `0x12a8900` |
| `FUN_01243700` | `—` | `0x1243700` |
| `FUN_012a7f50` | `—` | `0x12a7f50` |
| `FUN_01097810` | `—` | `0x1097810` |
| `FUN_01246000` | `—` | `0x1246000` |
| `FUN_01246100` | `—` | `0x1246100` |
| `FUN_012a7c70` | `—` | `0x12a7c70` |
| `FUN_01169830` | `—` | `0x1169830` |
| `FUN_012a7fe0` | `—` | `0x12a7fe0` |
| `FUN_012a41c0` | `—` | `0x12a41c0` |
| `FUN_01244ca0` | `—` | `0x1244ca0` |
| `FUN_01097670` | `—` | `0x1097670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x115be08` | `0x1097bab` | No | Yes | _free |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc1da3` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc12c3` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Tidy | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc25cd` | FUN_00cc2560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2eb3` | FUN_00cc2e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3d0f3` | FUN_00e3cf30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3db07` | FUN_00e3dac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11699e2` | FUN_01169830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4372` | FUN_012a41c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7f90` | FUN_012a7f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108ab12` | FUN_0108a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10979c8` | FUN_01097810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10976b0` | FUN_01097670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1141120` | FUN_011410e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114136a` | FUN_011411b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f381` | FUN_0113f330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f4be` | FUN_0113f430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7a47` | FUN_012a7a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7cb7` | FUN_012a7c70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a81af` | FUN_012a7fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a863c` | FUN_012a83d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8ab8` | FUN_012a8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8e32` | FUN_012a8c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243553` | FUN_012434c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245413` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124606d` | FUN_01246000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243c03` | FUN_01243b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245ed3` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124616d` | FUN_01246100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243751` | FUN_01243700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12441ee` | FUN_01244160 | — | UNCONDITIONAL_CALL | Yes | Yes |
