# Function: `_calloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1493c69` |
| **Signature** | `void * _calloc(size_t _Count, size_t _Size)` |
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
 _calloc

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Count | typedef size_t uint | stack[4] |
| 1 | _Size | typedef size_t uint | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x1493c69\n0x1493c79"]
    BB1["Block 1\n0x1493c7b\n0x1493c7b"]
    BB2["Block 2\n0x1493c7c\n0x1493c81"]
    BB3["Block 3\n0x1493c83\n0x1493c8a"]
    BB4["Block 4\n0x1493c8c\n0x1493c98"]
    BB5["Block 5\n0x1493c9a\n0x1493ca5"]
    BB6["Block 6\n0x1493cd2\n0x1493ce3"]
    BB7["Block 7\n0x1493ca7\n0x1493cba"]
    BB8["Block 8\n0x1493ce0\n0x1493ce3"]
    BB9["Block 9\n0x1493cbc\n0x1493cc3"]
    BB10["Block 10\n0x1493ce0\n0x1493ce3"]
    BB11["Block 11\n0x1493cc5\n0x1493cce"]
    BB12["Block 12\n0x1493cd0\n0x1493ce3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1493c69 | 0x1493c79 | 0 | 2 |
| 1 | 0x1493c7b | 0x1493c7b | 1 | 1 |
| 2 | 0x1493c7c | 0x1493c81 | 3 | 2 |
| 3 | 0x1493c83 | 0x1493c8a | 1 | 2 |
| 4 | 0x1493c8c | 0x1493c98 | 1 | 2 |
| 5 | 0x1493c9a | 0x1493ca5 | 1 | 2 |
| 6 | 0x1493cd2 | 0x1493ce3 | 1 | 0 |
| 7 | 0x1493ca7 | 0x1493cba | 3 | 2 |
| 8 | 0x1493ce0 | 0x1493ce3 | 1 | 0 |
| 9 | 0x1493cbc | 0x1493cc3 | 2 | 2 |
| 10 | 0x1493ce0 | 0x1493ce3 | 1 | 0 |
| 11 | 0x1493cc5 | 0x1493cce | 1 | 2 |
| 12 | 0x1493cd0 | 0x1493ce3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Count` | param | 1 |
| `_Size` | param | 1 |
| `_Size_00` | local | 1 |
| `_Size_01` | local | 6 |
| `iVar2` | local | 1 |
| `pvVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Count | typedef size_t uint |
| parameter | _Size | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1490f79, 8) |
| call_arg | callee: (ram, 0x10011120, 4) |
| call_arg | callee: (ram, 0x148f8a0, 8) |
| call_arg | callee: (ram, 0x148e8ac, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _calloc["_calloc"]
    ___crtGetStringTypeA_caller["___crtGetStringTypeA"]
    ___crtGetStringTypeA_caller --> _calloc
    ___convertcp_caller["___convertcp"]
    ___convertcp_caller --> _calloc
    ___sbh_alloc_block_callee["___sbh_alloc_block"]
    _calloc -->|"call"| ___sbh_alloc_block_callee
    None_callee[""]
    _calloc --->|"indirect"| None_callee
    __callnewh_callee["__callnewh"]
    _calloc -->|"call"| __callnewh_callee
    _memset_callee["_memset"]
    _calloc -->|"call"| _memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___crtGetStringTypeA` | `—` | `0x1493aaf` |
| `___convertcp` | `—` | `0x1493ee4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___sbh_alloc_block` | `—` | `0x1490f79` | `0x1493c9b` | No | No |  |
| `(ram, 0x10011120, 4)` | `—` | `(ram, 0x10011120, 4)` | `0x1493cb0` | Yes | No |  |
| `__callnewh` | `—` | `0x148f8a0` | `0x1493cc6` | No | No |  |
| `_memset` | `—` | `0x148e8ac` | `0x1493cd6` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1493ba4` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493fd4` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x149404d` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
