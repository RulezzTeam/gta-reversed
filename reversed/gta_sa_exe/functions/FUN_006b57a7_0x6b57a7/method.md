# Function: `FUN_006b57a7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b57a7` |
| **Signature** | `undefined FUN_006b57a7(void)` |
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
    BB0["Block 0\n0x6b57a7\n0x6b5814"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b57a7 | 0x6b5814 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `pvStack_4` | local | 5 |
| `uStack00000004` | local | 6 |
| `uStack00000005` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4fb8c0, 8) |
| call_arg | callee: (ram, 0x6d0b30, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x6e2b40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006b57a7["FUN_006b57a7"]
    FUN_0040162c_caller["FUN_0040162c"]
    FUN_0040162c_caller --> FUN_006b57a7
    FUN_004fb8c0_callee["FUN_004fb8c0"]
    FUN_006b57a7 -->|"call"| FUN_004fb8c0_callee
    FUN_006d0b30_callee["FUN_006d0b30"]
    FUN_006b57a7 -->|"call"| FUN_006d0b30_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_006b57a7 -->|"call"| FUN_0059acd0_callee
    FUN_006e2b40_callee["FUN_006e2b40"]
    FUN_006b57a7 -->|"call"| FUN_006e2b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040162c` | `—` | `0x40162c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004fb8c0` | `—` | `0x4fb8c0` | `0x6b57d1` | No | No |  |
| `FUN_006d0b30` | `—` | `0x6d0b30` | `0x6b57e1` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6b57f1` | No | No |  |
| `FUN_006e2b40` | `—` | `0x6e2b40` | `0x6b5800` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40163f` | FUN_0040162c | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006b57a7 | — | READ | Yes | Yes |
