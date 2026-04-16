# Function: `FUN_0148b9dc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148b9dc` |
| **Signature** | `undefined FUN_0148b9dc(void)` |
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
    BB0["Block 0\n0x148b9dc\n0x148b9f6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148b9dc | 0x148b9f6 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148b9fc, 8) |
| call_arg | callee: (ram, 0x148baac, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148b9dc["FUN_0148b9dc"]
    FUN_0148af7c_caller["FUN_0148af7c"]
    FUN_0148af7c_caller --> FUN_0148b9dc
    FUN_0148b9fc_callee["FUN_0148b9fc"]
    FUN_0148b9dc -->|"call"| FUN_0148b9fc_callee
    FUN_0148baac_callee["FUN_0148baac"]
    FUN_0148b9dc -->|"call"| FUN_0148baac_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148af7c` | `—` | `0x148af7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148b9fc` | `—` | `0x148b9fc` | `0x148b9e6` | No | No |  |
| `FUN_0148baac` | `—` | `0x148baac` | `0x148b9eb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148af86` | FUN_0148af7c | — | UNCONDITIONAL_CALL | Yes | Yes |
