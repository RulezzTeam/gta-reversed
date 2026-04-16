# Function: `FUN_005e06e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e06e0` |
| **Signature** | `undefined FUN_005e06e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5e06e0\n0x5e06e8"]
    BB1["Block 1\n0x5e06ea\n0x5e06ed"]
    BB2["Block 2\n0x5e06fd\n0x5e0704"]
    BB3["Block 3\n0x5e071d\n0x5e072a"]
    BB4["Block 4\n0x5e0706\n0x5e071c"]
    BB5["Block 5\n0x5e06ef\n0x5e06fc"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e06e0 | 0x5e06e8 | 0 | 2 |
| 1 | 0x5e06ea | 0x5e06ed | 1 | 2 |
| 2 | 0x5e06fd | 0x5e0704 | 1 | 2 |
| 3 | 0x5e071d | 0x5e072a | 1 | 0 |
| 4 | 0x5e0706 | 0x5e071c | 1 | 0 |
| 5 | 0x5e06ef | 0x5e06fc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x600b50, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x600b50, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x600b50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e06e0["FUN_005e06e0"]
    FUN_0068c050_caller["FUN_0068c050"]
    FUN_0068c050_caller --> FUN_005e06e0
    FUN_0068ef69_caller["FUN_0068ef69"]
    FUN_0068ef69_caller --> FUN_005e06e0
    FUN_00600b50_callee["FUN_00600b50"]
    FUN_005e06e0 -->|"call"| FUN_00600b50_callee
    FUN_00600b50_callee["FUN_00600b50"]
    FUN_005e06e0 -->|"call"| FUN_00600b50_callee
    FUN_00600b50_callee["FUN_00600b50"]
    FUN_005e06e0 -->|"call"| FUN_00600b50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0068c050` | `—` | `0x68c050` |
| `FUN_0068ef69` | `—` | `0x68ef69` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00600b50` | `—` | `0x600b50` | `0x5e06f7` | No | No |  |
| `FUN_00600b50` | `—` | `0x600b50` | `0x5e0717` | No | No |  |
| `FUN_00600b50` | `—` | `0x600b50` | `0x5e0725` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68efc4` | FUN_0068ef69 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f066` | FUN_0068ef69 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f927` | FUN_0068ef69 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c301` | FUN_0068c050 | — | UNCONDITIONAL_CALL | Yes | Yes |
