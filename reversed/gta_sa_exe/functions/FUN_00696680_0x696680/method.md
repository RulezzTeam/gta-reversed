# Function: `FUN_00696680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x696680` |
| **Signature** | `undefined FUN_00696680(void)` |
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
    BB0["Block 0\n0x696680\n0x6966a5"]
    BB1["Block 1\n0x6966ab\n0x6966ab"]
    BB2["Block 2\n0x69674f\n0x696767"]
    BB3["Block 3\n0x696769\n0x696793"]
    BB4["Block 4\n0x6966b1\n0x6966b7"]
    BB5["Block 5\n0x69670d\n0x696725"]
    BB6["Block 6\n0x696727\n0x69674c"]
    BB7["Block 7\n0x6966b9\n0x6966bf"]
    BB8["Block 8\n0x69680d\n0x69681d"]
    BB9["Block 9\n0x6966c5\n0x6966dd"]
    BB10["Block 10\n0x6966e3\n0x69670a"]
    BB11["Block 11\n0x6967a6\n0x6967b8"]
    BB12["Block 12\n0x696796\n0x69679c"]
    BB13["Block 13\n0x6967bb\n0x6967d3"]
    BB14["Block 14\n0x6967ee\n0x6967ee"]
    BB15["Block 15\n0x6967d5\n0x6967ec"]
    BB16["Block 16\n0x6967f0\n0x696806"]
    BB17["Block 17\n0x69679e\n0x6967a4"]
    BB18["Block 18\n0x6967a6\n0x6967b8"]
    BB19["Block 19\n0x69680d\n0x69681d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB19
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x696680 | 0x6966a5 | 0 | 2 |
| 1 | 0x6966ab | 0x6966ab | 1 | 2 |
| 2 | 0x69674f | 0x696767 | 1 | 2 |
| 3 | 0x696769 | 0x696793 | 1 | 0 |
| 4 | 0x6966b1 | 0x6966b7 | 1 | 2 |
| 5 | 0x69670d | 0x696725 | 1 | 2 |
| 6 | 0x696727 | 0x69674c | 1 | 0 |
| 7 | 0x6966b9 | 0x6966bf | 1 | 2 |
| 8 | 0x69680d | 0x69681d | 1 | 0 |
| 9 | 0x6966c5 | 0x6966dd | 1 | 2 |
| 10 | 0x6966e3 | 0x69670a | 1 | 0 |
| 11 | 0x6967a6 | 0x6967b8 | 3 | 0 |
| 12 | 0x696796 | 0x69679c | 1 | 2 |
| 13 | 0x6967bb | 0x6967d3 | 1 | 2 |
| 14 | 0x6967ee | 0x6967ee | 1 | 1 |
| 15 | 0x6967d5 | 0x6967ec | 1 | 1 |
| 16 | 0x6967f0 | 0x696806 | 2 | 1 |
| 17 | 0x69679e | 0x6967a4 | 1 | 2 |
| 18 | 0x6967a6 | 0x6967b8 | 1 | 0 |
| 19 | 0x69680d | 0x69681d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 12 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 9 |
| `pvStack_c` | local | 12 |
| `pvVar4` | local | 2 |
| `uStack_4` | local | 13 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x5ff940, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6949a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x695600, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00696680["FUN_00696680"]
    FUN_00696cc0_caller["FUN_00696cc0"]
    FUN_00696cc0_caller --> FUN_00696680
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00696680 -->|"call"| FUN_0061a5a0_callee
    FUN_005ff940_callee["FUN_005ff940"]
    FUN_00696680 -->|"call"| FUN_005ff940_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00696680 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00696680 -->|"call"| FUN_0062f310_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00696680 -->|"call"| FUN_0061a5a0_callee
    FUN_006949a0_callee["FUN_006949a0"]
    FUN_00696680 -->|"call"| FUN_006949a0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00696680 -->|"call"| FUN_0061a5a0_callee
    FUN_00695600_callee["FUN_00695600"]
    FUN_00696680 -->|"call"| FUN_00695600_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00696cc0` | `—` | `0x696cc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6966c7` | No | No |  |
| `FUN_005ff940` | `—` | `0x5ff940` | `0x6966f5` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x69670f` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x696737` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x696751` | No | No |  |
| `FUN_006949a0` | `—` | `0x6949a0` | `0x69677e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6967bd` | No | No |  |
| `FUN_00695600` | `—` | `0x695600` | `0x6967e7` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x696d03` | FUN_00696cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696d17` | FUN_00696cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696d2d` | FUN_00696cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696d55` | FUN_00696cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696d64` | FUN_00696cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696d8a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696ddc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00696680 | — | READ | Yes | Yes |
