# Function: `_calloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115d489` |
| **Signature** | `void * _calloc(size_t _Count, size_t _Size)` |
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
    BB0["Block 0\n0x115d489\n0x115d499"]
    BB1["Block 1\n0x115d49b\n0x115d49b"]
    BB2["Block 2\n0x115d49c\n0x115d4a1"]
    BB3["Block 3\n0x115d4a3\n0x115d4aa"]
    BB4["Block 4\n0x115d4ac\n0x115d4b8"]
    BB5["Block 5\n0x115d4ba\n0x115d4c5"]
    BB6["Block 6\n0x115d4f2\n0x115d503"]
    BB7["Block 7\n0x115d4c7\n0x115d4da"]
    BB8["Block 8\n0x115d500\n0x115d503"]
    BB9["Block 9\n0x115d4dc\n0x115d4e3"]
    BB10["Block 10\n0x115d500\n0x115d503"]
    BB11["Block 11\n0x115d4e5\n0x115d4ee"]
    BB12["Block 12\n0x115d4f0\n0x115d503"]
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
| 0 | 0x115d489 | 0x115d499 | 0 | 2 |
| 1 | 0x115d49b | 0x115d49b | 1 | 1 |
| 2 | 0x115d49c | 0x115d4a1 | 3 | 2 |
| 3 | 0x115d4a3 | 0x115d4aa | 1 | 2 |
| 4 | 0x115d4ac | 0x115d4b8 | 1 | 2 |
| 5 | 0x115d4ba | 0x115d4c5 | 1 | 2 |
| 6 | 0x115d4f2 | 0x115d503 | 1 | 0 |
| 7 | 0x115d4c7 | 0x115d4da | 3 | 2 |
| 8 | 0x115d500 | 0x115d503 | 1 | 0 |
| 9 | 0x115d4dc | 0x115d4e3 | 2 | 2 |
| 10 | 0x115d500 | 0x115d503 | 1 | 0 |
| 11 | 0x115d4e5 | 0x115d4ee | 1 | 2 |
| 12 | 0x115d4f0 | 0x115d503 | 1 | 0 |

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
| call_arg | callee: (ram, 0x115ef01, 8) |
| call_arg | callee: (ram, 0x15577b2, 4) |
| call_arg | callee: (ram, 0x115f1fd, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _calloc["_calloc"]
    FUN_0113f930_caller["FUN_0113f930"]
    FUN_0113f930_caller --> _calloc
    FUN_0113ff80_caller["FUN_0113ff80"]
    FUN_0113ff80_caller --> _calloc
    ___convertcp_caller["___convertcp"]
    ___convertcp_caller --> _calloc
    ___crtGetStringTypeA_caller["___crtGetStringTypeA"]
    ___crtGetStringTypeA_caller --> _calloc
    FUN_0113fcc0_caller["FUN_0113fcc0"]
    FUN_0113fcc0_caller --> _calloc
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
| `FUN_0113f930` | `—` | `0x113f930` |
| `FUN_0113ff80` | `—` | `0x113ff80` |
| `___convertcp` | `—` | `0x11637df` |
| `___crtGetStringTypeA` | `—` | `0x11639a8` |
| `FUN_0113fcc0` | `—` | `0x113fcc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___sbh_alloc_block` | `—` | `0x115ef01` | `0x115d4bb` | No | No |  |
| `(ram, 0x15577b2, 4)` | `—` | `(ram, 0x15577b2, 4)` | `0x115d4d0` | Yes | No |  |
| `__callnewh` | `—` | `0x115f1fd` | `0x115d4e6` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x115d4f6` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11638cf` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1163948` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1163a9d` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f9be` | FUN_0113f930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f9e3` | FUN_0113f930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113fce4` | FUN_0113fcc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113fdb7` | FUN_0113fcc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ffab` | FUN_0113ff80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ffe5` | FUN_0113ff80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1140118` | FUN_0113ff80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115cb8f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115cba8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
