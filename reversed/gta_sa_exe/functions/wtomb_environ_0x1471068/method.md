# Function: `___wtomb_environ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1471068` |
| **Signature** | `int ___wtomb_environ(void)` |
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
 ___wtomb_environ

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x1471068\n0x147107f"]
    BB1["Block 1\n0x147107f\n0x147107f"]
    BB2["Block 2\n0x14710e3\n0x14710e9"]
    BB3["Block 3\n0x1471087\n0x1471097"]
    BB4["Block 4\n0x1471099\n0x14710a5"]
    BB5["Block 5\n0x14710e5\n0x14710f6"]
    BB6["Block 6\n0x14710a7\n0x14710b7"]
    BB7["Block 7\n0x14710e5\n0x14710f6"]
    BB8["Block 8\n0x14710b9\n0x14710c7"]
    BB9["Block 9\n0x14710c9\n0x14710cc"]
    BB10["Block 10\n0x14710ce\n0x14710d7"]
    BB11["Block 11\n0x14710da\n0x14710e1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1471068 | 0x147107f | 0 | 1 |
| 1 | 0x147107f | 0x147107f | 2 | 2 |
| 2 | 0x14710e3 | 0x14710e9 | 1 | 0 |
| 3 | 0x1471087 | 0x1471097 | 1 | 2 |
| 4 | 0x1471099 | 0x14710a5 | 1 | 2 |
| 5 | 0x14710e5 | 0x14710f6 | 2 | 0 |
| 6 | 0x14710a7 | 0x14710b7 | 1 | 2 |
| 7 | 0x14710e5 | 0x14710f6 | 1 | 0 |
| 8 | 0x14710b9 | 0x14710c7 | 1 | 2 |
| 9 | 0x14710c9 | 0x14710cc | 1 | 2 |
| 10 | 0x14710ce | 0x14710d7 | 1 | 1 |
| 11 | 0x14710da | 0x14710e1 | 3 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | local | 1 |
| `iVar1` | local | 5 |
| `pcStack_8` | local | 11 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x4188180c, 4) |
| call_arg | callee: (ram, 0x1469bb8, 8) |
| call_arg | callee: (const, 0x4188180c, 4) |
| call_arg | callee: (ram, 0x14717fe, 8) |
| call_arg | callee: (ram, 0x1469d14, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1469d14, 8) |

## Call Graph

```mermaid
flowchart LR
    ___wtomb_environ["___wtomb_environ"]
    ___crtsetenv_caller["___crtsetenv"]
    ___crtsetenv_caller --> ___wtomb_environ
    _getenv_caller["_getenv"]
    _getenv_caller --> ___wtomb_environ
    None_callee[""]
    ___wtomb_environ --->|"indirect"| None_callee
    _malloc_callee["_malloc"]
    ___wtomb_environ -->|"call"| _malloc_callee
    None_callee[""]
    ___wtomb_environ --->|"indirect"| None_callee
    ___crtsetenv_callee["___crtsetenv"]
    ___wtomb_environ -->|"call"| ___crtsetenv_callee
    _free_callee["_free"]
    ___wtomb_environ -->|"call"| _free_callee
    _free_callee["_free"]
    ___wtomb_environ -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___crtsetenv` | `—` | `0x14717fe` |
| `_getenv` | `—` | `0x1470659` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x4188180c, 4)` | `—` | `(const, 0x4188180c, 4)` | `0x1471090` | Yes | No |  |
| `_malloc` | `—` | `0x1469bb8` | `0x147109a` | No | No |  |
| `(const, 0x4188180c, 4)` | `—` | `(const, 0x4188180c, 4)` | `0x14710b3` | Yes | No |  |
| `___crtsetenv` | `—` | `0x14717fe` | `0x14710be` | No | No |  |
| `_free` | `—` | `0x1469d14` | `0x14710d1` | No | No |  |
| `_free` | `—` | `0x1469d14` | `0x14710ed` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_004276e4` | `0x4276e4` | .text | 1 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x147067b` | _getenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x147186b` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .text | rx | 1 | 0 |
