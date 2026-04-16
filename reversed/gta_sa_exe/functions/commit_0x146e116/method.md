# Function: `__commit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146e116` |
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
    BB0["Block 0\n0x146e116\n0x146e120"]
    BB1["Block 1\n0x146e122\n0x146e138"]
    BB2["Block 2\n0x146e13a\n0x146e14a"]
    BB3["Block 3\n0x146e154\n0x146e154"]
    BB4["Block 4\n0x146e14c\n0x146e152"]
    BB5["Block 5\n0x146e156\n0x146e158"]
    BB6["Block 6\n0x146e16c\n0x146e16c"]
    BB7["Block 7\n0x146e15f\n0x146e16c"]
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
| 0 | 0x146e116 | 0x146e120 | 0 | 2 |
| 1 | 0x146e122 | 0x146e138 | 1 | 2 |
| 2 | 0x146e13a | 0x146e14a | 1 | 2 |
| 3 | 0x146e154 | 0x146e154 | 1 | 1 |
| 4 | 0x146e14c | 0x146e152 | 1 | 1 |
| 5 | 0x146e156 | 0x146e158 | 2 | 2 |
| 6 | 0x146e16c | 0x146e16c | 1 | 0 |
| 7 | 0x146e15f | 0x146e16c | 3 | 0 |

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
| call_arg | callee: (ram, 0x146e88e, 8) |
| call_arg | callee: (const, 0xdf00858c, 4) |
| call_arg | callee: (const, 0x7240774, 4) |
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
| `_fflush` | `—` | `0x1469e63` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__get_osfhandle` | `—` | `0x146e88e` | `0x146e13b` | No | No |  |
| `(const, 0xdf00858c, 4)` | `—` | `(const, 0xdf00858c, 4)` | `0x146e142` | Yes | No |  |
| `(const, 0x7240774, 4)` | `—` | `(const, 0x7240774, 4)` | `0x146e14c` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1469e8e` | _fflush | — | UNCONDITIONAL_CALL | Yes | Yes |
