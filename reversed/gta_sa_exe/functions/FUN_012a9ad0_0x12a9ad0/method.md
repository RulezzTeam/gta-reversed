# Function: `FUN_012a9ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a9ad0` |
| **Signature** | `undefined FUN_012a9ad0(void)` |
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
    BB0["Block 0\n0x12a9ad0\n0x12a9b06"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a9ad0 | 0x12a9b06 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `param_4` | param | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a9830, 8) |
| call_arg | callee: (ram, 0x12a9d70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a9ad0["FUN_012a9ad0"]
    DoMessageBox_caller["DoMessageBox"]
    DoMessageBox_caller --> FUN_012a9ad0
    FUN_012a9830_callee["FUN_012a9830"]
    FUN_012a9ad0 -->|"call"| FUN_012a9830_callee
    FUN_012a9d70_callee["FUN_012a9d70"]
    FUN_012a9ad0 -->|"call"| FUN_012a9d70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoMessageBox` | `—` | `0x12a9580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a9830` | `—` | `0x12a9830` | `0x12a9adc` | No | No |  |
| `FUN_012a9d70` | `—` | `0x12a9d70` | `0x12a9afb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a9597` | DoMessageBox | — | UNCONDITIONAL_CALL | Yes | Yes |
