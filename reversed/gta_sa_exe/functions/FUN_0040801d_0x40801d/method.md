# Function: `FUN_0040801d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40801d` |
| **Signature** | `undefined FUN_0040801d(void)` |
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
    BB0["Block 0\n0x40801d\n0x408023"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40801d | 0x408023 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x51cc36, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040801d["FUN_0040801d"]
    thunk_FUN_0040801d_caller["thunk_FUN_0040801d"]
    thunk_FUN_0040801d_caller --> FUN_0040801d
    FUN_0051cc36_callee["FUN_0051cc36"]
    FUN_0040801d -->|"call"| FUN_0051cc36_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_0040801d` | `—` | `0x51cc30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0051cc36` | `—` | `0x51cc36` | `0x408023` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51cc31` | thunk_FUN_0040801d | — | UNCONDITIONAL_CALL | Yes | Yes |
