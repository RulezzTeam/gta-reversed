# Function: `FUN_004d42f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d42f0` |
| **Signature** | `undefined FUN_004d42f0(void)` |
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
    BB0["Block 0\n0x4d42f0\n0x4d4313"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d42f0 | 0x4d4313 | 0 | 0 |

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
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x403ad6, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d42f0["FUN_004d42f0"]
    FUN_004ce6e0_caller["FUN_004ce6e0"]
    FUN_004ce6e0_caller --> FUN_004d42f0
    FUN_0061a990_caller["FUN_0061a990"]
    FUN_0061a990_caller --> FUN_004d42f0
    FUN_0061ad10_caller["FUN_0061ad10"]
    FUN_0061ad10_caller --> FUN_004d42f0
    FUN_0062fa60_caller["FUN_0062fa60"]
    FUN_0062fa60_caller --> FUN_004d42f0
    FUN_00691470_caller["FUN_00691470"]
    FUN_00691470_caller --> FUN_004d42f0
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004d42f0 -->|"call"| FUN_0053cf30_callee
    FUN_00403ad6_callee["FUN_00403ad6"]
    FUN_004d42f0 -->|"call"| FUN_00403ad6_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ce6e0` | `—` | `0x4ce6e0` |
| `FUN_0061a990` | `—` | `0x61a990` |
| `FUN_0061ad10` | `—` | `0x61ad10` |
| `FUN_0062fa60` | `—` | `0x62fa60` |
| `FUN_00691470` | `—` | `0x691470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4d42f6` | No | No |  |
| `FUN_00403ad6` | `—` | `0x403ad6` | `0x4d4313` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ce794` | FUN_004ce6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61aa6a` | FUN_0061a990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61adc2` | FUN_0061ad10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62facc` | FUN_0062fa60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69151f` | FUN_00691470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ea5e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
