# Function: `copy_environ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x147179d` |
| **Signature** | `undefined copy_environ(void)` |
| **Return Type** | `undefined` |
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
 _copy_environ

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x147179d\n0x14717a7"]
    BB1["Block 1\n0x14717a9\n0x14717aa"]
    BB2["Block 2\n0x14717ab\n0x14717ae"]
    BB3["Block 3\n0x14717ae\n0x14717ae"]
    BB4["Block 4\n0x14717b0\n0x14717b7"]
    BB5["Block 5\n0x14717b9\n0x14717d0"]
    BB6["Block 6\n0x14717d2\n0x14717d9"]
    BB7["Block 7\n0x14717da\n0x14717de"]
    BB8["Block 8\n0x14717f1\n0x14717f3"]
    BB9["Block 9\n0x14717e0\n0x14717f0"]
    BB10["Block 10\n0x14717f5\n0x14717fd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x147179d | 0x14717a7 | 0 | 2 |
| 1 | 0x14717a9 | 0x14717aa | 1 | 0 |
| 2 | 0x14717ab | 0x14717ae | 1 | 1 |
| 3 | 0x14717ae | 0x14717ae | 2 | 2 |
| 4 | 0x14717b0 | 0x14717b7 | 1 | 1 |
| 5 | 0x14717b9 | 0x14717d0 | 1 | 2 |
| 6 | 0x14717d2 | 0x14717d9 | 1 | 1 |
| 7 | 0x14717da | 0x14717de | 2 | 1 |
| 8 | 0x14717f1 | 0x14717f3 | 2 | 2 |
| 9 | 0x14717e0 | 0x14717f0 | 1 | 1 |
| 10 | 0x14717f5 | 0x14717fd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar5` | local | 3 |
| `pcVar4` | local | 4 |
| `piVar2` | local | 3 |
| `puVar3` | local | 1 |
| `puVar6` | local | 3 |
| `unaff_EDI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1469bb8, 8) |
| call_arg | callee: (ram, 0x1469519, 8) |
| call_arg | callee: (ram, 0x14719d3, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    copy_environ["copy_environ"]
    ___crtsetenv_caller["___crtsetenv"]
    ___crtsetenv_caller --> copy_environ
    _malloc_callee["_malloc"]
    copy_environ -->|"call"| _malloc_callee
    __amsg_exit_callee["__amsg_exit"]
    copy_environ -->|"call"| __amsg_exit_callee
    __strdup_callee["__strdup"]
    copy_environ -->|"call"| __strdup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___crtsetenv` | `—` | `0x14717fe` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x1469bb8` | `0x14717c3` | No | No |  |
| `__amsg_exit` | `—` | `0x1469519` | `0x14717d4` | No | No |  |
| `__strdup` | `—` | `0x14719d3` | `0x14717e1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1471850` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |
