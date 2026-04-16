# Function: `FUN_006e1440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e1440` |
| **Signature** | `undefined FUN_006e1440(void)` |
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
    BB0["Block 0\n0x6e1440\n0x6e15ee"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e1440 | 0x6e15ee | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x70c500, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e1440["FUN_006e1440"]
    FUN_006e1720_caller["FUN_006e1720"]
    FUN_006e1720_caller --> FUN_006e1440
    FUN_0070c500_callee["FUN_0070c500"]
    FUN_006e1440 -->|"call"| FUN_0070c500_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e1720` | `—` | `0x6e1720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0070c500` | `—` | `0x70c500` | `0x6e15e2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e174b` | FUN_006e1720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e175e` | FUN_006e1720 | — | UNCONDITIONAL_CALL | Yes | Yes |
