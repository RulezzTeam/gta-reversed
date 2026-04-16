# Function: `__nh_malloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115b41b` |
| **Signature** | `void * __nh_malloc(size_t _Size, int _NhFlag)` |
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
 __nh_malloc

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Size | typedef size_t uint | stack[4] |
| 1 | _NhFlag | int | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x115b41b\n0x115b420"]
    BB1["Block 1\n0x115b422\n0x115b42e"]
    BB2["Block 2\n0x115b446\n0x115b446"]
    BB3["Block 3\n0x115b430\n0x115b434"]
    BB4["Block 4\n0x115b446\n0x115b446"]
    BB5["Block 5\n0x115b436\n0x115b442"]
    BB6["Block 6\n0x115b444\n0x115b446"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115b41b | 0x115b420 | 0 | 2 |
| 1 | 0x115b422 | 0x115b42e | 2 | 2 |
| 2 | 0x115b446 | 0x115b446 | 1 | 0 |
| 3 | 0x115b430 | 0x115b434 | 1 | 2 |
| 4 | 0x115b446 | 0x115b446 | 1 | 0 |
| 5 | 0x115b436 | 0x115b442 | 1 | 2 |
| 6 | 0x115b444 | 0x115b446 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_NhFlag` | param | 1 |
| `_Size` | param | 1 |
| `iVar2` | local | 1 |
| `pvVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Size | typedef size_t uint |
| parameter | _NhFlag | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b3d5, 8) |
| call_arg | callee: (ram, 0x115f1fd, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __nh_malloc["__nh_malloc"]
    operator_new_caller["operator_new"]
    operator_new_caller --> __nh_malloc
    _malloc_caller["_malloc"]
    _malloc_caller --> __nh_malloc
    __heap_alloc_callee["__heap_alloc"]
    __nh_malloc -->|"call"| __heap_alloc_callee
    __callnewh_callee["__callnewh"]
    __nh_malloc -->|"call"| __callnewh_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `operator_new` | `—` | `0x115c14d` |
| `_malloc` | `—` | `0x115b447` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__heap_alloc` | `—` | `0x115b3d5` | `0x115b426` | No | No |  |
| `__callnewh` | `—` | `0x115f1fd` | `0x115b43a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115b451` | _malloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115c153` | operator_new | — | UNCONDITIONAL_CALL | Yes | Yes |
