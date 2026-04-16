# Function: `FUN_01488b7c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1488b7c` |
| **Signature** | `undefined FUN_01488b7c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x1488b7c\n0x1488bbb"]
    BB1["Block 1\n0x1488bc1\n0x1488be8"]
    BB2["Block 2\n0x1488bea\n0x1488c3e"]
    BB3["Block 3\n0x1488c40\n0x1488c4c"]
    BB4["Block 4\n0x1488c56\n0x1488c8b"]
    BB5["Block 5\n0x1488c8e\n0x1488cb0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1488b7c | 0x1488bbb | 0 | 2 |
| 1 | 0x1488bc1 | 0x1488be8 | 1 | 2 |
| 2 | 0x1488bea | 0x1488c3e | 1 | 2 |
| 3 | 0x1488c40 | 0x1488c4c | 1 | 1 |
| 4 | 0x1488c56 | 0x1488c8b | 3 | 1 |
| 5 | 0x1488c8e | 0x1488cb0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Source` | local | 1 |
| `iStack_c` | local | 17 |
| `iVar3` | local | 3 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `sVar5` | local | 3 |
| `uStack_16` | local | 20 |
| `uVar1` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148971c, 8) |
| call_arg | callee: (ram, 0x148a72c, 8) |
| call_arg | callee: (ram, 0x1487abc, 8) |
| call_arg | callee: (ram, 0x1487abc, 8) |
| call_arg | callee: (ram, 0x1488d6c, 8) |
| call_arg | callee: (ram, 0x14896ac, 8) |
| call_arg | callee: (ram, 0x148eb80, 8) |
| call_arg | callee: (ram, 0x1484fdc, 8) |
| call_arg | callee: (ram, 0x1484fdc, 8) |
| call_arg | callee: (ram, 0x148ea0c, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x1488cbc, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x14896ac, 8) |
| call_arg | callee: (ram, 0x14896ac, 8) |
| call_arg | callee: (ram, 0x10011180, 4) |
| call_arg | callee: (ram, 0x14887ec, 8) |
| call_arg | callee: (ram, 0x1484a6c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01488b7c["FUN_01488b7c"]
    FUN_01488aac_caller["FUN_01488aac"]
    FUN_01488aac_caller --> FUN_01488b7c
    FUN_0148971c_callee["FUN_0148971c"]
    FUN_01488b7c -->|"call"| FUN_0148971c_callee
    FUN_0148a72c_callee["FUN_0148a72c"]
    FUN_01488b7c -->|"call"| FUN_0148a72c_callee
    allocator_char__callee["allocator<char>"]
    FUN_01488b7c -->|"call"| allocator_char__callee
    allocator_char__callee["allocator<char>"]
    FUN_01488b7c -->|"call"| allocator_char__callee
    FUN_01488d6c_callee["FUN_01488d6c"]
    FUN_01488b7c -->|"call"| FUN_01488d6c_callee
    FUN_014896ac_callee["FUN_014896ac"]
    FUN_01488b7c -->|"call"| FUN_014896ac_callee
    _wcsncpy_callee["_wcsncpy"]
    FUN_01488b7c -->|"call"| _wcsncpy_callee
    FUN_01484fdc_callee["FUN_01484fdc"]
    FUN_01488b7c -->|"call"| FUN_01484fdc_callee
    FUN_01484fdc_callee["FUN_01484fdc"]
    FUN_01488b7c -->|"call"| FUN_01484fdc_callee
    _memcmp_callee["_memcmp"]
    FUN_01488b7c -->|"call"| _memcmp_callee
    FUN_01488cbc_callee["FUN_01488cbc"]
    FUN_01488b7c -->|"call"| FUN_01488cbc_callee
    FUN_014896ac_callee["FUN_014896ac"]
    FUN_01488b7c -->|"call"| FUN_014896ac_callee
    FUN_014896ac_callee["FUN_014896ac"]
    FUN_01488b7c -->|"call"| FUN_014896ac_callee
    None_callee[""]
    FUN_01488b7c --->|"indirect"| None_callee
    FUN_014887ec_callee["FUN_014887ec"]
    FUN_01488b7c -->|"call"| FUN_014887ec_callee
    FUN_01484a6c_callee["FUN_01484a6c"]
    FUN_01488b7c -->|"call"| FUN_01484a6c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01488aac` | `—` | `0x1488aac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148971c` | `—` | `0x148971c` | `0x1488b88` | No | No |  |
| `FUN_0148a72c` | `—` | `0x148a72c` | `0x1488b90` | No | No |  |
| `allocator<char>` | `std::allocator<char>` | `0x1487abc` | `0x1488b98` | No | No |  |
| `allocator<char>` | `std::allocator<char>` | `0x1487abc` | `0x1488ba1` | No | No |  |
| `FUN_01488d6c` | `—` | `0x1488d6c` | `0x1488baf` | No | No |  |
| `FUN_014896ac` | `—` | `0x14896ac` | `0x1488bc9` | No | No |  |
| `_wcsncpy` | `—` | `0x148eb80` | `0x1488bd6` | No | No |  |
| `FUN_01484fdc` | `—` | `0x1484fdc` | `0x1488bf1` | No | No |  |
| `FUN_01484fdc` | `—` | `0x1484fdc` | `0x1488c03` | No | No |  |
| `_memcmp` | `—` | `0x148ea0c` | `0x1488c34` | No | No |  |
| `FUN_01488cbc` | `—` | `0x1488cbc` | `0x1488c5d` | No | No |  |
| `FUN_014896ac` | `—` | `0x14896ac` | `0x1488c76` | No | No |  |
| `FUN_014896ac` | `—` | `0x14896ac` | `0x1488c7f` | No | No |  |
| `(ram, 0x10011180, 4)` | `—` | `(ram, 0x10011180, 4)` | `0x1488c85` | Yes | No |  |
| `FUN_014887ec` | `—` | `0x14887ec` | `0x1488c9a` | No | No |  |
| `FUN_01484a6c` | `—` | `0x1484a6c` | `0x1488ca2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1488b5f` | FUN_01488aac | — | UNCONDITIONAL_CALL | Yes | Yes |
