# Function: `FUN_0145fc3c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145fc3c` |
| **Signature** | `undefined FUN_0145fc3c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x145fc3c\n0x145fc4e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145fc3c | 0x145fc4e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145a92c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145fc3c["FUN_0145fc3c"]
    FUN_014589ac_caller["FUN_014589ac"]
    FUN_014589ac_caller --> FUN_0145fc3c
    FUN_01458aac_caller["FUN_01458aac"]
    FUN_01458aac_caller --> FUN_0145fc3c
    FUN_01457f5c_caller["FUN_01457f5c"]
    FUN_01457f5c_caller --> FUN_0145fc3c
    FUN_0145fa7c_caller["FUN_0145fa7c"]
    FUN_0145fa7c_caller --> FUN_0145fc3c
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145fc3c -->|"call"| FUN_0145a92c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014589ac` | `—` | `0x14589ac` |
| `FUN_01458aac` | `—` | `0x1458aac` |
| `FUN_01457f5c` | `—` | `0x1457f5c` |
| `FUN_0145fa7c` | `—` | `0x145fa7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145fc46` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1458a3f` | FUN_014589ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458b31` | FUN_01458aac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458b5b` | FUN_01458aac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145803b` | FUN_01457f5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fad2` | FUN_0145fa7c | — | UNCONDITIONAL_CALL | Yes | Yes |
