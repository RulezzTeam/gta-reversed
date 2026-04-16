# Function: `FUN_012a74b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a74b0` |
| **Signature** | `undefined FUN_012a74b0(void)` |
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
    BB0["Block 0\n0x12a74b0\n0x12a74c2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a74b0 | 0x12a74c2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a7500, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a74b0["FUN_012a74b0"]
    FUN_012a73f0_caller["FUN_012a73f0"]
    FUN_012a73f0_caller --> FUN_012a74b0
    FUN_012a7500_callee["FUN_012a7500"]
    FUN_012a74b0 -->|"call"| FUN_012a7500_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a73f0` | `—` | `0x12a73f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a7500` | `—` | `0x12a7500` | `0x12a74ba` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a7419` | FUN_012a73f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
