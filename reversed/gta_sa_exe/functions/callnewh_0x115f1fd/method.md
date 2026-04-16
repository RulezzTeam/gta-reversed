# Function: `__callnewh`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115f1fd` |
| **Signature** | `int __callnewh(size_t _Size)` |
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
    BB0["Block 0\n0x115f1fd\n0x115f204"]
    BB1["Block 1\n0x115f206\n0x115f20f"]
    BB2["Block 2\n0x115f215\n0x115f217"]
    BB3["Block 3\n0x115f211\n0x115f214"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115f1fd | 0x115f204 | 0 | 2 |
| 1 | 0x115f206 | 0x115f20f | 1 | 2 |
| 2 | 0x115f215 | 0x115f217 | 2 | 0 |
| 3 | 0x115f211 | 0x115f214 | 1 | 0 |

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
| call_arg | callee: (ram, 0x1422858, 4) |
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
    None_callee[""]
    __callnewh --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_calloc` | `—` | `0x115d489` |
| `_realloc` | `—` | `0x115fbea` |
| `__nh_malloc` | `—` | `0x115b41b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1422858, 4)` | `—` | `(ram, 0x1422858, 4)` | `0x115f20a` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115b43a` | __nh_malloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115d4e6` | _calloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fcfd` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fd3b` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1422858` | — | __callnewh | — | READ | Yes | Yes |
