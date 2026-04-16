# Function: `FUN_00403cdd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403cdd` |
| **Signature** | `undefined FUN_00403cdd(void)` |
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
    BB0["Block 0\n0x403cdd\n0x403ce3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403cdd | 0x403ce3 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dde87, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00403cdd["FUN_00403cdd"]
    FUN_005dde80_caller["FUN_005dde80"]
    FUN_005dde80_caller --> FUN_00403cdd
    FUN_005dde87_callee["FUN_005dde87"]
    FUN_00403cdd -->|"call"| FUN_005dde87_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005dde80` | `—` | `0x5dde80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005dde87` | `—` | `0x5dde87` | `0x403ce3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dde82` | FUN_005dde80 | — | UNCONDITIONAL_CALL | Yes | Yes |
