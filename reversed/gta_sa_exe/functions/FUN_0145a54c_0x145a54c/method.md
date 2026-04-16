# Function: `FUN_0145a54c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145a54c` |
| **Signature** | `undefined FUN_0145a54c(void)` |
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
    BB0["Block 0\n0x145a54c\n0x145a55e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145a54c | 0x145a55e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145a7ec, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145a54c["FUN_0145a54c"]
    FUN_0145a47c_caller["FUN_0145a47c"]
    FUN_0145a47c_caller --> FUN_0145a54c
    FUN_0145a7ec_callee["FUN_0145a7ec"]
    FUN_0145a54c -->|"call"| FUN_0145a7ec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145a47c` | `—` | `0x145a47c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145a7ec` | `—` | `0x145a7ec` | `0x145a556` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145a4f3` | FUN_0145a47c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145a508` | FUN_0145a47c | — | UNCONDITIONAL_CALL | Yes | Yes |
