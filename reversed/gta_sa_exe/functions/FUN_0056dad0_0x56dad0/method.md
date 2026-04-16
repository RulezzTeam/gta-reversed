# Function: `FUN_0056dad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56dad0` |
| **Signature** | `undefined FUN_0056dad0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x56dad0\n0x56dafa"]
    BB1["Block 1\n0x56dafc\n0x56dafc"]
    BB2["Block 2\n0x56daff\n0x56db08"]
    BB3["Block 3\n0x56db0a\n0x56db0a"]
    BB4["Block 4\n0x56db0d\n0x56db12"]
    BB5["Block 5\n0x56db14\n0x56db14"]
    BB6["Block 6\n0x56db17\n0x56db1c"]
    BB7["Block 7\n0x56db1e\n0x56db1e"]
    BB8["Block 8\n0x56db21\n0x56db4d"]
    BB9["Block 9\n0x56db50\n0x56db61"]
    BB10["Block 10\n0x56db63\n0x56db6e"]
    BB11["Block 11\n0x56db70\n0x56db81"]
    BB12["Block 12\n0x56db83\n0x56db8e"]
    BB13["Block 13\n0x56db90\n0x56db90"]
    BB14["Block 14\n0x56db92\n0x56dbb7"]
    BB15["Block 15\n0x56dbc7\n0x56dbcc"]
    BB16["Block 16\n0x56dbb9\n0x56dbc4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56dad0 | 0x56dafa | 0 | 2 |
| 1 | 0x56dafc | 0x56dafc | 1 | 1 |
| 2 | 0x56daff | 0x56db08 | 2 | 2 |
| 3 | 0x56db0a | 0x56db0a | 1 | 1 |
| 4 | 0x56db0d | 0x56db12 | 2 | 2 |
| 5 | 0x56db14 | 0x56db14 | 1 | 1 |
| 6 | 0x56db17 | 0x56db1c | 2 | 2 |
| 7 | 0x56db1e | 0x56db1e | 1 | 1 |
| 8 | 0x56db21 | 0x56db4d | 2 | 2 |
| 9 | 0x56db50 | 0x56db61 | 2 | 2 |
| 10 | 0x56db63 | 0x56db6e | 2 | 2 |
| 11 | 0x56db70 | 0x56db81 | 2 | 2 |
| 12 | 0x56db83 | 0x56db8e | 2 | 2 |
| 13 | 0x56db90 | 0x56db90 | 1 | 1 |
| 14 | 0x56db92 | 0x56dbb7 | 2 | 2 |
| 15 | 0x56dbc7 | 0x56dbcc | 1 | 0 |
| 16 | 0x56dbb9 | 0x56dbc4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar7` | local | 2 |
| `fVar8` | local | 10 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar5` | local | 3 |
| `iVar6` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pfVar3` | local | 3 |
| `pfVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_2 | int |
| parameter | param_5 | int * |
| parameter | param_4 | float * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056dad0["FUN_0056dad0"]
    FUN_0056f4e0_caller["FUN_0056f4e0"]
    FUN_0056f4e0_caller --> FUN_0056dad0
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_0056dad0 -->|"call"| FUN_0053cc70_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_0056dad0 -->|"call"| FUN_0053cc70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056f4e0` | `—` | `0x56f4e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x56dae2` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x56db35` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56f7af` | FUN_0056f4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
