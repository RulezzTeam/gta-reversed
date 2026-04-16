# Function: `__msize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x828c4a` |
| **Signature** | `size_t __msize(void * _Memory)` |
| **Return Type** | `typedef size_t uint` |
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
 __msize

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Memory | void * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x828c4a\n0x828c5d"]
    BB1["Block 1\n0x828c5f\n0x828c7a"]
    BB2["Block 2\n0x828c7c\n0x828c85"]
    BB3["Block 3\n0x828c8a\n0x828c97"]
    BB4["Block 4\n0x828cac\n0x828cb3"]
    BB5["Block 5\n0x828c99\n0x828cb3"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x828c4a | 0x828c5d | 0 | 2 |
| 1 | 0x828c5f | 0x828c7a | 1 | 2 |
| 2 | 0x828c7c | 0x828c85 | 1 | 1 |
| 3 | 0x828c8a | 0x828c97 | 2 | 2 |
| 4 | 0x828cac | 0x828cb3 | 1 | 0 |
| 5 | 0x828c99 | 0x828cb3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `SVar2` | local | 1 |
| `_Memory` | param | 1 |
| `iVar1` | local | 1 |
| `sStack_24` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Memory | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82adbe, 8) |
| call_arg | callee: (ram, 0x82c59e, 8) |
| call_arg | callee: (ram, 0x828cb7, 8) |
| call_arg | callee: (ram, 0x8581d8, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __msize["__msize"]
    __onexit_lk_caller["__onexit_lk"]
    __onexit_lk_caller --> __msize
    __lock_callee["__lock"]
    __msize -->|"call"| __lock_callee
    ___sbh_find_block_callee["___sbh_find_block"]
    __msize -->|"call"| ___sbh_find_block_callee
    FUN_00828cb7_callee["FUN_00828cb7"]
    __msize -->|"call"| FUN_00828cb7_callee
    None_callee[""]
    __msize -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__onexit_lk` | `—` | `0x821c3e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock` | `—` | `0x82adbe` | `0x828c61` | No | No |  |
| `___sbh_find_block` | `—` | `0x82c59e` | `0x828c6f` | No | No |  |
| `FUN_00828cb7` | `—` | `0x828cb7` | `0x828c8e` | No | No |  |
| `0x8581d8` | `—` | `0x8581d8` | `0x828ca4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x821c45` | __onexit_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
