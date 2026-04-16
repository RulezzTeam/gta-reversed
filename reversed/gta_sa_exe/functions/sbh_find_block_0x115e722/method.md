# Function: `___sbh_find_block`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115e722` |
| **Signature** | `undefined ___sbh_find_block(void)` |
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
 ___sbh_find_block

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x115e722\n0x115e732"]
    BB1["Block 1\n0x115e746\n0x115e748"]
    BB2["Block 2\n0x115e734\n0x115e741"]
    BB3["Block 3\n0x115e74c\n0x115e74c"]
    BB4["Block 4\n0x115e743\n0x115e743"]
    BB5["Block 5\n0x115e74a\n0x115e74c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115e722 | 0x115e732 | 0 | 1 |
| 1 | 0x115e746 | 0x115e748 | 2 | 2 |
| 2 | 0x115e734 | 0x115e741 | 1 | 2 |
| 3 | 0x115e74c | 0x115e74c | 1 | 0 |
| 4 | 0x115e743 | 0x115e743 | 1 | 1 |
| 5 | 0x115e74a | 0x115e74c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___sbh_find_block["___sbh_find_block"]
    _realloc_caller["_realloc"]
    _realloc_caller --> ___sbh_find_block
    __msize_caller["__msize"]
    __msize_caller --> ___sbh_find_block
    _free_caller["_free"]
    _free_caller --> ___sbh_find_block
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_realloc` | `—` | `0x115fbea` |
| `__msize` | `—` | `0x115fd4c` |
| `_free` | `—` | `0x115b39d` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115b3b0` | _free | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fc32` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fc7d` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fd5b` | __msize | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1424664` | — | ___sbh_find_block | — | READ | Yes | Yes |
