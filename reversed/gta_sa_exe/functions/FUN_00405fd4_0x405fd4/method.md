# Function: `FUN_00405fd4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x405fd4` |
| **Signature** | `undefined FUN_00405fd4(void)` |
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
    BB0["Block 0\n0x405fd4\n0x405fda"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405fd4 | 0x405fda | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e5739, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00405fd4["FUN_00405fd4"]
    FUN_004e5730_caller["FUN_004e5730"]
    FUN_004e5730_caller --> FUN_00405fd4
    FUN_004e5739_callee["FUN_004e5739"]
    FUN_00405fd4 -->|"call"| FUN_004e5739_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e5730` | `—` | `0x4e5730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e5739` | `—` | `0x4e5739` | `0x405fda` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e5734` | FUN_004e5730 | — | UNCONDITIONAL_CALL | Yes | Yes |
