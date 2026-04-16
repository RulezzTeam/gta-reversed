# Function: `FUN_00707850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x707850` |
| **Signature** | `undefined FUN_00707850(void)` |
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
    BB0["Block 0\n0x707850\n0x707925"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x707850 | 0x707925 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_stack_00000018` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `in_stack_00000020` | local | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (stack, 0x18, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (stack, 0x1c, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (stack, 0x20, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00707850["FUN_00707850"]
    FUN_007086b0_caller["FUN_007086b0"]
    FUN_007086b0_caller --> FUN_00707850
    FUN_00708300_caller["FUN_00708300"]
    FUN_00708300_caller --> FUN_00707850
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00707850 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00707850 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00707850 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007086b0` | `—` | `0x7086b0` |
| `FUN_00708300` | `—` | `0x708300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7078e4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7078fe` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x707918` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x709a9b` | FUN_007086b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70841f` | FUN_00708300 | — | UNCONDITIONAL_CALL | Yes | Yes |
