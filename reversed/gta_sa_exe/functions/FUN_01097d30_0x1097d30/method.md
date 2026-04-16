# Function: `FUN_01097d30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1097d30` |
| **Signature** | `undefined FUN_01097d30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1097d30\n0x1097d5d"]
    BB1["Block 1\n0x1097d71\n0x1097d75"]
    BB2["Block 2\n0x1097d89\n0x1097dcc"]
    BB3["Block 3\n0x1097d5f\n0x1097d87"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1097d30 | 0x1097d5d | 0 | 1 |
| 1 | 0x1097d71 | 0x1097d75 | 2 | 2 |
| 2 | 0x1097d89 | 0x1097dcc | 1 | 0 |
| 3 | 0x1097d5f | 0x1097d87 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1097e80, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01097d30["FUN_01097d30"]
    FUN_01097c10_caller["FUN_01097c10"]
    FUN_01097c10_caller --> FUN_01097d30
    FUN_01097e80_callee["FUN_01097e80"]
    FUN_01097d30 -->|"call"| FUN_01097e80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01097c10` | `—` | `0x1097c10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01097e80` | `—` | `0x1097e80` | `0x1097d82` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1097c3b` | FUN_01097c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
