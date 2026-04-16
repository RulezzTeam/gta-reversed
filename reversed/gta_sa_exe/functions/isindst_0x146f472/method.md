# Function: `__isindst`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146f472` |
| **Signature** | `int __isindst(tm * _Time)` |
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
 __isindst

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Time | tm * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x146f472\n0x146f4a8"]
    BB1["Block 1\n0x146f562\n0x146f58b"]
    BB2["Block 2\n0x146f4ae\n0x146f560"]
    BB3["Block 3\n0x146f58e\n0x146f5b9"]
    BB4["Block 4\n0x146f5bb\n0x146f5bd"]
    BB5["Block 5\n0x146f5bf\n0x146f5c1"]
    BB6["Block 6\n0x146f5c3\n0x146f5c5"]
    BB7["Block 7\n0x146f5cb\n0x146f5e1"]
    BB8["Block 8\n0x146f5f0\n0x146f5f8"]
    BB9["Block 9\n0x146f5e3\n0x146f5ee"]
    BB10["Block 10\n0x146f5fb\n0x146f5fd"]
    BB11["Block 11\n0x146f5c7\n0x146f5c9"]
    BB12["Block 12\n0x146f5b2\n0x146f5b6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146f472 | 0x146f4a8 | 0 | 2 |
| 1 | 0x146f562 | 0x146f58b | 1 | 1 |
| 2 | 0x146f4ae | 0x146f560 | 1 | 1 |
| 3 | 0x146f58e | 0x146f5b9 | 2 | 2 |
| 4 | 0x146f5bb | 0x146f5bd | 1 | 2 |
| 5 | 0x146f5bf | 0x146f5c1 | 1 | 2 |
| 6 | 0x146f5c3 | 0x146f5c5 | 1 | 2 |
| 7 | 0x146f5cb | 0x146f5e1 | 2 | 2 |
| 8 | 0x146f5f0 | 0x146f5f8 | 1 | 1 |
| 9 | 0x146f5e3 | 0x146f5ee | 1 | 1 |
| 10 | 0x146f5fb | 0x146f5fd | 2 | 1 |
| 11 | 0x146f5c7 | 0x146f5c9 | 1 | 1 |
| 12 | 0x146f5b2 | 0x146f5b6 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Time` | param | 1 |
| `bVar2` | local | 3 |
| `iVar1` | local | 2 |
| `iVar3` | local | 1 |
| `uVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Time | tm * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146f2ba, 8) |
| call_arg | callee: (ram, 0x146f2ba, 8) |
| call_arg | callee: (ram, 0x146f2ba, 8) |
| call_arg | callee: (ram, 0x146f2ba, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __isindst["__isindst"]
    ___loctotime_t_caller["___loctotime_t"]
    ___loctotime_t_caller --> __isindst
    cvtdate_callee["cvtdate"]
    __isindst -->|"call"| cvtdate_callee
    cvtdate_callee["cvtdate"]
    __isindst -->|"call"| cvtdate_callee
    cvtdate_callee["cvtdate"]
    __isindst -->|"call"| cvtdate_callee
    cvtdate_callee["cvtdate"]
    __isindst -->|"call"| cvtdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___loctotime_t` | `—` | `0x146c3f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cvtdate` | `—` | `0x146f2ba` | `0x146f4ff` | No | No |  |
| `cvtdate` | `—` | `0x146f2ba` | `0x146f54a` | No | No |  |
| `cvtdate` | `—` | `0x146f2ba` | `0x146f571` | No | No |  |
| `cvtdate` | `—` | `0x146f2ba` | `0x146f586` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146c4ea` | ___loctotime_t | — | UNCONDITIONAL_CALL | Yes | Yes |
