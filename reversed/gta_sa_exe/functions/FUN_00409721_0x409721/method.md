# Function: `FUN_00409721`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409721` |
| **Signature** | `undefined FUN_00409721(void)` |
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
    BB0["Block 0\n0x409721\n0x409727"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409721 | 0x409727 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x544286, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00409721["FUN_00409721"]
    thunk_FUN_00409721_caller["thunk_FUN_00409721"]
    thunk_FUN_00409721_caller --> FUN_00409721
    FUN_00544286_callee["FUN_00544286"]
    FUN_00409721 -->|"call"| FUN_00544286_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00409721` | `—` | `0x544280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00544286` | `—` | `0x544286` | `0x409727` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x544281` | thunk_FUN_00409721 | — | UNCONDITIONAL_CALL | Yes | Yes |
