# Function: `FUN_00403a8a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403a8a` |
| **Signature** | `undefined FUN_00403a8a(void)` |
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
    BB0["Block 0\n0x403a8a\n0x403a9b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403a8a | 0x403a9b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43d7a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00403a8a["FUN_00403a8a"]
    FUN_0043d7a0_caller["FUN_0043d7a0"]
    FUN_0043d7a0_caller --> FUN_00403a8a
    FUN_0043d7a8_callee["FUN_0043d7a8"]
    FUN_00403a8a -->|"call"| FUN_0043d7a8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043d7a0` | `—` | `0x43d7a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0043d7a8` | `—` | `0x43d7a8` | `0x403a9b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43d7a3` | FUN_0043d7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
