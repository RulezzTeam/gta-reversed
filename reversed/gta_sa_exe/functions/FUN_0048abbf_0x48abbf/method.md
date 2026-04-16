# Function: `FUN_0048abbf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48abbf` |
| **Signature** | `undefined FUN_0048abbf(void)` |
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
    BB0["Block 0\n0x48abbf\n0x48abd7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48abbf | 0x48abd7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_stack_00000010` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4859d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0048abbf["FUN_0048abbf"]
    FUN_00404cf3_caller["FUN_00404cf3"]
    FUN_00404cf3_caller --> FUN_0048abbf
    FUN_004859d0_callee["FUN_004859d0"]
    FUN_0048abbf -->|"call"| FUN_004859d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00404cf3` | `—` | `0x404cf3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x48abc6` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48aba2` | — | — | CONDITIONAL_JUMP | No | Yes |
| `0x48abac` | — | — | CONDITIONAL_JUMP | No | Yes |
| `0x48abb8` | — | — | CONDITIONAL_JUMP | No | Yes |
| `0x404cf8` | FUN_00404cf3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ac3c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b057` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
