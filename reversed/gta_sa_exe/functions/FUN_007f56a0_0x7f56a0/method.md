# Function: `FUN_007f56a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f56a0` |
| **Signature** | `undefined FUN_007f56a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x7f56a0\n0x7f56b1"]
    BB1["Block 1\n0x7f574a\n0x7f574f"]
    BB2["Block 2\n0x7f56bb\n0x7f56be"]
    BB3["Block 3\n0x7f56c0\n0x7f56c5"]
    BB4["Block 4\n0x7f56c7\n0x7f56d0"]
    BB5["Block 5\n0x7f56d1\n0x7f56e2"]
    BB6["Block 6\n0x7f56e2\n0x7f56e2"]
    BB7["Block 7\n0x7f570a\n0x7f5742"]
    BB8["Block 8\n0x7f5744\n0x7f5744"]
    BB9["Block 9\n0x7f5747\n0x7f574f"]
    BB10["Block 10\n0x7f56e4\n0x7f56f0"]
    BB11["Block 11\n0x7f56f2\n0x7f56fb"]
    BB12["Block 12\n0x7f56fd\n0x7f5702"]
    BB13["Block 13\n0x7f5750\n0x7f575a"]
    BB14["Block 14\n0x7f575c\n0x7f5761"]
    BB15["Block 15\n0x7f5763\n0x7f5763"]
    BB16["Block 16\n0x7f5765\n0x7f5767"]
    BB17["Block 17\n0x7f576a\n0x7f5776"]
    BB18["Block 18\n0x7f574a\n0x7f574f"]
    BB19["Block 19\n0x7f5778\n0x7f5784"]
    BB20["Block 20\n0x7f5786\n0x7f578f"]
    BB21["Block 21\n0x7f5791\n0x7f5796"]
    BB22["Block 22\n0x7f5798\n0x7f579c"]
    BB23["Block 23\n0x7f579e\n0x7f57a3"]
    BB24["Block 24\n0x7f57a4\n0x7f57a9"]
    BB25["Block 25\n0x7f57ab\n0x7f57ae"]
    BB26["Block 26\n0x7f57b1\n0x7f57b6"]
    BB27["Block 27\n0x7f57b8\n0x7f57bb"]
    BB28["Block 28\n0x7f57be\n0x7f57c5"]
    BB29["Block 29\n0x7f57c7\n0x7f57ca"]
    BB30["Block 30\n0x7f57cd\n0x7f57e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB18
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB2
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB6
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB6
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB19
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f56a0 | 0x7f56b1 | 0 | 2 |
| 1 | 0x7f574a | 0x7f574f | 1 | 0 |
| 2 | 0x7f56bb | 0x7f56be | 2 | 2 |
| 3 | 0x7f56c0 | 0x7f56c5 | 1 | 2 |
| 4 | 0x7f56c7 | 0x7f56d0 | 1 | 0 |
| 5 | 0x7f56d1 | 0x7f56e2 | 1 | 1 |
| 6 | 0x7f56e2 | 0x7f56e2 | 3 | 2 |
| 7 | 0x7f570a | 0x7f5742 | 1 | 2 |
| 8 | 0x7f5744 | 0x7f5744 | 1 | 1 |
| 9 | 0x7f5747 | 0x7f574f | 2 | 0 |
| 10 | 0x7f56e4 | 0x7f56f0 | 1 | 2 |
| 11 | 0x7f56f2 | 0x7f56fb | 1 | 2 |
| 12 | 0x7f56fd | 0x7f5702 | 1 | 2 |
| 13 | 0x7f5750 | 0x7f575a | 3 | 2 |
| 14 | 0x7f575c | 0x7f5761 | 1 | 2 |
| 15 | 0x7f5763 | 0x7f5763 | 1 | 1 |
| 16 | 0x7f5765 | 0x7f5767 | 2 | 1 |
| 17 | 0x7f576a | 0x7f5776 | 2 | 2 |
| 18 | 0x7f574a | 0x7f574f | 1 | 0 |
| 19 | 0x7f5778 | 0x7f5784 | 2 | 2 |
| 20 | 0x7f5786 | 0x7f578f | 1 | 2 |
| 21 | 0x7f5791 | 0x7f5796 | 1 | 2 |
| 22 | 0x7f5798 | 0x7f579c | 2 | 2 |
| 23 | 0x7f579e | 0x7f57a3 | 1 | 0 |
| 24 | 0x7f57a4 | 0x7f57a9 | 2 | 2 |
| 25 | 0x7f57ab | 0x7f57ae | 1 | 1 |
| 26 | 0x7f57b1 | 0x7f57b6 | 2 | 2 |
| 27 | 0x7f57b8 | 0x7f57bb | 1 | 1 |
| 28 | 0x7f57be | 0x7f57c5 | 2 | 2 |
| 29 | 0x7f57c7 | 0x7f57ca | 1 | 1 |
| 30 | 0x7f57cd | 0x7f57e4 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `param_4` | param | 3 |
| `piVar1` | local | 1 |
| `piVar3` | local | 8 |
| `piVar4` | local | 3 |
| `piVar5` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007f56a0["FUN_007f56a0"]
    FUN_007578c0_caller["FUN_007578c0"]
    FUN_007578c0_caller --> FUN_007f56a0
    FUN_007c9680_caller["FUN_007c9680"]
    FUN_007c9680_caller --> FUN_007f56a0
    FUN_004c9990_caller["FUN_004c9990"]
    FUN_004c9990_caller --> FUN_007f56a0
    None_callee[""]
    FUN_007f56a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f56a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007578c0` | `—` | `0x7578c0` |
| `FUN_007c9680` | `—` | `0x7c9680` |
| `FUN_004c9990` | `—` | `0x4c9990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f571b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f57db` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c9a21` | FUN_004c9990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757938` | FUN_007578c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c96fa` | FUN_007c9680 | — | UNCONDITIONAL_CALL | Yes | Yes |
