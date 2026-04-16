# Function: `FUN_005cebc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cebc0` |
| **Signature** | `undefined FUN_005cebc0(void)` |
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
    BB0["Block 0\n0x5cebc0\n0x5cebc6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cebc0 | 0x5cebc6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4074cf, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005cebc0["FUN_005cebc0"]
    FUN_005cef30_caller["FUN_005cef30"]
    FUN_005cef30_caller --> FUN_005cebc0
    FUN_005cedd0_caller["FUN_005cedd0"]
    FUN_005cedd0_caller --> FUN_005cebc0
    FUN_005cee80_caller["FUN_005cee80"]
    FUN_005cee80_caller --> FUN_005cebc0
    FUN_005cefa0_caller["FUN_005cefa0"]
    FUN_005cefa0_caller --> FUN_005cebc0
    FUN_004074cf_callee["FUN_004074cf"]
    FUN_005cebc0 -->|"call"| FUN_004074cf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005cef30` | `—` | `0x5cef30` |
| `FUN_005cedd0` | `—` | `0x5cedd0` |
| `FUN_005cee80` | `—` | `0x5cee80` |
| `FUN_005cefa0` | `—` | `0x5cefa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004074cf` | `—` | `0x4074cf` | `0x5cebc6` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cf714` | FUN_005cf6d0 | — | DATA | No | Yes |
| `0x5cee1a` | FUN_005cedd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ceecd` | FUN_005cee80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cef5d` | FUN_005cef30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cefcd` | FUN_005cefa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
