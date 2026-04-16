# Function: `FUN_00735730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x735730` |
| **Signature** | `undefined FUN_00735730(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x735730\n0x735737"]
    BB1["Block 1\n0x73573d\n0x735744"]
    BB2["Block 2\n0x735746\n0x73575b"]
    BB3["Block 3\n0x735765\n0x73576c"]
    BB4["Block 4\n0x73576e\n0x735792"]
    BB5["Block 5\n0x73579c\n0x7357a3"]
    BB6["Block 6\n0x7357a8\n0x7357ac"]
    BB7["Block 7\n0x7357ae\n0x7357cb"]
    BB8["Block 8\n0x7357d1\n0x7357d5"]
    BB9["Block 9\n0x7357d9\n0x7357dc"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x735730 | 0x735737 | 0 | 2 |
| 1 | 0x73573d | 0x735744 | 1 | 2 |
| 2 | 0x735746 | 0x73575b | 1 | 1 |
| 3 | 0x735765 | 0x73576c | 2 | 2 |
| 4 | 0x73576e | 0x735792 | 1 | 1 |
| 5 | 0x73579c | 0x7357a3 | 2 | 1 |
| 6 | 0x7357a8 | 0x7357ac | 2 | 2 |
| 7 | 0x7357ae | 0x7357cb | 1 | 1 |
| 8 | 0x7357d1 | 0x7357d5 | 2 | 2 |
| 9 | 0x7357d9 | 0x7357dc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x751960, 8) |
| call_arg | callee: (ram, 0x7520d0, 8) |
| call_arg | callee: (ram, 0x751960, 8) |
| call_arg | callee: (ram, 0x7f05a0, 8) |
| call_arg | callee: (ram, 0x7520d0, 8) |
| call_arg | callee: (ram, 0x751960, 8) |
| call_arg | callee: (ram, 0x7f05a0, 8) |
| call_arg | callee: (ram, 0x7520d0, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00735730["FUN_00735730"]
    FUN_0053bb80_caller["FUN_0053bb80"]
    FUN_0053bb80_caller --> FUN_00735730
    FUN_00751960_callee["FUN_00751960"]
    FUN_00735730 -->|"call"| FUN_00751960_callee
    FUN_007520d0_callee["FUN_007520d0"]
    FUN_00735730 -->|"call"| FUN_007520d0_callee
    FUN_00751960_callee["FUN_00751960"]
    FUN_00735730 -->|"call"| FUN_00751960_callee
    FUN_007f05a0_callee["FUN_007f05a0"]
    FUN_00735730 -->|"call"| FUN_007f05a0_callee
    FUN_007520d0_callee["FUN_007520d0"]
    FUN_00735730 -->|"call"| FUN_007520d0_callee
    FUN_00751960_callee["FUN_00751960"]
    FUN_00735730 -->|"call"| FUN_00751960_callee
    FUN_007f05a0_callee["FUN_007f05a0"]
    FUN_00735730 -->|"call"| FUN_007f05a0_callee
    FUN_007520d0_callee["FUN_007520d0"]
    FUN_00735730 -->|"call"| FUN_007520d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bb80` | `—` | `0x53bb80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00751960` | `—` | `0x751960` | `0x735748` | No | No |  |
| `FUN_007520d0` | `—` | `0x7520d0` | `0x735753` | No | No |  |
| `FUN_00751960` | `—` | `0x751960` | `0x735770` | No | No |  |
| `FUN_007f05a0` | `—` | `0x7f05a0` | `0x73577f` | No | No |  |
| `FUN_007520d0` | `—` | `0x7520d0` | `0x73578a` | No | No |  |
| `FUN_00751960` | `—` | `0x751960` | `0x7357b0` | No | No |  |
| `FUN_007f05a0` | `—` | `0x7f05a0` | `0x7357bb` | No | No |  |
| `FUN_007520d0` | `—` | `0x7520d0` | `0x7357c3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bbd7` | FUN_0053bb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
