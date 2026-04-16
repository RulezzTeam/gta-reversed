# Function: `thunk_FUN_004020ff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x620c30` |
| **Signature** | `undefined thunk_FUN_004020ff(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004020ff` @ `0x4020ff` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x620c31\n0x620c31"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x620c31 | 0x620c31 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4020ff, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004020ff["thunk_FUN_004020ff"]
    FUN_00625c20_caller["FUN_00625c20"]
    FUN_00625c20_caller --> thunk_FUN_004020ff
    FUN_004020ff_callee["FUN_004020ff"]
    thunk_FUN_004020ff -->|"call"| FUN_004020ff_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00625c20` | `—` | `0x625c20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004020ff` | `—` | `0x4020ff` | `0x620c31` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x625c56` | FUN_00625c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625ce7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625de0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625e0e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
