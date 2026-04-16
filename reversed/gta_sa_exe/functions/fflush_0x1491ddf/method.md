# Function: `_fflush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1491ddf` |
| **Signature** | `int _fflush(FILE * _File)` |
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
 _fflush

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _File | FILE * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x1491ddf\n0x1491de6"]
    BB1["Block 1\n0x1491df1\n0x1491dfa"]
    BB2["Block 2\n0x1491e01\n0x1491e05"]
    BB3["Block 3\n0x1491e16\n0x1491e19"]
    BB4["Block 4\n0x1491e07\n0x1491e15"]
    BB5["Block 5\n0x1491dfc\n0x1491e00"]
    BB6["Block 6\n0x1491de8\n0x1491df0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1491ddf | 0x1491de6 | 0 | 2 |
| 1 | 0x1491df1 | 0x1491dfa | 1 | 2 |
| 2 | 0x1491e01 | 0x1491e05 | 1 | 2 |
| 3 | 0x1491e16 | 0x1491e19 | 1 | 0 |
| 4 | 0x1491e07 | 0x1491e15 | 1 | 0 |
| 5 | 0x1491dfc | 0x1491e00 | 1 | 0 |
| 6 | 0x1491de8 | 0x1491df0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | param | 1 |
| `iVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _File | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1491e1a, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1491d82, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x149302b, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _fflush["_fflush"]
    flsall_caller["flsall"]
    flsall_caller --> _fflush
    flsall_callee["flsall"]
    _fflush -->|"call"| flsall_callee
    __flush_callee["__flush"]
    _fflush -->|"call"| __flush_callee
    __commit_callee["__commit"]
    _fflush -->|"call"| __commit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `flsall` | `—` | `0x1491e1a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `flsall` | `—` | `0x1491e1a` | `0x1491de9` | No | No |  |
| `__flush` | `—` | `0x1491d82` | `0x1491df2` | No | No |  |
| `__commit` | `—` | `0x149302b` | `0x1491e0a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1491e47` | flsall | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1491e62` | flsall | — | UNCONDITIONAL_CALL | Yes | Yes |
