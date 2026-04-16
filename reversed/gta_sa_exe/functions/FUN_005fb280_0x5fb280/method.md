# Function: `FUN_005fb280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb280` |
| **Signature** | `undefined FUN_005fb280(void)` |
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
    BB0["Block 0\n0x5fb280\n0x5fb28a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb280 | 0x5fb28a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4018fd, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fb280["FUN_005fb280"]
    FUN_005fbb70_caller["FUN_005fbb70"]
    FUN_005fbb70_caller --> FUN_005fb280
    FUN_005fc9b0_caller["FUN_005fc9b0"]
    FUN_005fc9b0_caller --> FUN_005fb280
    FUN_004018fd_callee["FUN_004018fd"]
    FUN_005fb280 -->|"call"| FUN_004018fd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fbb70` | `—` | `0x5fbb70` |
| `FUN_005fc9b0` | `—` | `0x5fc9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004018fd` | `—` | `0x4018fd` | `0x5fb28a` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fbb85` | FUN_005fbb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fcb4b` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd223` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd6d7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
