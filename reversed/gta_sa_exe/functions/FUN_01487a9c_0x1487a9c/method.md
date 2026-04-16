# Function: `FUN_01487a9c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1487a9c` |
| **Signature** | `undefined FUN_01487a9c(void)` |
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
    BB0["Block 0\n0x1487a9c\n0x1487ab1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1487a9c | 0x1487ab1 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148947c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01487a9c["FUN_01487a9c"]
    FUN_01487a4c_caller["FUN_01487a4c"]
    FUN_01487a4c_caller --> FUN_01487a9c
    FUN_0148947c_callee["FUN_0148947c"]
    FUN_01487a9c -->|"call"| FUN_0148947c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01487a4c` | `—` | `0x1487a4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148947c` | `—` | `0x148947c` | `0x1487aa6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1487a6a` | FUN_01487a4c | — | UNCONDITIONAL_CALL | Yes | Yes |
