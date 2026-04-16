# Function: `FUN_004012db`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4012db` |
| **Signature** | `undefined FUN_004012db(void)` |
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
    BB0["Block 0\n0x4012db\n0x4012e1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4012db | 0x4012e1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x642e88, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004012db["FUN_004012db"]
    FUN_00642e70_caller["FUN_00642e70"]
    FUN_00642e70_caller --> FUN_004012db
    FUN_00642e88_callee["FUN_00642e88"]
    FUN_004012db -->|"call"| FUN_00642e88_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00642e70` | `—` | `0x642e70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00642e88` | `—` | `0x642e88` | `0x4012e1` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x642e83` | FUN_00642e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449111` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
