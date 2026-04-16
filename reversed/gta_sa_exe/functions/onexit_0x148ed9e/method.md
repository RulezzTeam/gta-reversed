# Function: `__onexit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148ed9e` |
| **Signature** | `_onexit_t __onexit(_onexit_t _Func)` |
| **Return Type** | `typedef _onexit_t _onexit_t *` |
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
 __onexit

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Func | typedef _onexit_t _onexit_t * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x148ed9e\n0x148edc1"]
    BB1["Block 1\n0x148edc3\n0x148edca"]
    BB2["Block 2\n0x148edcc\n0x148edcc"]
    BB3["Block 3\n0x148edce\n0x148eddb"]
    BB4["Block 4\n0x148eddd\n0x148edf0"]
    BB5["Block 5\n0x148edf4\n0x148ee0b"]
    BB6["Block 6\n0x148ee11\n0x148ee1f"]
    BB7["Block 7\n0x148edf2\n0x148edf3"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148ed9e | 0x148edc1 | 0 | 2 |
| 1 | 0x148edc3 | 0x148edca | 1 | 2 |
| 2 | 0x148edcc | 0x148edcc | 1 | 1 |
| 3 | 0x148edce | 0x148eddb | 2 | 2 |
| 4 | 0x148eddd | 0x148edf0 | 1 | 2 |
| 5 | 0x148edf4 | 0x148ee0b | 2 | 1 |
| 6 | 0x148ee11 | 0x148ee1f | 2 | 0 |
| 7 | 0x148edf2 | 0x148edf3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Func` | param | 1 |
| `pvVar2` | local | 3 |
| `sVar1` | local | 1 |
| `sVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Func | typedef _onexit_t _onexit_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14912e3, 8) |
| call_arg | callee: (ram, 0x148ebbd, 8) |
| call_arg | callee: (ram, 0x148ebbd, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (ram, 0x10015f68, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __onexit["__onexit"]
    _atexit_caller["_atexit"]
    _atexit_caller --> __onexit
    __msize_callee["__msize"]
    __onexit -->|"call"| __msize_callee
    _realloc_callee["_realloc"]
    __onexit -->|"call"| _realloc_callee
    _realloc_callee["_realloc"]
    __onexit -->|"call"| _realloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_atexit` | `—` | `0x148ee20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__msize` | `—` | `0x14912e3` | `0x148eda5` | No | No |  |
| `_realloc` | `—` | `0x148ebbd` | `0x148edd2` | No | No |  |
| `_realloc` | `—` | `0x148ebbd` | `0x148ede7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148ee24` | _atexit | — | UNCONDITIONAL_CALL | Yes | Yes |
