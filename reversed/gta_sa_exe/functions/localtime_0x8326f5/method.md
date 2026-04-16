# Function: `_localtime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8326f5` |
| **Signature** | `tm * _localtime(time_t * _Time)` |
| **Return Type** | `tm *` |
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
 _localtime

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Time | time_t * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x8326f5\n0x8326ff"]
    BB1["Block 1\n0x832701\n0x832703"]
    BB2["Block 2\n0x832708\n0x832714"]
    BB3["Block 3\n0x832716\n0x83271b"]
    BB4["Block 4\n0x83276e\n0x83277e"]
    BB5["Block 5\n0x832780\n0x832789"]
    BB6["Block 6\n0x8327a8\n0x8327b0"]
    BB7["Block 7\n0x83278b\n0x8327a6"]
    BB8["Block 8\n0x8327b3\n0x8327c0"]
    BB9["Block 9\n0x8327c2\n0x8327c6"]
    BB10["Block 10\n0x8327c9\n0x8327e0"]
    BB11["Block 11\n0x8327e2\n0x8327e8"]
    BB12["Block 12\n0x8327eb\n0x832802"]
    BB13["Block 13\n0x832804\n0x832809"]
    BB14["Block 14\n0x83280c\n0x83281c"]
    BB15["Block 15\n0x83283d\n0x83283d"]
    BB16["Block 16\n0x83283a\n0x83283c"]
    BB17["Block 17\n0x83283f\n0x83285a"]
    BB18["Block 18\n0x83283a\n0x832873"]
    BB19["Block 19\n0x83281e\n0x83282f"]
    BB20["Block 20\n0x832832\n0x832835"]
    BB21["Block 21\n0x83271d\n0x832739"]
    BB22["Block 22\n0x83273f\n0x832748"]
    BB23["Block 23\n0x83274e\n0x832769"]
    BB24["Block 24\n0x83283a\n0x83283c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB24
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB24
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB24
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8326f5 | 0x8326ff | 0 | 2 |
| 1 | 0x832701 | 0x832703 | 1 | 1 |
| 2 | 0x832708 | 0x832714 | 1 | 2 |
| 3 | 0x832716 | 0x83271b | 1 | 2 |
| 4 | 0x83276e | 0x83277e | 2 | 2 |
| 5 | 0x832780 | 0x832789 | 1 | 2 |
| 6 | 0x8327a8 | 0x8327b0 | 2 | 1 |
| 7 | 0x83278b | 0x8327a6 | 1 | 1 |
| 8 | 0x8327b3 | 0x8327c0 | 2 | 2 |
| 9 | 0x8327c2 | 0x8327c6 | 1 | 1 |
| 10 | 0x8327c9 | 0x8327e0 | 2 | 2 |
| 11 | 0x8327e2 | 0x8327e8 | 1 | 1 |
| 12 | 0x8327eb | 0x832802 | 2 | 2 |
| 13 | 0x832804 | 0x832809 | 1 | 1 |
| 14 | 0x83280c | 0x83281c | 2 | 2 |
| 15 | 0x83283d | 0x83283d | 1 | 2 |
| 16 | 0x83283a | 0x83283c | 1 | 0 |
| 17 | 0x83283f | 0x83285a | 1 | 2 |
| 18 | 0x83283a | 0x832873 | 1 | 0 |
| 19 | 0x83281e | 0x83282f | 1 | 1 |
| 20 | 0x832832 | 0x832835 | 2 | 1 |
| 21 | 0x83271d | 0x832739 | 1 | 2 |
| 22 | 0x83273f | 0x832748 | 1 | 2 |
| 23 | 0x83274e | 0x832769 | 1 | 1 |
| 24 | 0x83283a | 0x83283c | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Time` | param | 20 |
| `_Time_00` | local | 1 |
| `iVar2` | local | 7 |
| `ptVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Time | time_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x835932, 8) |
| call_arg | callee: (ram, 0x835ca8, 8) |
| call_arg | callee: (ram, 0x835976, 8) |
| call_arg | callee: (ram, 0x835ca8, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x835ca8, 8) |
| call_arg | callee: (ram, 0x835976, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000010a, 4) |
| global_write | addr: (unique, 0x1000010e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    _localtime["_localtime"]
    FUN_00835932_callee["FUN_00835932"]
    _localtime -->|"call"| FUN_00835932_callee
    _gmtime_callee["_gmtime"]
    _localtime -->|"call"| _gmtime_callee
    FUN_00835976_callee["FUN_00835976"]
    _localtime -->|"call"| FUN_00835976_callee
    _gmtime_callee["_gmtime"]
    _localtime -->|"call"| _gmtime_callee
    _gmtime_callee["_gmtime"]
    _localtime -->|"call"| _gmtime_callee
    FUN_00835976_callee["FUN_00835976"]
    _localtime -->|"call"| FUN_00835976_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00835932` | `—` | `0x835932` | `0x832708` | No | No |  |
| `_gmtime` | `—` | `0x835ca8` | `0x83272a` | No | No |  |
| `FUN_00835976` | `—` | `0x835976` | `0x832740` | No | No |  |
| `_gmtime` | `—` | `0x835ca8` | `0x83275a` | No | No |  |
| `_gmtime` | `—` | `0x835ca8` | `0x83276f` | No | No |  |
| `FUN_00835976` | `—` | `0x835976` | `0x832781` | No | No |  |
