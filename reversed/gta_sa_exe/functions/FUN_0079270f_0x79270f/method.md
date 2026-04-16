# Function: `FUN_0079270f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79270f` |
| **Signature** | `undefined FUN_0079270f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x79270f\n0x792715"]
    BB1["Block 1\n0x792717\n0x792719"]
    BB2["Block 2\n0x79276c\n0x79277a"]
    BB3["Block 3\n0x79271b\n0x792721"]
    BB4["Block 4\n0x792736\n0x792739"]
    BB5["Block 5\n0x792750\n0x792753"]
    BB6["Block 6\n0x79273b\n0x79273d"]
    BB7["Block 7\n0x79274b\n0x79274e"]
    BB8["Block 8\n0x79273f\n0x792740"]
    BB9["Block 9\n0x792770\n0x79277a"]
    BB10["Block 10\n0x792742\n0x792744"]
    BB11["Block 11\n0x79275a\n0x79277a"]
    BB12["Block 12\n0x792746\n0x792749"]
    BB13["Block 13\n0x792723\n0x79272f"]
    BB14["Block 14\n0x792755\n0x79277a"]
    BB15["Block 15\n0x792731\n0x792734"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB1
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB1
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB1
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79270f | 0x792715 | 0 | 1 |
| 1 | 0x792717 | 0x792719 | 5 | 2 |
| 2 | 0x79276c | 0x79277a | 1 | 0 |
| 3 | 0x79271b | 0x792721 | 1 | 2 |
| 4 | 0x792736 | 0x792739 | 1 | 2 |
| 5 | 0x792750 | 0x792753 | 1 | 1 |
| 6 | 0x79273b | 0x79273d | 1 | 2 |
| 7 | 0x79274b | 0x79274e | 1 | 1 |
| 8 | 0x79273f | 0x792740 | 1 | 2 |
| 9 | 0x792770 | 0x79277a | 1 | 0 |
| 10 | 0x792742 | 0x792744 | 1 | 2 |
| 11 | 0x79275a | 0x79277a | 1 | 0 |
| 12 | 0x792746 | 0x792749 | 1 | 1 |
| 13 | 0x792723 | 0x79272f | 1 | 2 |
| 14 | 0x792755 | 0x79277a | 1 | 0 |
| 15 | 0x792731 | 0x792734 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x79270f, 8) |
| call_arg | callee: (ram, 0x79227b, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0079270f["FUN_0079270f"]
    FUN_00793567_caller["FUN_00793567"]
    FUN_00793567_caller --> FUN_0079270f
    FUN_00796f1a_caller["FUN_00796f1a"]
    FUN_00796f1a_caller --> FUN_0079270f
    FUN_007994a6_caller["FUN_007994a6"]
    FUN_007994a6_caller --> FUN_0079270f
    FUN_0079270f_caller["FUN_0079270f"]
    FUN_0079270f_caller --> FUN_0079270f
    FUN_00792945_caller["FUN_00792945"]
    FUN_00792945_caller --> FUN_0079270f
    FUN_00795017_caller["FUN_00795017"]
    FUN_00795017_caller --> FUN_0079270f
    FUN_007999f2_caller["FUN_007999f2"]
    FUN_007999f2_caller --> FUN_0079270f
    FUN_0079a3ce_caller["FUN_0079a3ce"]
    FUN_0079a3ce_caller --> FUN_0079270f
    FUN_0079270f_callee["FUN_0079270f"]
    FUN_0079270f -->|"call"| FUN_0079270f_callee
    FUN_0079227b_callee["FUN_0079227b"]
    FUN_0079270f -->|"call"| FUN_0079227b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00793567` | `—` | `0x793567` |
| `FUN_00796f1a` | `—` | `0x796f1a` |
| `FUN_007994a6` | `—` | `0x7994a6` |
| `FUN_0079270f` | `—` | `0x79270f` |
| `FUN_00792945` | `—` | `0x792945` |
| `FUN_00795017` | `—` | `0x795017` |
| `FUN_007999f2` | `—` | `0x7999f2` |
| `FUN_0079a3ce` | `—` | `0x79a3ce` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0079270f` | `—` | `0x79270f` | `0x792728` | No | No |  |
| `FUN_0079227b` | `—` | `0x79227b` | `0x792764` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79518f` | FUN_00795017 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792728` | FUN_0079270f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792b21` | FUN_00792945 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796f88` | FUN_00796f1a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796ffa` | FUN_00796f1a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797008` | FUN_00796f1a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7970ae` | FUN_00796f1a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79965c` | FUN_007994a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799da9` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799de7` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a1c5` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a258` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a27c` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a61a` | FUN_0079a3ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7937f5` | FUN_00793567 | — | UNCONDITIONAL_CALL | Yes | Yes |
