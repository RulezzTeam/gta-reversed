# Function: `FUN_004d8f00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8f00` |
| **Signature** | `undefined FUN_004d8f00(void)` |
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
    BB0["Block 0\n0x4d8f00\n0x4d8f06"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8f00 | 0x4d8f06 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e0400, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d8f00["FUN_004d8f00"]
    FUN_004ebf60_caller["FUN_004ebf60"]
    FUN_004ebf60_caller --> FUN_004d8f00
    FUN_004e0400_callee["FUN_004e0400"]
    FUN_004d8f00 -->|"call"| FUN_004e0400_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ebf60` | `—` | `0x4ebf60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e0400` | `—` | `0x4e0400` | `0x4d8f06` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ebfaa` | FUN_004ebf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
