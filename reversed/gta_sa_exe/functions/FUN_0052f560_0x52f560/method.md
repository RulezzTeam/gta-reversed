# Function: `FUN_0052f560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52f560` |
| **Signature** | `undefined FUN_0052f560(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x52f560\n0x52f565"]
    BB1["Block 1\n0x52f56c\n0x52f579"]
    BB2["Block 2\n0x52f567\n0x52f569"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52f560 | 0x52f565 | 0 | 2 |
| 1 | 0x52f56c | 0x52f579 | 1 | 0 |
| 2 | 0x52f567 | 0x52f569 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6a0050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0052f560["FUN_0052f560"]
    FUN_0057d8d0_caller["FUN_0057d8d0"]
    FUN_0057d8d0_caller --> FUN_0052f560
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0052f560 -->|"call"| FUN_006a0050_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057d8d0` | `—` | `0x57d8d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x52f579` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57daa8` | FUN_0057d8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
