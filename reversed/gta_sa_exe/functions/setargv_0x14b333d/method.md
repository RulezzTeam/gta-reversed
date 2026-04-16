# Function: `__setargv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b333d` |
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
    BB0["Block 0\n0x14b333d\n0x14b334d"]
    BB1["Block 1\n0x14b334f\n0x14b334f"]
    BB2["Block 2\n0x14b3354\n0x14b33ae"]
    BB3["Block 3\n0x14b33b5\n0x14b33d8"]
    BB4["Block 4\n0x14b33b0\n0x14b33b3"]
    BB5["Block 5\n0x14b33da\n0x14b33de"]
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
| 0 | 0x14b333d | 0x14b334d | 0 | 2 |
| 1 | 0x14b334f | 0x14b334f | 1 | 1 |
| 2 | 0x14b3354 | 0x14b33ae | 2 | 2 |
| 3 | 0x14b33b5 | 0x14b33d8 | 1 | 1 |
| 4 | 0x14b33b0 | 0x14b33b3 | 1 | 1 |
| 5 | 0x14b33da | 0x14b33de | 2 | 0 |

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
| call_arg | callee: (ram, 0x14b534a, 8) |
| call_arg | callee: (const, 0x5138244c, 4) |
| call_arg | callee: (ram, 0x14b31d1, 8) |
| call_arg | callee: (ram, 0x14b0366, 8) |
| call_arg | callee: (ram, 0x14b31d1, 8) |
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
| `___initmbctable` | `—` | `0x14b534a` | `0x14b334f` | No | No |  |
| `(const, 0x5138244c, 4)` | `—` | `(const, 0x5138244c, 4)` | `0x14b3367` | Yes | No |  |
| `parse_cmdline` | `—` | `0x14b31d1` | `0x14b3391` | No | No |  |
| `_malloc` | `—` | `0x14b0366` | `0x14b33a2` | No | No |  |
| `parse_cmdline` | `—` | `0x14b31d1` | `0x14b33c2` | No | No |  |
