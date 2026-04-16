# Function: `FUN_004074cf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4074cf` |
| **Signature** | `undefined FUN_004074cf(void)` |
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
    BB0["Block 0\n0x4074cf\n0x4074d5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4074cf | 0x4074d5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5cebcb, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004074cf["FUN_004074cf"]
    FUN_005cebc0_caller["FUN_005cebc0"]
    FUN_005cebc0_caller --> FUN_004074cf
    FUN_005cebcb_callee["FUN_005cebcb"]
    FUN_004074cf -->|"call"| FUN_005cebcb_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005cebc0` | `—` | `0x5cebc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005cebcb` | `—` | `0x5cebcb` | `0x4074d5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cebc6` | FUN_005cebc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
