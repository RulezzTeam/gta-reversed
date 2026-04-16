# Function: `FUN_00506fa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x506fa0` |
| **Signature** | `undefined FUN_00506fa0(void)` |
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
    BB0["Block 0\n0x506fa0\n0x506fb4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x506fa0 | 0x506fb4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e82f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00506fa0["FUN_00506fa0"]
    FUN_006d30e0_caller["FUN_006d30e0"]
    FUN_006d30e0_caller --> FUN_00506fa0
    FUN_006d3210_caller["FUN_006d3210"]
    FUN_006d3210_caller --> FUN_00506fa0
    FUN_004e82f0_callee["FUN_004e82f0"]
    FUN_00506fa0 -->|"call"| FUN_004e82f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d30e0` | `—` | `0x6d30e0` |
| `FUN_006d3210` | `—` | `0x6d3210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e82f0` | `—` | `0x4e82f0` | `0x506faf` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d3167` | FUN_006d30e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d32b1` | FUN_006d3210 | — | UNCONDITIONAL_CALL | Yes | Yes |
