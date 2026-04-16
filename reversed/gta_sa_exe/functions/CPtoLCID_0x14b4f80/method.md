# Function: `_CPtoLCID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b4f80` |
| **Signature** | `undefined _CPtoLCID(void)` |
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
 _CPtoLCID

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x14b4f80\n0x14b4f85"]
    BB1["Block 1\n0x14b4fa9\n0x14b4fae"]
    BB2["Block 2\n0x14b4f87\n0x14b4f8a"]
    BB3["Block 3\n0x14b4fa3\n0x14b4fa8"]
    BB4["Block 4\n0x14b4f8c\n0x14b4f8f"]
    BB5["Block 5\n0x14b4f9d\n0x14b4fa2"]
    BB6["Block 6\n0x14b4f91\n0x14b4f92"]
    BB7["Block 7\n0x14b4f97\n0x14b4f9c"]
    BB8["Block 8\n0x14b4f94\n0x14b4f96"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b4f80 | 0x14b4f85 | 0 | 2 |
| 1 | 0x14b4fa9 | 0x14b4fae | 1 | 0 |
| 2 | 0x14b4f87 | 0x14b4f8a | 1 | 2 |
| 3 | 0x14b4fa3 | 0x14b4fa8 | 1 | 0 |
| 4 | 0x14b4f8c | 0x14b4f8f | 1 | 2 |
| 5 | 0x14b4f9d | 0x14b4fa2 | 1 | 0 |
| 6 | 0x14b4f91 | 0x14b4f92 | 1 | 2 |
| 7 | 0x14b4f97 | 0x14b4f9c | 1 | 0 |
| 8 | 0x14b4f94 | 0x14b4f96 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _CPtoLCID["_CPtoLCID"]
    __setmbcp_caller["__setmbcp"]
    __setmbcp_caller --> _CPtoLCID
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__setmbcp` | `—` | `0x14b5164` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b52bb` | __setmbcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b5300` | __setmbcp | — | UNCONDITIONAL_CALL | Yes | Yes |
