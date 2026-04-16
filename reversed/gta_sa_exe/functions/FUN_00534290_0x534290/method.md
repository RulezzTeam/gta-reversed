# Function: `FUN_00534290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x534290` |
| **Signature** | `undefined FUN_00534290(void)` |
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
    BB0["Block 0\n0x534290\n0x5342ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x534290 | 0x5342ac | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5334f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00534290["FUN_00534290"]
    FUN_006123a0_caller["FUN_006123a0"]
    FUN_006123a0_caller --> FUN_00534290
    FUN_0054ba60_caller["FUN_0054ba60"]
    FUN_0054ba60_caller --> FUN_00534290
    FUN_0054cff0_caller["FUN_0054cff0"]
    FUN_0054cff0_caller --> FUN_00534290
    FUN_0071fae0_caller["FUN_0071fae0"]
    FUN_0071fae0_caller --> FUN_00534290
    FUN_00546670_caller["FUN_00546670"]
    FUN_00546670_caller --> FUN_00534290
    FUN_005334f0_callee["FUN_005334f0"]
    FUN_00534290 -->|"call"| FUN_005334f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006123a0` | `—` | `0x6123a0` |
| `FUN_0054ba60` | `—` | `0x54ba60` |
| `FUN_0054cff0` | `—` | `0x54cff0` |
| `FUN_0071fae0` | `—` | `0x71fae0` |
| `FUN_00546670` | `—` | `0x546670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005334f0` | `—` | `0x5334f0` | `0x5342a7` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6125b2` | FUN_006123a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54bade` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d048` | FUN_0054cff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5466dc` | FUN_00546670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71faf1` | FUN_0071fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
