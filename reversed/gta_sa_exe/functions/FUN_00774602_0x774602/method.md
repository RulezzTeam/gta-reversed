# Function: `FUN_00774602`

| Property | Value |
| -------- | ----- |
| **Address** | `0x774602` |
| **Signature** | `undefined FUN_00774602(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x774602\n0x774608"]
    BB1["Block 1\n0x77460a\n0x77460c"]
    BB2["Block 2\n0x77464c\n0x774675"]
    BB3["Block 3\n0x77460e\n0x774614"]
    BB4["Block 4\n0x774616\n0x774622"]
    BB5["Block 5\n0x774671\n0x774675"]
    BB6["Block 6\n0x774624\n0x774627"]
    BB7["Block 7\n0x774629\n0x77462c"]
    BB8["Block 8\n0x77462e\n0x774630"]
    BB9["Block 9\n0x774632\n0x774633"]
    BB10["Block 10\n0x774665\n0x77466a"]
    BB11["Block 11\n0x77466c\n0x77466f"]
    BB12["Block 12\n0x774671\n0x774675"]
    BB13["Block 13\n0x77464c\n0x774675"]
    BB14["Block 14\n0x774635\n0x774637"]
    BB15["Block 15\n0x774642\n0x774645"]
    BB16["Block 16\n0x774639\n0x77463b"]
    BB17["Block 17\n0x774651\n0x774675"]
    BB18["Block 18\n0x77463d\n0x774640"]
    BB19["Block 19\n0x774647\n0x77464a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB13
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB12
    BB6 -->|"fallthrough"| BB1
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB1
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB1
    BB19 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x774602 | 0x774608 | 0 | 1 |
| 1 | 0x77460a | 0x77460c | 5 | 2 |
| 2 | 0x77464c | 0x774675 | 1 | 0 |
| 3 | 0x77460e | 0x774614 | 1 | 2 |
| 4 | 0x774616 | 0x774622 | 1 | 2 |
| 5 | 0x774671 | 0x774675 | 1 | 0 |
| 6 | 0x774624 | 0x774627 | 1 | 1 |
| 7 | 0x774629 | 0x77462c | 1 | 2 |
| 8 | 0x77462e | 0x774630 | 1 | 2 |
| 9 | 0x774632 | 0x774633 | 1 | 2 |
| 10 | 0x774665 | 0x77466a | 1 | 2 |
| 11 | 0x77466c | 0x77466f | 1 | 2 |
| 12 | 0x774671 | 0x774675 | 2 | 0 |
| 13 | 0x77464c | 0x774675 | 1 | 0 |
| 14 | 0x774635 | 0x774637 | 1 | 2 |
| 15 | 0x774642 | 0x774645 | 1 | 1 |
| 16 | 0x774639 | 0x77463b | 1 | 2 |
| 17 | 0x774651 | 0x774675 | 1 | 0 |
| 18 | 0x77463d | 0x774640 | 2 | 1 |
| 19 | 0x774647 | 0x77464a | 1 | 1 |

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
| call_arg | callee: (ram, 0x774602, 8) |
| call_arg | callee: (ram, 0x773c7b, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00774602["FUN_00774602"]
    FUN_0077eef7_caller["FUN_0077eef7"]
    FUN_0077eef7_caller --> FUN_00774602
    FUN_00774602_caller["FUN_00774602"]
    FUN_00774602_caller --> FUN_00774602
    FUN_00774602_callee["FUN_00774602"]
    FUN_00774602 -->|"call"| FUN_00774602_callee
    FUN_00773c7b_callee["FUN_00773c7b"]
    FUN_00774602 -->|"call"| FUN_00773c7b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0077eef7` | `—` | `0x77eef7` |
| `FUN_00774602` | `—` | `0x774602` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00774602` | `—` | `0x774602` | `0x77461b` | No | No |  |
| `FUN_00773c7b` | `—` | `0x773c7b` | `0x77465b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77ef1c` | FUN_0077eef7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77461b` | FUN_00774602 | — | UNCONDITIONAL_CALL | Yes | Yes |
