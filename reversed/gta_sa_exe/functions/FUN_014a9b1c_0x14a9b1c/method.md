# Function: `FUN_014a9b1c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a9b1c` |
| **Signature** | `undefined FUN_014a9b1c(void)` |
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
    BB0["Block 0\n0x14a9b1c\n0x14a9b31"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a9b1c | 0x14a9b31 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14aa43c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014a9b1c["FUN_014a9b1c"]
    FUN_014a9a9c_caller["FUN_014a9a9c"]
    FUN_014a9a9c_caller --> FUN_014a9b1c
    FUN_014aa43c_callee["FUN_014aa43c"]
    FUN_014a9b1c -->|"call"| FUN_014aa43c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a9a9c` | `—` | `0x14a9a9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014aa43c` | `—` | `0x14aa43c` | `0x14a9b26` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a9adc` | FUN_014a9a9c | — | UNCONDITIONAL_CALL | Yes | Yes |
