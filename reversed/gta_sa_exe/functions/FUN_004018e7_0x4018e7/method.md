# Function: `FUN_004018e7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4018e7` |
| **Signature** | `undefined FUN_004018e7(void)` |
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
    BB0["Block 0\n0x4018e7\n0x4018ed"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4018e7 | 0x4018ed | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4efb20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004018e7["FUN_004018e7"]
    FUN_004efb10_caller["FUN_004efb10"]
    FUN_004efb10_caller --> FUN_004018e7
    FUN_004efb20_callee["FUN_004efb20"]
    FUN_004018e7 -->|"call"| FUN_004efb20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004efb10` | `—` | `0x4efb10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004efb20` | `—` | `0x4efb20` | `0x4018ed` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4efb1b` | FUN_004efb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
