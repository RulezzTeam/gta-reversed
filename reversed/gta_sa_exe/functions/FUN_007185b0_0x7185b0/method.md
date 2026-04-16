# Function: `FUN_007185b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7185b0` |
| **Signature** | `undefined FUN_007185b0(void)` |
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
    BB0["Block 0\n0x7185b0\n0x7185b5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7185b0 | 0x7185b5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7174f0, 8) |
| call_arg | callee: (ram, 0x718580, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007185b0["FUN_007185b0"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_007185b0
    FUN_007174f0_callee["FUN_007174f0"]
    FUN_007185b0 -->|"call"| FUN_007174f0_callee
    FUN_00718580_callee["FUN_00718580"]
    FUN_007185b0 -->|"call"| FUN_00718580_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007174f0` | `—` | `0x7174f0` | `0x7185b0` | No | No |  |
| `FUN_00718580` | `—` | `0x718580` | `0x7185b5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c081` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7174f0` | FUN_007174f0 | FUN_007185b0 | — | UNCONDITIONAL_CALL | No | Yes |
