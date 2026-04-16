# Function: `FUN_00409b4b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409b4b` |
| **Signature** | `undefined FUN_00409b4b(void)` |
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
    BB0["Block 0\n0x409b4b\n0x409b51"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409b4b | 0x409b51 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x51a746, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00409b4b["FUN_00409b4b"]
    thunk_FUN_00409b4b_caller["thunk_FUN_00409b4b"]
    thunk_FUN_00409b4b_caller --> FUN_00409b4b
    FUN_0051a746_callee["FUN_0051a746"]
    FUN_00409b4b -->|"call"| FUN_0051a746_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00409b4b` | `—` | `0x51a740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0051a746` | `—` | `0x51a746` | `0x409b51` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51a741` | thunk_FUN_00409b4b | — | UNCONDITIONAL_CALL | Yes | Yes |
