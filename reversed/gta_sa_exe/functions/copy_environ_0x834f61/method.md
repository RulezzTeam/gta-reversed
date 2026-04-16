# Function: `copy_environ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x834f61` |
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
    BB0["Block 0\n0x834f61\n0x834f6b"]
    BB1["Block 1\n0x834f6d\n0x834f6e"]
    BB2["Block 2\n0x834f6f\n0x834f72"]
    BB3["Block 3\n0x834f72\n0x834f72"]
    BB4["Block 4\n0x834f74\n0x834f7b"]
    BB5["Block 5\n0x834f7d\n0x834f94"]
    BB6["Block 6\n0x834f96\n0x834f9d"]
    BB7["Block 7\n0x834f9e\n0x834fa2"]
    BB8["Block 8\n0x834fb5\n0x834fb7"]
    BB9["Block 9\n0x834fa4\n0x834fb4"]
    BB10["Block 10\n0x834fb9\n0x834fc1"]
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
| 0 | 0x834f61 | 0x834f6b | 0 | 2 |
| 1 | 0x834f6d | 0x834f6e | 1 | 0 |
| 2 | 0x834f6f | 0x834f72 | 1 | 1 |
| 3 | 0x834f72 | 0x834f72 | 2 | 2 |
| 4 | 0x834f74 | 0x834f7b | 1 | 1 |
| 5 | 0x834f7d | 0x834f94 | 1 | 2 |
| 6 | 0x834f96 | 0x834f9d | 1 | 1 |
| 7 | 0x834f9e | 0x834fa2 | 2 | 1 |
| 8 | 0x834fb5 | 0x834fb7 | 2 | 2 |
| 9 | 0x834fa4 | 0x834fb4 | 1 | 1 |
| 10 | 0x834fb9 | 0x834fc1 | 1 | 0 |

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
| call_arg | callee: (ram, 0x824257, 8) |
| call_arg | callee: (ram, 0x8244d1, 8) |
| call_arg | callee: (ram, 0x82514c, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    copy_environ["copy_environ"]
    FUN_00834fc2_caller["FUN_00834fc2"]
    FUN_00834fc2_caller --> copy_environ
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
| `FUN_00834fc2` | `—` | `0x834fc2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x824257` | `0x834f87` | No | No |  |
| `__amsg_exit` | `—` | `0x8244d1` | `0x834f98` | No | No |  |
| `__strdup` | `—` | `0x82514c` | `0x834fa5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x835009` | FUN_00834fc2 | — | UNCONDITIONAL_CALL | Yes | Yes |
