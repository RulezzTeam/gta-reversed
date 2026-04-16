# Function: `___heap_select`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82c457` |
| **Signature** | `undefined ___heap_select(void)` |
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
 ___heap_select

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x82c457\n0x82c45e"]
    BB1["Block 1\n0x82c460\n0x82c467"]
    BB2["Block 2\n0x82c46d\n0x82c470"]
    BB3["Block 3\n0x82c469\n0x82c46c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82c457 | 0x82c45e | 0 | 2 |
| 1 | 0x82c460 | 0x82c467 | 1 | 2 |
| 2 | 0x82c46d | 0x82c470 | 2 | 0 |
| 3 | 0x82c469 | 0x82c46c | 1 | 0 |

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
| `__heap_init` | `—` | `0x82c471` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82c491` | __heap_init | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9ac08` | — | ___heap_select | — | READ | Yes | Yes |
