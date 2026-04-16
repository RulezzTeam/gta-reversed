# Function: `FUN_006f4920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f4920` |
| **Signature** | `undefined FUN_006f4920(void)` |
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
    BB0["Block 0\n0x6f4920\n0x6f4923"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f4920 | 0x6f4923 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401aa5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f4920["FUN_006f4920"]
    FUN_006b0a97_caller["FUN_006b0a97"]
    FUN_006b0a97_caller --> FUN_006f4920
    FUN_006c8e20_caller["FUN_006c8e20"]
    FUN_006c8e20_caller --> FUN_006f4920
    FUN_006b1480_caller["FUN_006b1480"]
    FUN_006b1480_caller --> FUN_006f4920
    FUN_006b1361_caller["FUN_006b1361"]
    FUN_006b1361_caller --> FUN_006f4920
    FUN_00401aa5_callee["FUN_00401aa5"]
    FUN_006f4920 -->|"call"| FUN_00401aa5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b0a97` | `—` | `0x6b0a97` |
| `FUN_006c8e20` | `—` | `0x6c8e20` |
| `FUN_006b1480` | `—` | `0x6b1480` |
| `FUN_006b1361` | `—` | `0x6b1361` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401aa5` | `—` | `0x401aa5` | `0x6f4923` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b1563` | FUN_006b1480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0f36` | FUN_006b0a97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8ff0` | FUN_006c8e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1424` | FUN_006b1361 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc8ed` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
