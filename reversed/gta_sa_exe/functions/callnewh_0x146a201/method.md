# Function: `__callnewh`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146a201` |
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

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x146a201\n0x146a213"]
    BB1["Block 1\n0x146a215\n0x146a218"]
    BB2["Block 2\n0x146a219\n0x146a21b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146a201 | 0x146a213 | 0 | 2 |
| 1 | 0x146a215 | 0x146a218 | 1 | 0 |
| 2 | 0x146a219 | 0x146a21b | 1 | 0 |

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
| call_arg | callee: (ram, 0x96f974, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __callnewh["__callnewh"]
    _calloc_caller["_calloc"]
    _calloc_caller --> __callnewh
    _realloc_caller["_realloc"]
    _realloc_caller --> __callnewh
    __nh_malloc_caller["__nh_malloc"]
    __nh_malloc_caller --> __callnewh
    operator_new_caller["operator_new"]
    operator_new_caller --> __callnewh
    FUN_0096f974_callee["FUN_0096f974"]
    __callnewh -->|"call"| FUN_0096f974_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_calloc` | `—` | `0x1469c99` |
| `_realloc` | `—` | `0x146e396` |
| `__nh_malloc` | `—` | `0x1469b8c` |
| `operator_new` | `—` | `0x1467b7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0096f974` | `—` | `0x96f974` | `0x146a20e` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1469bab` | __nh_malloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1469cf6` | _calloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467b84` | operator_new | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146e4a9` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146e4e7` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x427700` | — | __callnewh | — | READ | Yes | Yes |
