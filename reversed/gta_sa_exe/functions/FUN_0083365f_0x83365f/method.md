# Function: `FUN_0083365f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83365f` |
| **Signature** | `undefined FUN_0083365f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x83365f\n0x83368d"]
    BB1["Block 1\n0x83368f\n0x833690"]
    BB2["Block 2\n0x8336b6\n0x8336b8"]
    BB3["Block 3\n0x833692\n0x833693"]
    BB4["Block 4\n0x8336b2\n0x8336b4"]
    BB5["Block 5\n0x833695\n0x833696"]
    BB6["Block 6\n0x8336ae\n0x8336b0"]
    BB7["Block 7\n0x833698\n0x833699"]
    BB8["Block 8\n0x8336ba\n0x8336ba"]
    BB9["Block 9\n0x83369b\n0x83369d"]
    BB10["Block 10\n0x8336a6\n0x8336ac"]
    BB11["Block 11\n0x83369f\n0x8336a0"]
    BB12["Block 12\n0x8336a2\n0x8336a4"]
    BB13["Block 13\n0x8336bc\n0x8336cd"]
    BB14["Block 14\n0x8336cf\n0x8336d5"]
    BB15["Block 15\n0x8336d7\n0x8336da"]
    BB16["Block 16\n0x8336dc\n0x8336df"]
    BB17["Block 17\n0x8336e8\n0x8336f9"]
    BB18["Block 18\n0x8336e1\n0x8336e6"]
    BB19["Block 19\n0x8336fd\n0x833713"]
    BB20["Block 20\n0x833716\n0x833729"]
    BB21["Block 21\n0x83372b\n0x833732"]
    BB22["Block 22\n0x833734\n0x83373d"]
    BB23["Block 23\n0x833747\n0x83375c"]
    BB24["Block 24\n0x83373f\n0x83375c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB13
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB13
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB20
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB20
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x83365f | 0x83368d | 0 | 2 |
| 1 | 0x83368f | 0x833690 | 1 | 2 |
| 2 | 0x8336b6 | 0x8336b8 | 1 | 1 |
| 3 | 0x833692 | 0x833693 | 1 | 2 |
| 4 | 0x8336b2 | 0x8336b4 | 1 | 1 |
| 5 | 0x833695 | 0x833696 | 1 | 2 |
| 6 | 0x8336ae | 0x8336b0 | 1 | 1 |
| 7 | 0x833698 | 0x833699 | 1 | 2 |
| 8 | 0x8336ba | 0x8336ba | 2 | 1 |
| 9 | 0x83369b | 0x83369d | 1 | 2 |
| 10 | 0x8336a6 | 0x8336ac | 1 | 1 |
| 11 | 0x83369f | 0x8336a0 | 1 | 2 |
| 12 | 0x8336a2 | 0x8336a4 | 1 | 1 |
| 13 | 0x8336bc | 0x8336cd | 5 | 2 |
| 14 | 0x8336cf | 0x8336d5 | 1 | 2 |
| 15 | 0x8336d7 | 0x8336da | 1 | 2 |
| 16 | 0x8336dc | 0x8336df | 1 | 2 |
| 17 | 0x8336e8 | 0x8336f9 | 3 | 1 |
| 18 | 0x8336e1 | 0x8336e6 | 1 | 1 |
| 19 | 0x8336fd | 0x833713 | 2 | 1 |
| 20 | 0x833716 | 0x833729 | 4 | 2 |
| 21 | 0x83372b | 0x833732 | 1 | 2 |
| 22 | 0x833734 | 0x83373d | 1 | 2 |
| 23 | 0x833747 | 0x83375c | 1 | 0 |
| 24 | 0x83373f | 0x83375c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_14` | local | 8 |
| `uStack_50` | local | 11 |
| `uStack_60` | local | 10 |
| `uStack_94` | local | 8 |
| `uVar2` | local | 6 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | ushort * |
| parameter | param_2 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x82e318, 8) |
| call_arg | callee: (ram, 0x82e073, 8) |
| call_arg | callee: (ram, 0x82e8a7, 8) |
| call_arg | callee: (ram, 0x833605, 8) |
| call_arg | callee: (ram, 0x82e53a, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0083365f["FUN_0083365f"]
    __startOneArgErrorHandling_caller["__startOneArgErrorHandling"]
    __startOneArgErrorHandling_caller --> FUN_0083365f
    FUN_0083138a_caller["FUN_0083138a"]
    FUN_0083138a_caller --> FUN_0083365f
    FUN_0082e318_callee["FUN_0082e318"]
    FUN_0083365f -->|"call"| FUN_0082e318_callee
    __raise_exc_callee["__raise_exc"]
    FUN_0083365f -->|"call"| __raise_exc_callee
    __ctrlfp_callee["__ctrlfp"]
    FUN_0083365f -->|"call"| __ctrlfp_callee
    FUN_00833605_callee["FUN_00833605"]
    FUN_0083365f -->|"call"| FUN_00833605_callee
    __set_errno_from_matherr_callee["__set_errno_from_matherr"]
    FUN_0083365f -->|"call"| __set_errno_from_matherr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__startOneArgErrorHandling` | `—` | `0x828ea7` |
| `FUN_0083138a` | `—` | `0x83138a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082e318` | `—` | `0x82e318` | `0x8336c3` | No | No |  |
| `__raise_exc` | `—` | `0x82e073` | `0x83370e` | No | No |  |
| `__ctrlfp` | `—` | `0x82e8a7` | `0x83371f` | No | No |  |
| `FUN_00833605` | `—` | `0x833605` | `0x833735` | No | No |  |
| `__set_errno_from_matherr` | `—` | `0x82e53a` | `0x833741` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x828ecb` | __startOneArgErrorHandling | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8314bf` | FUN_0083138a | — | UNCONDITIONAL_CALL | Yes | Yes |
