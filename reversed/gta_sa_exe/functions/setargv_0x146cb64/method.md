# Function: `__setargv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146cb64` |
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
    BB0["Block 0\n0x146cb64\n0x146cb74"]
    BB1["Block 1\n0x146cb76\n0x146cb76"]
    BB2["Block 2\n0x146cb7b\n0x146cbd5"]
    BB3["Block 3\n0x146cbdc\n0x146cbff"]
    BB4["Block 4\n0x146cbd7\n0x146cbda"]
    BB5["Block 5\n0x146cc01\n0x146cc05"]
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
| 0 | 0x146cb64 | 0x146cb74 | 0 | 2 |
| 1 | 0x146cb76 | 0x146cb76 | 1 | 1 |
| 2 | 0x146cb7b | 0x146cbd5 | 2 | 2 |
| 3 | 0x146cbdc | 0x146cbff | 1 | 1 |
| 4 | 0x146cbd7 | 0x146cbda | 1 | 1 |
| 5 | 0x146cc01 | 0x146cc05 | 2 | 0 |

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
| call_arg | callee: (ram, 0x146fcc9, 8) |
| call_arg | callee: (const, 0xc0950fc0, 4) |
| call_arg | callee: (ram, 0x146c9f8, 8) |
| call_arg | callee: (ram, 0x1469bb8, 8) |
| call_arg | callee: (ram, 0x146c9f8, 8) |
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
| `___initmbctable` | `—` | `0x146fcc9` | `0x146cb76` | No | No |  |
| `(const, 0xc0950fc0, 4)` | `—` | `(const, 0xc0950fc0, 4)` | `0x146cb8e` | Yes | No |  |
| `parse_cmdline` | `—` | `0x146c9f8` | `0x146cbb8` | No | No |  |
| `_malloc` | `—` | `0x1469bb8` | `0x146cbc9` | No | No |  |
| `parse_cmdline` | `—` | `0x146c9f8` | `0x146cbe9` | No | No |  |
