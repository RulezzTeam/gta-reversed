# Function: `thunk_FUN_004eb557`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407490` |
| **Signature** | `undefined thunk_FUN_004eb557(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004eb557` @ `0x4eb557` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x407490\n0x407497"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407490 | 0x407497 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4eb557, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004eb557["thunk_FUN_004eb557"]
    thunk_FUN_004eb557_caller["thunk_FUN_004eb557"]
    thunk_FUN_004eb557_caller --> thunk_FUN_004eb557
    FUN_004eb557_callee["FUN_004eb557"]
    thunk_FUN_004eb557 -->|"call"| FUN_004eb557_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_004eb557` | `—` | `0x4eb550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004eb557` | `—` | `0x4eb557` | `0x407497` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4eb552` | thunk_FUN_004eb557 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa43088` | — | thunk_FUN_004eb557 | — | READ | Yes | Yes |
