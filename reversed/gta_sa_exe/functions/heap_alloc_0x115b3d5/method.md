# Function: `__heap_alloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115b3d5` |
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
    BB0["Block 0\n0x115b3d5\n0x115b3e1"]
    BB1["Block 1\n0x115b3e3\n0x115b3e9"]
    BB2["Block 2\n0x115b3eb\n0x115b3f4"]
    BB3["Block 3\n0x115b419\n0x115b41a"]
    BB4["Block 4\n0x115b3f6\n0x115b3f8"]
    BB5["Block 5\n0x115b3fa\n0x115b3fa"]
    BB6["Block 6\n0x115b3fb\n0x115b402"]
    BB7["Block 7\n0x115b404\n0x115b407"]
    BB8["Block 8\n0x115b40a\n0x115b41a"]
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
| 0 | 0x115b3d5 | 0x115b3e1 | 0 | 2 |
| 1 | 0x115b3e3 | 0x115b3e9 | 1 | 2 |
| 2 | 0x115b3eb | 0x115b3f4 | 1 | 2 |
| 3 | 0x115b419 | 0x115b41a | 1 | 0 |
| 4 | 0x115b3f6 | 0x115b3f8 | 3 | 2 |
| 5 | 0x115b3fa | 0x115b3fa | 1 | 1 |
| 6 | 0x115b3fb | 0x115b402 | 2 | 2 |
| 7 | 0x115b404 | 0x115b407 | 1 | 1 |
| 8 | 0x115b40a | 0x115b41a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | param | 5 |
| `pvVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Size | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115ef01, 8) |
| call_arg | callee: (ram, 0x15577b2, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __heap_alloc["__heap_alloc"]
    __nh_malloc_caller["__nh_malloc"]
    __nh_malloc_caller --> __heap_alloc
    ___sbh_alloc_block_callee["___sbh_alloc_block"]
    __heap_alloc -->|"call"| ___sbh_alloc_block_callee
    None_callee[""]
    __heap_alloc --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__nh_malloc` | `—` | `0x115b41b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___sbh_alloc_block` | `—` | `0x115ef01` | `0x115b3ec` | No | No |  |
| `(ram, 0x15577b2, 4)` | `—` | `(ram, 0x15577b2, 4)` | `0x115b413` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115b426` | __nh_malloc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1424680` | — | __heap_alloc | — | READ | Yes | Yes |
