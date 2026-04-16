# Function: `FUN_007944ad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7944ad` |
| **Signature** | `undefined FUN_007944ad(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7944ad\n0x7944bf"]
    BB1["Block 1\n0x7944c1\n0x7944c5"]
    BB2["Block 2\n0x7944c7\n0x7944ce"]
    BB3["Block 3\n0x794504\n0x794518"]
    BB4["Block 4\n0x7944d0\n0x7944d1"]
    BB5["Block 5\n0x794500\n0x794502"]
    BB6["Block 6\n0x7944d3\n0x7944d4"]
    BB7["Block 7\n0x7944f8\n0x7944f8"]
    BB8["Block 8\n0x7944fa\n0x7944fe"]
    BB9["Block 9\n0x7944d6\n0x7944d7"]
    BB10["Block 10\n0x7944f4\n0x7944f6"]
    BB11["Block 11\n0x7944d9\n0x7944da"]
    BB12["Block 12\n0x7944f0\n0x7944f2"]
    BB13["Block 13\n0x7944dc\n0x7944dd"]
    BB14["Block 14\n0x7944ec\n0x7944ee"]
    BB15["Block 15\n0x7944df\n0x7944e0"]
    BB16["Block 16\n0x7944e2\n0x7944e2"]
    BB17["Block 17\n0x7944e4\n0x7944ea"]
    BB18["Block 18\n0x79451a\n0x794529"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB18
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB18
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7944ad | 0x7944bf | 0 | 2 |
| 1 | 0x7944c1 | 0x7944c5 | 1 | 2 |
| 2 | 0x7944c7 | 0x7944ce | 1 | 2 |
| 3 | 0x794504 | 0x794518 | 1 | 1 |
| 4 | 0x7944d0 | 0x7944d1 | 1 | 2 |
| 5 | 0x794500 | 0x794502 | 1 | 1 |
| 6 | 0x7944d3 | 0x7944d4 | 1 | 2 |
| 7 | 0x7944f8 | 0x7944f8 | 1 | 1 |
| 8 | 0x7944fa | 0x7944fe | 2 | 1 |
| 9 | 0x7944d6 | 0x7944d7 | 1 | 2 |
| 10 | 0x7944f4 | 0x7944f6 | 1 | 1 |
| 11 | 0x7944d9 | 0x7944da | 1 | 2 |
| 12 | 0x7944f0 | 0x7944f2 | 1 | 1 |
| 13 | 0x7944dc | 0x7944dd | 1 | 2 |
| 14 | 0x7944ec | 0x7944ee | 1 | 1 |
| 15 | 0x7944df | 0x7944e0 | 1 | 2 |
| 16 | 0x7944e2 | 0x7944e2 | 1 | 1 |
| 17 | 0x7944e4 | 0x7944ea | 4 | 1 |
| 18 | 0x79451a | 0x794529 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar4` | local | 3 |
| `uVar2` | local | 4 |
| `uVar3` | local | 1 |
| `uVar5` | local | 4 |
| `uVar6` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x794389, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007944ad["FUN_007944ad"]
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_007944ad
    FUN_00794389_callee["FUN_00794389"]
    FUN_007944ad -->|"call"| FUN_00794389_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00794389` | `—` | `0x794389` | `0x794522` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79b61f` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
