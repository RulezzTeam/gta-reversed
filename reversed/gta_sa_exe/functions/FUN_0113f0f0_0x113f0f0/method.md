# Function: `FUN_0113f0f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113f0f0` |
| **Signature** | `undefined FUN_0113f0f0(void)` |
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
    BB0["Block 0\n0x113f0f0\n0x113f102"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113f0f0 | 0x113f102 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x113f330, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0113f0f0["FUN_0113f0f0"]
    FUN_0113f050_caller["FUN_0113f050"]
    FUN_0113f050_caller --> FUN_0113f0f0
    FUN_0113f330_callee["FUN_0113f330"]
    FUN_0113f0f0 -->|"call"| FUN_0113f330_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113f050` | `—` | `0x113f050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113f330` | `—` | `0x113f330` | `0x113f0fa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113f097` | FUN_0113f050 | — | UNCONDITIONAL_CALL | Yes | Yes |
