# Function: `_fclose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b5807` |
| **Signature** | `int _fclose(FILE * _File)` |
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
 _fclose

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _File | FILE * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x14b5807\n0x14b5815"]
    BB1["Block 1\n0x14b581c\n0x14b581e"]
    BB2["Block 2\n0x14b5820\n0x14b583b"]
    BB3["Block 3\n0x14b5842\n0x14b5847"]
    BB4["Block 4\n0x14b5849\n0x14b5853"]
    BB5["Block 5\n0x14b583d\n0x14b5840"]
    BB6["Block 6\n0x14b5817\n0x14b581a"]
    BB7["Block 7\n0x14b5856\n0x14b585c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b5807 | 0x14b5815 | 0 | 2 |
| 1 | 0x14b581c | 0x14b581e | 1 | 2 |
| 2 | 0x14b5820 | 0x14b583b | 1 | 2 |
| 3 | 0x14b5842 | 0x14b5847 | 1 | 2 |
| 4 | 0x14b5849 | 0x14b5853 | 1 | 1 |
| 5 | 0x14b583d | 0x14b5840 | 1 | 1 |
| 6 | 0x14b5817 | 0x14b581a | 1 | 1 |
| 7 | 0x14b5856 | 0x14b585c | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | param | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _File | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14b4347, 8) |
| call_arg | callee: (ram, 0x14b60cf, 8) |
| call_arg | callee: (ram, 0x14b601c, 8) |
| call_arg | callee: (ram, 0x14b02bc, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _fclose["_fclose"]
    __flush_callee["__flush"]
    _fclose -->|"call"| __flush_callee
    __freebuf_callee["__freebuf"]
    _fclose -->|"call"| __freebuf_callee
    __close_callee["__close"]
    _fclose -->|"call"| __close_callee
    _free_callee["_free"]
    _fclose -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__flush` | `—` | `0x14b4347` | `0x14b5821` | No | No |  |
| `__freebuf` | `—` | `0x14b60cf` | `0x14b5829` | No | No |  |
| `__close` | `—` | `0x14b601c` | `0x14b5831` | No | No |  |
| `_free` | `—` | `0x14b02bc` | `0x14b584a` | No | No |  |
