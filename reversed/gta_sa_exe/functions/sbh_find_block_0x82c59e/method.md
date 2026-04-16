# Function: `___sbh_find_block`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82c59e` |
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
    BB0["Block 0\n0x82c59e\n0x82c5ae"]
    BB1["Block 1\n0x82c5c2\n0x82c5c4"]
    BB2["Block 2\n0x82c5b0\n0x82c5bd"]
    BB3["Block 3\n0x82c5c8\n0x82c5c8"]
    BB4["Block 4\n0x82c5bf\n0x82c5bf"]
    BB5["Block 5\n0x82c5c6\n0x82c5c8"]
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
| 0 | 0x82c59e | 0x82c5ae | 0 | 1 |
| 1 | 0x82c5c2 | 0x82c5c4 | 2 | 2 |
| 2 | 0x82c5b0 | 0x82c5bd | 1 | 2 |
| 3 | 0x82c5c8 | 0x82c5c8 | 1 | 0 |
| 4 | 0x82c5bf | 0x82c5bf | 1 | 1 |
| 5 | 0x82c5c6 | 0x82c5c8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `pvVar1` | local | 3 |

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
    _free_caller["_free"]
    _free_caller --> ___sbh_find_block
    FUN_00824269_caller["FUN_00824269"]
    FUN_00824269_caller --> ___sbh_find_block
    __msize_caller["__msize"]
    __msize_caller --> ___sbh_find_block
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_free` | `—` | `0x82413f` |
| `FUN_00824269` | `—` | `0x824269` |
| `__msize` | `—` | `0x828c4a` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x824168` | _free | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8242c4` | FUN_00824269 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824317` | FUN_00824269 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x828c6f` | __msize | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9c2dc` | — | ___sbh_find_block | — | READ | Yes | Yes |
