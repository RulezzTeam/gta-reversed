# Function: `__nh_malloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c2064` |
| **Signature** | `void * __nh_malloc(size_t _Size, int _NhFlag)` |
| **Return Type** | `void *` |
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
    BB0["Block 0\n0x14c2064\n0x14c2069"]
    BB1["Block 1\n0x14c206b\n0x14c2077"]
    BB2["Block 2\n0x14c208f\n0x14c208f"]
    BB3["Block 3\n0x14c2079\n0x14c207d"]
    BB4["Block 4\n0x14c208f\n0x14c208f"]
    BB5["Block 5\n0x14c207f\n0x14c208b"]
    BB6["Block 6\n0x14c208d\n0x14c208f"]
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
| 0 | 0x14c2064 | 0x14c2069 | 0 | 2 |
| 1 | 0x14c206b | 0x14c2077 | 2 | 2 |
| 2 | 0x14c208f | 0x14c208f | 1 | 0 |
| 3 | 0x14c2079 | 0x14c207d | 1 | 2 |
| 4 | 0x14c208f | 0x14c208f | 1 | 0 |
| 5 | 0x14c207f | 0x14c208b | 1 | 2 |
| 6 | 0x14c208d | 0x14c208f | 2 | 0 |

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
| call_arg | callee: (ram, 0x14c2090, 8) |
| call_arg | callee: (ram, 0x14c3e0a, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __nh_malloc["__nh_malloc"]
    _malloc_caller["_malloc"]
    _malloc_caller --> __nh_malloc
    FUN_014c2090_callee["FUN_014c2090"]
    __nh_malloc -->|"call"| FUN_014c2090_callee
    FUN_014c3e0a_callee["FUN_014c3e0a"]
    __nh_malloc -->|"call"| FUN_014c3e0a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_malloc` | `—` | `0x14c2052` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014c2090` | `—` | `0x14c2090` | `0x14c206f` | No | No |  |
| `FUN_014c3e0a` | `—` | `0x14c3e0a` | `0x14c2083` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c205c` | _malloc | — | UNCONDITIONAL_CALL | Yes | Yes |
