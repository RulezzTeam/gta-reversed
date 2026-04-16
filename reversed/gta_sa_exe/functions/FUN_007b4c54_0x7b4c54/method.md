# Function: `FUN_007b4c54`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b4c54` |
| **Signature** | `undefined FUN_007b4c54(void)` |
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
    BB0["Block 0\n0x7b4c54\n0x7b4c5b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b4c54 | 0x7b4c5b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b4819, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007b4c54["FUN_007b4c54"]
    FUN_007a55eb_caller["FUN_007a55eb"]
    FUN_007a55eb_caller --> FUN_007b4c54
    FUN_007a832d_caller["FUN_007a832d"]
    FUN_007a832d_caller --> FUN_007b4c54
    FUN_007ab7dc_caller["FUN_007ab7dc"]
    FUN_007ab7dc_caller --> FUN_007b4c54
    FUN_007b4819_callee["FUN_007b4819"]
    FUN_007b4c54 -->|"call"| FUN_007b4819_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a55eb` | `—` | `0x7a55eb` |
| `FUN_007a832d` | `—` | `0x7a832d` |
| `FUN_007ab7dc` | `—` | `0x7ab7dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b4819` | `—` | `0x7b4819` | `0x7b4c56` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5770` | FUN_007a55eb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a88d1` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab907` | FUN_007ab7dc | — | UNCONDITIONAL_CALL | Yes | Yes |
