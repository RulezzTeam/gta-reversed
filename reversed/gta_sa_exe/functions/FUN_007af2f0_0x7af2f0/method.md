# Function: `FUN_007af2f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7af2f0` |
| **Signature** | `undefined FUN_007af2f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x7af2f0\n0x7af307"]
    BB1["Block 1\n0x7af315\n0x7af315"]
    BB2["Block 2\n0x7af309\n0x7af313"]
    BB3["Block 3\n0x7af318\n0x7af31b"]
    BB4["Block 4\n0x7af327\n0x7af32f"]
    BB5["Block 5\n0x7af331\n0x7af33a"]
    BB6["Block 6\n0x7af33d\n0x7af34c"]
    BB7["Block 7\n0x7af34e\n0x7af34e"]
    BB8["Block 8\n0x7af351\n0x7af355"]
    BB9["Block 9\n0x7af359\n0x7af382"]
    BB10["Block 10\n0x7af388\n0x7af39a"]
    BB11["Block 11\n0x7af3a0\n0x7af3a6"]
    BB12["Block 12\n0x7af3a8\n0x7af3b0"]
    BB13["Block 13\n0x7af3b2\n0x7af3ce"]
    BB14["Block 14\n0x7af3d0\n0x7af3f7"]
    BB15["Block 15\n0x7af3f9\n0x7af40e"]
    BB16["Block 16\n0x7af411\n0x7af411"]
    BB17["Block 17\n0x7af414\n0x7af418"]
    BB18["Block 18\n0x7af41a\n0x7af423"]
    BB19["Block 19\n0x7af425\n0x7af433"]
    BB20["Block 20\n0x7af435\n0x7af438"]
    BB21["Block 21\n0x7af43a\n0x7af43d"]
    BB22["Block 22\n0x7af43f\n0x7af444"]
    BB23["Block 23\n0x7af31d\n0x7af322"]
    BB24["Block 24\n0x7af449\n0x7af44f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB23
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB13
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB12
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7af2f0 | 0x7af307 | 0 | 2 |
| 1 | 0x7af315 | 0x7af315 | 1 | 1 |
| 2 | 0x7af309 | 0x7af313 | 1 | 1 |
| 3 | 0x7af318 | 0x7af31b | 2 | 2 |
| 4 | 0x7af327 | 0x7af32f | 1 | 2 |
| 5 | 0x7af331 | 0x7af33a | 1 | 1 |
| 6 | 0x7af33d | 0x7af34c | 2 | 2 |
| 7 | 0x7af34e | 0x7af34e | 1 | 1 |
| 8 | 0x7af351 | 0x7af355 | 2 | 2 |
| 9 | 0x7af359 | 0x7af382 | 2 | 2 |
| 10 | 0x7af388 | 0x7af39a | 1 | 2 |
| 11 | 0x7af3a0 | 0x7af3a6 | 1 | 2 |
| 12 | 0x7af3a8 | 0x7af3b0 | 2 | 2 |
| 13 | 0x7af3b2 | 0x7af3ce | 2 | 2 |
| 14 | 0x7af3d0 | 0x7af3f7 | 1 | 2 |
| 15 | 0x7af3f9 | 0x7af40e | 1 | 1 |
| 16 | 0x7af411 | 0x7af411 | 2 | 1 |
| 17 | 0x7af414 | 0x7af418 | 2 | 2 |
| 18 | 0x7af41a | 0x7af423 | 2 | 2 |
| 19 | 0x7af425 | 0x7af433 | 2 | 2 |
| 20 | 0x7af435 | 0x7af438 | 1 | 1 |
| 21 | 0x7af43a | 0x7af43d | 4 | 2 |
| 22 | 0x7af43f | 0x7af444 | 1 | 1 |
| 23 | 0x7af31d | 0x7af322 | 1 | 1 |
| 24 | 0x7af449 | 0x7af44f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 4 |
| `iStack_8` | local | 5 |
| `iVar4` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar2` | local | 3 |
| `pvVar1` | local | 1 |
| `uStack_10` | local | 3 |
| `uStack_c` | local | 5 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x784e17, 8) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007af2f0["FUN_007af2f0"]
    FUN_007a71cb_caller["FUN_007a71cb"]
    FUN_007a71cb_caller --> FUN_007af2f0
    FUN_0079e3be_caller["FUN_0079e3be"]
    FUN_0079e3be_caller --> FUN_007af2f0
    operator_new_callee["operator_new"]
    FUN_007af2f0 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007af2f0 -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007af2f0 -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_007af2f0 -->|"call"| FUN_007854e4_callee
    FUN_00784e17_callee["FUN_00784e17"]
    FUN_007af2f0 -->|"call"| FUN_00784e17_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007af2f0 -->|"call"| FUN_00784bd1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a71cb` | `—` | `0x7a71cb` |
| `FUN_0079e3be` | `—` | `0x79e3be` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x7af2fd` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7af30b` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7af379` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7af391` | No | No |  |
| `FUN_00784e17` | `—` | `0x784e17` | `0x7af42a` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7af444` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79e611` | FUN_0079e3be | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e629` | FUN_0079e3be | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e746` | FUN_0079e3be | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e776` | FUN_0079e3be | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e78e` | FUN_0079e3be | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e8bb` | FUN_0079e3be | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e8d3` | FUN_0079e3be | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e91d` | FUN_0079e3be | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7414` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7627` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7641` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a76e2` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7713` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a772d` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a783b` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7855` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a78a4` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
