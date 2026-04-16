# Function: `___tzset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12ab4be` |
| **Signature** | `undefined ___tzset(void)` |
| **Return Type** | `undefined` |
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
 ___tzset

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x12ab4be\n0x12ab4c5"]
    BB1["Block 1\n0x12ab4c7\n0x12ab4cc"]
    BB2["Block 2\n0x12ab4d2\n0x12ab4d2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12ab4be | 0x12ab4c5 | 0 | 2 |
| 1 | 0x12ab4c7 | 0x12ab4cc | 1 | 1 |
| 2 | 0x12ab4d2 | 0x12ab4d2 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12aaf26, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___tzset["___tzset"]
    _localtime_caller["_localtime"]
    _localtime_caller --> ___tzset
    __make_time_t_caller["__make_time_t"]
    __make_time_t_caller --> ___tzset
    __tzset_callee["__tzset"]
    ___tzset -->|"call"| __tzset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_localtime` | `—` | `0x12ab4d3` |
| `__make_time_t` | `—` | `0x12aad59` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__tzset` | `—` | `0x12aaf26` | `0x12ab4c7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12aaeb7` | __make_time_t | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ab4e6` | _localtime | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1422dec` | — | ___tzset | — | READ | Yes | Yes |
