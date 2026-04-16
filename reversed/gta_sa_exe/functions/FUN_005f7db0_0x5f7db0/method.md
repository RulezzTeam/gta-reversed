# Function: `FUN_005f7db0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7db0` |
| **Signature** | `undefined FUN_005f7db0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7db0\n0x5f7dbd"]
    BB1["Block 1\n0x5f7dc0\n0x5f7dc4"]
    BB2["Block 2\n0x5f7dc6\n0x5f7dce"]
    BB3["Block 3\n0x5f7dd0\n0x5f7dd9"]
    BB4["Block 4\n0x5f7ddb\n0x5f7ddd"]
    BB5["Block 5\n0x5f7e23\n0x5f7e29"]
    BB6["Block 6\n0x5f7ddf\n0x5f7df1"]
    BB7["Block 7\n0x5f7df3\n0x5f7df6"]
    BB8["Block 8\n0x5f7e23\n0x5f7e29"]
    BB9["Block 9\n0x5f7df8\n0x5f7e0a"]
    BB10["Block 10\n0x5f7e0c\n0x5f7e0f"]
    BB11["Block 11\n0x5f7e23\n0x5f7e29"]
    BB12["Block 12\n0x5f7e11\n0x5f7e18"]
    BB13["Block 13\n0x5f7e1a\n0x5f7e20"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB1
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7db0 | 0x5f7dbd | 0 | 1 |
| 1 | 0x5f7dc0 | 0x5f7dc4 | 2 | 2 |
| 2 | 0x5f7dc6 | 0x5f7dce | 1 | 2 |
| 3 | 0x5f7dd0 | 0x5f7dd9 | 1 | 2 |
| 4 | 0x5f7ddb | 0x5f7ddd | 1 | 2 |
| 5 | 0x5f7e23 | 0x5f7e29 | 1 | 0 |
| 6 | 0x5f7ddf | 0x5f7df1 | 3 | 2 |
| 7 | 0x5f7df3 | 0x5f7df6 | 1 | 2 |
| 8 | 0x5f7e23 | 0x5f7e29 | 1 | 0 |
| 9 | 0x5f7df8 | 0x5f7e0a | 2 | 2 |
| 10 | 0x5f7e0c | 0x5f7e0f | 1 | 2 |
| 11 | 0x5f7e23 | 0x5f7e29 | 1 | 0 |
| 12 | 0x5f7e11 | 0x5f7e18 | 3 | 2 |
| 13 | 0x5f7e1a | 0x5f7e20 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f7db0["FUN_005f7db0"]
    FUN_006510d0_caller["FUN_006510d0"]
    FUN_006510d0_caller --> FUN_005f7db0
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_005f7db0 -->|"call"| FUN_00600ee0_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_005f7db0 -->|"call"| FUN_00600ee0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006510d0` | `—` | `0x6510d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x5f7dea` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x5f7e03` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6511b0` | FUN_006510d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
