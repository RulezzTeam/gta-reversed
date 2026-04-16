# Function: `__mbschr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x836697` |
| **Signature** | `uchar * __mbschr(uchar * _Str, uint _Ch)` |
| **Return Type** | `uchar *` |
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
 __mbschr

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str | uchar * | stack[4] |
| 1 | _Ch | uint | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x836697\n0x8366a8"]
    BB1["Block 1\n0x8366aa\n0x8366aa"]
    BB2["Block 2\n0x8366af\n0x8366b3"]
    BB3["Block 3\n0x8366b5\n0x8366b6"]
    BB4["Block 4\n0x8366f1\n0x8366f8"]
    BB5["Block 5\n0x8366c2\n0x8366ca"]
    BB6["Block 6\n0x8366e8\n0x8366ee"]
    BB7["Block 7\n0x8366fa\n0x83670d"]
    BB8["Block 8\n0x8366cc\n0x8366d1"]
    BB9["Block 9\n0x83670a\n0x836710"]
    BB10["Block 10\n0x8366d3\n0x8366e1"]
    BB11["Block 11\n0x83670a\n0x83670d"]
    BB12["Block 12\n0x8366f0\n0x8366f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x836697 | 0x8366a8 | 0 | 2 |
| 1 | 0x8366aa | 0x8366aa | 1 | 1 |
| 2 | 0x8366af | 0x8366b3 | 2 | 2 |
| 3 | 0x8366b5 | 0x8366b6 | 1 | 0 |
| 4 | 0x8366f1 | 0x8366f8 | 2 | 2 |
| 5 | 0x8366c2 | 0x8366ca | 1 | 2 |
| 6 | 0x8366e8 | 0x8366ee | 1 | 2 |
| 7 | 0x8366fa | 0x83670d | 2 | 0 |
| 8 | 0x8366cc | 0x8366d1 | 1 | 2 |
| 9 | 0x83670a | 0x836710 | 1 | 0 |
| 10 | 0x8366d3 | 0x8366e1 | 1 | 2 |
| 11 | 0x83670a | 0x83670d | 1 | 0 |
| 12 | 0x8366f0 | 0x8366f0 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Ch` | param | 1 |
| `_Str` | param | 3 |
| `bVar1` | local | 1 |
| `bVar2` | local | 1 |
| `p_Var3` | local | 1 |
| `pbVar6` | local | 3 |
| `puVar5` | local | 1 |
| `pvVar4` | local | 3 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str | uchar * |
| parameter | _Ch | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x83312f, 8) |
| call_arg | callee: (ram, 0x8213d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __mbschr["__mbschr"]
    FUN_00834fc2_caller["FUN_00834fc2"]
    FUN_00834fc2_caller --> __mbschr
    __getptd_callee["__getptd"]
    __mbschr -->|"call"| __getptd_callee
    FUN_0083312f_callee["FUN_0083312f"]
    __mbschr -->|"call"| FUN_0083312f_callee
    _strchr_callee["_strchr"]
    __mbschr -->|"call"| _strchr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00834fc2` | `—` | `0x834fc2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x83669a` | No | No |  |
| `FUN_0083312f` | `—` | `0x83312f` | `0x8366aa` | No | No |  |
| `_strchr` | `—` | `0x8213d0` | `0x8366b6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x834fda` | FUN_00834fc2 | — | UNCONDITIONAL_CALL | Yes | Yes |
