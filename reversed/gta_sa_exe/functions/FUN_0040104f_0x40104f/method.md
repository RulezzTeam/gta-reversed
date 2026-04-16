# Function: `FUN_0040104f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40104f` |
| **Signature** | `undefined FUN_0040104f(void)` |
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
    BB0["Block 0\n0x40104f\n0x401060"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40104f | 0x401060 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56a0d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040104f["FUN_0040104f"]
    FUN_0056a0d0_caller["FUN_0056a0d0"]
    FUN_0056a0d0_caller --> FUN_0040104f
    FUN_0056a0d8_callee["FUN_0056a0d8"]
    FUN_0040104f -->|"call"| FUN_0056a0d8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056a0d0` | `—` | `0x56a0d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056a0d8` | `—` | `0x56a0d8` | `0x401060` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56a0d3` | FUN_0056a0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
