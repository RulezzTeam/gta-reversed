# Function: `FUN_0053cea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53cea0` |
| **Signature** | `undefined FUN_0053cea0(void)` |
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
    BB0["Block 0\n0x53cea0\n0x53cec2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53cea0 | 0x53cec2 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0053cea0["FUN_0053cea0"]
    FUN_006c34e6_caller["FUN_006c34e6"]
    FUN_006c34e6_caller --> FUN_0053cea0
    FUN_0073e800_caller["FUN_0073e800"]
    FUN_0073e800_caller --> FUN_0053cea0
    FUN_005e0730_caller["FUN_005e0730"]
    FUN_005e0730_caller --> FUN_0053cea0
    FUN_0068aa70_caller["FUN_0068aa70"]
    FUN_0068aa70_caller --> FUN_0053cea0
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_0053cea0 -->|"call"| FUN_0053cbe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c34e6` | `—` | `0x6c34e6` |
| `FUN_0073e800` | `—` | `0x73e800` |
| `FUN_005e0730` | `—` | `0x5e0730` |
| `FUN_0068aa70` | `—` | `0x68aa70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x53ceb4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e0767` | FUN_005e0730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e85c` | FUN_0073e800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3978` | FUN_006c34e6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ad53` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
