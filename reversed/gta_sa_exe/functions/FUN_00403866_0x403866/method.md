# Function: `FUN_00403866`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403866` |
| **Signature** | `undefined FUN_00403866(void)` |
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
    BB0["Block 0\n0x403866\n0x40386c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403866 | 0x40386c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dfd66, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00403866["FUN_00403866"]
    thunk_FUN_00403866_caller["thunk_FUN_00403866"]
    thunk_FUN_00403866_caller --> FUN_00403866
    FUN_005dfd66_callee["FUN_005dfd66"]
    FUN_00403866 -->|"call"| FUN_005dfd66_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00403866` | `—` | `0x5dfd60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005dfd66` | `—` | `0x5dfd66` | `0x40386c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dfd61` | thunk_FUN_00403866 | — | UNCONDITIONAL_CALL | Yes | Yes |
