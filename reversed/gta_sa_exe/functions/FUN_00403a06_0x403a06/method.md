# Function: `FUN_00403a06`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403a06` |
| **Signature** | `undefined FUN_00403a06(void)` |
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
    BB0["Block 0\n0x403a06\n0x403a16"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403a06 | 0x403a16 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e723a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00403a06["FUN_00403a06"]
    FUN_006e7210_caller["FUN_006e7210"]
    FUN_006e7210_caller --> FUN_00403a06
    FUN_006e723a_callee["FUN_006e723a"]
    FUN_00403a06 -->|"call"| FUN_006e723a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e7210` | `—` | `0x6e7210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e723a` | `—` | `0x6e723a` | `0x403a16` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e7235` | FUN_006e7210 | — | UNCONDITIONAL_CALL | Yes | Yes |
