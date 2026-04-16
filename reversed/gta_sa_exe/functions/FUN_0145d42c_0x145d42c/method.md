# Function: `FUN_0145d42c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145d42c` |
| **Signature** | `undefined FUN_0145d42c(void)` |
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
    BB0["Block 0\n0x145d42c\n0x145d462"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145d42c | 0x145d462 | 0 | 0 |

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
| parameter | param_4 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146060c, 8) |
| call_arg | callee: (ram, 0x145d9fc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145d42c["FUN_0145d42c"]
    DoMessageBox_caller["DoMessageBox"]
    DoMessageBox_caller --> FUN_0145d42c
    FUN_0146060c_callee["FUN_0146060c"]
    FUN_0145d42c -->|"call"| FUN_0146060c_callee
    FUN_0145d9fc_callee["FUN_0145d9fc"]
    FUN_0145d42c -->|"call"| FUN_0145d9fc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoMessageBox` | `—` | `0x145d1bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146060c` | `—` | `0x146060c` | `0x145d438` | No | No |  |
| `FUN_0145d9fc` | `—` | `0x145d9fc` | `0x145d457` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145d1d3` | DoMessageBox | — | UNCONDITIONAL_CALL | Yes | Yes |
