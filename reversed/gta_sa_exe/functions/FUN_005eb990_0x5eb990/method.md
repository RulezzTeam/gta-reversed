# Function: `FUN_005eb990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb990` |
| **Signature** | `undefined FUN_005eb990(void)` |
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
    BB0["Block 0\n0x5eb990\n0x5eb9b5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb990 | 0x5eb9b5 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5eae70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005eb990["FUN_005eb990"]
    FUN_005ed4ba_caller["FUN_005ed4ba"]
    FUN_005ed4ba_caller --> FUN_005eb990
    FUN_005eae70_callee["FUN_005eae70"]
    FUN_005eb990 -->|"call"| FUN_005eae70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ed4ba` | `—` | `0x5ed4ba` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005eae70` | `—` | `0x5eae70` | `0x5eb9ad` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ed688` | FUN_005ed4ba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ed6ea` | FUN_005ed4ba | — | UNCONDITIONAL_CALL | Yes | Yes |
