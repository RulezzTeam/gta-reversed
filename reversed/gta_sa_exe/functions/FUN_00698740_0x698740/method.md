# Function: `FUN_00698740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x698740` |
| **Signature** | `undefined FUN_00698740(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x698740\n0x69874b"]
    BB1["Block 1\n0x698750\n0x698755"]
    BB2["Block 2\n0x698757\n0x69875b"]
    BB3["Block 3\n0x69875d\n0x69875f"]
    BB4["Block 4\n0x698761\n0x698762"]
    BB5["Block 5\n0x698767\n0x698777"]
    BB6["Block 6\n0x69877c\n0x698785"]
    BB7["Block 7\n0x698787\n0x698789"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x698740 | 0x69874b | 0 | 1 |
| 1 | 0x698750 | 0x698755 | 2 | 2 |
| 2 | 0x698757 | 0x69875b | 1 | 2 |
| 3 | 0x69875d | 0x69875f | 1 | 2 |
| 4 | 0x698761 | 0x698762 | 1 | 1 |
| 5 | 0x698767 | 0x698777 | 2 | 1 |
| 6 | 0x69877c | 0x698785 | 3 | 2 |
| 7 | 0x698787 | 0x698789 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x10000034, 4) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00698740["FUN_00698740"]
    FUN_006997e0_caller["FUN_006997e0"]
    FUN_006997e0_caller --> FUN_00698740
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00698740 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006997e0` | `—` | `0x6997e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x698762` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x699a9a` | FUN_006997e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
