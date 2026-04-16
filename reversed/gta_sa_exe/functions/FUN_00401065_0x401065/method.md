# Function: `FUN_00401065`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401065` |
| **Signature** | `undefined FUN_00401065(void)` |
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
    BB0["Block 0\n0x401065\n0x401078"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401065 | 0x401078 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x537587, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401065["FUN_00401065"]
    FUN_00537580_caller["FUN_00537580"]
    FUN_00537580_caller --> FUN_00401065
    None_callee[""]
    FUN_00401065 -->|"call"| None_callee
    None_callee[""]
    FUN_00401065 -->|"call"| None_callee
    FUN_00537587_callee["FUN_00537587"]
    FUN_00401065 -->|"call"| FUN_00537587_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00537580` | `—` | `0x537580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x401075` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x401075` | No | No |  |
| `FUN_00537587` | `—` | `0x537587` | `0x401078` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x537582` | FUN_00537580 | — | UNCONDITIONAL_CALL | Yes | Yes |
