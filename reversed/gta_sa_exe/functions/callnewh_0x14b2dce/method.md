# Function: `__callnewh`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b2dce` |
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
    BB0["Block 0\n0x14b2dce\n0x14b2de0"]
    BB1["Block 1\n0x14b2de2\n0x14b2de5"]
    BB2["Block 2\n0x14b2de6\n0x14b2de8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b2dce | 0x14b2de0 | 0 | 2 |
| 1 | 0x14b2de2 | 0x14b2de5 | 1 | 0 |
| 2 | 0x14b2de6 | 0x14b2de8 | 1 | 0 |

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
| call_arg | callee: (const, 0x9ee9fffe, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __callnewh["__callnewh"]
    __nh_malloc_caller["__nh_malloc"]
    __nh_malloc_caller --> __callnewh
    _calloc_caller["_calloc"]
    _calloc_caller --> __callnewh
    None_callee[""]
    __callnewh --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__nh_malloc` | `—` | `0x14b033a` |
| `_calloc` | `—` | `0x14b4591` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x9ee9fffe, 4)` | `—` | `(const, 0x9ee9fffe, 4)` | `0x14b2ddb` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b0359` | __nh_malloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b45ee` | _calloc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x41c69c` | — | __callnewh | — | READ | Yes | Yes |
