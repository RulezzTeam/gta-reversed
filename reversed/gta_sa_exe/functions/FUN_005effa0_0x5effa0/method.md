# Function: `FUN_005effa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5effa0` |
| **Signature** | `undefined FUN_005effa0(void)` |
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
    BB0["Block 0\n0x5effa0\n0x5effa6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5effa0 | 0x5effa6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e69e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005effa0["FUN_005effa0"]
    FUN_004e50e0_caller["FUN_004e50e0"]
    FUN_004e50e0_caller --> FUN_005effa0
    FUN_004e69e0_callee["FUN_004e69e0"]
    FUN_005effa0 -->|"call"| FUN_004e69e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e50e0` | `—` | `0x4e50e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e69e0` | `—` | `0x4e69e0` | `0x5effa6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e517b` | FUN_004e50e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e518a` | FUN_004e50e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
