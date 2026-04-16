# Function: `FUN_004012ee`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4012ee` |
| **Signature** | `undefined FUN_004012ee(void)` |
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
    BB0["Block 0\n0x4012ee\n0x4012f5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4012ee | 0x4012f5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fde30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004012ee["FUN_004012ee"]
    FUN_005fde20_caller["FUN_005fde20"]
    FUN_005fde20_caller --> FUN_004012ee
    FUN_005fde30_callee["FUN_005fde30"]
    FUN_004012ee -->|"call"| FUN_005fde30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fde20` | `—` | `0x5fde20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005fde30` | `—` | `0x5fde30` | `0x4012f5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fde2b` | FUN_005fde20 | — | UNCONDITIONAL_CALL | Yes | Yes |
