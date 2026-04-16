# Function: `__heap_alloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8241b0` |
| **Signature** | `void * __heap_alloc(size_t _Size)` |
| **Return Type** | `void *` |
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
 __heap_alloc

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Size | typedef size_t uint | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x8241b0\n0x8241c6"]
    BB1["Block 1\n0x8241c8\n0x8241ce"]
    BB2["Block 2\n0x8241d0\n0x8241f4"]
    BB3["Block 3\n0x824219\n0x82421e"]
    BB4["Block 4\n0x8241f6\n0x8241f8"]
    BB5["Block 5\n0x8241fa\n0x8241fa"]
    BB6["Block 6\n0x8241fb\n0x824202"]
    BB7["Block 7\n0x824204\n0x824207"]
    BB8["Block 8\n0x82420a\n0x82421e"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8241b0 | 0x8241c6 | 0 | 2 |
| 1 | 0x8241c8 | 0x8241ce | 1 | 2 |
| 2 | 0x8241d0 | 0x8241f4 | 1 | 2 |
| 3 | 0x824219 | 0x82421e | 1 | 0 |
| 4 | 0x8241f6 | 0x8241f8 | 3 | 2 |
| 5 | 0x8241fa | 0x8241fa | 1 | 1 |
| 6 | 0x8241fb | 0x824202 | 2 | 2 |
| 7 | 0x824204 | 0x824207 | 1 | 1 |
| 8 | 0x82420a | 0x82421e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | param | 5 |
| `pvVar1` | local | 1 |
| `pvVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Size | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82adbe, 8) |
| call_arg | callee: (ram, 0x82d1c2, 8) |
| call_arg | callee: (ram, 0x824222, 8) |
| call_arg | callee: (ram, 0x8581f8, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __heap_alloc["__heap_alloc"]
    __nh_malloc_caller["__nh_malloc"]
    __nh_malloc_caller --> __heap_alloc
    __lock_callee["__lock"]
    __heap_alloc -->|"call"| __lock_callee
    ___sbh_alloc_block_callee["___sbh_alloc_block"]
    __heap_alloc -->|"call"| ___sbh_alloc_block_callee
    FUN_00824222_callee["FUN_00824222"]
    __heap_alloc -->|"call"| FUN_00824222_callee
    None_callee[""]
    __heap_alloc -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__nh_malloc` | `—` | `0x82422b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock` | `—` | `0x82adbe` | `0x8241d2` | No | No |  |
| `___sbh_alloc_block` | `—` | `0x82d1c2` | `0x8241dd` | No | No |  |
| `FUN_00824222` | `—` | `0x824222` | `0x8241ea` | No | No |  |
| `0x8581f8` | `—` | `0x8581f8` | `0x824213` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x824236` | __nh_malloc | — | UNCONDITIONAL_CALL | Yes | Yes |
