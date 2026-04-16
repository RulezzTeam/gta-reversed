# Function: `_CPtoLCID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11633b4` |
| **Signature** | `undefined _CPtoLCID(void)` |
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
 _CPtoLCID

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x11633b4\n0x11633b9"]
    BB1["Block 1\n0x11633dd\n0x11633e2"]
    BB2["Block 2\n0x11633bb\n0x11633be"]
    BB3["Block 3\n0x11633d7\n0x11633dc"]
    BB4["Block 4\n0x11633c0\n0x11633c3"]
    BB5["Block 5\n0x11633d1\n0x11633d6"]
    BB6["Block 6\n0x11633c5\n0x11633c6"]
    BB7["Block 7\n0x11633cb\n0x11633d0"]
    BB8["Block 8\n0x11633c8\n0x11633ca"]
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
| 0 | 0x11633b4 | 0x11633b9 | 0 | 2 |
| 1 | 0x11633dd | 0x11633e2 | 1 | 0 |
| 2 | 0x11633bb | 0x11633be | 1 | 2 |
| 3 | 0x11633d7 | 0x11633dc | 1 | 0 |
| 4 | 0x11633c0 | 0x11633c3 | 1 | 2 |
| 5 | 0x11633d1 | 0x11633d6 | 1 | 0 |
| 6 | 0x11633c5 | 0x11633c6 | 1 | 2 |
| 7 | 0x11633cb | 0x11633d0 | 1 | 0 |
| 8 | 0x11633c8 | 0x11633ca | 1 | 0 |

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
| `__setmbcp` | `—` | `0x1163598` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11636ef` | __setmbcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1163734` | __setmbcp | — | UNCONDITIONAL_CALL | Yes | Yes |
