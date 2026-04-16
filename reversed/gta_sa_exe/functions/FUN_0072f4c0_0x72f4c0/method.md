# Function: `FUN_0072f4c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72f4c0` |
| **Signature** | `undefined FUN_0072f4c0(void)` |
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
    BB0["Block 0\n0x72f4c0\n0x72f4e2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72f4c0 | 0x72f4e2 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pvVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x824257, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0072f4c0["FUN_0072f4c0"]
    FUN_004cea02_caller["FUN_004cea02"]
    FUN_004cea02_caller --> FUN_0072f4c0
    FUN_005b8ad0_caller["FUN_005b8ad0"]
    FUN_005b8ad0_caller --> FUN_0072f4c0
    FUN_004cf140_caller["FUN_004cf140"]
    FUN_004cf140_caller --> FUN_0072f4c0
    FUN_00406b70_caller["FUN_00406b70"]
    FUN_00406b70_caller --> FUN_0072f4c0
    _malloc_callee["_malloc"]
    FUN_0072f4c0 -->|"call"| _malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cea02` | `—` | `0x4cea02` |
| `FUN_005b8ad0` | `—` | `0x5b8ad0` |
| `FUN_004cf140` | `—` | `0x4cf140` |
| `FUN_00406b70` | `—` | `0x406b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x824257` | `0x72f4cc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cf16e` | FUN_004cf140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cea0e` | FUN_004cea02 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8e39` | FUN_005b8ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406bf4` | FUN_00406b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
