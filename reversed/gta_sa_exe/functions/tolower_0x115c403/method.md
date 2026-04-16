# Function: `_tolower`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115c403` |
| **Signature** | `int _tolower(int _C)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _tolower

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _C | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x115c403\n0x115c415"]
    BB1["Block 1\n0x115c41b\n0x115c422"]
    BB2["Block 2\n0x115c424\n0x115c427"]
    BB3["Block 3\n0x115c4c4\n0x115c4c7"]
    BB4["Block 4\n0x115c4c9\n0x115c4cf"]
    BB5["Block 5\n0x115c4d3\n0x115c4d7"]
    BB6["Block 6\n0x115c42d\n0x115c437"]
    BB7["Block 7\n0x115c439\n0x115c43f"]
    BB8["Block 8\n0x115c44c\n0x115c455"]
    BB9["Block 9\n0x115c441\n0x115c44a"]
    BB10["Block 10\n0x115c457\n0x115c459"]
    BB11["Block 11\n0x115c4d1\n0x115c4d7"]
    BB12["Block 12\n0x115c45b\n0x115c46e"]
    BB13["Block 13\n0x115c47f\n0x115c486"]
    BB14["Block 14\n0x115c470\n0x115c47d"]
    BB15["Block 15\n0x115c488\n0x115c4ab"]
    BB16["Block 16\n0x115c4ad\n0x115c4af"]
    BB17["Block 17\n0x115c4b1\n0x115c4d7"]
    BB18["Block 18\n0x115c4b7\n0x115c4d7"]
    BB19["Block 19\n0x115c4d1\n0x115c4d7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB19
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115c403 | 0x115c415 | 0 | 2 |
| 1 | 0x115c41b | 0x115c422 | 1 | 2 |
| 2 | 0x115c424 | 0x115c427 | 1 | 2 |
| 3 | 0x115c4c4 | 0x115c4c7 | 2 | 2 |
| 4 | 0x115c4c9 | 0x115c4cf | 1 | 2 |
| 5 | 0x115c4d3 | 0x115c4d7 | 1 | 0 |
| 6 | 0x115c42d | 0x115c437 | 2 | 2 |
| 7 | 0x115c439 | 0x115c43f | 1 | 2 |
| 8 | 0x115c44c | 0x115c455 | 1 | 1 |
| 9 | 0x115c441 | 0x115c44a | 1 | 1 |
| 10 | 0x115c457 | 0x115c459 | 2 | 2 |
| 11 | 0x115c4d1 | 0x115c4d7 | 1 | 0 |
| 12 | 0x115c45b | 0x115c46e | 2 | 2 |
| 13 | 0x115c47f | 0x115c486 | 1 | 1 |
| 14 | 0x115c470 | 0x115c47d | 1 | 1 |
| 15 | 0x115c488 | 0x115c4ab | 2 | 2 |
| 16 | 0x115c4ad | 0x115c4af | 1 | 2 |
| 17 | 0x115c4b1 | 0x115c4d7 | 1 | 0 |
| 18 | 0x115c4b7 | 0x115c4d7 | 1 | 0 |
| 19 | 0x115c4d1 | 0x115c4d7 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_C` | param | 1 |
| `_LpSrcStr` | local | 3 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `uStack_8` | local | 8 |
| `uStack_c` | local | 5 |
| `uVar1` | local | 4 |
| `unaff_EDI` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _C | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1160a50, 8) |
| call_arg | callee: (ram, 0x1160694, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _tolower["_tolower"]
    FUN_01095040_caller["FUN_01095040"]
    FUN_01095040_caller --> _tolower
    FUN_01137070_caller["FUN_01137070"]
    FUN_01137070_caller --> _tolower
    __forcdecpt_caller["__forcdecpt"]
    __forcdecpt_caller --> _tolower
    __stricmp_caller["__stricmp"]
    __stricmp_caller --> _tolower
    __memicmp_caller["__memicmp"]
    __memicmp_caller --> _tolower
    FUN_00cc4110_caller["FUN_00cc4110"]
    FUN_00cc4110_caller --> _tolower
    __strnicmp_caller["__strnicmp"]
    __strnicmp_caller --> _tolower
    FUN_011d21c0_caller["FUN_011d21c0"]
    FUN_011d21c0_caller --> _tolower
    FUN_01096900_caller["FUN_01096900"]
    FUN_01096900_caller --> _tolower
    FUN_01095970_caller["FUN_01095970"]
    FUN_01095970_caller --> _tolower
    __isctype_callee["__isctype"]
    _tolower -->|"call"| __isctype_callee
    ___crtLCMapStringA_callee["___crtLCMapStringA"]
    _tolower -->|"call"| ___crtLCMapStringA_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01095040` | `—` | `0x1095040` |
| `FUN_01137070` | `—` | `0x1137070` |
| `__forcdecpt` | `—` | `0x11614b8` |
| `__stricmp` | `—` | `0x12aa551` |
| `__memicmp` | `—` | `0x12aa594` |
| `FUN_00cc4110` | `—` | `0xcc4110` |
| `__strnicmp` | `—` | `0x115d434` |
| `FUN_011d21c0` | `—` | `0x11d21c0` |
| `FUN_01096900` | `—` | `0x1096900` |
| `FUN_01095970` | `—` | `0x1095970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__isctype` | `—` | `0x1160a50` | `0x115c443` | No | No |  |
| `___crtLCMapStringA` | `—` | `0x1160694` | `0x115c4a1` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc4153` | FUN_00cc4110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa56e` | __stricmp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa57a` | __stricmp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109506d` | FUN_01095040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109507c` | FUN_01095040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10969a5` | FUN_01096900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115d459` | __strnicmp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115d465` | __strnicmp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10959ce` | FUN_01095970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10959dd` | FUN_01095970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113712c` | FUN_01137070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113713b` | FUN_01137070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa5cb` | __memicmp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa5d7` | __memicmp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2233` | FUN_011d21c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11614c1` | __forcdecpt | — | UNCONDITIONAL_CALL | Yes | Yes |
