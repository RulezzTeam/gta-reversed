# Function: `FUN_01485abc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1485abc` |
| **Signature** | `undefined FUN_01485abc(void)` |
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
    BB0["Block 0\n0x1485abc\n0x1485aea"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1485abc | 0x1485aea | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148541c, 8) |
| call_arg | callee: (ram, 0x148518c, 8) |
| call_arg | callee: (ram, 0x148541c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01485abc["FUN_01485abc"]
    FUN_014850dc_caller["FUN_014850dc"]
    FUN_014850dc_caller --> FUN_01485abc
    FUN_0148541c_callee["FUN_0148541c"]
    FUN_01485abc -->|"call"| FUN_0148541c_callee
    FUN_0148518c_callee["FUN_0148518c"]
    FUN_01485abc -->|"call"| FUN_0148518c_callee
    FUN_0148541c_callee["FUN_0148541c"]
    FUN_01485abc -->|"call"| FUN_0148541c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014850dc` | `—` | `0x14850dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148541c` | `—` | `0x148541c` | `0x1485ac6` | No | No |  |
| `FUN_0148518c` | `—` | `0x148518c` | `0x1485ad1` | No | No |  |
| `FUN_0148541c` | `—` | `0x148541c` | `0x1485adf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148510c` | FUN_014850dc | — | UNCONDITIONAL_CALL | Yes | Yes |
