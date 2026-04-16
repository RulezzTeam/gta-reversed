# Function: `FUN_0040220f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40220f` |
| **Signature** | `undefined FUN_0040220f(void)` |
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
    BB0["Block 0\n0x40220f\n0x40221f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40220f | 0x40221f | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b2ac6, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040220f["FUN_0040220f"]
    thunk_FUN_0040220f_caller["thunk_FUN_0040220f"]
    thunk_FUN_0040220f_caller --> FUN_0040220f
    FUN_005b2ac6_callee["FUN_005b2ac6"]
    FUN_0040220f -->|"call"| FUN_005b2ac6_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_0040220f` | `—` | `0x5b2ac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005b2ac6` | `—` | `0x5b2ac6` | `0x40221f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b2ac1` | thunk_FUN_0040220f | — | UNCONDITIONAL_CALL | Yes | Yes |
