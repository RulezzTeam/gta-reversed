# Function: `_fflush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x823e86` |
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

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x823e86\n0x823e97"]
    BB1["Block 1\n0x823ea2\n0x823ec3"]
    BB2["Block 2\n0x823e99\n0x823ea0"]
    BB3["Block 3\n0x823ec6\n0x823ecb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x823e86 | 0x823e97 | 0 | 2 |
| 1 | 0x823ea2 | 0x823ec3 | 1 | 1 |
| 2 | 0x823e99 | 0x823ea0 | 1 | 1 |
| 3 | 0x823ec6 | 0x823ecb | 2 | 0 |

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
| call_arg | callee: (ram, 0x823db1, 8) |
| call_arg | callee: (ram, 0x823fa2, 8) |
| call_arg | callee: (ram, 0x823d83, 8) |
| call_arg | callee: (ram, 0x823ecc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _fflush["_fflush"]
    FUN_005c88f0_caller["FUN_005c88f0"]
    FUN_005c88f0_caller --> _fflush
    flsall_callee["flsall"]
    _fflush -->|"call"| flsall_callee
    __lock_file_callee["__lock_file"]
    _fflush -->|"call"| __lock_file_callee
    __fflush_lk_callee["__fflush_lk"]
    _fflush -->|"call"| __fflush_lk_callee
    FUN_00823ecc_callee["FUN_00823ecc"]
    _fflush -->|"call"| FUN_00823ecc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c88f0` | `—` | `0x5c88f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `flsall` | `—` | `0x823db1` | `0x823e9a` | No | No |  |
| `__lock_file` | `—` | `0x823fa2` | `0x823ea5` | No | No |  |
| `__fflush_lk` | `—` | `0x823d83` | `0x823eb1` | No | No |  |
| `FUN_00823ecc` | `—` | `0x823ecc` | `0x823ebe` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c8932` | FUN_005c88f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8041d2` | FUN_00804140 | — | DATA | No | Yes |
