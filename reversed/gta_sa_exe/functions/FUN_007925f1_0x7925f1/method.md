# Function: `FUN_007925f1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7925f1` |
| **Signature** | `undefined FUN_007925f1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7925f1\n0x7925fd"]
    BB1["Block 1\n0x79267c\n0x792681"]
    BB2["Block 2\n0x7925ff\n0x792603"]
    BB3["Block 3\n0x792653\n0x792657"]
    BB4["Block 4\n0x792659\n0x79266b"]
    BB5["Block 5\n0x79266d\n0x79266f"]
    BB6["Block 6\n0x79267c\n0x792681"]
    BB7["Block 7\n0x792605\n0x792608"]
    BB8["Block 8\n0x79264b\n0x792651"]
    BB9["Block 9\n0x79260a\n0x79260c"]
    BB10["Block 10\n0x792643\n0x792649"]
    BB11["Block 11\n0x79260e\n0x79260f"]
    BB12["Block 12\n0x792631\n0x792635"]
    BB13["Block 13\n0x79263d\n0x792681"]
    BB14["Block 14\n0x792637\n0x792681"]
    BB15["Block 15\n0x792611\n0x792613"]
    BB16["Block 16\n0x792615\n0x792681"]
    BB17["Block 17\n0x792629\n0x79262f"]
    BB18["Block 18\n0x792675\n0x792681"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB18
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB18
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7925f1 | 0x7925fd | 0 | 2 |
| 1 | 0x79267c | 0x792681 | 1 | 0 |
| 2 | 0x7925ff | 0x792603 | 1 | 2 |
| 3 | 0x792653 | 0x792657 | 2 | 2 |
| 4 | 0x792659 | 0x79266b | 1 | 2 |
| 5 | 0x79266d | 0x79266f | 2 | 2 |
| 6 | 0x79267c | 0x792681 | 1 | 0 |
| 7 | 0x792605 | 0x792608 | 1 | 2 |
| 8 | 0x79264b | 0x792651 | 1 | 1 |
| 9 | 0x79260a | 0x79260c | 1 | 2 |
| 10 | 0x792643 | 0x792649 | 1 | 1 |
| 11 | 0x79260e | 0x79260f | 1 | 2 |
| 12 | 0x792631 | 0x792635 | 1 | 2 |
| 13 | 0x79263d | 0x792681 | 1 | 0 |
| 14 | 0x792637 | 0x792681 | 1 | 0 |
| 15 | 0x792611 | 0x792613 | 1 | 2 |
| 16 | 0x792615 | 0x792681 | 1 | 0 |
| 17 | 0x792629 | 0x79262f | 1 | 1 |
| 18 | 0x792675 | 0x792681 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 8 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x79227b, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7925f1, 8) |
| call_arg | callee: (ram, 0x7925f1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007925f1["FUN_007925f1"]
    FUN_00796dfa_caller["FUN_00796dfa"]
    FUN_00796dfa_caller --> FUN_007925f1
    FUN_00796f1a_caller["FUN_00796f1a"]
    FUN_00796f1a_caller --> FUN_007925f1
    FUN_00794287_caller["FUN_00794287"]
    FUN_00794287_caller --> FUN_007925f1
    FUN_007994a6_caller["FUN_007994a6"]
    FUN_007994a6_caller --> FUN_007925f1
    FUN_0079897f_caller["FUN_0079897f"]
    FUN_0079897f_caller --> FUN_007925f1
    FUN_007925f1_caller["FUN_007925f1"]
    FUN_007925f1_caller --> FUN_007925f1
    FUN_00793e03_caller["FUN_00793e03"]
    FUN_00793e03_caller --> FUN_007925f1
    FUN_007999f2_caller["FUN_007999f2"]
    FUN_007999f2_caller --> FUN_007925f1
    FUN_0079227b_callee["FUN_0079227b"]
    FUN_007925f1 -->|"call"| FUN_0079227b_callee
    FUN_007925f1_callee["FUN_007925f1"]
    FUN_007925f1 -->|"call"| FUN_007925f1_callee
    FUN_007925f1_callee["FUN_007925f1"]
    FUN_007925f1 -->|"call"| FUN_007925f1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00796dfa` | `—` | `0x796dfa` |
| `FUN_00796f1a` | `—` | `0x796f1a` |
| `FUN_00794287` | `—` | `0x794287` |
| `FUN_007994a6` | `—` | `0x7994a6` |
| `FUN_0079897f` | `—` | `0x79897f` |
| `FUN_007925f1` | `—` | `0x7925f1` |
| `FUN_00793e03` | `—` | `0x793e03` |
| `FUN_007999f2` | `—` | `0x7999f2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0079227b` | `—` | `0x79227b` | `0x79261f` | No | No |  |
| `FUN_007925f1` | `—` | `0x7925f1` | `0x792661` | No | No |  |
| `FUN_007925f1` | `—` | `0x7925f1` | `0x792677` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x792661` | FUN_007925f1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792677` | FUN_007925f1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794373` | FUN_00794287 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796ebb` | FUN_00796dfa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7970cb` | FUN_00796f1a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7997ad` | FUN_007994a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799fdb` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793e1e` | FUN_00793e03 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798b4e` | FUN_0079897f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798cce` | FUN_0079897f | — | UNCONDITIONAL_CALL | Yes | Yes |
