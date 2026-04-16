# Function: `copy_environ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12ad9b1` |
| **Signature** | `undefined copy_environ(void)` |
| **Return Type** | `undefined` |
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
 _copy_environ

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x12ad9b1\n0x12ad9bb"]
    BB1["Block 1\n0x12ad9bd\n0x12ad9be"]
    BB2["Block 2\n0x12ad9bf\n0x12ad9c2"]
    BB3["Block 3\n0x12ad9c2\n0x12ad9c2"]
    BB4["Block 4\n0x12ad9c4\n0x12ad9cb"]
    BB5["Block 5\n0x12ad9cd\n0x12ad9e4"]
    BB6["Block 6\n0x12ad9e6\n0x12ad9ed"]
    BB7["Block 7\n0x12ad9ee\n0x12ad9f2"]
    BB8["Block 8\n0x12ada05\n0x12ada07"]
    BB9["Block 9\n0x12ad9f4\n0x12ada04"]
    BB10["Block 10\n0x12ada09\n0x12ada11"]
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
| 0 | 0x12ad9b1 | 0x12ad9bb | 0 | 2 |
| 1 | 0x12ad9bd | 0x12ad9be | 1 | 0 |
| 2 | 0x12ad9bf | 0x12ad9c2 | 1 | 1 |
| 3 | 0x12ad9c2 | 0x12ad9c2 | 2 | 2 |
| 4 | 0x12ad9c4 | 0x12ad9cb | 1 | 1 |
| 5 | 0x12ad9cd | 0x12ad9e4 | 1 | 2 |
| 6 | 0x12ad9e6 | 0x12ad9ed | 1 | 1 |
| 7 | 0x12ad9ee | 0x12ad9f2 | 2 | 1 |
| 8 | 0x12ada05 | 0x12ada07 | 2 | 2 |
| 9 | 0x12ad9f4 | 0x12ada04 | 1 | 1 |
| 10 | 0x12ada09 | 0x12ada11 | 1 | 0 |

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
| call_arg | callee: (ram, 0x115b447, 8) |
| call_arg | callee: (ram, 0x115c217, 8) |
| call_arg | callee: (ram, 0x12adbe7, 8) |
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
| `___crtsetenv` | `—` | `0x12ada12` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x115b447` | `0x12ad9d7` | No | No |  |
| `__amsg_exit` | `—` | `0x115c217` | `0x12ad9e8` | No | No |  |
| `__strdup` | `—` | `0x12adbe7` | `0x12ad9f5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12ada64` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |
