# Function: `FUN_0065da70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65da70` |
| **Signature** | `undefined FUN_0065da70(void)` |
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
    BB0["Block 0\n0x65da70\n0x65dadd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65da70 | 0x65dadd | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x542a50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065da70["FUN_0065da70"]
    FUN_006ae0d0_caller["FUN_006ae0d0"]
    FUN_006ae0d0_caller --> FUN_0065da70
    FUN_006d16a0_caller["FUN_006d16a0"]
    FUN_006d16a0_caller --> FUN_0065da70
    FUN_006d14d0_caller["FUN_006d14d0"]
    FUN_006d14d0_caller --> FUN_0065da70
    FUN_006d13a0_caller["FUN_006d13a0"]
    FUN_006d13a0_caller --> FUN_0065da70
    FUN_00542a50_callee["FUN_00542a50"]
    FUN_0065da70 -->|"call"| FUN_00542a50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ae0d0` | `—` | `0x6ae0d0` |
| `FUN_006d16a0` | `—` | `0x6d16a0` |
| `FUN_006d14d0` | `—` | `0x6d14d0` |
| `FUN_006d13a0` | `—` | `0x6d13a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00542a50` | `—` | `0x542a50` | `0x65dad5` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d1476` | FUN_006d13a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d15c1` | FUN_006d14d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1865` | FUN_006d16a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae540` | FUN_006ae0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae7d5` | FUN_006ae0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667062` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
