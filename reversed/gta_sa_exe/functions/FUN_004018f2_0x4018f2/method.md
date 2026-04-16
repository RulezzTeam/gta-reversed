# Function: `FUN_004018f2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4018f2` |
| **Signature** | `undefined FUN_004018f2(void)` |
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
    BB0["Block 0\n0x4018f2\n0x4018f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4018f2 | 0x4018f8 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x68ef69, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004018f2["FUN_004018f2"]
    FUN_0068e950_caller["FUN_0068e950"]
    FUN_0068e950_caller --> FUN_004018f2
    FUN_0068ef69_callee["FUN_0068ef69"]
    FUN_004018f2 -->|"call"| FUN_0068ef69_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0068e950` | `—` | `0x68e950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0068ef69` | `—` | `0x68ef69` | `0x4018f8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68ef64` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
