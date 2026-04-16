# Function: `__lseeki64`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146ef60` |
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
    BB0["Block 0\n0x146ef60\n0x146ef70"]
    BB1["Block 1\n0x146ef72\n0x146ef8d"]
    BB2["Block 2\n0x146efe4\n0x146efe4"]
    BB3["Block 3\n0x146ef8f\n0x146efa5"]
    BB4["Block 4\n0x146efeb\n0x146efeb"]
    BB5["Block 5\n0x146efa7\n0x146efbe"]
    BB6["Block 6\n0x146efc0\n0x146efc8"]
    BB7["Block 7\n0x146efd3\n0x146efe2"]
    BB8["Block 8\n0x146efca\n0x146efd1"]
    BB9["Block 9\n0x146eff5\n0x146eff8"]
    BB10["Block 10\n0x146effb\n0x146effe"]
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
| 0 | 0x146ef60 | 0x146ef70 | 0 | 2 |
| 1 | 0x146ef72 | 0x146ef8d | 1 | 2 |
| 2 | 0x146efe4 | 0x146efe4 | 2 | 1 |
| 3 | 0x146ef8f | 0x146efa5 | 1 | 2 |
| 4 | 0x146efeb | 0x146efeb | 2 | 1 |
| 5 | 0x146efa7 | 0x146efbe | 1 | 2 |
| 6 | 0x146efc0 | 0x146efc8 | 1 | 2 |
| 7 | 0x146efd3 | 0x146efe2 | 2 | 1 |
| 8 | 0x146efca | 0x146efd1 | 1 | 1 |
| 9 | 0x146eff5 | 0x146eff8 | 2 | 1 |
| 10 | 0x146effb | 0x146effe | 2 | 0 |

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
| parameter | _Origin | int |
| parameter | _FileHandle | int |
| parameter | _Offset | longlong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146e88e, 8) |
| call_arg | callee: (const, 0x247c8b36, 4) |
| call_arg | callee: (const, 0x7240774, 4) |
| call_arg | callee: (ram, 0x146e6a1, 8) |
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
| `__write` | `—` | `0x146b8fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__get_osfhandle` | `—` | `0x146e88e` | `0x146ef9c` | No | No |  |
| `(const, 0x247c8b36, 4)` | `—` | `(const, 0x247c8b36, 4)` | `0x146efb2` | Yes | No |  |
| `(const, 0x7240774, 4)` | `—` | `(const, 0x7240774, 4)` | `0x146efc0` | Yes | No |  |
| `__dosmaperr` | `—` | `0x146e6a1` | `0x146efcb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146b96f` | __write | — | UNCONDITIONAL_CALL | Yes | Yes |
