# Function: `FUN_0079279c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79279c` |
| **Signature** | `undefined FUN_0079279c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x79279c\n0x7927a2"]
    BB1["Block 1\n0x7927a4\n0x7927a6"]
    BB2["Block 2\n0x7927e2\n0x79280b"]
    BB3["Block 3\n0x7927a8\n0x7927ae"]
    BB4["Block 4\n0x7927c3\n0x7927c6"]
    BB5["Block 5\n0x7927c8\n0x7927ca"]
    BB6["Block 6\n0x7927d8\n0x7927db"]
    BB7["Block 7\n0x7927cc\n0x7927cd"]
    BB8["Block 8\n0x7927fb\n0x792800"]
    BB9["Block 9\n0x792807\n0x79280b"]
    BB10["Block 10\n0x792802\n0x792805"]
    BB11["Block 11\n0x7927e2\n0x79280b"]
    BB12["Block 12\n0x792807\n0x79280b"]
    BB13["Block 13\n0x7927cf\n0x7927d1"]
    BB14["Block 14\n0x7927e7\n0x79280b"]
    BB15["Block 15\n0x7927d3\n0x7927d6"]
    BB16["Block 16\n0x7927dd\n0x7927e0"]
    BB17["Block 17\n0x7927b0\n0x7927bc"]
    BB18["Block 18\n0x792807\n0x79280b"]
    BB19["Block 19\n0x7927be\n0x7927c1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB1
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB18
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB1
    BB16 -->|"fallthrough"| BB1
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79279c | 0x7927a2 | 0 | 1 |
| 1 | 0x7927a4 | 0x7927a6 | 5 | 2 |
| 2 | 0x7927e2 | 0x79280b | 1 | 0 |
| 3 | 0x7927a8 | 0x7927ae | 1 | 2 |
| 4 | 0x7927c3 | 0x7927c6 | 1 | 2 |
| 5 | 0x7927c8 | 0x7927ca | 1 | 2 |
| 6 | 0x7927d8 | 0x7927db | 1 | 1 |
| 7 | 0x7927cc | 0x7927cd | 1 | 2 |
| 8 | 0x7927fb | 0x792800 | 1 | 2 |
| 9 | 0x792807 | 0x79280b | 1 | 0 |
| 10 | 0x792802 | 0x792805 | 1 | 2 |
| 11 | 0x7927e2 | 0x79280b | 1 | 0 |
| 12 | 0x792807 | 0x79280b | 1 | 0 |
| 13 | 0x7927cf | 0x7927d1 | 1 | 2 |
| 14 | 0x7927e7 | 0x79280b | 1 | 0 |
| 15 | 0x7927d3 | 0x7927d6 | 1 | 1 |
| 16 | 0x7927dd | 0x7927e0 | 1 | 1 |
| 17 | 0x7927b0 | 0x7927bc | 1 | 2 |
| 18 | 0x792807 | 0x79280b | 1 | 0 |
| 19 | 0x7927be | 0x7927c1 | 1 | 1 |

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
| call_arg | callee: (ram, 0x79279c, 8) |
| call_arg | callee: (ram, 0x79227b, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0079279c["FUN_0079279c"]
    FUN_00796f1a_caller["FUN_00796f1a"]
    FUN_00796f1a_caller --> FUN_0079279c
    FUN_007994a6_caller["FUN_007994a6"]
    FUN_007994a6_caller --> FUN_0079279c
    FUN_0079897f_caller["FUN_0079897f"]
    FUN_0079897f_caller --> FUN_0079279c
    FUN_00797168_caller["FUN_00797168"]
    FUN_00797168_caller --> FUN_0079279c
    FUN_00797d66_caller["FUN_00797d66"]
    FUN_00797d66_caller --> FUN_0079279c
    FUN_00793eb2_caller["FUN_00793eb2"]
    FUN_00793eb2_caller --> FUN_0079279c
    FUN_007999f2_caller["FUN_007999f2"]
    FUN_007999f2_caller --> FUN_0079279c
    FUN_0079329e_caller["FUN_0079329e"]
    FUN_0079329e_caller --> FUN_0079279c
    FUN_0079279c_caller["FUN_0079279c"]
    FUN_0079279c_caller --> FUN_0079279c
    FUN_0079279c_callee["FUN_0079279c"]
    FUN_0079279c -->|"call"| FUN_0079279c_callee
    FUN_0079227b_callee["FUN_0079227b"]
    FUN_0079279c -->|"call"| FUN_0079227b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00796f1a` | `—` | `0x796f1a` |
| `FUN_007994a6` | `—` | `0x7994a6` |
| `FUN_0079897f` | `—` | `0x79897f` |
| `FUN_00797168` | `—` | `0x797168` |
| `FUN_00797d66` | `—` | `0x797d66` |
| `FUN_00793eb2` | `—` | `0x793eb2` |
| `FUN_007999f2` | `—` | `0x7999f2` |
| `FUN_0079329e` | `—` | `0x79329e` |
| `FUN_0079279c` | `—` | `0x79279c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0079279c` | `—` | `0x79279c` | `0x7927b5` | No | No |  |
| `FUN_0079227b` | `—` | `0x79227b` | `0x7927f1` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x793f28` | FUN_00793eb2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793f6c` | FUN_00793eb2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7927b5` | FUN_0079279c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7932bb` | FUN_0079329e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796f6b` | FUN_00796f1a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797096` | FUN_00796f1a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797220` | FUN_00797168 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799622` | FUN_007994a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799690` | FUN_007994a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799e1c` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a0c4` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7989fe` | FUN_0079897f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797d8e` | FUN_00797d66 | — | UNCONDITIONAL_CALL | Yes | Yes |
