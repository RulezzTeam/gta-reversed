# Function: `FUN_0040222e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40222e` |
| **Signature** | `undefined FUN_0040222e(void)` |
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
    BB0["Block 0\n0x40222e\n0x402234"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40222e | 0x402234 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c4576, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040222e["FUN_0040222e"]
    thunk_FUN_0040222e_caller["thunk_FUN_0040222e"]
    thunk_FUN_0040222e_caller --> FUN_0040222e
    FUN_004c4576_callee["FUN_004c4576"]
    FUN_0040222e -->|"call"| FUN_004c4576_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_0040222e` | `—` | `0x4c4570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c4576` | `—` | `0x4c4576` | `0x402234` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c4571` | thunk_FUN_0040222e | — | UNCONDITIONAL_CALL | Yes | Yes |
