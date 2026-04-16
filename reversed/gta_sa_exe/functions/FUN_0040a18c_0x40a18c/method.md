# Function: `FUN_0040a18c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a18c` |
| **Signature** | `undefined FUN_0040a18c(void)` |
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
    BB0["Block 0\n0x40a18c\n0x40a191"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a18c | 0x40a191 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ab277, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040a18c["FUN_0040a18c"]
    FUN_004ab270_caller["FUN_004ab270"]
    FUN_004ab270_caller --> FUN_0040a18c
    FUN_004ab277_callee["FUN_004ab277"]
    FUN_0040a18c -->|"call"| FUN_004ab277_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ab270` | `—` | `0x4ab270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ab277` | `—` | `0x4ab277` | `0x40a191` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ab272` | FUN_004ab270 | — | UNCONDITIONAL_CALL | Yes | Yes |
