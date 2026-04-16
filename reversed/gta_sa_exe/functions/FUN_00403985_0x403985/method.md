# Function: `FUN_00403985`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403985` |
| **Signature** | `undefined FUN_00403985(void)` |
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
    BB0["Block 0\n0x403985\n0x40398b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403985 | 0x40398b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71b626, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00403985["FUN_00403985"]
    thunk_FUN_00403985_caller["thunk_FUN_00403985"]
    thunk_FUN_00403985_caller --> FUN_00403985
    FUN_0071b626_callee["FUN_0071b626"]
    FUN_00403985 -->|"call"| FUN_0071b626_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00403985` | `—` | `0x71b620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0071b626` | `—` | `0x71b626` | `0x40398b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71b621` | thunk_FUN_00403985 | — | UNCONDITIONAL_CALL | Yes | Yes |
