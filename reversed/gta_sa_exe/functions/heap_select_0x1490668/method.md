# Function: `___heap_select`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1490668` |
| **Signature** | `undefined ___heap_select(void)` |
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
 ___heap_select

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1490668\n0x149066f"]
    BB1["Block 1\n0x1490671\n0x1490678"]
    BB2["Block 2\n0x149067e\n0x1490681"]
    BB3["Block 3\n0x149067a\n0x149067d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1490668 | 0x149066f | 0 | 2 |
| 1 | 0x1490671 | 0x1490678 | 1 | 2 |
| 2 | 0x149067e | 0x1490681 | 2 | 0 |
| 3 | 0x149067a | 0x149067d | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___heap_select["___heap_select"]
    __heap_init_caller["__heap_init"]
    __heap_init_caller --> ___heap_select
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__heap_init` | `—` | `0x1490682` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14906a2` | __heap_init | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x10014998` | — | ___heap_select | — | READ | Yes | Yes |
