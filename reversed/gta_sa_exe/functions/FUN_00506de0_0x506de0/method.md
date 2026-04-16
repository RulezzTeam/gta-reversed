# Function: `FUN_00506de0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x506de0` |
| **Signature** | `undefined FUN_00506de0(void)` |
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
    BB0["Block 0\n0x506de0\n0x506e01"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x506de0 | 0x506e01 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d9530, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00506de0["FUN_00506de0"]
    FUN_00573440_caller["FUN_00573440"]
    FUN_00573440_caller --> FUN_00506de0
    FUN_0045f050_caller["FUN_0045f050"]
    FUN_0045f050_caller --> FUN_00506de0
    FUN_0053c680_caller["FUN_0053c680"]
    FUN_0053c680_caller --> FUN_00506de0
    FUN_0057c8f0_caller["FUN_0057c8f0"]
    FUN_0057c8f0_caller --> FUN_00506de0
    FUN_01562050_caller["FUN_01562050"]
    FUN_01562050_caller --> FUN_00506de0
    FUN_00573ae0_caller["FUN_00573ae0"]
    FUN_00573ae0_caller --> FUN_00506de0
    FUN_004d9530_callee["FUN_004d9530"]
    FUN_00506de0 -->|"call"| FUN_004d9530_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00573440` | `—` | `0x573440` |
| `FUN_0045f050` | `—` | `0x45f050` |
| `FUN_0053c680` | `—` | `0x53c680` |
| `FUN_0057c8f0` | `—` | `0x57c8f0` |
| `FUN_01562050` | `—` | `0x1562050` |
| `FUN_00573ae0` | `—` | `0x573ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9530` | `—` | `0x4d9530` | `0x506dfc` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45f130` | FUN_0045f050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c7ab` | FUN_0053c680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cc25` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573b35` | FUN_00573ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573523` | FUN_00573440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1562088` | FUN_01562050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15620a6` | FUN_01562050 | — | UNCONDITIONAL_CALL | Yes | Yes |
