# Function: `FUN_00406b3e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406b3e` |
| **Signature** | `undefined FUN_00406b3e(void)` |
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
    BB0["Block 0\n0x406b3e\n0x406b44"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406b3e | 0x406b44 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60a537, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00406b3e["FUN_00406b3e"]
    FUN_0060a530_caller["FUN_0060a530"]
    FUN_0060a530_caller --> FUN_00406b3e
    FUN_0060a537_callee["FUN_0060a537"]
    FUN_00406b3e -->|"call"| FUN_0060a537_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060a530` | `—` | `0x60a530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0060a537` | `—` | `0x60a537` | `0x406b44` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60a532` | FUN_0060a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
