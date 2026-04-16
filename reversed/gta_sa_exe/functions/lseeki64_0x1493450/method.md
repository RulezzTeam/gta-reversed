# Function: `__lseeki64`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1493450` |
| **Signature** | `longlong __lseeki64(int _FileHandle, longlong _Offset, int _Origin)` |
| **Return Type** | `longlong` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __lseeki64

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _FileHandle | int | stack[4] |
| 1 | _Offset | longlong | stack[12] |
| 2 | _Origin | int | stack[20] |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x1493450\n0x1493460"]
    BB1["Block 1\n0x1493462\n0x149347d"]
    BB2["Block 2\n0x14934d4\n0x14934d4"]
    BB3["Block 3\n0x149347f\n0x1493495"]
    BB4["Block 4\n0x14934db\n0x14934db"]
    BB5["Block 5\n0x1493497\n0x14934ae"]
    BB6["Block 6\n0x14934b0\n0x14934b8"]
    BB7["Block 7\n0x14934c3\n0x14934d2"]
    BB8["Block 8\n0x14934ba\n0x14934c1"]
    BB9["Block 9\n0x14934e5\n0x14934e8"]
    BB10["Block 10\n0x14934eb\n0x14934ee"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1493450 | 0x1493460 | 0 | 2 |
| 1 | 0x1493462 | 0x149347d | 1 | 2 |
| 2 | 0x14934d4 | 0x14934d4 | 2 | 1 |
| 3 | 0x149347f | 0x1493495 | 1 | 2 |
| 4 | 0x14934db | 0x14934db | 2 | 1 |
| 5 | 0x1493497 | 0x14934ae | 1 | 2 |
| 6 | 0x14934b0 | 0x14934b8 | 1 | 2 |
| 7 | 0x14934c3 | 0x14934d2 | 2 | 1 |
| 8 | 0x14934ba | 0x14934c1 | 1 | 1 |
| 9 | 0x14934e5 | 0x14934e8 | 2 | 1 |
| 10 | 0x14934eb | 0x14934ee | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_FileHandle` | param | 1 |
| `_Offset` | param | 1 |
| `_Origin` | param | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `iVar5` | local | 1 |
| `in_stack_00000008` | local | 1 |
| `pbVar1` | local | 1 |
| `uStack_8` | local | 8 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _FileHandle | int |
| parameter | _Offset | longlong |
| parameter | _Origin | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1492fef, 8) |
| call_arg | callee: (ram, 0x100110a4, 4) |
| call_arg | callee: (ram, 0x1001104c, 4) |
| call_arg | callee: (ram, 0x1492e02, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    __lseeki64["__lseeki64"]
    __write_caller["__write"]
    __write_caller --> __lseeki64
    __get_osfhandle_callee["__get_osfhandle"]
    __lseeki64 -->|"call"| __get_osfhandle_callee
    None_callee[""]
    __lseeki64 --->|"indirect"| None_callee
    None_callee[""]
    __lseeki64 --->|"indirect"| None_callee
    __dosmaperr_callee["__dosmaperr"]
    __lseeki64 -->|"call"| __dosmaperr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__write` | `—` | `0x149251b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__get_osfhandle` | `—` | `0x1492fef` | `0x149348c` | No | No |  |
| `(ram, 0x100110a4, 4)` | `—` | `(ram, 0x100110a4, 4)` | `0x14934a2` | Yes | No |  |
| `(ram, 0x1001104c, 4)` | `—` | `(ram, 0x1001104c, 4)` | `0x14934b0` | Yes | No |  |
| `__dosmaperr` | `—` | `0x1492e02` | `0x14934bb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x149258e` | __write | — | UNCONDITIONAL_CALL | Yes | Yes |
