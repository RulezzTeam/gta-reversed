# Function: `FUN_014c2156`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c2156` |
| **Signature** | `undefined FUN_014c2156(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14c2156\n0x14c215e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c2156 | 0x14c215e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14c1e17, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c2156["FUN_014c2156"]
    FUN_014c2090_caller["FUN_014c2090"]
    FUN_014c2090_caller --> FUN_014c2156
    FUN_014c1e17_callee["FUN_014c1e17"]
    FUN_014c2156 -->|"call"| FUN_014c1e17_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c2090` | `—` | `0x14c2090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014c1e17` | `—` | `0x14c1e17` | `0x14c2158` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c2144` | FUN_014c2090 | — | UNCONDITIONAL_CALL | Yes | Yes |
