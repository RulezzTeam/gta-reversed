# Function: `FUN_00405600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x405600` |
| **Signature** | `undefined FUN_00405600(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x405600\n0x40562b"]
    BB1["Block 1\n0x405630\n0x405637"]
    BB2["Block 2\n0x40563d\n0x405641"]
    BB3["Block 3\n0x405647\n0x40564a"]
    BB4["Block 4\n0x405650\n0x40566b"]
    BB5["Block 5\n0x40566d\n0x40567f"]
    BB6["Block 6\n0x405681\n0x405693"]
    BB7["Block 7\n0x405695\n0x4056a7"]
    BB8["Block 8\n0x4056a9\n0x4056ac"]
    BB9["Block 9\n0x4056ae\n0x4056b1"]
    BB10["Block 10\n0x4056b3\n0x4056b9"]
    BB11["Block 11\n0x4056bb\n0x4056bd"]
    BB12["Block 12\n0x4056c0\n0x4056c7"]
    BB13["Block 13\n0x4056f2\n0x4056f4"]
    BB14["Block 14\n0x4056c9\n0x4056cb"]
    BB15["Block 15\n0x4056f6\n0x4056fc"]
    BB16["Block 16\n0x4056fe\n0x405701"]
    BB17["Block 17\n0x405707\n0x40570d"]
    BB18["Block 18\n0x40570f\n0x405718"]
    BB19["Block 19\n0x4056cf\n0x4056d2"]
    BB20["Block 20\n0x4056d8\n0x4056e2"]
    BB21["Block 21\n0x4056e8\n0x4056f1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB20
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB12
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB1
    BB20 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405600 | 0x40562b | 0 | 1 |
| 1 | 0x405630 | 0x405637 | 2 | 2 |
| 2 | 0x40563d | 0x405641 | 1 | 2 |
| 3 | 0x405647 | 0x40564a | 1 | 2 |
| 4 | 0x405650 | 0x40566b | 1 | 2 |
| 5 | 0x40566d | 0x40567f | 1 | 2 |
| 6 | 0x405681 | 0x405693 | 1 | 2 |
| 7 | 0x405695 | 0x4056a7 | 1 | 2 |
| 8 | 0x4056a9 | 0x4056ac | 1 | 2 |
| 9 | 0x4056ae | 0x4056b1 | 1 | 2 |
| 10 | 0x4056b3 | 0x4056b9 | 1 | 2 |
| 11 | 0x4056bb | 0x4056bd | 1 | 1 |
| 12 | 0x4056c0 | 0x4056c7 | 2 | 2 |
| 13 | 0x4056f2 | 0x4056f4 | 1 | 1 |
| 14 | 0x4056c9 | 0x4056cb | 1 | 1 |
| 15 | 0x4056f6 | 0x4056fc | 2 | 2 |
| 16 | 0x4056fe | 0x405701 | 1 | 1 |
| 17 | 0x405707 | 0x40570d | 2 | 2 |
| 18 | 0x40570f | 0x405718 | 2 | 0 |
| 19 | 0x4056cf | 0x4056d2 | 6 | 1 |
| 20 | 0x4056d8 | 0x4056e2 | 4 | 2 |
| 21 | 0x4056e8 | 0x4056f1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar3` | local | 5 |
| `iVar4` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar2` | local | 1 |
| `piVar5` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x404700, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00405600["FUN_00405600"]
    FUN_01569d40_caller["FUN_01569d40"]
    FUN_01569d40_caller --> FUN_00405600
    FUN_00404700_callee["FUN_00404700"]
    FUN_00405600 -->|"call"| FUN_00404700_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01569d40` | `—` | `0x1569d40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00404700` | `—` | `0x404700` | `0x405611` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1569dc8` | FUN_01569d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1569ead` | FUN_01569d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
