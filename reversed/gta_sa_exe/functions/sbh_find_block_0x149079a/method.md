# Function: `___sbh_find_block`

| Property | Value |
| -------- | ----- |
| **Address** | `0x149079a` |
| **Signature** | `undefined ___sbh_find_block(void)` |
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
 ___sbh_find_block

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x149079a\n0x14907aa"]
    BB1["Block 1\n0x14907be\n0x14907c0"]
    BB2["Block 2\n0x14907ac\n0x14907b9"]
    BB3["Block 3\n0x14907c4\n0x14907c4"]
    BB4["Block 4\n0x14907bb\n0x14907bb"]
    BB5["Block 5\n0x14907c2\n0x14907c4"]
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
| 0 | 0x149079a | 0x14907aa | 0 | 1 |
| 1 | 0x14907be | 0x14907c0 | 2 | 2 |
| 2 | 0x14907ac | 0x14907b9 | 1 | 2 |
| 3 | 0x14907c4 | 0x14907c4 | 1 | 0 |
| 4 | 0x14907bb | 0x14907bb | 1 | 1 |
| 5 | 0x14907c2 | 0x14907c4 | 1 | 0 |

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
    __msize_caller["__msize"]
    __msize_caller --> ___sbh_find_block
    _realloc_caller["_realloc"]
    _realloc_caller --> ___sbh_find_block
    _free_caller["_free"]
    _free_caller --> ___sbh_find_block
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__msize` | `—` | `0x14912e3` |
| `_realloc` | `—` | `0x148ebbd` |
| `_free` | `—` | `0x148eb48` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148eb5b` | _free | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ec05` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ec50` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14912f2` | __msize | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x10015f44` | — | ___sbh_find_block | — | READ | Yes | Yes |
