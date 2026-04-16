# Function: `FUN_004063fd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4063fd` |
| **Signature** | `undefined FUN_004063fd(void)` |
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
    BB0["Block 0\n0x4063fd\n0x40640e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4063fd | 0x40640e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71fa53, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004063fd["FUN_004063fd"]
    FUN_0071fa40_caller["FUN_0071fa40"]
    FUN_0071fa40_caller --> FUN_004063fd
    FUN_0071fa53_callee["FUN_0071fa53"]
    FUN_004063fd -->|"call"| FUN_0071fa53_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0071fa40` | `—` | `0x71fa40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0071fa53` | `—` | `0x71fa53` | `0x40640e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71fa4e` | FUN_0071fa40 | — | UNCONDITIONAL_CALL | Yes | Yes |
