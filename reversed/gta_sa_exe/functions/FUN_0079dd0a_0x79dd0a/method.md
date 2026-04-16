# Function: `FUN_0079dd0a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79dd0a` |
| **Signature** | `undefined FUN_0079dd0a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x79dd0a\n0x79dd27"]
    BB1["Block 1\n0x79dd34\n0x79dd34"]
    BB2["Block 2\n0x79dd29\n0x79dd32"]
    BB3["Block 3\n0x79dd36\n0x79dd38"]
    BB4["Block 4\n0x79dd44\n0x79dd57"]
    BB5["Block 5\n0x79dd59\n0x79dd7c"]
    BB6["Block 6\n0x79ddcf\n0x79ddd4"]
    BB7["Block 7\n0x79dd7e\n0x79dd8c"]
    BB8["Block 8\n0x79dd8e\n0x79dd93"]
    BB9["Block 9\n0x79dd95\n0x79dda0"]
    BB10["Block 10\n0x79dda2\n0x79dda8"]
    BB11["Block 11\n0x79ddab\n0x79ddaf"]
    BB12["Block 12\n0x79ddb1\n0x79ddbb"]
    BB13["Block 13\n0x79ddd6\n0x79ddde"]
    BB14["Block 14\n0x79dde0\n0x79ddeb"]
    BB15["Block 15\n0x79dded\n0x79ddf5"]
    BB16["Block 16\n0x79ddf7\n0x79de07"]
    BB17["Block 17\n0x79de09\n0x79de0f"]
    BB18["Block 18\n0x79de16\n0x79de18"]
    BB19["Block 19\n0x79de1d\n0x79de2e"]
    BB20["Block 20\n0x79de30\n0x79de36"]
    BB21["Block 21\n0x79de38\n0x79de3e"]
    BB22["Block 22\n0x79de40\n0x79de49"]
    BB23["Block 23\n0x79de4b\n0x79de55"]
    BB24["Block 24\n0x79de57\n0x79de5d"]
    BB25["Block 25\n0x79ddbf\n0x79ddca"]
    BB26["Block 26\n0x79dd3a\n0x79dd3f"]
    BB27["Block 27\n0x79de59\n0x79de5d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB26
    BB4 -->|"branch false"| BB25
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB25
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB25
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB24
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB19
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB18
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB14
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79dd0a | 0x79dd27 | 0 | 2 |
| 1 | 0x79dd34 | 0x79dd34 | 1 | 1 |
| 2 | 0x79dd29 | 0x79dd32 | 1 | 1 |
| 3 | 0x79dd36 | 0x79dd38 | 2 | 2 |
| 4 | 0x79dd44 | 0x79dd57 | 1 | 2 |
| 5 | 0x79dd59 | 0x79dd7c | 2 | 2 |
| 6 | 0x79ddcf | 0x79ddd4 | 1 | 1 |
| 7 | 0x79dd7e | 0x79dd8c | 1 | 2 |
| 8 | 0x79dd8e | 0x79dd93 | 1 | 2 |
| 9 | 0x79dd95 | 0x79dda0 | 2 | 2 |
| 10 | 0x79dda2 | 0x79dda8 | 1 | 1 |
| 11 | 0x79ddab | 0x79ddaf | 2 | 2 |
| 12 | 0x79ddb1 | 0x79ddbb | 2 | 2 |
| 13 | 0x79ddd6 | 0x79ddde | 1 | 2 |
| 14 | 0x79dde0 | 0x79ddeb | 2 | 2 |
| 15 | 0x79dded | 0x79ddf5 | 1 | 2 |
| 16 | 0x79ddf7 | 0x79de07 | 1 | 2 |
| 17 | 0x79de09 | 0x79de0f | 1 | 2 |
| 18 | 0x79de16 | 0x79de18 | 2 | 1 |
| 19 | 0x79de1d | 0x79de2e | 2 | 2 |
| 20 | 0x79de30 | 0x79de36 | 1 | 1 |
| 21 | 0x79de38 | 0x79de3e | 2 | 2 |
| 22 | 0x79de40 | 0x79de49 | 1 | 2 |
| 23 | 0x79de4b | 0x79de55 | 5 | 2 |
| 24 | 0x79de57 | 0x79de5d | 2 | 0 |
| 25 | 0x79ddbf | 0x79ddca | 3 | 1 |
| 26 | 0x79dd3a | 0x79dd3f | 1 | 1 |
| 27 | 0x79de59 | 0x79de5d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 3 |
| `iVar5` | local | 8 |
| `in_ECX` | local | 1 |
| `piVar2` | local | 2 |
| `pvVar3` | local | 1 |
| `uStack_10` | local | 3 |
| `uStack_8` | local | 3 |
| `uVar1` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 3 |
| `uVar8` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x784e17, 8) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0079dd0a["FUN_0079dd0a"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_0079dd0a
    operator_new_callee["operator_new"]
    FUN_0079dd0a -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_0079dd0a -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_0079dd0a -->|"call"| FUN_00785202_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0079dd0a -->|"call"| FUN_00784f26_callee
    FUN_00784e17_callee["FUN_00784e17"]
    FUN_0079dd0a -->|"call"| FUN_00784e17_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_0079dd0a -->|"call"| FUN_00784bd1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x79dd1d` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x79dd2b` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x79dd50` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x79dd68` | No | No |  |
| `FUN_00784e17` | `—` | `0x784e17` | `0x79ddb4` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x79ddc3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5d67` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
