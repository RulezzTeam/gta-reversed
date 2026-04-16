# Function: `FUN_0040a16b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a16b` |
| **Signature** | `undefined FUN_0040a16b(void)` |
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
    BB0["Block 0\n0x40a16b\n0x40a17c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a16b | 0x40a17c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7305f2, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040a16b["FUN_0040a16b"]
    FUN_007305e0_caller["FUN_007305e0"]
    FUN_007305e0_caller --> FUN_0040a16b
    FUN_007305f2_callee["FUN_007305f2"]
    FUN_0040a16b -->|"call"| FUN_007305f2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007305e0` | `—` | `0x7305e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007305f2` | `—` | `0x7305f2` | `0x40a17c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7305ed` | FUN_007305e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
