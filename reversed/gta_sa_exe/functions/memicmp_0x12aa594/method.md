# Function: `__memicmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12aa594` |
| **Signature** | `int __memicmp(void * _Buf1, void * _Buf2, size_t _Size)` |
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
 __memicmp

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Buf1 | void * | stack[4] |
| 1 | _Buf2 | void * | stack[8] |
| 2 | _Size | typedef size_t uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x12aa594\n0x12aa5aa"]
    BB1["Block 1\n0x12aa5be\n0x12aa5be"]
    BB2["Block 2\n0x12aa5c0\n0x12aa5c5"]
    BB3["Block 3\n0x12aa5c7\n0x12aa5e5"]
    BB4["Block 4\n0x12aa5e7\n0x12aa5e9"]
    BB5["Block 5\n0x12aa5ac\n0x12aa5b9"]
    BB6["Block 6\n0x12aa5eb\n0x12aa5ef"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12aa594 | 0x12aa5aa | 0 | 2 |
| 1 | 0x12aa5be | 0x12aa5be | 2 | 2 |
| 2 | 0x12aa5c0 | 0x12aa5c5 | 1 | 2 |
| 3 | 0x12aa5c7 | 0x12aa5e5 | 1 | 1 |
| 4 | 0x12aa5e7 | 0x12aa5e9 | 2 | 1 |
| 5 | 0x12aa5ac | 0x12aa5b9 | 1 | 1 |
| 6 | 0x12aa5eb | 0x12aa5ef | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Buf1` | param | 3 |
| `_Buf2` | param | 3 |
| `_Size` | param | 3 |
| `iVar1` | local | 3 |
| `iVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Buf1 | void * |
| parameter | _Buf2 | void * |
| parameter | _Size | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12ab6b0, 8) |
| call_arg | callee: (ram, 0x115c403, 8) |
| call_arg | callee: (ram, 0x115c403, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __memicmp["__memicmp"]
    FUN_011d2020_caller["FUN_011d2020"]
    FUN_011d2020_caller --> __memicmp
    ___ascii_memicmp_callee["___ascii_memicmp"]
    __memicmp -->|"call"| ___ascii_memicmp_callee
    _tolower_callee["_tolower"]
    __memicmp -->|"call"| _tolower_callee
    _tolower_callee["_tolower"]
    __memicmp -->|"call"| _tolower_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011d2020` | `—` | `0x11d2020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___ascii_memicmp` | `—` | `0x12ab6b0` | `0x12aa5b1` | No | No |  |
| `_tolower` | `—` | `0x115c403` | `0x12aa5cb` | No | No |  |
| `_tolower` | `—` | `0x115c403` | `0x12aa5d7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11d20ba` | FUN_011d2020 | — | UNCONDITIONAL_CALL | Yes | Yes |
