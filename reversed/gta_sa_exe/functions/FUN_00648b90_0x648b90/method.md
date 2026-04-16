# Function: `FUN_00648b90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x648b90` |
| **Signature** | `undefined FUN_00648b90(void)` |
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
    BB0["Block 0\n0x648b90\n0x648b92"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x648b90 | 0x648b92 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40681e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00648b90["FUN_00648b90"]
    FUN_0064a200_caller["FUN_0064a200"]
    FUN_0064a200_caller --> FUN_00648b90
    FUN_0063f970_caller["FUN_0063f970"]
    FUN_0063f970_caller --> FUN_00648b90
    FUN_0040681e_callee["FUN_0040681e"]
    FUN_00648b90 -->|"call"| FUN_0040681e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064a200` | `—` | `0x64a200` |
| `FUN_0063f970` | `—` | `0x63f970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040681e` | `—` | `0x40681e` | `0x648b92` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63ff94` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640005` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a24b` | FUN_0064a200 | — | UNCONDITIONAL_CALL | Yes | Yes |
