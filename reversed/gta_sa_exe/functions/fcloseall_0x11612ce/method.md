# Function: `__fcloseall`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11612ce` |
| **Signature** | `int __fcloseall(void)` |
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
 __fcloseall

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x11612ce\n0x11612db"]
    BB1["Block 1\n0x11612dd\n0x11612e7"]
    BB2["Block 2\n0x11612e9\n0x11612ed"]
    BB3["Block 3\n0x11612ef\n0x11612f9"]
    BB4["Block 4\n0x11612fb\n0x11612fb"]
    BB5["Block 5\n0x11612fc\n0x11612ff"]
    BB6["Block 6\n0x1161301\n0x1161317"]
    BB7["Block 7\n0x1161318\n0x116131f"]
    BB8["Block 8\n0x1161321\n0x1161325"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11612ce | 0x11612db | 0 | 2 |
| 1 | 0x11612dd | 0x11612e7 | 2 | 2 |
| 2 | 0x11612e9 | 0x11612ed | 1 | 2 |
| 3 | 0x11612ef | 0x11612f9 | 1 | 2 |
| 4 | 0x11612fb | 0x11612fb | 1 | 1 |
| 5 | 0x11612fc | 0x11612ff | 3 | 2 |
| 6 | 0x1161301 | 0x1161317 | 1 | 1 |
| 7 | 0x1161318 | 0x116131f | 3 | 2 |
| 8 | 0x1161321 | 0x1161325 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115c668, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __fcloseall["__fcloseall"]
    ___endstdio_caller["___endstdio"]
    ___endstdio_caller --> __fcloseall
    _fclose_callee["_fclose"]
    __fcloseall -->|"call"| _fclose_callee
    _free_callee["_free"]
    __fcloseall -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___endstdio` | `—` | `0x115cc13` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_fclose` | `—` | `0x115c668` | `0x11612f0` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x1161309` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115cc21` | ___endstdio | — | UNCONDITIONAL_CALL | Yes | Yes |
