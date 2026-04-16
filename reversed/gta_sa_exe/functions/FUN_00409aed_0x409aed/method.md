# Function: `FUN_00409aed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409aed` |
| **Signature** | `undefined FUN_00409aed(void)` |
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
    BB0["Block 0\n0x409aed\n0x409afd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409aed | 0x409afd | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41b7c6, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00409aed["FUN_00409aed"]
    thunk_FUN_00409aed_caller["thunk_FUN_00409aed"]
    thunk_FUN_00409aed_caller --> FUN_00409aed
    FUN_0041b7c6_callee["FUN_0041b7c6"]
    FUN_00409aed -->|"call"| FUN_0041b7c6_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00409aed` | `—` | `0x41b7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0041b7c6` | `—` | `0x41b7c6` | `0x409afd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41b7c1` | thunk_FUN_00409aed | — | UNCONDITIONAL_CALL | Yes | Yes |
