# Function: `FUN_00584070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x584070` |
| **Signature** | `undefined FUN_00584070(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x584070\n0x58407a"]
    BB1["Block 1\n0x58407c\n0x5840b3"]
    BB2["Block 2\n0x5840b6\n0x5840d1"]
    BB3["Block 3\n0x584337\n0x584354"]
    BB4["Block 4\n0x584356\n0x584356"]
    BB5["Block 5\n0x58435c\n0x584375"]
    BB6["Block 6\n0x584377\n0x584377"]
    BB7["Block 7\n0x58437d\n0x5843f2"]
    BB8["Block 8\n0x5843f4\n0x5843f4"]
    BB9["Block 9\n0x5843fa\n0x584476"]
    BB10["Block 10\n0x5840d7\n0x5840d8"]
    BB11["Block 11\n0x5841f8\n0x584215"]
    BB12["Block 12\n0x584217\n0x584217"]
    BB13["Block 13\n0x58421d\n0x584234"]
    BB14["Block 14\n0x584236\n0x584236"]
    BB15["Block 15\n0x58423c\n0x5842ac"]
    BB16["Block 16\n0x5842ae\n0x5842ae"]
    BB17["Block 17\n0x5842b4\n0x584336"]
    BB18["Block 18\n0x5840de\n0x5840df"]
    BB19["Block 19\n0x584479\n0x58447f"]
    BB20["Block 20\n0x5840e5\n0x5840f6"]
    BB21["Block 21\n0x5840f8\n0x5840f8"]
    BB22["Block 22\n0x5840fe\n0x584176"]
    BB23["Block 23\n0x584178\n0x584178"]
    BB24["Block 24\n0x58417e\n0x5841f7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB19
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x584070 | 0x58407a | 0 | 2 |
| 1 | 0x58407c | 0x5840b3 | 1 | 1 |
| 2 | 0x5840b6 | 0x5840d1 | 2 | 2 |
| 3 | 0x584337 | 0x584354 | 1 | 2 |
| 4 | 0x584356 | 0x584356 | 1 | 1 |
| 5 | 0x58435c | 0x584375 | 2 | 2 |
| 6 | 0x584377 | 0x584377 | 1 | 1 |
| 7 | 0x58437d | 0x5843f2 | 2 | 2 |
| 8 | 0x5843f4 | 0x5843f4 | 1 | 1 |
| 9 | 0x5843fa | 0x584476 | 2 | 1 |
| 10 | 0x5840d7 | 0x5840d8 | 1 | 2 |
| 11 | 0x5841f8 | 0x584215 | 1 | 2 |
| 12 | 0x584217 | 0x584217 | 1 | 1 |
| 13 | 0x58421d | 0x584234 | 2 | 2 |
| 14 | 0x584236 | 0x584236 | 1 | 1 |
| 15 | 0x58423c | 0x5842ac | 2 | 2 |
| 16 | 0x5842ae | 0x5842ae | 1 | 1 |
| 17 | 0x5842b4 | 0x584336 | 2 | 0 |
| 18 | 0x5840de | 0x5840df | 1 | 2 |
| 19 | 0x584479 | 0x58447f | 2 | 0 |
| 20 | 0x5840e5 | 0x5840f6 | 1 | 2 |
| 21 | 0x5840f8 | 0x5840f8 | 1 | 1 |
| 22 | 0x5840fe | 0x584176 | 2 | 2 |
| 23 | 0x584178 | 0x584178 | 1 | 1 |
| 24 | 0x58417e | 0x5841f7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 3 |
| `fStack_14` | local | 5 |
| `fStack_18` | local | 6 |
| `fStack_1c` | local | 5 |
| `fStack_20` | local | 5 |
| `fStack_4` | local | 3 |
| `fStack_8` | local | 4 |
| `fStack_c` | local | 3 |
| `fVar1` | local | 12 |
| `fVar2` | local | 7 |
| `fVar3` | local | 2 |
| `iVar4` | local | 1 |
| `param_1` | param | 17 |
| `param_2` | param | 17 |
| `param_3` | param | 16 |
| `param_4` | param | 16 |
| `param_5` | param | 16 |
| `param_6` | param | 16 |
| `param_7` | param | 16 |
| `param_8` | param | 37 |
| `uVar5` | local | 1 |
| `uVar6` | local | 3 |
| `uVar7` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_8 | float |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | int |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x583350, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x7285b0, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x7285b0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x7285b0, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x7285b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00584070["FUN_00584070"]
    FUN_00587143_caller["FUN_00587143"]
    FUN_00587143_caller --> FUN_00584070
    FUN_00586d60_caller["FUN_00586d60"]
    FUN_00586d60_caller --> FUN_00584070
    FUN_00583350_callee["FUN_00583350"]
    FUN_00584070 -->|"call"| FUN_00583350_callee
    None_callee[""]
    FUN_00584070 --->|"indirect"| None_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00584070 -->|"call"| FUN_007170c0_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_00584070 -->|"call"| thunk_FUN_00409737_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00584070 -->|"call"| FUN_007170c0_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_00584070 -->|"call"| thunk_FUN_00409737_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00584070 -->|"call"| FUN_007170c0_callee
    FUN_007285b0_callee["FUN_007285b0"]
    FUN_00584070 -->|"call"| FUN_007285b0_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00584070 -->|"call"| FUN_007170c0_callee
    FUN_007285b0_callee["FUN_007285b0"]
    FUN_00584070 -->|"call"| FUN_007285b0_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00584070 -->|"call"| FUN_007170c0_callee
    FUN_007285b0_callee["FUN_007285b0"]
    FUN_00584070 -->|"call"| FUN_007285b0_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00584070 -->|"call"| FUN_007170c0_callee
    FUN_007285b0_callee["FUN_007285b0"]
    FUN_00584070 -->|"call"| FUN_007285b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00587143` | `—` | `0x587143` |
| `FUN_00586d60` | `—` | `0x586d60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00583350` | `—` | `0x583350` | `0x5840ae` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5840c3` | Yes | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x584159` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x584164` | No | Yes | FUN_00409737 |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5841de` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x5841e9` | No | Yes | FUN_00409737 |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x584269` | No | No |  |
| `FUN_007285b0` | `—` | `0x7285b0` | `0x584299` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5842fc` | No | No |  |
| `FUN_007285b0` | `—` | `0x7285b0` | `0x584328` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5843ac` | No | No |  |
| `FUN_007285b0` | `—` | `0x7285b0` | `0x5843df` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x584442` | No | No |  |
| `FUN_007285b0` | `—` | `0x7285b0` | `0x584471` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x586fe0` | FUN_00586d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58736b` | FUN_00587143 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58766e` | FUN_00587143 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587b7c` | FUN_00587143 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xba67a1` | — | FUN_00584070 | — | READ | Yes | Yes |
