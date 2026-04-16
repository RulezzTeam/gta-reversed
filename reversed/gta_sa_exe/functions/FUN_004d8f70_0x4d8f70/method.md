# Function: `FUN_004d8f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8f70` |
| **Signature** | `undefined FUN_004d8f70(void)` |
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
    BB0["Block 0\n0x4d8f70\n0x4d8f76"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8f70 | 0x4d8f76 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f1550, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d8f70["FUN_004d8f70"]
    FUN_004eb9a0_caller["FUN_004eb9a0"]
    FUN_004eb9a0_caller --> FUN_004d8f70
    FUN_004dbfb0_caller["FUN_004dbfb0"]
    FUN_004dbfb0_caller --> FUN_004d8f70
    FUN_004f1550_callee["FUN_004f1550"]
    FUN_004d8f70 -->|"call"| FUN_004f1550_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` |
| `FUN_004dbfb0` | `—` | `0x4dbfb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f1550` | `—` | `0x4f1550` | `0x4d8f76` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4dbfc7` | FUN_004dbfb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb9be` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
