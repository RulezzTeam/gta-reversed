# Function: `FUN_006dfa20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dfa20` |
| **Signature** | `undefined FUN_006dfa20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6dfa20\n0x6dfa8f"]
    BB1["Block 1\n0x6dfa95\n0x6dfa97"]
    BB2["Block 2\n0x6dfaad\n0x6dfab0"]
    BB3["Block 3\n0x6dfac6\n0x6dfac9"]
    BB4["Block 4\n0x6dfadf\n0x6dfae2"]
    BB5["Block 5\n0x6dfaf8\n0x6dfafb"]
    BB6["Block 6\n0x6dfafd\n0x6dfb07"]
    BB7["Block 7\n0x6dfb09\n0x6dfb09"]
    BB8["Block 8\n0x6dfae4\n0x6dfaee"]
    BB9["Block 9\n0x6dfaf0\n0x6dfaf6"]
    BB10["Block 10\n0x6dfacb\n0x6dfad5"]
    BB11["Block 11\n0x6dfad7\n0x6dfadd"]
    BB12["Block 12\n0x6dfab2\n0x6dfabc"]
    BB13["Block 13\n0x6dfabe\n0x6dfac4"]
    BB14["Block 14\n0x6dfa99\n0x6dfaa3"]
    BB15["Block 15\n0x6dfaa5\n0x6dfaab"]
    BB16["Block 16\n0x6dfb0f\n0x6dfb25"]
    BB17["Block 17\n0x6dfb27\n0x6dfb41"]
    BB18["Block 18\n0x6dfb44\n0x6dfb62"]
    BB19["Block 19\n0x6dfb65\n0x6dfb6a"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB14
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dfa20 | 0x6dfa8f | 0 | 2 |
| 1 | 0x6dfa95 | 0x6dfa97 | 1 | 2 |
| 2 | 0x6dfaad | 0x6dfab0 | 1 | 2 |
| 3 | 0x6dfac6 | 0x6dfac9 | 1 | 2 |
| 4 | 0x6dfadf | 0x6dfae2 | 1 | 2 |
| 5 | 0x6dfaf8 | 0x6dfafb | 1 | 2 |
| 6 | 0x6dfafd | 0x6dfb07 | 1 | 2 |
| 7 | 0x6dfb09 | 0x6dfb09 | 1 | 1 |
| 8 | 0x6dfae4 | 0x6dfaee | 1 | 2 |
| 9 | 0x6dfaf0 | 0x6dfaf6 | 1 | 1 |
| 10 | 0x6dfacb | 0x6dfad5 | 1 | 2 |
| 11 | 0x6dfad7 | 0x6dfadd | 1 | 1 |
| 12 | 0x6dfab2 | 0x6dfabc | 1 | 2 |
| 13 | 0x6dfabe | 0x6dfac4 | 1 | 1 |
| 14 | 0x6dfa99 | 0x6dfaa3 | 1 | 2 |
| 15 | 0x6dfaa5 | 0x6dfaab | 1 | 1 |
| 16 | 0x6dfb0f | 0x6dfb25 | 11 | 2 |
| 17 | 0x6dfb27 | 0x6dfb41 | 1 | 1 |
| 18 | 0x6dfb44 | 0x6dfb62 | 2 | 1 |
| 19 | 0x6dfb65 | 0x6dfb6a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c53c0, 8) |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x6d3510, 8) |
| call_arg | callee: (ram, 0x6d3510, 8) |
| call_arg | callee: (ram, 0x7f1200, 8) |
| call_arg | callee: (ram, 0x7f0dc0, 8) |
| call_arg | callee: (ram, 0x6fdfe0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006dfa20["FUN_006dfa20"]
    FUN_006e3290_caller["FUN_006e3290"]
    FUN_006e3290_caller --> FUN_006dfa20
    FUN_004c53c0_callee["FUN_004c53c0"]
    FUN_006dfa20 -->|"call"| FUN_004c53c0_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_006dfa20 -->|"call"| FUN_00749b70_callee
    FUN_006d3510_callee["FUN_006d3510"]
    FUN_006dfa20 -->|"call"| FUN_006d3510_callee
    FUN_006d3510_callee["FUN_006d3510"]
    FUN_006dfa20 -->|"call"| FUN_006d3510_callee
    FUN_007f1200_callee["FUN_007f1200"]
    FUN_006dfa20 -->|"call"| FUN_007f1200_callee
    FUN_007f0dc0_callee["FUN_007f0dc0"]
    FUN_006dfa20 -->|"call"| FUN_007f0dc0_callee
    FUN_006fdfe0_callee["FUN_006fdfe0"]
    FUN_006dfa20 -->|"call"| FUN_006fdfe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e3290` | `—` | `0x6e3290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c53c0` | `—` | `0x4c53c0` | `0x6dfa5c` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x6dfa6f` | No | No |  |
| `FUN_006d3510` | `—` | `0x6d3510` | `0x6dfa86` | No | No |  |
| `FUN_006d3510` | `—` | `0x6d3510` | `0x6dfb1e` | No | No |  |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x6dfb2f` | No | No |  |
| `FUN_007f0dc0` | `—` | `0x7f0dc0` | `0x6dfb3c` | No | No |  |
| `FUN_006fdfe0` | `—` | `0x6fdfe0` | `0x6dfb5d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e338c` | FUN_006e3290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e33bb` | FUN_006e3290 | — | UNCONDITIONAL_CALL | Yes | Yes |
