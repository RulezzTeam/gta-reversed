# Function: `FUN_007ad0af`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ad0af` |
| **Signature** | `undefined FUN_007ad0af(void)` |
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
    BB0["Block 0\n0x7ad0af\n0x7ad12a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ad0af | 0x7ad12a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7859fe, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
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
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007ad0af["FUN_007ad0af"]
    FUN_0079d1e5_caller["FUN_0079d1e5"]
    FUN_0079d1e5_caller --> FUN_007ad0af
    FUN_007aba41_caller["FUN_007aba41"]
    FUN_007aba41_caller --> FUN_007ad0af
    FUN_007a5e4f_caller["FUN_007a5e4f"]
    FUN_007a5e4f_caller --> FUN_007ad0af
    FUN_007aaf82_caller["FUN_007aaf82"]
    FUN_007aaf82_caller --> FUN_007ad0af
    FUN_007859fe_callee["FUN_007859fe"]
    FUN_007ad0af -->|"call"| FUN_007859fe_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079d1e5` | `—` | `0x79d1e5` |
| `FUN_007aba41` | `—` | `0x7aba41` |
| `FUN_007a5e4f` | `—` | `0x7a5e4f` |
| `FUN_007aaf82` | `—` | `0x7aaf82` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007859fe` | `—` | `0x7859fe` | `0x7ad0b3` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79d1e8` | FUN_0079d1e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5e52` | FUN_007a5e4f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aaf86` | FUN_007aaf82 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aba44` | FUN_007aba41 | — | UNCONDITIONAL_CALL | Yes | Yes |
