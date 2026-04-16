# Function: `_malloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c2052` |
| **Signature** | `void * _malloc(size_t _Size)` |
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
 _malloc

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Size | typedef size_t uint | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14c2052\n0x14c2063"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c2052 | 0x14c2063 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | param | 1 |
| `pvVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Size | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14c2064, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _malloc["_malloc"]
    FUN_014c17e9_caller["FUN_014c17e9"]
    FUN_014c17e9_caller --> _malloc
    FUN_014c14e3_caller["FUN_014c14e3"]
    FUN_014c14e3_caller --> _malloc
    FUN_014c159c_caller["FUN_014c159c"]
    FUN_014c159c_caller --> _malloc
    FUN_014c12d3_caller["FUN_014c12d3"]
    FUN_014c12d3_caller --> _malloc
    FUN_014c1db6_caller["FUN_014c1db6"]
    FUN_014c1db6_caller --> _malloc
    __nh_malloc_callee["__nh_malloc"]
    _malloc -->|"call"| __nh_malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c17e9` | `—` | `0x14c17e9` |
| `FUN_014c14e3` | `—` | `0x14c14e3` |
| `FUN_014c159c` | `—` | `0x14c159c` |
| `FUN_014c12d3` | `—` | `0x14c12d3` |
| `FUN_014c1db6` | `—` | `0x14c1db6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__nh_malloc` | `—` | `0x14c2064` | `0x14c205c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c12e1` | FUN_014c12d3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1375` | FUN_014c12d3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c151d` | FUN_014c14e3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1552` | FUN_014c14e3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c15f2` | FUN_014c159c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1885` | FUN_014c17e9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c18ec` | FUN_014c17e9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1dd1` | FUN_014c1db6 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x10009c48` | — | _malloc | — | READ | Yes | Yes |
