# Function: `FUN_00437c20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x437c20` |
| **Signature** | `undefined FUN_00437c20(void)` |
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
    BB0["Block 0\n0x437c20\n0x437c29"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x437c20 | 0x437c29 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4013e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00437c20["FUN_00437c20"]
    FUN_006b4800_caller["FUN_006b4800"]
    FUN_006b4800_caller --> FUN_00437c20
    FUN_004013e0_callee["FUN_004013e0"]
    FUN_00437c20 -->|"call"| FUN_004013e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b4800` | `—` | `0x6b4800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004013e0` | `—` | `0x4013e0` | `0x437c29` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b52a8` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f197f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcd81` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
