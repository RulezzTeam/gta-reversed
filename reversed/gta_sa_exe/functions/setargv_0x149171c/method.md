# Function: `__setargv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x149171c` |
| **Signature** | `int __setargv(void)` |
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
 __setargv

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x149171c\n0x149172c"]
    BB1["Block 1\n0x149172e\n0x149172e"]
    BB2["Block 2\n0x1491733\n0x149178d"]
    BB3["Block 3\n0x1491794\n0x14917b7"]
    BB4["Block 4\n0x149178f\n0x1491792"]
    BB5["Block 5\n0x14917b9\n0x14917bd"]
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
| 0 | 0x149171c | 0x149172c | 0 | 2 |
| 1 | 0x149172e | 0x149172e | 1 | 1 |
| 2 | 0x1491733 | 0x149178d | 2 | 2 |
| 3 | 0x1491794 | 0x14917b7 | 1 | 1 |
| 4 | 0x149178f | 0x1491792 | 1 | 1 |
| 5 | 0x14917b9 | 0x14917bd | 2 | 0 |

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
| call_arg | callee: (ram, 0x1492ceb, 8) |
| call_arg | callee: (ram, 0x10011040, 4) |
| call_arg | callee: (ram, 0x14915b0, 8) |
| call_arg | callee: (ram, 0x148eb36, 8) |
| call_arg | callee: (ram, 0x14915b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __setargv["__setargv"]
    __CRT_INIT_12_caller["__CRT_INIT@12"]
    __CRT_INIT_12_caller --> __setargv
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

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__CRT_INIT@12` | `—` | `0x148f3e9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___initmbctable` | `—` | `0x1492ceb` | `0x149172e` | No | No |  |
| `(ram, 0x10011040, 4)` | `—` | `(ram, 0x10011040, 4)` | `0x1491746` | Yes | No |  |
| `parse_cmdline` | `—` | `0x14915b0` | `0x1491770` | No | No |  |
| `_malloc` | `—` | `0x148eb36` | `0x1491781` | No | No |  |
| `parse_cmdline` | `—` | `0x14915b0` | `0x14917a1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148f491` | __CRT_INIT@12 | — | UNCONDITIONAL_CALL | Yes | Yes |
