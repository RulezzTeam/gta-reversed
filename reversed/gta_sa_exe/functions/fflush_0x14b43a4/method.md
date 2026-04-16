# Function: `_fflush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b43a4` |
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
    BB0["Block 0\n0x14b43a4\n0x14b43ab"]
    BB1["Block 1\n0x14b43b6\n0x14b43bf"]
    BB2["Block 2\n0x14b43c6\n0x14b43ca"]
    BB3["Block 3\n0x14b43db\n0x14b43de"]
    BB4["Block 4\n0x14b43cc\n0x14b43da"]
    BB5["Block 5\n0x14b43c1\n0x14b43c5"]
    BB6["Block 6\n0x14b43ad\n0x14b43b5"]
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
| 0 | 0x14b43a4 | 0x14b43ab | 0 | 2 |
| 1 | 0x14b43b6 | 0x14b43bf | 1 | 2 |
| 2 | 0x14b43c6 | 0x14b43ca | 1 | 2 |
| 3 | 0x14b43db | 0x14b43de | 1 | 0 |
| 4 | 0x14b43cc | 0x14b43da | 1 | 0 |
| 5 | 0x14b43c1 | 0x14b43c5 | 1 | 0 |
| 6 | 0x14b43ad | 0x14b43b5 | 1 | 0 |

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
| call_arg | callee: (ram, 0x14b43df, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x14b4347, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x14b55f9, 8) |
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
| `flsall` | `—` | `0x14b43df` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `flsall` | `—` | `0x14b43df` | `0x14b43ae` | No | No |  |
| `__flush` | `—` | `0x14b4347` | `0x14b43b7` | No | No |  |
| `__commit` | `—` | `0x14b55f9` | `0x14b43cf` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b440c` | flsall | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b4427` | flsall | — | UNCONDITIONAL_CALL | Yes | Yes |
