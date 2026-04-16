# Function: `_tolower`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b1ffe` |
| **Signature** | `int _tolower(int _C)` |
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
 _tolower

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _C | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x14b1ffe\n0x14b2022"]
    BB1["Block 1\n0x14b20bf\n0x14b20c2"]
    BB2["Block 2\n0x14b20c4\n0x14b20ca"]
    BB3["Block 3\n0x14b20ce\n0x14b20d2"]
    BB4["Block 4\n0x14b2028\n0x14b2032"]
    BB5["Block 5\n0x14b2034\n0x14b2054"]
    BB6["Block 6\n0x14b2056\n0x14b2069"]
    BB7["Block 7\n0x14b207a\n0x14b2081"]
    BB8["Block 8\n0x14b206b\n0x14b2078"]
    BB9["Block 9\n0x14b2083\n0x14b20a6"]
    BB10["Block 10\n0x14b20a8\n0x14b20aa"]
    BB11["Block 11\n0x14b20b2\n0x14b20d2"]
    BB12["Block 12\n0x14b20ac\n0x14b20d2"]
    BB13["Block 13\n0x14b20cc\n0x14b20d2"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b1ffe | 0x14b2022 | 0 | 2 |
| 1 | 0x14b20bf | 0x14b20c2 | 1 | 2 |
| 2 | 0x14b20c4 | 0x14b20ca | 1 | 2 |
| 3 | 0x14b20ce | 0x14b20d2 | 1 | 0 |
| 4 | 0x14b2028 | 0x14b2032 | 1 | 2 |
| 5 | 0x14b2034 | 0x14b2054 | 1 | 2 |
| 6 | 0x14b2056 | 0x14b2069 | 2 | 2 |
| 7 | 0x14b207a | 0x14b2081 | 1 | 1 |
| 8 | 0x14b206b | 0x14b2078 | 1 | 1 |
| 9 | 0x14b2083 | 0x14b20a6 | 2 | 2 |
| 10 | 0x14b20a8 | 0x14b20aa | 1 | 2 |
| 11 | 0x14b20b2 | 0x14b20d2 | 1 | 0 |
| 12 | 0x14b20ac | 0x14b20d2 | 1 | 0 |
| 13 | 0x14b20cc | 0x14b20d2 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_C` | param | 1 |
| `_LpSrcStr` | local | 3 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `uStack_8` | local | 7 |
| `uStack_c` | local | 4 |
| `uVar1` | local | 1 |
| `unaff_EDI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _C | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14b4a20, 8) |
| call_arg | callee: (ram, 0x14b4664, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _tolower["_tolower"]
    __isctype_callee["__isctype"]
    _tolower -->|"call"| __isctype_callee
    ___crtLCMapStringA_callee["___crtLCMapStringA"]
    _tolower -->|"call"| ___crtLCMapStringA_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__isctype` | `—` | `0x14b4a20` | `0x14b203e` | No | No |  |
| `___crtLCMapStringA` | `—` | `0x14b4664` | `0x14b209c` | No | No |  |
