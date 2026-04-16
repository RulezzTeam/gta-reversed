# Function: `FUN_0066d440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66d440` |
| **Signature** | `undefined FUN_0066d440(void)` |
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
    BB0["Block 0\n0x66d440\n0x66d4af"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66d440 | 0x66d4af | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x821d30, 8) |
| global_write | addr: (unique, 0x1000009c, 4) |
| global_write | addr: (unique, 0x100000a0, 4) |
| global_write | addr: (unique, 0x100000a4, 4) |
| global_write | addr: (unique, 0x100000a8, 4) |
| global_write | addr: (unique, 0x100000ac, 4) |
| global_write | addr: (unique, 0x100000b0, 4) |
| global_write | addr: (unique, 0x100000b4, 4) |
| global_write | addr: (unique, 0x100000b8, 4) |
| global_write | addr: (unique, 0x100000bc, 4) |
| global_write | addr: (unique, 0x100000c0, 4) |
| global_write | addr: (unique, 0x100000c4, 4) |
| global_write | addr: (unique, 0x100000c8, 4) |
| global_write | addr: (unique, 0x100000cc, 4) |
| global_write | addr: (unique, 0x100000d0, 4) |
| global_write | addr: (unique, 0x100000d4, 4) |
| global_write | addr: (unique, 0x100000d8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066d440["FUN_0066d440"]
    FUN_00674930_caller["FUN_00674930"]
    FUN_00674930_caller --> FUN_0066d440
    _eh_vector_constructor_iterator__callee["`eh_vector_constructor_iterator'"]
    FUN_0066d440 -->|"call"| _eh_vector_constructor_iterator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00674930` | `—` | `0x674930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` | `0x66d45b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x674997` | FUN_00674930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x852875` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
