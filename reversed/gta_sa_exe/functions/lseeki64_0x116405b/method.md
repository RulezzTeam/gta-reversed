# Function: `__lseeki64`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116405b` |
| **Signature** | `longlong __lseeki64(int _FileHandle, longlong _Offset, int _Origin)` |
| **Return Type** | `longlong` |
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
    BB0["Block 0\n0x116405b\n0x116406b"]
    BB1["Block 1\n0x116406d\n0x1164088"]
    BB2["Block 2\n0x11640df\n0x11640df"]
    BB3["Block 3\n0x116408a\n0x11640a0"]
    BB4["Block 4\n0x11640e6\n0x11640e6"]
    BB5["Block 5\n0x11640a2\n0x11640b9"]
    BB6["Block 6\n0x11640bb\n0x11640c3"]
    BB7["Block 7\n0x11640ce\n0x11640dd"]
    BB8["Block 8\n0x11640c5\n0x11640cc"]
    BB9["Block 9\n0x11640f0\n0x11640f3"]
    BB10["Block 10\n0x11640f6\n0x11640f9"]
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
| 0 | 0x116405b | 0x116406b | 0 | 2 |
| 1 | 0x116406d | 0x1164088 | 1 | 2 |
| 2 | 0x11640df | 0x11640df | 2 | 1 |
| 3 | 0x116408a | 0x11640a0 | 1 | 2 |
| 4 | 0x11640e6 | 0x11640e6 | 2 | 1 |
| 5 | 0x11640a2 | 0x11640b9 | 1 | 2 |
| 6 | 0x11640bb | 0x11640c3 | 1 | 2 |
| 7 | 0x11640ce | 0x11640dd | 2 | 1 |
| 8 | 0x11640c5 | 0x11640cc | 1 | 1 |
| 9 | 0x11640f0 | 0x11640f3 | 2 | 1 |
| 10 | 0x11640f6 | 0x11640f9 | 2 | 0 |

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
| call_arg | callee: (ram, 0x1163d4f, 8) |
| call_arg | callee: (ram, 0x155764a, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0x1163b62, 8) |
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
| `__write` | `—` | `0x11610de` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__get_osfhandle` | `—` | `0x1163d4f` | `0x1164097` | No | No |  |
| `(ram, 0x155764a, 4)` | `—` | `(ram, 0x155764a, 4)` | `0x11640ad` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x11640bb` | Yes | No |  |
| `__dosmaperr` | `—` | `0x1163b62` | `0x11640c6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1161151` | __write | — | UNCONDITIONAL_CALL | Yes | Yes |
