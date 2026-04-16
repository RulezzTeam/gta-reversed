# Function: `FUN_00409b8d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409b8d` |
| **Signature** | `undefined FUN_00409b8d(void)` |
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
    BB0["Block 0\n0x409b8d\n0x409b9f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409b8d | 0x409b9f | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x552396, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00409b8d["FUN_00409b8d"]
    thunk_FUN_00409b8d_caller["thunk_FUN_00409b8d"]
    thunk_FUN_00409b8d_caller --> FUN_00409b8d
    FUN_00552396_callee["FUN_00552396"]
    FUN_00409b8d -->|"call"| FUN_00552396_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00409b8d` | `—` | `0x552390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00552396` | `—` | `0x552396` | `0x409b9f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x552391` | thunk_FUN_00409b8d | — | UNCONDITIONAL_CALL | Yes | Yes |
