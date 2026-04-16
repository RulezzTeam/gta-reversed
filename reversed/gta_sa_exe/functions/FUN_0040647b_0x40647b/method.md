# Function: `FUN_0040647b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40647b` |
| **Signature** | `undefined FUN_0040647b(void)` |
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
    BB0["Block 0\n0x40647b\n0x406482"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40647b | 0x406482 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55e5ce, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040647b["FUN_0040647b"]
    FUN_0055e5c0_caller["FUN_0055e5c0"]
    FUN_0055e5c0_caller --> FUN_0040647b
    FUN_0055e5ce_callee["FUN_0055e5ce"]
    FUN_0040647b -->|"call"| FUN_0055e5ce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0055e5c0` | `—` | `0x55e5c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055e5ce` | `—` | `0x55e5ce` | `0x406482` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55e5c9` | FUN_0055e5c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
