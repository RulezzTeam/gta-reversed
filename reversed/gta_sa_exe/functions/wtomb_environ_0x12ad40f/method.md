# Function: `___wtomb_environ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12ad40f` |
| **Signature** | `int ___wtomb_environ(void)` |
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
 ___wtomb_environ

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x12ad40f\n0x12ad426"]
    BB1["Block 1\n0x12ad426\n0x12ad426"]
    BB2["Block 2\n0x12ad48a\n0x12ad490"]
    BB3["Block 3\n0x12ad42e\n0x12ad43e"]
    BB4["Block 4\n0x12ad440\n0x12ad44c"]
    BB5["Block 5\n0x12ad48c\n0x12ad49d"]
    BB6["Block 6\n0x12ad44e\n0x12ad45e"]
    BB7["Block 7\n0x12ad48c\n0x12ad49d"]
    BB8["Block 8\n0x12ad460\n0x12ad46e"]
    BB9["Block 9\n0x12ad470\n0x12ad473"]
    BB10["Block 10\n0x12ad475\n0x12ad47e"]
    BB11["Block 11\n0x12ad481\n0x12ad488"]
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
| 0 | 0x12ad40f | 0x12ad426 | 0 | 1 |
| 1 | 0x12ad426 | 0x12ad426 | 2 | 2 |
| 2 | 0x12ad48a | 0x12ad490 | 1 | 0 |
| 3 | 0x12ad42e | 0x12ad43e | 1 | 2 |
| 4 | 0x12ad440 | 0x12ad44c | 1 | 2 |
| 5 | 0x12ad48c | 0x12ad49d | 2 | 0 |
| 6 | 0x12ad44e | 0x12ad45e | 1 | 2 |
| 7 | 0x12ad48c | 0x12ad49d | 1 | 0 |
| 8 | 0x12ad460 | 0x12ad46e | 1 | 2 |
| 9 | 0x12ad470 | 0x12ad473 | 1 | 2 |
| 10 | 0x12ad475 | 0x12ad47e | 1 | 1 |
| 11 | 0x12ad481 | 0x12ad488 | 3 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | local | 1 |
| `iVar2` | local | 5 |
| `pcStack_8` | local | 11 |
| `pcVar1` | local | 1 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x100000eb, 4) |
| call_arg | callee: (ram, 0x115b447, 8) |
| call_arg | callee: (unique, 0x100000eb, 4) |
| call_arg | callee: (ram, 0x12ada12, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x115b39d, 8) |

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
| `___crtsetenv` | `—` | `0x12ada12` |
| `_getenv` | `—` | `0x12ad149` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x100000eb, 4)` | `—` | `(unique, 0x100000eb, 4)` | `0x12ad437` | Yes | No |  |
| `_malloc` | `—` | `0x115b447` | `0x12ad441` | No | No |  |
| `(unique, 0x100000eb, 4)` | `—` | `(unique, 0x100000eb, 4)` | `0x12ad45a` | Yes | No |  |
| `___crtsetenv` | `—` | `0x12ada12` | `0x12ad465` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x12ad478` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x12ad494` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_0142281c` | `0x142281c` | .data | 2 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12ad16b` | _getenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ada7f` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
