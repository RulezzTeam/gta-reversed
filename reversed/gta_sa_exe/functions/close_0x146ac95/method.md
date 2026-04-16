# Function: `__close`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146ac95` |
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
    BB0["Block 0\n0x146ac95\n0x146aca3"]
    BB1["Block 1\n0x146ad2f\n0x146ad47"]
    BB2["Block 2\n0x146aca9\n0x146acc4"]
    BB3["Block 3\n0x146ad2f\n0x146ad47"]
    BB4["Block 4\n0x146acc6\n0x146acd0"]
    BB5["Block 5\n0x146acd2\n0x146acd5"]
    BB6["Block 6\n0x146acd7\n0x146acda"]
    BB7["Block 7\n0x146acdc\n0x146acf0"]
    BB8["Block 8\n0x146acf2\n0x146ad02"]
    BB9["Block 9\n0x146ad04\n0x146ad0c"]
    BB10["Block 10\n0x146ad0e\n0x146ad0e"]
    BB11["Block 11\n0x146ad10\n0x146ad20"]
    BB12["Block 12\n0x146ad22\n0x146ad47"]
    BB13["Block 13\n0x146ad2b\n0x146ad47"]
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
| 0 | 0x146ac95 | 0x146aca3 | 0 | 2 |
| 1 | 0x146ad2f | 0x146ad47 | 1 | 0 |
| 2 | 0x146aca9 | 0x146acc4 | 1 | 2 |
| 3 | 0x146ad2f | 0x146ad47 | 1 | 0 |
| 4 | 0x146acc6 | 0x146acd0 | 1 | 2 |
| 5 | 0x146acd2 | 0x146acd5 | 1 | 2 |
| 6 | 0x146acd7 | 0x146acda | 1 | 2 |
| 7 | 0x146acdc | 0x146acf0 | 2 | 2 |
| 8 | 0x146acf2 | 0x146ad02 | 2 | 2 |
| 9 | 0x146ad04 | 0x146ad0c | 1 | 1 |
| 10 | 0x146ad0e | 0x146ad0e | 3 | 1 |
| 11 | 0x146ad10 | 0x146ad20 | 2 | 2 |
| 12 | 0x146ad22 | 0x146ad47 | 1 | 0 |
| 13 | 0x146ad2b | 0x146ad47 | 1 | 0 |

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
| call_arg | callee: (ram, 0x146e88e, 8) |
| call_arg | callee: (ram, 0x146e88e, 8) |
| call_arg | callee: (ram, 0x146e88e, 8) |
| call_arg | callee: (ram, 0x146e88e, 8) |
| call_arg | callee: (const, 0xe280d08a, 4) |
| call_arg | callee: (const, 0x7240774, 4) |
| call_arg | callee: (ram, 0x146e814, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x146e6a1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __close["__close"]
    __sopen_caller["__sopen"]
    __sopen_caller --> __close
    _fclose_caller["_fclose"]
    _fclose_caller --> __close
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
| `__sopen` | `—` | `0x146e8ca` |
| `_fclose` | `—` | `0x1467fdc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__get_osfhandle` | `—` | `0x146e88e` | `0x146acc7` | No | No |  |
| `__get_osfhandle` | `—` | `0x146e88e` | `0x146acde` | No | No |  |
| `__get_osfhandle` | `—` | `0x146e88e` | `0x146ace7` | No | No |  |
| `__get_osfhandle` | `—` | `0x146e88e` | `0x146acf3` | No | No |  |
| `(const, 0xe280d08a, 4)` | `—` | `(const, 0xe280d08a, 4)` | `0x146acfa` | Yes | No |  |
| `(const, 0x7240774, 4)` | `—` | `(const, 0x7240774, 4)` | `0x146ad04` | Yes | No |  |
| `__free_osfhnd` | `—` | `0x146e814` | `0x146ad11` | No | No |  |
| `__dosmaperr` | `—` | `0x146e6a1` | `0x146ad23` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1468006` | _fclose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146eb8f` | __sopen | — | UNCONDITIONAL_CALL | Yes | Yes |
