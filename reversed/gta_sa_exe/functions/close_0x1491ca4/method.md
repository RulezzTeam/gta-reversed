# Function: `__close`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1491ca4` |
| **Signature** | `int __close(int _FileHandle)` |
| **Return Type** | `int` |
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
 __close

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _FileHandle | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x1491ca4\n0x1491cb2"]
    BB1["Block 1\n0x1491d3e\n0x1491d56"]
    BB2["Block 2\n0x1491cb8\n0x1491cd3"]
    BB3["Block 3\n0x1491d3e\n0x1491d56"]
    BB4["Block 4\n0x1491cd5\n0x1491cdf"]
    BB5["Block 5\n0x1491ce1\n0x1491ce4"]
    BB6["Block 6\n0x1491ce6\n0x1491ce9"]
    BB7["Block 7\n0x1491ceb\n0x1491cff"]
    BB8["Block 8\n0x1491d01\n0x1491d11"]
    BB9["Block 9\n0x1491d13\n0x1491d1b"]
    BB10["Block 10\n0x1491d1d\n0x1491d1d"]
    BB11["Block 11\n0x1491d1f\n0x1491d2f"]
    BB12["Block 12\n0x1491d31\n0x1491d56"]
    BB13["Block 13\n0x1491d3a\n0x1491d56"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1491ca4 | 0x1491cb2 | 0 | 2 |
| 1 | 0x1491d3e | 0x1491d56 | 1 | 0 |
| 2 | 0x1491cb8 | 0x1491cd3 | 1 | 2 |
| 3 | 0x1491d3e | 0x1491d56 | 1 | 0 |
| 4 | 0x1491cd5 | 0x1491cdf | 1 | 2 |
| 5 | 0x1491ce1 | 0x1491ce4 | 1 | 2 |
| 6 | 0x1491ce6 | 0x1491ce9 | 1 | 2 |
| 7 | 0x1491ceb | 0x1491cff | 2 | 2 |
| 8 | 0x1491d01 | 0x1491d11 | 2 | 2 |
| 9 | 0x1491d13 | 0x1491d1b | 1 | 1 |
| 10 | 0x1491d1d | 0x1491d1d | 3 | 1 |
| 11 | 0x1491d1f | 0x1491d2f | 2 | 2 |
| 12 | 0x1491d31 | 0x1491d56 | 1 | 0 |
| 13 | 0x1491d3a | 0x1491d56 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_FileHandle` | param | 1 |
| `iVar1` | local | 3 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar5` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _FileHandle | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1492fef, 8) |
| call_arg | callee: (ram, 0x1492fef, 8) |
| call_arg | callee: (ram, 0x1492fef, 8) |
| call_arg | callee: (ram, 0x1492fef, 8) |
| call_arg | callee: (ram, 0x1001109c, 4) |
| call_arg | callee: (ram, 0x1001104c, 4) |
| call_arg | callee: (ram, 0x1492f75, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x1492e02, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __close["__close"]
    _fclose_caller["_fclose"]
    _fclose_caller --> __close
    __sopen_caller["__sopen"]
    __sopen_caller --> __close
    __get_osfhandle_callee["__get_osfhandle"]
    __close -->|"call"| __get_osfhandle_callee
    __get_osfhandle_callee["__get_osfhandle"]
    __close -->|"call"| __get_osfhandle_callee
    __get_osfhandle_callee["__get_osfhandle"]
    __close -->|"call"| __get_osfhandle_callee
    __get_osfhandle_callee["__get_osfhandle"]
    __close -->|"call"| __get_osfhandle_callee
    None_callee[""]
    __close --->|"indirect"| None_callee
    None_callee[""]
    __close --->|"indirect"| None_callee
    __free_osfhnd_callee["__free_osfhnd"]
    __close -->|"call"| __free_osfhnd_callee
    __dosmaperr_callee["__dosmaperr"]
    __close -->|"call"| __dosmaperr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fclose` | `—` | `0x148f60b` |
| `__sopen` | `—` | `0x1493180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__get_osfhandle` | `—` | `0x1492fef` | `0x1491cd6` | No | No |  |
| `__get_osfhandle` | `—` | `0x1492fef` | `0x1491ced` | No | No |  |
| `__get_osfhandle` | `—` | `0x1492fef` | `0x1491cf6` | No | No |  |
| `__get_osfhandle` | `—` | `0x1492fef` | `0x1491d02` | No | No |  |
| `(ram, 0x1001109c, 4)` | `—` | `(ram, 0x1001109c, 4)` | `0x1491d09` | Yes | No |  |
| `(ram, 0x1001104c, 4)` | `—` | `(ram, 0x1001104c, 4)` | `0x1491d13` | Yes | No |  |
| `__free_osfhnd` | `—` | `0x1492f75` | `0x1491d20` | No | No |  |
| `__dosmaperr` | `—` | `0x1492e02` | `0x1491d32` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148f635` | _fclose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493445` | __sopen | — | UNCONDITIONAL_CALL | Yes | Yes |
