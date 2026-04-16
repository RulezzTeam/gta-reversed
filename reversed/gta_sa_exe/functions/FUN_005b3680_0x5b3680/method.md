# Function: `FUN_005b3680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b3680` |
| **Signature** | `undefined FUN_005b3680(void)` |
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
    BB0["Block 0\n0x5b3680\n0x5b3692"]
    BB1["Block 1\n0x5b3694\n0x5b3695"]
    BB2["Block 2\n0x5b3699\n0x5b36be"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b3680 | 0x5b3692 | 0 | 2 |
| 1 | 0x5b3694 | 0x5b3695 | 1 | 1 |
| 2 | 0x5b3699 | 0x5b36be | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `pcVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821490, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x53ded0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b3680["FUN_005b3680"]
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> FUN_005b3680
    _strrchr_callee["_strrchr"]
    FUN_005b3680 -->|"call"| _strrchr_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_005b3680 -->|"call"| FUN_00821bb5_callee
    FUN_0053ded0_callee["FUN_0053ded0"]
    FUN_005b3680 -->|"call"| FUN_0053ded0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9030` | `—` | `0x5b9030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strrchr` | `—` | `0x821490` | `0x5b3688` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x5b36a4` | No | No |  |
| `FUN_0053ded0` | `—` | `0x53ded0` | `0x5b36b5` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b9180` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b91aa` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b91d5` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9200` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9253` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9269` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9278` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b928c` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b92bd` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
