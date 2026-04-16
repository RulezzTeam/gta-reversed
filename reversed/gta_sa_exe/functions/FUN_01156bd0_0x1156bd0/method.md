# Function: `FUN_01156bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1156bd0` |
| **Signature** | `undefined FUN_01156bd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x1156bd0\n0x1156bdf"]
    BB1["Block 1\n0x1156bf5\n0x1156bf8"]
    BB2["Block 2\n0x1156c4f\n0x1156c60"]
    BB3["Block 3\n0x1156bfa\n0x1156c00"]
    BB4["Block 4\n0x1156c36\n0x1156c4e"]
    BB5["Block 5\n0x1156c02\n0x1156c03"]
    BB6["Block 6\n0x1156c1d\n0x1156c35"]
    BB7["Block 7\n0x1156c05\n0x1156c1c"]
    BB8["Block 8\n0x1156be1\n0x1156bf4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1156bd0 | 0x1156bdf | 0 | 2 |
| 1 | 0x1156bf5 | 0x1156bf8 | 1 | 2 |
| 2 | 0x1156c4f | 0x1156c60 | 1 | 0 |
| 3 | 0x1156bfa | 0x1156c00 | 1 | 2 |
| 4 | 0x1156c36 | 0x1156c4e | 1 | 0 |
| 5 | 0x1156c02 | 0x1156c03 | 1 | 2 |
| 6 | 0x1156c1d | 0x1156c35 | 1 | 0 |
| 7 | 0x1156c05 | 0x1156c1c | 1 | 0 |
| 8 | 0x1156be1 | 0x1156bf4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115a600, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x1159380, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x1159380, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x1159380, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x11584e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01156bd0["FUN_01156bd0"]
    FUN_01157358_caller["FUN_01157358"]
    FUN_01157358_caller --> FUN_01156bd0
    FUN_01156de0_caller["FUN_01156de0"]
    FUN_01156de0_caller --> FUN_01156bd0
    FUN_01156e30_caller["FUN_01156e30"]
    FUN_01156e30_caller --> FUN_01156bd0
    FUN_01156c70_caller["FUN_01156c70"]
    FUN_01156c70_caller --> FUN_01156bd0
    FUN_01156ea0_caller["FUN_01156ea0"]
    FUN_01156ea0_caller --> FUN_01156bd0
    FUN_01156d60_caller["FUN_01156d60"]
    FUN_01156d60_caller --> FUN_01156bd0
    FUN_01156ce0_caller["FUN_01156ce0"]
    FUN_01156ce0_caller --> FUN_01156bd0
    FUN_0115a600_callee["FUN_0115a600"]
    FUN_01156bd0 -->|"call"| FUN_0115a600_callee
    FUN_01159380_callee["FUN_01159380"]
    FUN_01156bd0 -->|"call"| FUN_01159380_callee
    FUN_01159380_callee["FUN_01159380"]
    FUN_01156bd0 -->|"call"| FUN_01159380_callee
    FUN_01159380_callee["FUN_01159380"]
    FUN_01156bd0 -->|"call"| FUN_01159380_callee
    FUN_011584e0_callee["FUN_011584e0"]
    FUN_01156bd0 -->|"call"| FUN_011584e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157358` | `—` | `0x1157358` |
| `FUN_01156de0` | `—` | `0x1156de0` |
| `FUN_01156e30` | `—` | `0x1156e30` |
| `FUN_01156c70` | `—` | `0x1156c70` |
| `FUN_01156ea0` | `—` | `0x1156ea0` |
| `FUN_01156d60` | `—` | `0x1156d60` |
| `FUN_01156ce0` | `—` | `0x1156ce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0115a600` | `—` | `0x115a600` | `0x1156beb` | No | No |  |
| `FUN_01159380` | `—` | `0x1159380` | `0x1156c13` | No | No |  |
| `FUN_01159380` | `—` | `0x1159380` | `0x1156c2c` | No | No |  |
| `FUN_01159380` | `—` | `0x1159380` | `0x1156c45` | No | No |  |
| `FUN_011584e0` | `—` | `0x11584e0` | `0x1156c57` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1157388` | FUN_01157358 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156cc9` | FUN_01156c70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156d4a` | FUN_01156ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156dc6` | FUN_01156d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156e64` | FUN_01156e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156ef5` | FUN_01156ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156f30` | FUN_01156ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156e1f` | FUN_01156de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
