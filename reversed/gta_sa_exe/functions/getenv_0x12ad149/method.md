# Function: `_getenv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12ad149` |
| **Signature** | `char * _getenv(char * _VarName)` |
| **Return Type** | `char *` |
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
 _getenv

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _VarName | char * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x12ad149\n0x12ad157"]
    BB1["Block 1\n0x12ad159\n0x12ad15c"]
    BB2["Block 2\n0x12ad15d\n0x12ad161"]
    BB3["Block 3\n0x12ad163\n0x12ad169"]
    BB4["Block 4\n0x12ad16b\n0x12ad172"]
    BB5["Block 5\n0x12ad174\n0x12ad17c"]
    BB6["Block 6\n0x12ad17e\n0x12ad184"]
    BB7["Block 7\n0x12ad186\n0x12ad18f"]
    BB8["Block 8\n0x12ad1b6\n0x12ad1ba"]
    BB9["Block 9\n0x12ad191\n0x12ad19a"]
    BB10["Block 10\n0x12ad19c\n0x12ad1a2"]
    BB11["Block 11\n0x12ad1a4\n0x12ad1b1"]
    BB12["Block 12\n0x12ad1be\n0x12ad1c8"]
    BB13["Block 13\n0x12ad1b3\n0x12ad1b3"]
    BB14["Block 14\n0x12ad1bc\n0x12ad1c1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12ad149 | 0x12ad157 | 0 | 2 |
| 1 | 0x12ad159 | 0x12ad15c | 1 | 0 |
| 2 | 0x12ad15d | 0x12ad161 | 1 | 2 |
| 3 | 0x12ad163 | 0x12ad169 | 1 | 2 |
| 4 | 0x12ad16b | 0x12ad172 | 1 | 2 |
| 5 | 0x12ad174 | 0x12ad17c | 1 | 2 |
| 6 | 0x12ad17e | 0x12ad184 | 2 | 2 |
| 7 | 0x12ad186 | 0x12ad18f | 1 | 1 |
| 8 | 0x12ad1b6 | 0x12ad1ba | 2 | 2 |
| 9 | 0x12ad191 | 0x12ad19a | 1 | 2 |
| 10 | 0x12ad19c | 0x12ad1a2 | 1 | 2 |
| 11 | 0x12ad1a4 | 0x12ad1b1 | 1 | 2 |
| 12 | 0x12ad1be | 0x12ad1c8 | 1 | 0 |
| 13 | 0x12ad1b3 | 0x12ad1b3 | 3 | 1 |
| 14 | 0x12ad1bc | 0x12ad1c1 | 5 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x12ad40f, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x12ad3d0, 8) |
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
| `__tzset` | `—` | `0x12aaf26` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___wtomb_environ` | `—` | `0x12ad40f` | `0x12ad16b` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x12ad187` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x12ad192` | No | No |  |
| `__mbsnbicoll` | `—` | `0x12ad3d0` | `0x12ad1a7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12aaf52` | __tzset | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x14256a8` | — | _getenv | — | READ | Yes | Yes |
