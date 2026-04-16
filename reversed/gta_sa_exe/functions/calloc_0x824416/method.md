# Function: `_calloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x824416` |
| **Signature** | `void * _calloc(size_t _Count, size_t _Size)` |
| **Return Type** | `void *` |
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
 _calloc

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Count | typedef size_t uint | stack[4] |
| 1 | _Size | typedef size_t uint | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x824416\n0x82442e"]
    BB1["Block 1\n0x824430\n0x824430"]
    BB2["Block 2\n0x824431\n0x824439"]
    BB3["Block 3\n0x82443b\n0x824442"]
    BB4["Block 4\n0x824444\n0x824456"]
    BB5["Block 5\n0x824458\n0x82447b"]
    BB6["Block 6\n0x82447d\n0x824488"]
    BB7["Block 7\n0x82448b\n0x82448d"]
    BB8["Block 8\n0x8244cb\n0x8244d0"]
    BB9["Block 9\n0x82448f\n0x82449e"]
    BB10["Block 10\n0x8244a0\n0x8244a2"]
    BB11["Block 11\n0x8244cb\n0x8244d0"]
    BB12["Block 12\n0x8244a4\n0x8244aa"]
    BB13["Block 13\n0x8244cb\n0x8244d0"]
    BB14["Block 14\n0x8244ac\n0x8244b5"]
    BB15["Block 15\n0x8244bb\n0x8244d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB13
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB2
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x824416 | 0x82442e | 0 | 2 |
| 1 | 0x824430 | 0x824430 | 1 | 1 |
| 2 | 0x824431 | 0x824439 | 3 | 2 |
| 3 | 0x82443b | 0x824442 | 1 | 2 |
| 4 | 0x824444 | 0x824456 | 1 | 2 |
| 5 | 0x824458 | 0x82447b | 1 | 2 |
| 6 | 0x82447d | 0x824488 | 1 | 1 |
| 7 | 0x82448b | 0x82448d | 3 | 2 |
| 8 | 0x8244cb | 0x8244d0 | 1 | 0 |
| 9 | 0x82448f | 0x82449e | 2 | 1 |
| 10 | 0x8244a0 | 0x8244a2 | 2 | 2 |
| 11 | 0x8244cb | 0x8244d0 | 1 | 0 |
| 12 | 0x8244a4 | 0x8244aa | 1 | 2 |
| 13 | 0x8244cb | 0x8244d0 | 1 | 0 |
| 14 | 0x8244ac | 0x8244b5 | 1 | 2 |
| 15 | 0x8244bb | 0x8244d0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Count` | param | 1 |
| `_Dst` | local | 5 |
| `_Size` | param | 1 |
| `_Size_00` | local | 1 |
| `dwBytes` | local | 7 |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Count | typedef size_t uint |
| parameter | _Size | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82adbe, 8) |
| call_arg | callee: (ram, 0x82d1c2, 8) |
| call_arg | callee: (ram, 0x8244c0, 8) |
| call_arg | callee: (ram, 0x82d4c0, 8) |
| call_arg | callee: (ram, 0x8581f8, 8) |
| call_arg | callee: (ram, 0x826a57, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _calloc["_calloc"]
    FUN_0072f460_caller["FUN_0072f460"]
    FUN_0072f460_caller --> _calloc
    __getptd_caller["__getptd"]
    __getptd_caller --> _calloc
    FUN_00834513_caller["FUN_00834513"]
    FUN_00834513_caller --> _calloc
    FUN_00827d25_caller["FUN_00827d25"]
    FUN_00827d25_caller --> _calloc
    FUN_007e77c0_caller["FUN_007e77c0"]
    FUN_007e77c0_caller --> _calloc
    FUN_00830141_caller["FUN_00830141"]
    FUN_00830141_caller --> _calloc
    FUN_00830fb8_caller["FUN_00830fb8"]
    FUN_00830fb8_caller --> _calloc
    FUN_0082fe68_caller["FUN_0082fe68"]
    FUN_0082fe68_caller --> _calloc
    __lock_callee["__lock"]
    _calloc -->|"call"| __lock_callee
    ___sbh_alloc_block_callee["___sbh_alloc_block"]
    _calloc -->|"call"| ___sbh_alloc_block_callee
    FUN_008244c0_callee["FUN_008244c0"]
    _calloc -->|"call"| FUN_008244c0_callee
    _memset_callee["_memset"]
    _calloc -->|"call"| _memset_callee
    None_callee[""]
    _calloc -->|"call"| None_callee
    __callnewh_callee["__callnewh"]
    _calloc -->|"call"| __callnewh_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072f460` | `—` | `0x72f460` |
| `__getptd` | `—` | `0x827b3d` |
| `FUN_00834513` | `—` | `0x834513` |
| `FUN_00827d25` | `—` | `0x827d25` |
| `FUN_007e77c0` | `—` | `0x7e77c0` |
| `FUN_00830141` | `—` | `0x830141` |
| `FUN_00830fb8` | `—` | `0x830fb8` |
| `FUN_0082fe68` | `—` | `0x82fe68` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock` | `—` | `0x82adbe` | `0x82445a` | No | No |  |
| `___sbh_alloc_block` | `—` | `0x82d1c2` | `0x824464` | No | No |  |
| `FUN_008244c0` | `—` | `0x8244c0` | `0x824471` | No | No |  |
| `_memset` | `—` | `0x82d4c0` | `0x824483` | No | No |  |
| `0x8581f8` | `—` | `0x8581f8` | `0x824498` | No | No |  |
| `__callnewh` | `—` | `0x826a57` | `0x8244ad` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x827b60` | __getptd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8310ad` | FUN_00830fb8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x834606` | FUN_00834513 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83467f` | FUN_00834513 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827d4e` | FUN_00827d25 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f46a` | FUN_0072f460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fecd` | FUN_0082fe68 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83017f` | FUN_00830141 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e77ca` | FUN_007e77c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8020da` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823f07` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823f20` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
