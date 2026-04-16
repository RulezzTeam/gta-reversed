# Function: `FUN_00642e70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x642e70` |
| **Signature** | `undefined FUN_00642e70(void)` |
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
    BB0["Block 0\n0x642e70\n0x642e83"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x642e70 | 0x642e83 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x4012db, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00642e70["FUN_00642e70"]
    FUN_00644470_caller["FUN_00644470"]
    FUN_00644470_caller --> FUN_00642e70
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00642e70 -->|"call"| FUN_0056e210_callee
    FUN_004012db_callee["FUN_004012db"]
    FUN_00642e70 -->|"call"| FUN_004012db_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00644470` | `—` | `0x644470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x642e7d` | No | No |  |
| `FUN_004012db` | `—` | `0x4012db` | `0x642e83` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x644981` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6449a1` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644a06` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
