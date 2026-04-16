# Function: `FUN_0145a96c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145a96c` |
| **Signature** | `undefined FUN_0145a96c(void)` |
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
    BB0["Block 0\n0x145a96c\n0x145a97e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145a96c | 0x145a97e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145b75c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145a96c["FUN_0145a96c"]
    FUN_0145a75c_caller["FUN_0145a75c"]
    FUN_0145a75c_caller --> FUN_0145a96c
    FUN_0145a9bc_caller["FUN_0145a9bc"]
    FUN_0145a9bc_caller --> FUN_0145a96c
    max_size_callee["max_size"]
    FUN_0145a96c -->|"call"| max_size_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145a75c` | `—` | `0x145a75c` |
| `FUN_0145a9bc` | `—` | `0x145a9bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `max_size` | `—` | `0x145b75c` | `0x145a976` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145a78e` | FUN_0145a75c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145aa28` | FUN_0145a9bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145aa6c` | FUN_0145a9bc | — | UNCONDITIONAL_CALL | Yes | Yes |
