# Function: `__commit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x149302b` |
| **Signature** | `int __commit(int _FileHandle)` |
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
 __commit

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _FileHandle | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x149302b\n0x1493035"]
    BB1["Block 1\n0x1493037\n0x149304d"]
    BB2["Block 2\n0x149304f\n0x149305f"]
    BB3["Block 3\n0x1493069\n0x1493069"]
    BB4["Block 4\n0x1493061\n0x1493067"]
    BB5["Block 5\n0x149306b\n0x149306d"]
    BB6["Block 6\n0x1493081\n0x1493081"]
    BB7["Block 7\n0x1493074\n0x1493081"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x149302b | 0x1493035 | 0 | 2 |
| 1 | 0x1493037 | 0x149304d | 1 | 2 |
| 2 | 0x149304f | 0x149305f | 1 | 2 |
| 3 | 0x1493069 | 0x1493069 | 1 | 1 |
| 4 | 0x1493061 | 0x1493067 | 1 | 1 |
| 5 | 0x149306b | 0x149306d | 2 | 2 |
| 6 | 0x1493081 | 0x1493081 | 1 | 0 |
| 7 | 0x1493074 | 0x1493081 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_FileHandle` | param | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _FileHandle | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1492fef, 8) |
| call_arg | callee: (ram, 0x100110bc, 4) |
| call_arg | callee: (ram, 0x1001104c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __commit["__commit"]
    _fflush_caller["_fflush"]
    _fflush_caller --> __commit
    __get_osfhandle_callee["__get_osfhandle"]
    __commit -->|"call"| __get_osfhandle_callee
    None_callee[""]
    __commit --->|"indirect"| None_callee
    None_callee[""]
    __commit --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fflush` | `—` | `0x1491ddf` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__get_osfhandle` | `—` | `0x1492fef` | `0x1493050` | No | No |  |
| `(ram, 0x100110bc, 4)` | `—` | `(ram, 0x100110bc, 4)` | `0x1493057` | Yes | No |  |
| `(ram, 0x1001104c, 4)` | `—` | `(ram, 0x1001104c, 4)` | `0x1493061` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1491e0a` | _fflush | — | UNCONDITIONAL_CALL | Yes | Yes |
