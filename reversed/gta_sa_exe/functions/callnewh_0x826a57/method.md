# Function: `__callnewh`

| Property | Value |
| -------- | ----- |
| **Address** | `0x826a57` |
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
    BB0["Block 0\n0x826a57\n0x826a5e"]
    BB1["Block 1\n0x826a60\n0x826a69"]
    BB2["Block 2\n0x826a6f\n0x826a71"]
    BB3["Block 3\n0x826a6b\n0x826a6e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x826a57 | 0x826a5e | 0 | 2 |
| 1 | 0x826a60 | 0x826a69 | 1 | 2 |
| 2 | 0x826a6f | 0x826a71 | 2 | 0 |
| 3 | 0x826a6b | 0x826a6e | 1 | 0 |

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
| call_arg | callee: (ram, 0xc9ac68, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __callnewh["__callnewh"]
    FUN_00824269_caller["FUN_00824269"]
    FUN_00824269_caller --> __callnewh
    _calloc_caller["_calloc"]
    _calloc_caller --> __callnewh
    __nh_malloc_caller["__nh_malloc"]
    __nh_malloc_caller --> __callnewh
    operator_new_caller["operator_new"]
    operator_new_caller --> __callnewh
    None_callee[""]
    __callnewh --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00824269` | `—` | `0x824269` |
| `_calloc` | `—` | `0x824416` |
| `__nh_malloc` | `—` | `0x82422b` |
| `operator_new` | `—` | `0x82119a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0xc9ac68, 4)` | `—` | `(ram, 0xc9ac68, 4)` | `0x826a64` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82424a` | __nh_malloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8244ad` | _calloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8211a2` | operator_new | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8243b9` | FUN_00824269 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824404` | FUN_00824269 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9ac68` | — | __callnewh | — | READ | Yes | Yes |
