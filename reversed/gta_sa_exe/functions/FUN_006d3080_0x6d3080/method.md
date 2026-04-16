# Function: `FUN_006d3080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3080` |
| **Signature** | `undefined FUN_006d3080(void)` |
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
    BB0["Block 0\n0x6d3080\n0x6d3094"]
    BB1["Block 1\n0x6d3096\n0x6d30a6"]
    BB2["Block 2\n0x6d30a9\n0x6d30a9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3080 | 0x6d3094 | 0 | 2 |
| 1 | 0x6d3096 | 0x6d30a6 | 1 | 1 |
| 2 | 0x6d30a9 | 0x6d30a9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c53c0, 8) |
| call_arg | callee: (ram, 0x7f1200, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d3080["FUN_006d3080"]
    FUN_0062d3b0_caller["FUN_0062d3b0"]
    FUN_0062d3b0_caller --> FUN_006d3080
    FUN_00642ae0_caller["FUN_00642ae0"]
    FUN_00642ae0_caller --> FUN_006d3080
    FUN_004c53c0_callee["FUN_004c53c0"]
    FUN_006d3080 -->|"call"| FUN_004c53c0_callee
    FUN_007f1200_callee["FUN_007f1200"]
    FUN_006d3080 -->|"call"| FUN_007f1200_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0062d3b0` | `—` | `0x62d3b0` |
| `FUN_00642ae0` | `—` | `0x642ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c53c0` | `—` | `0x4c53c0` | `0x6d308a` | No | No |  |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x6d30a1` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x642b76` | FUN_00642ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d545` | FUN_0062d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
