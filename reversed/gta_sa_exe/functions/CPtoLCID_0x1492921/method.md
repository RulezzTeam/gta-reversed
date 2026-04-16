# Function: `_CPtoLCID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1492921` |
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
    BB0["Block 0\n0x1492921\n0x1492926"]
    BB1["Block 1\n0x149294a\n0x149294f"]
    BB2["Block 2\n0x1492928\n0x149292b"]
    BB3["Block 3\n0x1492944\n0x1492949"]
    BB4["Block 4\n0x149292d\n0x1492930"]
    BB5["Block 5\n0x149293e\n0x1492943"]
    BB6["Block 6\n0x1492932\n0x1492933"]
    BB7["Block 7\n0x1492938\n0x149293d"]
    BB8["Block 8\n0x1492935\n0x1492937"]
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
| 0 | 0x1492921 | 0x1492926 | 0 | 2 |
| 1 | 0x149294a | 0x149294f | 1 | 0 |
| 2 | 0x1492928 | 0x149292b | 1 | 2 |
| 3 | 0x1492944 | 0x1492949 | 1 | 0 |
| 4 | 0x149292d | 0x1492930 | 1 | 2 |
| 5 | 0x149293e | 0x1492943 | 1 | 0 |
| 6 | 0x1492932 | 0x1492933 | 1 | 2 |
| 7 | 0x1492938 | 0x149293d | 1 | 0 |
| 8 | 0x1492935 | 0x1492937 | 1 | 0 |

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
| `__setmbcp` | `—` | `0x1492b05` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1492c5c` | __setmbcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1492ca1` | __setmbcp | — | UNCONDITIONAL_CALL | Yes | Yes |
