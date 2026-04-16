# Function: `___sbh_find_block`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b22f3` |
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
    BB0["Block 0\n0x14b22f3\n0x14b2303"]
    BB1["Block 1\n0x14b2317\n0x14b2319"]
    BB2["Block 2\n0x14b2305\n0x14b2312"]
    BB3["Block 3\n0x14b231d\n0x14b231d"]
    BB4["Block 4\n0x14b2314\n0x14b2314"]
    BB5["Block 5\n0x14b231b\n0x14b231d"]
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
| 0 | 0x14b22f3 | 0x14b2303 | 0 | 1 |
| 1 | 0x14b2317 | 0x14b2319 | 2 | 2 |
| 2 | 0x14b2305 | 0x14b2312 | 1 | 2 |
| 3 | 0x14b231d | 0x14b231d | 1 | 0 |
| 4 | 0x14b2314 | 0x14b2314 | 1 | 1 |
| 5 | 0x14b231b | 0x14b231d | 1 | 0 |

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
    _free_caller["_free"]
    _free_caller --> ___sbh_find_block
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_free` | `—` | `0x14b02bc` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b02cf` | _free | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x41cba4` | — | ___sbh_find_block | — | READ | Yes | Yes |
