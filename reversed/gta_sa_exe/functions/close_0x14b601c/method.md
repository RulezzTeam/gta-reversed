# Function: `__close`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b601c` |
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
    BB0["Block 0\n0x14b601c\n0x14b602a"]
    BB1["Block 1\n0x14b60b6\n0x14b60ce"]
    BB2["Block 2\n0x14b6030\n0x14b604b"]
    BB3["Block 3\n0x14b60b6\n0x14b60ce"]
    BB4["Block 4\n0x14b604d\n0x14b6057"]
    BB5["Block 5\n0x14b6059\n0x14b605c"]
    BB6["Block 6\n0x14b605e\n0x14b6061"]
    BB7["Block 7\n0x14b6063\n0x14b6077"]
    BB8["Block 8\n0x14b6079\n0x14b6089"]
    BB9["Block 9\n0x14b608b\n0x14b6093"]
    BB10["Block 10\n0x14b6095\n0x14b6095"]
    BB11["Block 11\n0x14b6097\n0x14b60a7"]
    BB12["Block 12\n0x14b60a9\n0x14b60ce"]
    BB13["Block 13\n0x14b60b2\n0x14b60ce"]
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
| 0 | 0x14b601c | 0x14b602a | 0 | 2 |
| 1 | 0x14b60b6 | 0x14b60ce | 1 | 0 |
| 2 | 0x14b6030 | 0x14b604b | 1 | 2 |
| 3 | 0x14b60b6 | 0x14b60ce | 1 | 0 |
| 4 | 0x14b604d | 0x14b6057 | 1 | 2 |
| 5 | 0x14b6059 | 0x14b605c | 1 | 2 |
| 6 | 0x14b605e | 0x14b6061 | 1 | 2 |
| 7 | 0x14b6063 | 0x14b6077 | 2 | 2 |
| 8 | 0x14b6079 | 0x14b6089 | 2 | 2 |
| 9 | 0x14b608b | 0x14b6093 | 1 | 1 |
| 10 | 0x14b6095 | 0x14b6095 | 3 | 1 |
| 11 | 0x14b6097 | 0x14b60a7 | 2 | 2 |
| 12 | 0x14b60a9 | 0x14b60ce | 1 | 0 |
| 13 | 0x14b60b2 | 0x14b60ce | 1 | 0 |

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
| call_arg | callee: (ram, 0x14b5ddf, 8) |
| call_arg | callee: (ram, 0x14b5ddf, 8) |
| call_arg | callee: (ram, 0x14b5ddf, 8) |
| call_arg | callee: (ram, 0x14b5ddf, 8) |
| call_arg | callee: (const, 0xc483204e, 4) |
| call_arg | callee: (const, 0x244e8d00, 4) |
| call_arg | callee: (ram, 0x14b5d65, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x14b5d06, 8) |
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
| `_fclose` | `—` | `0x14b5807` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__get_osfhandle` | `—` | `0x14b5ddf` | `0x14b604e` | No | No |  |
| `__get_osfhandle` | `—` | `0x14b5ddf` | `0x14b6065` | No | No |  |
| `__get_osfhandle` | `—` | `0x14b5ddf` | `0x14b606e` | No | No |  |
| `__get_osfhandle` | `—` | `0x14b5ddf` | `0x14b607a` | No | No |  |
| `(const, 0xc483204e, 4)` | `—` | `(const, 0xc483204e, 4)` | `0x14b6081` | Yes | No |  |
| `(const, 0x244e8d00, 4)` | `—` | `(const, 0x244e8d00, 4)` | `0x14b608b` | Yes | No |  |
| `__free_osfhnd` | `—` | `0x14b5d65` | `0x14b6098` | No | No |  |
| `__dosmaperr` | `—` | `0x14b5d06` | `0x14b60aa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b5831` | _fclose | — | UNCONDITIONAL_CALL | Yes | Yes |
