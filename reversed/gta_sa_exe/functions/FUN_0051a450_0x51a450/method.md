# Function: `FUN_0051a450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51a450` |
| **Signature** | `undefined FUN_0051a450(void)` |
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
    BB0["Block 0\n0x51a450\n0x51a559"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51a450 | 0x51a559 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54f1e0, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x821d30, 8) |
| call_arg | callee: (ram, 0x821d30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821d30, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x50d2d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0051a450["FUN_0051a450"]
    FUN_0054f1e0_callee["FUN_0054f1e0"]
    FUN_0051a450 -->|"call"| FUN_0054f1e0_callee
    _eh_vector_constructor_iterator__callee["`eh_vector_constructor_iterator'"]
    FUN_0051a450 -->|"call"| _eh_vector_constructor_iterator__callee
    _eh_vector_constructor_iterator__callee["`eh_vector_constructor_iterator'"]
    FUN_0051a450 -->|"call"| _eh_vector_constructor_iterator__callee
    _eh_vector_constructor_iterator__callee["`eh_vector_constructor_iterator'"]
    FUN_0051a450 -->|"call"| _eh_vector_constructor_iterator__callee
    thunk_FUN_004010f8_callee["thunk_FUN_004010f8"]
    FUN_0051a450 -->|"call"| thunk_FUN_004010f8_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f1e0` | `—` | `0x54f1e0` | `0x51a46f` | No | No |  |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` | `0x51a498` | No | No |  |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` | `0x51a4b7` | No | No |  |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` | `0x51a51e` | No | No |  |
| `thunk_FUN_004010f8` | `—` | `0x50d2d0` | `0x51a541` | No | Yes | FUN_004010f8 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x84d705` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
