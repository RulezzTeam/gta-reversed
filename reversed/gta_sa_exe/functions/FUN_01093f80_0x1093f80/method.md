# Function: `FUN_01093f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1093f80` |
| **Signature** | `undefined FUN_01093f80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x1093f80\n0x1093fe0"]
    BB1["Block 1\n0x1093fe2\n0x109401a"]
    BB2["Block 2\n0x1094021\n0x1094024"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1093f80 | 0x1093fe0 | 0 | 2 |
| 1 | 0x1093fe2 | 0x109401a | 1 | 1 |
| 2 | 0x1094021 | 0x1094024 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |
| parameter | param_2 | void * |
| parameter | param_3 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x1094e30, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01093f80["FUN_01093f80"]
    _memset_callee["_memset"]
    FUN_01093f80 -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_01093f80 -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_01093f80 -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_01093f80 -->|"call"| _memset_callee
    FUN_01094e30_callee["FUN_01094e30"]
    FUN_01093f80 -->|"call"| FUN_01094e30_callee
    _memcpy_callee["_memcpy"]
    FUN_01093f80 -->|"call"| _memcpy_callee
    _memcpy_callee["_memcpy"]
    FUN_01093f80 -->|"call"| _memcpy_callee
    _memcpy_callee["_memcpy"]
    FUN_01093f80 -->|"call"| _memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0x1093f91` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1093fa1` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1093fb1` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1093fc1` | No | No |  |
| `FUN_01094e30` | `—` | `0x1094e30` | `0x1093fd6` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1093fec` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1093ffe` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1094010` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x153cea8` | — | — | DATA | No | Yes |
| `0x153fae4` | — | — | DATA | No | Yes |
| `0x153fb64` | — | — | DATA | No | Yes |
