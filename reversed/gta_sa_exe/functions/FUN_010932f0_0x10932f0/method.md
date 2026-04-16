# Function: `FUN_010932f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10932f0` |
| **Signature** | `undefined FUN_010932f0(void)` |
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
    BB0["Block 0\n0x10932f0\n0x10933a7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10932f0 | 0x10933a7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dst` | local | 1 |
| `_Size` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | typedef size_t uint |
| parameter | param_2 | int |
| parameter | param_4 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_010932f0["FUN_010932f0"]
    FUN_010212e0_caller["FUN_010212e0"]
    FUN_010212e0_caller --> FUN_010932f0
    FUN_011d2f10_caller["FUN_011d2f10"]
    FUN_011d2f10_caller --> FUN_010932f0
    FUN_011d34d0_caller["FUN_011d34d0"]
    FUN_011d34d0_caller --> FUN_010932f0
    FUN_010216f0_caller["FUN_010216f0"]
    FUN_010216f0_caller --> FUN_010932f0
    None_callee[""]
    FUN_010932f0 --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_010932f0 -->|"call"| operator_new_callee
    _memset_callee["_memset"]
    FUN_010932f0 -->|"call"| _memset_callee
    None_callee[""]
    FUN_010932f0 --->|"indirect"| None_callee
    _memcpy_callee["_memcpy"]
    FUN_010932f0 -->|"call"| _memcpy_callee
    _memset_callee["_memset"]
    FUN_010932f0 -->|"call"| _memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010212e0` | `—` | `0x10212e0` |
| `FUN_011d2f10` | `—` | `0x11d2f10` |
| `FUN_011d34d0` | `—` | `0x11d34d0` |
| `FUN_010216f0` | `—` | `0x10216f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1093301` | Yes | No |  |
| `operator_new` | `—` | `0x115c14d` | `0x109333c` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1093357` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1093376` | Yes | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1093388` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x109339a` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x102138e` | FUN_010212e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021799` | FUN_010216f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3170` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d31bd` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d35ef` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x154a790` | — | — | DATA | No | Yes |
| `0x153d2d4` | — | — | DATA | No | Yes |
| `0x153d308` | — | — | DATA | No | Yes |
