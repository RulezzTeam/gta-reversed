# Function: `FUN_00751a70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x751a70` |
| **Signature** | `undefined FUN_00751a70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x751a70\n0x751a81"]
    BB1["Block 1\n0x751a83\n0x751a89"]
    BB2["Block 2\n0x751a8c\n0x751a8f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x751a70 | 0x751a81 | 0 | 2 |
| 1 | 0x751a83 | 0x751a89 | 1 | 1 |
| 2 | 0x751a8c | 0x751a8f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00751a70["FUN_00751a70"]
    FUN_005ba520_caller["FUN_005ba520"]
    FUN_005ba520_caller --> FUN_00751a70
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_00751a70 -->|"call"| FUN_007f0910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba520` | `—` | `0x5ba520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x751a84` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ba5af` | FUN_005ba520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba65a` | FUN_005ba520 | — | UNCONDITIONAL_CALL | Yes | Yes |
