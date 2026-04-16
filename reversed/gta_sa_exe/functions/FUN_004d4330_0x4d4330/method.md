# Function: `FUN_004d4330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d4330` |
| **Signature** | `undefined FUN_004d4330(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4d4330\n0x4d4369"]
    BB1["Block 1\n0x4d4378\n0x4d4378"]
    BB2["Block 2\n0x4d436b\n0x4d4376"]
    BB3["Block 3\n0x4d437a\n0x4d43ad"]
    BB4["Block 4\n0x4d43af\n0x4d43b3"]
    BB5["Block 5\n0x4d43b3\n0x4d43b3"]
    BB6["Block 6\n0x4d43b5\n0x4d43c1"]
    BB7["Block 7\n0x4d43fb\n0x4d43fd"]
    BB8["Block 8\n0x4d43ff\n0x4d440b"]
    BB9["Block 9\n0x4d43c3\n0x4d43c7"]
    BB10["Block 10\n0x4d43c9\n0x4d43cd"]
    BB11["Block 11\n0x4d43d2\n0x4d43d9"]
    BB12["Block 12\n0x4d43db\n0x4d43db"]
    BB13["Block 13\n0x4d43de\n0x4d43fa"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB5
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d4330 | 0x4d4369 | 0 | 2 |
| 1 | 0x4d4378 | 0x4d4378 | 1 | 1 |
| 2 | 0x4d436b | 0x4d4376 | 1 | 1 |
| 3 | 0x4d437a | 0x4d43ad | 2 | 2 |
| 4 | 0x4d43af | 0x4d43b3 | 1 | 1 |
| 5 | 0x4d43b3 | 0x4d43b3 | 2 | 2 |
| 6 | 0x4d43b5 | 0x4d43c1 | 1 | 2 |
| 7 | 0x4d43fb | 0x4d43fd | 1 | 2 |
| 8 | 0x4d43ff | 0x4d440b | 1 | 1 |
| 9 | 0x4d43c3 | 0x4d43c7 | 1 | 1 |
| 10 | 0x4d43c9 | 0x4d43cd | 3 | 1 |
| 11 | 0x4d43d2 | 0x4d43d9 | 2 | 2 |
| 12 | 0x4d43db | 0x4d43db | 1 | 1 |
| 13 | 0x4d43de | 0x4d43fa | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar1` | local | 1 |
| `piVar2` | local | 1 |
| `puStack_8` | local | 8 |
| `puVar3` | local | 3 |
| `pvStack_c` | local | 9 |
| `pvVar4` | local | 1 |
| `uStack_4` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined2 |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x4cefc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cea50, 8) |
| call_arg | callee: (ram, 0x4d41c0, 8) |
| call_arg | callee: (ram, 0x4ceb70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4ceb40, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004d4330["FUN_004d4330"]
    FUN_0061af60_caller["FUN_0061af60"]
    FUN_0061af60_caller --> FUN_004d4330
    operator_new_callee["operator_new"]
    FUN_004d4330 -->|"call"| operator_new_callee
    FUN_004cefc0_callee["FUN_004cefc0"]
    FUN_004d4330 -->|"call"| FUN_004cefc0_callee
    FUN_004cea50_callee["FUN_004cea50"]
    FUN_004d4330 -->|"call"| FUN_004cea50_callee
    FUN_004d41c0_callee["FUN_004d41c0"]
    FUN_004d4330 -->|"call"| FUN_004d41c0_callee
    FUN_004ceb70_callee["FUN_004ceb70"]
    FUN_004d4330 -->|"call"| FUN_004ceb70_callee
    FUN_004ceb40_callee["FUN_004ceb40"]
    FUN_004d4330 -->|"call"| FUN_004ceb40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061af60` | `—` | `0x61af60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x4d434b` | No | No |  |
| `FUN_004cefc0` | `—` | `0x4cefc0` | `0x4d436f` | No | No |  |
| `FUN_004cea50` | `—` | `0x4cea50` | `0x4d438d` | No | No |  |
| `FUN_004d41c0` | `—` | `0x4d41c0` | `0x4d4393` | No | No |  |
| `FUN_004ceb70` | `—` | `0x4ceb70` | `0x4d43cd` | No | No |  |
| `FUN_004ceb40` | `—` | `0x4ceb40` | `0x4d4402` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61b0b8` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b281` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
