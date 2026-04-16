# Function: `FUN_01156d60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1156d60` |
| **Signature** | `undefined FUN_01156d60(void)` |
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
    BB0["Block 0\n0x1156d60\n0x1156dd6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1156d60 | 0x1156dd6 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `sVar1` | local | 1 |
| `uStack_1` | local | 2 |
| `uStack_2` | local | 2 |
| `uStack_3` | local | 2 |
| `uStack_4` | local | 2 |
| `uStack_5` | local | 2 |
| `uStack_6` | local | 2 |
| `uStack_b` | local | 2 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1156bd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01156d60["FUN_01156d60"]
    FUN_01157470_caller["FUN_01157470"]
    FUN_01157470_caller --> FUN_01156d60
    FUN_01156bd0_callee["FUN_01156bd0"]
    FUN_01156d60 -->|"call"| FUN_01156bd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157470` | `—` | `0x1157470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01156bd0` | `—` | `0x1156bd0` | `0x1156dc6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1157508` | FUN_01157470 | — | UNCONDITIONAL_CALL | Yes | Yes |
