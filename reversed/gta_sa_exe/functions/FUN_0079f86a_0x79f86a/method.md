# Function: `FUN_0079f86a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79f86a` |
| **Signature** | `undefined FUN_0079f86a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x79f86a\n0x79f87f"]
    BB1["Block 1\n0x79f885\n0x79f88d"]
    BB2["Block 2\n0x79f893\n0x79f899"]
    BB3["Block 3\n0x79f89f\n0x79f8b3"]
    BB4["Block 4\n0x79f8b9\n0x79f8bc"]
    BB5["Block 5\n0x79f8c2\n0x79f8ce"]
    BB6["Block 6\n0x79f8d0\n0x79f8d7"]
    BB7["Block 7\n0x79f8d9\n0x79f8df"]
    BB8["Block 8\n0x79f8e1\n0x79f8f3"]
    BB9["Block 9\n0x79f902\n0x79f919"]
    BB10["Block 10\n0x79f967\n0x79f973"]
    BB11["Block 11\n0x79f91b\n0x79f939"]
    BB12["Block 12\n0x79f8f5\n0x79f8fe"]
    BB13["Block 13\n0x79f93e\n0x79f944"]
    BB14["Block 14\n0x79f967\n0x79f98e"]
    BB15["Block 15\n0x79f946\n0x79f94f"]
    BB16["Block 16\n0x79f955\n0x79f95f"]
    BB17["Block 17\n0x79f965\n0x79f96b"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB14
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB8
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB3
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79f86a | 0x79f87f | 0 | 2 |
| 1 | 0x79f885 | 0x79f88d | 2 | 2 |
| 2 | 0x79f893 | 0x79f899 | 1 | 2 |
| 3 | 0x79f89f | 0x79f8b3 | 2 | 2 |
| 4 | 0x79f8b9 | 0x79f8bc | 1 | 2 |
| 5 | 0x79f8c2 | 0x79f8ce | 1 | 2 |
| 6 | 0x79f8d0 | 0x79f8d7 | 1 | 2 |
| 7 | 0x79f8d9 | 0x79f8df | 1 | 2 |
| 8 | 0x79f8e1 | 0x79f8f3 | 2 | 2 |
| 9 | 0x79f902 | 0x79f919 | 1 | 2 |
| 10 | 0x79f967 | 0x79f973 | 1 | 0 |
| 11 | 0x79f91b | 0x79f939 | 1 | 1 |
| 12 | 0x79f8f5 | 0x79f8fe | 1 | 2 |
| 13 | 0x79f93e | 0x79f944 | 3 | 2 |
| 14 | 0x79f967 | 0x79f98e | 1 | 0 |
| 15 | 0x79f946 | 0x79f94f | 5 | 2 |
| 16 | 0x79f955 | 0x79f95f | 3 | 2 |
| 17 | 0x79f965 | 0x79f96b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `piVar2` | local | 1 |
| `uStack_10` | local | 3 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | uint |
| parameter | param_6 | int |
| parameter | param_3 | uint |
| parameter | param_4 | uint |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7899a1, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0079f86a["FUN_0079f86a"]
    FUN_0079fb55_caller["FUN_0079fb55"]
    FUN_0079fb55_caller --> FUN_0079f86a
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0079f86a -->|"call"| FUN_00784f26_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_0079f86a -->|"call"| FUN_007899a1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079fb55` | `—` | `0x79fb55` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00784f26` | `—` | `0x784f26` | `0x79f911` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x79f981` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a012a` | FUN_0079fb55 | — | UNCONDITIONAL_CALL | Yes | Yes |
