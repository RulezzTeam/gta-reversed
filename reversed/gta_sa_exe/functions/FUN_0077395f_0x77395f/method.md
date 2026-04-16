# Function: `FUN_0077395f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77395f` |
| **Signature** | `undefined FUN_0077395f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x77395f\n0x77396f"]
    BB1["Block 1\n0x773971\n0x77397b"]
    BB2["Block 2\n0x773980\n0x77398d"]
    BB3["Block 3\n0x773993\n0x7739a4"]
    BB4["Block 4\n0x7739ae\n0x7739ba"]
    BB5["Block 5\n0x7739bc\n0x7739c0"]
    BB6["Block 6\n0x7739a6\n0x773a4a"]
    BB7["Block 7\n0x7739c2\n0x7739d0"]
    BB8["Block 8\n0x7739d2\n0x7739d8"]
    BB9["Block 9\n0x7739db\n0x7739e1"]
    BB10["Block 10\n0x7739e3\n0x7739e6"]
    BB11["Block 11\n0x7739e9\n0x7739fb"]
    BB12["Block 12\n0x7739a6\n0x773a4a"]
    BB13["Block 13\n0x7739fd\n0x773a01"]
    BB14["Block 14\n0x7739a6\n0x773a4a"]
    BB15["Block 15\n0x773a03\n0x773a12"]
    BB16["Block 16\n0x7739a6\n0x773a4a"]
    BB17["Block 17\n0x773a14\n0x773a20"]
    BB18["Block 18\n0x7739a6\n0x773a4a"]
    BB19["Block 19\n0x773a22\n0x773a2c"]
    BB20["Block 20\n0x773a2e\n0x773a42"]
    BB21["Block 21\n0x773a44\n0x773a44"]
    BB22["Block 22\n0x773a48\n0x773a4a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB22
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB18
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB18
    BB7 -->|"branch false"| BB21
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB11
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB9
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77395f | 0x77396f | 0 | 2 |
| 1 | 0x773971 | 0x77397b | 1 | 1 |
| 2 | 0x773980 | 0x77398d | 1 | 2 |
| 3 | 0x773993 | 0x7739a4 | 1 | 2 |
| 4 | 0x7739ae | 0x7739ba | 1 | 2 |
| 5 | 0x7739bc | 0x7739c0 | 1 | 2 |
| 6 | 0x7739a6 | 0x773a4a | 3 | 0 |
| 7 | 0x7739c2 | 0x7739d0 | 1 | 2 |
| 8 | 0x7739d2 | 0x7739d8 | 1 | 1 |
| 9 | 0x7739db | 0x7739e1 | 2 | 2 |
| 10 | 0x7739e3 | 0x7739e6 | 1 | 1 |
| 11 | 0x7739e9 | 0x7739fb | 2 | 2 |
| 12 | 0x7739a6 | 0x773a4a | 1 | 0 |
| 13 | 0x7739fd | 0x773a01 | 1 | 2 |
| 14 | 0x7739a6 | 0x773a4a | 1 | 0 |
| 15 | 0x773a03 | 0x773a12 | 1 | 2 |
| 16 | 0x7739a6 | 0x773a4a | 1 | 0 |
| 17 | 0x773a14 | 0x773a20 | 1 | 2 |
| 18 | 0x7739a6 | 0x773a4a | 1 | 0 |
| 19 | 0x773a22 | 0x773a2c | 1 | 2 |
| 20 | 0x773a2e | 0x773a42 | 2 | 2 |
| 21 | 0x773a44 | 0x773a44 | 3 | 1 |
| 22 | 0x773a48 | 0x773a4a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 3 |
| `iStack_8` | local | 3 |
| `iVar4` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `param_4` | param | 4 |
| `piVar3` | local | 1 |
| `piVar5` | local | 1 |
| `uStack_c` | local | 3 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 * |
| parameter | param_3 | uint |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7850ce, 8) |
| call_arg | callee: (ram, 0x7850b8, 8) |
| call_arg | callee: (ram, 0x7850ce, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0077395f["FUN_0077395f"]
    FUN_00776904_caller["FUN_00776904"]
    FUN_00776904_caller --> FUN_0077395f
    FUN_007850ce_callee["FUN_007850ce"]
    FUN_0077395f -->|"call"| FUN_007850ce_callee
    FUN_007850b8_callee["FUN_007850b8"]
    FUN_0077395f -->|"call"| FUN_007850b8_callee
    FUN_007850ce_callee["FUN_007850ce"]
    FUN_0077395f -->|"call"| FUN_007850ce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00776904` | `—` | `0x776904` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77399b` | No | No |  |
| `FUN_007850b8` | `—` | `0x7850b8` | `0x7739b3` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x7739f4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7799cc` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
