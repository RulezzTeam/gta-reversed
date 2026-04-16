# Function: `FUN_0072f4f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72f4f0` |
| **Signature** | `undefined FUN_0072f4f0(void)` |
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
    BB0["Block 0\n0x72f4f0\n0x72f4fb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72f4f0 | 0x72f4fb | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0072f4f0["FUN_0072f4f0"]
    FUN_01563ab0_caller["FUN_01563ab0"]
    FUN_01563ab0_caller --> FUN_0072f4f0
    FUN_004cf100_caller["FUN_004cf100"]
    FUN_004cf100_caller --> FUN_0072f4f0
    FUN_004cecf0_caller["FUN_004cecf0"]
    FUN_004cecf0_caller --> FUN_0072f4f0
    FUN_004cf140_caller["FUN_004cf140"]
    FUN_004cf140_caller --> FUN_0072f4f0
    FUN_00406b70_caller["FUN_00406b70"]
    FUN_00406b70_caller --> FUN_0072f4f0
    _free_callee["_free"]
    FUN_0072f4f0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01563ab0` | `—` | `0x1563ab0` |
| `FUN_004cf100` | `—` | `0x4cf100` |
| `FUN_004cecf0` | `—` | `0x4cecf0` |
| `FUN_004cf140` | `—` | `0x4cf140` |
| `FUN_00406b70` | `—` | `0x406b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x82413f` | `0x72f4fb` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cf14c` | FUN_004cf140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563ab7` | FUN_01563ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ced01` | FUN_004cecf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf12c` | FUN_004cf100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406c7e` | FUN_00406b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
