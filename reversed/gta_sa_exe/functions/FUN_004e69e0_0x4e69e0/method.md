# Function: `FUN_004e69e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e69e0` |
| **Signature** | `undefined FUN_004e69e0(void)` |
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
    BB0["Block 0\n0x4e69e0\n0x4e69ea"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e69e0 | 0x4e69ea | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e5730, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e69e0["FUN_004e69e0"]
    FUN_005effa0_caller["FUN_005effa0"]
    FUN_005effa0_caller --> FUN_004e69e0
    FUN_004e5730_callee["FUN_004e5730"]
    FUN_004e69e0 -->|"call"| FUN_004e5730_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005effa0` | `—` | `0x5effa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e5730` | `—` | `0x4e5730` | `0x4e69e5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5effa6` | FUN_005effa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
