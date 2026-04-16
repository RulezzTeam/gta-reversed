# Function: `FUN_0146753c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146753c` |
| **Signature** | `undefined FUN_0146753c(void)` |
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
    BB0["Block 0\n0x146753c\n0x1467554"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146753c | 0x1467554 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467abc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0146753c["FUN_0146753c"]
    FUN_0146755c_caller["FUN_0146755c"]
    FUN_0146755c_caller --> FUN_0146753c
    FUN_0146703c_caller["FUN_0146703c"]
    FUN_0146703c_caller --> FUN_0146753c
    FUN_01467abc_callee["FUN_01467abc"]
    FUN_0146753c -->|"call"| FUN_01467abc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146755c` | `—` | `0x146755c` |
| `FUN_0146703c` | `—` | `0x146703c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01467abc` | `—` | `0x1467abc` | `0x146754c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146717d` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467566` | FUN_0146755c | — | UNCONDITIONAL_CALL | Yes | Yes |
