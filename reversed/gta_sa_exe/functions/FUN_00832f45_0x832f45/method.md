# Function: `FUN_00832f45`

| Property | Value |
| -------- | ----- |
| **Address** | `0x832f45` |
| **Signature** | `undefined FUN_00832f45(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x832f45\n0x832f4a"]
    BB1["Block 1\n0x832f6e\n0x832f73"]
    BB2["Block 2\n0x832f4c\n0x832f4f"]
    BB3["Block 3\n0x832f68\n0x832f6d"]
    BB4["Block 4\n0x832f51\n0x832f54"]
    BB5["Block 5\n0x832f62\n0x832f67"]
    BB6["Block 6\n0x832f56\n0x832f57"]
    BB7["Block 7\n0x832f5c\n0x832f61"]
    BB8["Block 8\n0x832f59\n0x832f5b"]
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
| 0 | 0x832f45 | 0x832f4a | 0 | 2 |
| 1 | 0x832f6e | 0x832f73 | 1 | 0 |
| 2 | 0x832f4c | 0x832f4f | 1 | 2 |
| 3 | 0x832f68 | 0x832f6d | 1 | 0 |
| 4 | 0x832f51 | 0x832f54 | 1 | 2 |
| 5 | 0x832f62 | 0x832f67 | 1 | 0 |
| 6 | 0x832f56 | 0x832f57 | 1 | 2 |
| 7 | 0x832f5c | 0x832f61 | 1 | 0 |
| 8 | 0x832f59 | 0x832f5b | 1 | 0 |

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
    FUN_00832f45["FUN_00832f45"]
    FUN_0083319e_caller["FUN_0083319e"]
    FUN_0083319e_caller --> FUN_00832f45
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0083319e` | `—` | `0x83319e` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83329d` | FUN_0083319e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8332e7` | FUN_0083319e | — | UNCONDITIONAL_CALL | Yes | Yes |
