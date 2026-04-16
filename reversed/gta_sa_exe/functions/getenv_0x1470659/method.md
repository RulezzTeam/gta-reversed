# Function: `_getenv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1470659` |
| **Signature** | `char * _getenv(char * _VarName)` |
| **Return Type** | `char *` |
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
 _getenv

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _VarName | char * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x1470659\n0x1470671"]
    BB1["Block 1\n0x1470673\n0x1470679"]
    BB2["Block 2\n0x147067b\n0x1470682"]
    BB3["Block 3\n0x1470684\n0x147068c"]
    BB4["Block 4\n0x147068e\n0x1470694"]
    BB5["Block 5\n0x1470696\n0x147069f"]
    BB6["Block 6\n0x14706c6\n0x14706ca"]
    BB7["Block 7\n0x14706a1\n0x14706aa"]
    BB8["Block 8\n0x14706ac\n0x14706b2"]
    BB9["Block 9\n0x14706b4\n0x14706c1"]
    BB10["Block 10\n0x14706ce\n0x14706d8"]
    BB11["Block 11\n0x14706c3\n0x14706c3"]
    BB12["Block 12\n0x14706cc\n0x14706d1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1470659 | 0x1470671 | 0 | 2 |
| 1 | 0x1470673 | 0x1470679 | 1 | 2 |
| 2 | 0x147067b | 0x1470682 | 1 | 2 |
| 3 | 0x1470684 | 0x147068c | 1 | 2 |
| 4 | 0x147068e | 0x1470694 | 2 | 2 |
| 5 | 0x1470696 | 0x147069f | 1 | 1 |
| 6 | 0x14706c6 | 0x14706ca | 2 | 2 |
| 7 | 0x14706a1 | 0x14706aa | 1 | 2 |
| 8 | 0x14706ac | 0x14706b2 | 1 | 2 |
| 9 | 0x14706b4 | 0x14706c1 | 1 | 2 |
| 10 | 0x14706ce | 0x14706d8 | 1 | 0 |
| 11 | 0x14706c3 | 0x14706c3 | 3 | 1 |
| 12 | 0x14706cc | 0x14706d1 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_MaxCount` | local | 1 |
| `_VarName` | param | 1 |
| `iVar1` | local | 2 |
| `piVar3` | local | 3 |
| `sVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _VarName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1471068, 8) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x1471029, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _getenv["_getenv"]
    __tzset_caller["__tzset"]
    __tzset_caller --> _getenv
    ___wtomb_environ_callee["___wtomb_environ"]
    _getenv -->|"call"| ___wtomb_environ_callee
    _strlen_callee["_strlen"]
    _getenv -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    _getenv -->|"call"| _strlen_callee
    __mbsnbicoll_callee["__mbsnbicoll"]
    _getenv -->|"call"| __mbsnbicoll_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__tzset` | `—` | `0x146f067` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___wtomb_environ` | `—` | `0x1471068` | `0x147067b` | No | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x1470697` | No | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x14706a2` | No | No |  |
| `__mbsnbicoll` | `—` | `0x1471029` | `0x14706b7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146f093` | __tzset | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x427d60` | — | _getenv | — | READ | Yes | Yes |
