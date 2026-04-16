# Function: `FUN_0040974f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40974f` |
| **Signature** | `undefined FUN_0040974f(void)` |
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
    BB0["Block 0\n0x40974f\n0x409755"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40974f | 0x409755 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54a2c6, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040974f["FUN_0040974f"]
    thunk_FUN_0040974f_caller["thunk_FUN_0040974f"]
    thunk_FUN_0040974f_caller --> FUN_0040974f
    FUN_0054a2c6_callee["FUN_0054a2c6"]
    FUN_0040974f -->|"call"| FUN_0054a2c6_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_0040974f` | `—` | `0x54a2c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054a2c6` | `—` | `0x54a2c6` | `0x409755` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54a2c1` | thunk_FUN_0040974f | — | UNCONDITIONAL_CALL | Yes | Yes |
