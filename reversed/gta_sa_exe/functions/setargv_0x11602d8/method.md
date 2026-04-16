# Function: `__setargv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11602d8` |
| **Signature** | `int __setargv(void)` |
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
 __setargv

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x11602d8\n0x11602e8"]
    BB1["Block 1\n0x11602ea\n0x11602ea"]
    BB2["Block 2\n0x11602ef\n0x1160349"]
    BB3["Block 3\n0x1160350\n0x1160373"]
    BB4["Block 4\n0x116034b\n0x116034e"]
    BB5["Block 5\n0x1160375\n0x1160379"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11602d8 | 0x11602e8 | 0 | 2 |
| 1 | 0x11602ea | 0x11602ea | 1 | 1 |
| 2 | 0x11602ef | 0x1160349 | 2 | 2 |
| 3 | 0x1160350 | 0x1160373 | 1 | 1 |
| 4 | 0x116034b | 0x116034e | 1 | 1 |
| 5 | 0x1160375 | 0x1160379 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 7 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `pvVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x116377e, 8) |
| call_arg | callee: (ram, 0x155774e, 4) |
| call_arg | callee: (ram, 0x116016c, 8) |
| call_arg | callee: (ram, 0x115b447, 8) |
| call_arg | callee: (ram, 0x116016c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __setargv["__setargv"]
    ___initmbctable_callee["___initmbctable"]
    __setargv -->|"call"| ___initmbctable_callee
    None_callee[""]
    __setargv --->|"indirect"| None_callee
    parse_cmdline_callee["parse_cmdline"]
    __setargv -->|"call"| parse_cmdline_callee
    _malloc_callee["_malloc"]
    __setargv -->|"call"| _malloc_callee
    parse_cmdline_callee["parse_cmdline"]
    __setargv -->|"call"| parse_cmdline_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___initmbctable` | `—` | `0x116377e` | `0x11602ea` | No | No |  |
| `(ram, 0x155774e, 4)` | `—` | `(ram, 0x155774e, 4)` | `0x1160302` | Yes | No |  |
| `parse_cmdline` | `—` | `0x116016c` | `0x116032c` | No | No |  |
| `_malloc` | `—` | `0x115b447` | `0x116033d` | No | No |  |
| `parse_cmdline` | `—` | `0x116016c` | `0x116035d` | No | No |  |
