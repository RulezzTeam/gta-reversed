# Function: `FUN_0079db62`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79db62` |
| **Signature** | `undefined FUN_0079db62(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x79db62\n0x79db78"]
    BB1["Block 1\n0x79db7e\n0x79db8c"]
    BB2["Block 2\n0x79db92\n0x79dba0"]
    BB3["Block 3\n0x79dba6\n0x79dba8"]
    BB4["Block 4\n0x79dbae\n0x79dbe1"]
    BB5["Block 5\n0x79dbe7\n0x79dbf1"]
    BB6["Block 6\n0x79dbfe\n0x79dbfe"]
    BB7["Block 7\n0x79dbf3\n0x79dbfc"]
    BB8["Block 8\n0x79dc00\n0x79dc02"]
    BB9["Block 9\n0x79dce8\n0x79dcf2"]
    BB10["Block 10\n0x79dc08\n0x79dc24"]
    BB11["Block 11\n0x79dc2a\n0x79dc3f"]
    BB12["Block 12\n0x79dc45\n0x79dc4d"]
    BB13["Block 13\n0x79dc55\n0x79dcb7"]
    BB14["Block 14\n0x79dcb9\n0x79dcc7"]
    BB15["Block 15\n0x79dcc9\n0x79dcd2"]
    BB16["Block 16\n0x79dcf8\n0x79dcf8"]
    BB17["Block 17\n0x79dce8\n0x79dd08"]
    BB18["Block 18\n0x79dcd4\n0x79dce0"]
    BB19["Block 19\n0x79dce6\n0x79dcec"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB17
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB17
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79db62 | 0x79db78 | 0 | 2 |
| 1 | 0x79db7e | 0x79db8c | 2 | 2 |
| 2 | 0x79db92 | 0x79dba0 | 1 | 2 |
| 3 | 0x79dba6 | 0x79dba8 | 1 | 2 |
| 4 | 0x79dbae | 0x79dbe1 | 1 | 2 |
| 5 | 0x79dbe7 | 0x79dbf1 | 1 | 2 |
| 6 | 0x79dbfe | 0x79dbfe | 1 | 1 |
| 7 | 0x79dbf3 | 0x79dbfc | 1 | 1 |
| 8 | 0x79dc00 | 0x79dc02 | 2 | 2 |
| 9 | 0x79dce8 | 0x79dcf2 | 1 | 0 |
| 10 | 0x79dc08 | 0x79dc24 | 1 | 2 |
| 11 | 0x79dc2a | 0x79dc3f | 1 | 2 |
| 12 | 0x79dc45 | 0x79dc4d | 1 | 2 |
| 13 | 0x79dc55 | 0x79dcb7 | 2 | 2 |
| 14 | 0x79dcb9 | 0x79dcc7 | 2 | 2 |
| 15 | 0x79dcc9 | 0x79dcd2 | 1 | 1 |
| 16 | 0x79dcf8 | 0x79dcf8 | 1 | 1 |
| 17 | 0x79dce8 | 0x79dd08 | 3 | 0 |
| 18 | 0x79dcd4 | 0x79dce0 | 5 | 2 |
| 19 | 0x79dce6 | 0x79dcec | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 3 |
| `iVar4` | local | 3 |
| `iVar5` | local | 5 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 2 |
| `pvVar3` | local | 1 |
| `uStack_14` | local | 3 |
| `uStack_8` | local | 3 |
| `uVar2` | local | 1 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x784bd1, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0079db62["FUN_0079db62"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_0079db62
    operator_new_callee["operator_new"]
    FUN_0079db62 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_0079db62 -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_0079db62 -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_0079db62 -->|"call"| FUN_007854e4_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0079db62 -->|"call"| FUN_00784f26_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_0079db62 -->|"call"| FUN_00784bd1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x79dbe9` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x79dbf5` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x79dc1d` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x79dc38` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x79dc64` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x79dd01` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5d8f` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
