# Function: `FUN_006532d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6532d0` |
| **Signature** | `undefined FUN_006532d0(void)` |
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
    BB0["Block 0\n0x6532d0\n0x6532d2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6532d0 | 0x6532d2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4074ef, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006532d0["FUN_006532d0"]
    FUN_004be7d0_caller["FUN_004be7d0"]
    FUN_004be7d0_caller --> FUN_006532d0
    FUN_004c0bd0_caller["FUN_004c0bd0"]
    FUN_004c0bd0_caller --> FUN_006532d0
    FUN_004bdb80_caller["FUN_004bdb80"]
    FUN_004bdb80_caller --> FUN_006532d0
    FUN_004bd6a0_caller["FUN_004bd6a0"]
    FUN_004bd6a0_caller --> FUN_006532d0
    FUN_00655870_caller["FUN_00655870"]
    FUN_00655870_caller --> FUN_006532d0
    FUN_006560e6_caller["FUN_006560e6"]
    FUN_006560e6_caller --> FUN_006532d0
    FUN_004074ef_callee["FUN_004074ef"]
    FUN_006532d0 -->|"call"| FUN_004074ef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004be7d0` | `—` | `0x4be7d0` |
| `FUN_004c0bd0` | `—` | `0x4c0bd0` |
| `FUN_004bdb80` | `—` | `0x4bdb80` |
| `FUN_004bd6a0` | `—` | `0x4bd6a0` |
| `FUN_00655870` | `—` | `0x655870` |
| `FUN_006560e6` | `—` | `0x6560e6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004074ef` | `—` | `0x4074ef` | `0x6532d2` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bd74a` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bdfb9` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be044` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bee34` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bef24` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf291` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c121e` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6558ad` | FUN_00655870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65622c` | FUN_006560e6 | — | UNCONDITIONAL_CALL | Yes | Yes |
