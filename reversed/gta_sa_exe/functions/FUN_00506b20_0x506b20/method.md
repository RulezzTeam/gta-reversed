# Function: `FUN_00506b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x506b20` |
| **Signature** | `undefined FUN_00506b20(void)` |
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
    BB0["Block 0\n0x506b20\n0x506b22"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x506b20 | 0x506b22 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401533, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00506b20["FUN_00506b20"]
    Unwind_0083c5c0_caller["Unwind@0083c5c0"]
    Unwind_0083c5c0_caller --> FUN_00506b20
    FUN_00506cd0_caller["FUN_00506cd0"]
    FUN_00506cd0_caller --> FUN_00506b20
    Unwind_0083c630_caller["Unwind@0083c630"]
    Unwind_0083c630_caller --> FUN_00506b20
    FUN_00401533_callee["FUN_00401533"]
    FUN_00506b20 -->|"call"| FUN_00401533_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083c5c0` | `—` | `0x83c5c0` |
| `FUN_00506cd0` | `—` | `0x506cd0` |
| `Unwind@0083c630` | `—` | `0x83c630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401533` | `—` | `0x401533` | `0x506b22` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83c5c9` | Unwind@0083c5c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c639` | Unwind@0083c630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506d5c` | FUN_00506cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
