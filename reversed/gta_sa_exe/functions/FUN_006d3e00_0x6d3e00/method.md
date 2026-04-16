# Function: `FUN_006d3e00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3e00` |
| **Signature** | `undefined FUN_006d3e00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3e00\n0x6d3e17"]
    BB1["Block 1\n0x6d3e3a\n0x6d3e40"]
    BB2["Block 2\n0x6d3e56\n0x6d3e5c"]
    BB3["Block 3\n0x6d3e4f\n0x6d3e55"]
    BB4["Block 4\n0x6d3e33\n0x6d3e39"]
    BB5["Block 5\n0x6d3e48\n0x6d3e4e"]
    BB6["Block 6\n0x6d3e41\n0x6d3e47"]
    BB7["Block 7\n0x6d3e2c\n0x6d3e32"]
    BB8["Block 8\n0x6d3e5d\n0x6d3e63"]
    BB9["Block 9\n0x6d3e25\n0x6d3e2b"]
    BB10["Block 10\n0x6d3e64\n0x6d3e6a"]
    BB11["Block 11\n0x6d3e1e\n0x6d3e24"]
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3e00 | 0x6d3e17 | 0 | 11 |
| 1 | 0x6d3e3a | 0x6d3e40 | 1 | 0 |
| 2 | 0x6d3e56 | 0x6d3e5c | 1 | 0 |
| 3 | 0x6d3e4f | 0x6d3e55 | 1 | 0 |
| 4 | 0x6d3e33 | 0x6d3e39 | 1 | 0 |
| 5 | 0x6d3e48 | 0x6d3e4e | 1 | 0 |
| 6 | 0x6d3e41 | 0x6d3e47 | 1 | 0 |
| 7 | 0x6d3e2c | 0x6d3e32 | 1 | 0 |
| 8 | 0x6d3e5d | 0x6d3e63 | 1 | 0 |
| 9 | 0x6d3e25 | 0x6d3e2b | 1 | 0 |
| 10 | 0x6d3e64 | 0x6d3e6a | 1 | 0 |
| 11 | 0x6d3e1e | 0x6d3e24 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_006d3e00["FUN_006d3e00"]
    FUN_0073d720_caller["FUN_0073d720"]
    FUN_0073d720_caller --> FUN_006d3e00
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073d720` | `—` | `0x73d720` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73da14` | FUN_0073d720 | — | UNCONDITIONAL_CALL | Yes | Yes |
