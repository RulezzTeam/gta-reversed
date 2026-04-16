# Function: `__callnewh`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148f8a0` |
| **Signature** | `int __callnewh(size_t _Size)` |
| **Return Type** | `int` |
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
 __callnewh

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Size | typedef size_t uint | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x148f8a0\n0x148f8a7"]
    BB1["Block 1\n0x148f8a9\n0x148f8b2"]
    BB2["Block 2\n0x148f8b8\n0x148f8ba"]
    BB3["Block 3\n0x148f8b4\n0x148f8b7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148f8a0 | 0x148f8a7 | 0 | 2 |
| 1 | 0x148f8a9 | 0x148f8b2 | 1 | 2 |
| 2 | 0x148f8b8 | 0x148f8ba | 2 | 0 |
| 3 | 0x148f8b4 | 0x148f8b7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | param | 1 |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Size | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10014980, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __callnewh["__callnewh"]
    operator_new_caller["operator_new"]
    operator_new_caller --> __callnewh
    _calloc_caller["_calloc"]
    _calloc_caller --> __callnewh
    _realloc_caller["_realloc"]
    _realloc_caller --> __callnewh
    __nh_malloc_caller["__nh_malloc"]
    __nh_malloc_caller --> __callnewh
    None_callee[""]
    __callnewh --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `operator_new` | `—` | `0x148dbbe` |
| `_calloc` | `—` | `0x1493c69` |
| `_realloc` | `—` | `0x148ebbd` |
| `__nh_malloc` | `—` | `0x148eb0a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10014980, 4)` | `—` | `(ram, 0x10014980, 4)` | `0x148f8ad` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148dbc6` | operator_new | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148eb29` | __nh_malloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ecd0` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ed0e` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493cc6` | _calloc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x10014980` | — | __callnewh | — | READ | Yes | Yes |
