# Function: `FUN_00406a3a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406a3a` |
| **Signature** | `undefined FUN_00406a3a(void)` |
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
    BB0["Block 0\n0x406a3a\n0x406a4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406a3a | 0x406a4c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x552c9b, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00406a3a["FUN_00406a3a"]
    FUN_00552c90_caller["FUN_00552c90"]
    FUN_00552c90_caller --> FUN_00406a3a
    FUN_00552c9b_callee["FUN_00552c9b"]
    FUN_00406a3a -->|"call"| FUN_00552c9b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00552c90` | `—` | `0x552c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00552c9b` | `—` | `0x552c9b` | `0x406a4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x552c96` | FUN_00552c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
