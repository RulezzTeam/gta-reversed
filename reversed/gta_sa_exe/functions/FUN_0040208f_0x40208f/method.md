# Function: `FUN_0040208f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40208f` |
| **Signature** | `undefined FUN_0040208f(void)` |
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
    BB0["Block 0\n0x40208f\n0x402095"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40208f | 0x402095 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f1a46, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040208f["FUN_0040208f"]
    thunk_FUN_0040208f_caller["thunk_FUN_0040208f"]
    thunk_FUN_0040208f_caller --> FUN_0040208f
    FUN_004f1a46_callee["FUN_004f1a46"]
    FUN_0040208f -->|"call"| FUN_004f1a46_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_0040208f` | `—` | `0x4f1a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f1a46` | `—` | `0x4f1a46` | `0x402095` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f1a41` | thunk_FUN_0040208f | — | UNCONDITIONAL_CALL | Yes | Yes |
