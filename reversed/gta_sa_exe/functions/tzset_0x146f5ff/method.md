# Function: `___tzset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146f5ff` |
| **Signature** | `undefined ___tzset(void)` |
| **Return Type** | `undefined` |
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
 ___tzset

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x146f5ff\n0x146f606"]
    BB1["Block 1\n0x146f608\n0x146f60d"]
    BB2["Block 2\n0x146f613\n0x146f613"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146f5ff | 0x146f606 | 0 | 2 |
| 1 | 0x146f608 | 0x146f60d | 1 | 1 |
| 2 | 0x146f613 | 0x146f613 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146f067, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___tzset["___tzset"]
    ___loctotime_t_caller["___loctotime_t"]
    ___loctotime_t_caller --> ___tzset
    __tzset_callee["__tzset"]
    ___tzset -->|"call"| __tzset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___loctotime_t` | `—` | `0x146c3f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__tzset` | `—` | `0x146f067` | `0x146f608` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146c45c` | ___loctotime_t | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x42797c` | — | ___tzset | — | READ | Yes | Yes |
