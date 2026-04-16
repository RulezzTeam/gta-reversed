# Function: `_CPtoLCID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146f8ff` |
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
    BB0["Block 0\n0x146f8ff\n0x146f904"]
    BB1["Block 1\n0x146f928\n0x146f92d"]
    BB2["Block 2\n0x146f906\n0x146f909"]
    BB3["Block 3\n0x146f922\n0x146f927"]
    BB4["Block 4\n0x146f90b\n0x146f90e"]
    BB5["Block 5\n0x146f91c\n0x146f921"]
    BB6["Block 6\n0x146f910\n0x146f911"]
    BB7["Block 7\n0x146f916\n0x146f91b"]
    BB8["Block 8\n0x146f913\n0x146f915"]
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
| 0 | 0x146f8ff | 0x146f904 | 0 | 2 |
| 1 | 0x146f928 | 0x146f92d | 1 | 0 |
| 2 | 0x146f906 | 0x146f909 | 1 | 2 |
| 3 | 0x146f922 | 0x146f927 | 1 | 0 |
| 4 | 0x146f90b | 0x146f90e | 1 | 2 |
| 5 | 0x146f91c | 0x146f921 | 1 | 0 |
| 6 | 0x146f910 | 0x146f911 | 1 | 2 |
| 7 | 0x146f916 | 0x146f91b | 1 | 0 |
| 8 | 0x146f913 | 0x146f915 | 1 | 0 |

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
| `__setmbcp` | `—` | `0x146fae3` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146fc3a` | __setmbcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146fc7f` | __setmbcp | — | UNCONDITIONAL_CALL | Yes | Yes |
