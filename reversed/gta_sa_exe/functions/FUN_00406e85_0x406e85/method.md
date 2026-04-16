# Function: `FUN_00406e85`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406e85` |
| **Signature** | `undefined FUN_00406e85(void)` |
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
    BB0["Block 0\n0x406e85\n0x406e8a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406e85 | 0x406e8a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f5d15, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00406e85["FUN_00406e85"]
    FUN_006f5cf0_caller["FUN_006f5cf0"]
    FUN_006f5cf0_caller --> FUN_00406e85
    FUN_006f5d15_callee["FUN_006f5d15"]
    FUN_00406e85 -->|"call"| FUN_006f5d15_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f5cf0` | `—` | `0x6f5cf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006f5d15` | `—` | `0x6f5d15` | `0x406e8a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f5d10` | FUN_006f5cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
