# Function: `FUN_005d5db0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d5db0` |
| **Signature** | `undefined FUN_005d5db0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5d5db0\n0x5d5dc1"]
    BB1["Block 1\n0x5d5dc6\n0x5d5dca"]
    BB2["Block 2\n0x5d5dcc\n0x5d5dda"]
    BB3["Block 3\n0x5d5ddd\n0x5d5de1"]
    BB4["Block 4\n0x5d5de3\n0x5d5de6"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d5db0 | 0x5d5dc1 | 0 | 1 |
| 1 | 0x5d5dc6 | 0x5d5dca | 2 | 2 |
| 2 | 0x5d5dcc | 0x5d5dda | 1 | 1 |
| 3 | 0x5d5ddd | 0x5d5de1 | 2 | 2 |
| 4 | 0x5d5de3 | 0x5d5de6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74dbc0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d5db0["FUN_005d5db0"]
    FUN_006d0e60_caller["FUN_006d0e60"]
    FUN_006d0e60_caller --> FUN_005d5db0
    FUN_0074dbc0_callee["FUN_0074dbc0"]
    FUN_005d5db0 -->|"call"| FUN_0074dbc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d0e60` | `—` | `0x6d0e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074dbc0` | `—` | `0x74dbc0` | `0x5d5dd5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d0e7e` | FUN_006d0e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
