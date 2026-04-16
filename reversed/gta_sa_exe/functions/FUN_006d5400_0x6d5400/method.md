# Function: `FUN_006d5400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d5400` |
| **Signature** | `undefined FUN_006d5400(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6d5400\n0x6d540c"]
    BB1["Block 1\n0x6d540e\n0x6d5411"]
    BB2["Block 2\n0x6d5413\n0x6d541b"]
    BB3["Block 3\n0x6d541d\n0x6d5425"]
    BB4["Block 4\n0x6d542d\n0x6d543f"]
    BB5["Block 5\n0x6d5441\n0x6d5441"]
    BB6["Block 6\n0x6d5444\n0x6d547f"]
    BB7["Block 7\n0x6d548a\n0x6d548f"]
    BB8["Block 8\n0x6d5481\n0x6d5489"]
    BB9["Block 9\n0x6d5427\n0x6d542c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d5400 | 0x6d540c | 0 | 2 |
| 1 | 0x6d540e | 0x6d5411 | 1 | 2 |
| 2 | 0x6d5413 | 0x6d541b | 1 | 2 |
| 3 | 0x6d541d | 0x6d5425 | 2 | 2 |
| 4 | 0x6d542d | 0x6d543f | 1 | 2 |
| 5 | 0x6d5441 | 0x6d5441 | 1 | 1 |
| 6 | 0x6d5444 | 0x6d547f | 2 | 2 |
| 7 | 0x6d548a | 0x6d548f | 1 | 0 |
| 8 | 0x6d5481 | 0x6d5489 | 1 | 0 |
| 9 | 0x6d5427 | 0x6d542c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `pfVar2` | local | 3 |
| `uVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d5400["FUN_006d5400"]
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> FUN_006d5400
    FUN_006510d0_caller["FUN_006510d0"]
    FUN_006510d0_caller --> FUN_006d5400
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_006510d0` | `—` | `0x6510d0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x651136` | FUN_006510d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570780` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
