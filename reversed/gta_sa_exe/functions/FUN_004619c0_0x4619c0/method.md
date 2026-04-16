# Function: `FUN_004619c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4619c0` |
| **Signature** | `undefined FUN_004619c0(void)` |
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
    BB0["Block 0\n0x4619c0\n0x4619c2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4619c0 | 0x4619c2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407465, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004619c0["FUN_004619c0"]
    FUN_00462aab_caller["FUN_00462aab"]
    FUN_00462aab_caller --> FUN_004619c0
    FUN_00407465_callee["FUN_00407465"]
    FUN_004619c0 -->|"call"| FUN_00407465_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00462aab` | `—` | `0x462aab` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407465` | `—` | `0x407465` | `0x4619c2` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x462ce2` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462d80` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462ea8` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4631e4` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4632ae` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
