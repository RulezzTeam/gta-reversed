# Function: `_fflush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115cc84` |
| **Signature** | `int _fflush(FILE * _File)` |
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
    BB0["Block 0\n0x115cc84\n0x115cc8b"]
    BB1["Block 1\n0x115cc96\n0x115cc9f"]
    BB2["Block 2\n0x115cca6\n0x115ccaa"]
    BB3["Block 3\n0x115ccbb\n0x115ccbe"]
    BB4["Block 4\n0x115ccac\n0x115ccba"]
    BB5["Block 5\n0x115cca1\n0x115cca5"]
    BB6["Block 6\n0x115cc8d\n0x115cc95"]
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
| 0 | 0x115cc84 | 0x115cc8b | 0 | 2 |
| 1 | 0x115cc96 | 0x115cc9f | 1 | 2 |
| 2 | 0x115cca6 | 0x115ccaa | 1 | 2 |
| 3 | 0x115ccbb | 0x115ccbe | 1 | 0 |
| 4 | 0x115ccac | 0x115ccba | 1 | 0 |
| 5 | 0x115cca1 | 0x115cca5 | 1 | 0 |
| 6 | 0x115cc8d | 0x115cc95 | 1 | 0 |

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
| call_arg | callee: (ram, 0x115ccbf, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x115cc27, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1161326, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _fflush["_fflush"]
    __assert_caller["__assert"]
    __assert_caller --> _fflush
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
| `__assert` | `—` | `0x12aa950` |
| `flsall` | `—` | `0x115ccbf` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `flsall` | `—` | `0x115ccbf` | `0x115cc8e` | No | No |  |
| `__flush` | `—` | `0x115cc27` | `0x115cc97` | No | No |  |
| `__commit` | `—` | `0x1161326` | `0x115ccaf` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115ccec` | flsall | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115cd07` | flsall | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aad18` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
