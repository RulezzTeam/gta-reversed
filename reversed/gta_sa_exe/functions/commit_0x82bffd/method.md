# Function: `__commit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82bffd` |
| **Signature** | `int __commit(int _FileHandle)` |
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
 __commit

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _FileHandle | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x82bffd\n0x82c012"]
    BB1["Block 1\n0x82c018\n0x82c036"]
    BB2["Block 2\n0x82c038\n0x82c04a"]
    BB3["Block 3\n0x82c04c\n0x82c05c"]
    BB4["Block 4\n0x82c069\n0x82c069"]
    BB5["Block 5\n0x82c05e\n0x82c067"]
    BB6["Block 6\n0x82c06d\n0x82c071"]
    BB7["Block 7\n0x82c073\n0x82c07b"]
    BB8["Block 8\n0x82c07d\n0x82c088"]
    BB9["Block 9\n0x82c08c\n0x82c0b8"]
    BB10["Block 10\n0x82c0a5\n0x82c0b8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82bffd | 0x82c012 | 0 | 2 |
| 1 | 0x82c018 | 0x82c036 | 1 | 2 |
| 2 | 0x82c038 | 0x82c04a | 1 | 2 |
| 3 | 0x82c04c | 0x82c05c | 1 | 2 |
| 4 | 0x82c069 | 0x82c069 | 1 | 1 |
| 5 | 0x82c05e | 0x82c067 | 1 | 1 |
| 6 | 0x82c06d | 0x82c071 | 2 | 2 |
| 7 | 0x82c073 | 0x82c07b | 1 | 1 |
| 8 | 0x82c07d | 0x82c088 | 2 | 1 |
| 9 | 0x82c08c | 0x82c0b8 | 2 | 0 |
| 10 | 0x82c0a5 | 0x82c0b8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar1` | local | 1 |
| `DStack_20` | local | 5 |
| `_FileHandle` | param | 1 |
| `hFile` | local | 1 |
| `iVar4` | local | 1 |
| `pDVar2` | local | 1 |
| `puVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _FileHandle | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x833d6d, 8) |
| call_arg | callee: (ram, 0x833d2c, 8) |
| call_arg | callee: (ram, 0x8581c0, 8) |
| call_arg | callee: (ram, 0x858094, 8) |
| call_arg | callee: (ram, 0x82b18a, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82c09d, 8) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __commit["__commit"]
    __fflush_lk_caller["__fflush_lk"]
    __fflush_lk_caller --> __commit
    FUN_00833d6d_callee["FUN_00833d6d"]
    __commit -->|"call"| FUN_00833d6d_callee
    __get_osfhandle_callee["__get_osfhandle"]
    __commit -->|"call"| __get_osfhandle_callee
    None_callee[""]
    __commit -->|"call"| None_callee
    None_callee[""]
    __commit -->|"call"| None_callee
    FUN_0082b18a_callee["FUN_0082b18a"]
    __commit -->|"call"| FUN_0082b18a_callee
    FUN_0082b181_callee["FUN_0082b181"]
    __commit -->|"call"| FUN_0082b181_callee
    FUN_0082c09d_callee["FUN_0082c09d"]
    __commit -->|"call"| FUN_0082c09d_callee
    FUN_0082b181_callee["FUN_0082b181"]
    __commit -->|"call"| FUN_0082b181_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__fflush_lk` | `—` | `0x823d83` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00833d6d` | `—` | `0x833d6d` | `0x82c039` | No | No |  |
| `__get_osfhandle` | `—` | `0x833d2c` | `0x82c04d` | No | No |  |
| `0x8581c0` | `—` | `0x8581c0` | `0x82c054` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x82c05e` | No | No |  |
| `FUN_0082b18a` | `—` | `0x82b18a` | `0x82c073` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x82c07d` | No | No |  |
| `FUN_0082c09d` | `—` | `0x82c09d` | `0x82c090` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x82c0a5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x823da1` | __fflush_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
