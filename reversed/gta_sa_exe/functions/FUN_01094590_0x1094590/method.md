# Function: `FUN_01094590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1094590` |
| **Signature** | `undefined FUN_01094590(void)` |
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
    BB0["Block 0\n0x1094590\n0x1094650"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1094590 | 0x1094650 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_c` | local | 6 |
| `pvStack_10` | local | 6 |
| `uStack_8` | local | 7 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xf41a90, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x1094150, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x1093600, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1093850, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x115d310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01094590["FUN_01094590"]
    FUN_01094180_caller["FUN_01094180"]
    FUN_01094180_caller --> FUN_01094590
    FUN_00f41a90_callee["FUN_00f41a90"]
    FUN_01094590 -->|"call"| FUN_00f41a90_callee
    _vector_constructor_iterator__callee["`vector_constructor_iterator'"]
    FUN_01094590 -->|"call"| _vector_constructor_iterator__callee
    FUN_01093600_callee["FUN_01093600"]
    FUN_01094590 -->|"call"| FUN_01093600_callee
    FUN_01093850_callee["FUN_01093850"]
    FUN_01094590 -->|"call"| FUN_01093850_callee
    _strncpy_callee["_strncpy"]
    FUN_01094590 -->|"call"| _strncpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01094180` | `—` | `0x1094180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00f41a90` | `—` | `0xf41a90` | `0x10945af` | No | No |  |
| ``vector_constructor_iterator'` | `—` | `0x1094150` | `0x10945d4` | No | No |  |
| `FUN_01093600` | `—` | `0x1093600` | `0x1094606` | No | No |  |
| `FUN_01093850` | `—` | `0x1093850` | `0x1094618` | No | No |  |
| `_strncpy` | `—` | `0x115d310` | `0x1094631` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10941d3` | FUN_01094180 | — | UNCONDITIONAL_CALL | Yes | Yes |
