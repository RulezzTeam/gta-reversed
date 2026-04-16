# Function: `FUN_00506ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x506ee0` |
| **Signature** | `undefined FUN_00506ee0(void)` |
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
    BB0["Block 0\n0x506ee0\n0x506ef7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x506ee0 | 0x506ef7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4da070, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00506ee0["FUN_00506ee0"]
    FUN_0071bc40_caller["FUN_0071bc40"]
    FUN_0071bc40_caller --> FUN_00506ee0
    FUN_0071aa10_caller["FUN_0071aa10"]
    FUN_0071aa10_caller --> FUN_00506ee0
    FUN_0071cf50_caller["FUN_0071cf50"]
    FUN_0071cf50_caller --> FUN_00506ee0
    FUN_0071af70_caller["FUN_0071af70"]
    FUN_0071af70_caller --> FUN_00506ee0
    FUN_0071c2b0_caller["FUN_0071c2b0"]
    FUN_0071c2b0_caller --> FUN_00506ee0
    FUN_004da070_callee["FUN_004da070"]
    FUN_00506ee0 -->|"call"| FUN_004da070_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0071bc40` | `—` | `0x71bc40` |
| `FUN_0071aa10` | `—` | `0x71aa10` |
| `FUN_0071cf50` | `—` | `0x71cf50` |
| `FUN_0071af70` | `—` | `0x71af70` |
| `FUN_0071c2b0` | `—` | `0x71c2b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004da070` | `—` | `0x4da070` | `0x506ef2` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71afac` | FUN_0071af70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71be9f` | FUN_0071bc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71bfa1` | FUN_0071bc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c999` | FUN_0071c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d338` | FUN_0071cf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d4bd` | FUN_0071cf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ab94` | FUN_0071aa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
