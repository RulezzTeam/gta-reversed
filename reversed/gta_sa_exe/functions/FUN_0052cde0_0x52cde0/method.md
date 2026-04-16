# Function: `FUN_0052cde0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52cde0` |
| **Signature** | `undefined FUN_0052cde0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x52cde0\n0x52cdf2"]
    BB1["Block 1\n0x52cdf4\n0x52ce0c"]
    BB2["Block 2\n0x52ce10\n0x52ce16"]
    BB3["Block 3\n0x52ce1f\n0x52ce22"]
    BB4["Block 4\n0x52ce24\n0x52ce3c"]
    BB5["Block 5\n0x52ce42\n0x52ce46"]
    BB6["Block 6\n0x52ce56\n0x52ce5a"]
    BB7["Block 7\n0x52ce5c\n0x52ce6c"]
    BB8["Block 8\n0x52ce72\n0x52ce76"]
    BB9["Block 9\n0x52ce7e\n0x52ce87"]
    BB10["Block 10\n0x52ce89\n0x52ce8f"]
    BB11["Block 11\n0x52ce94\n0x52ce9b"]
    BB12["Block 12\n0x52ce9d\n0x52ce9d"]
    BB13["Block 13\n0x52cea2\n0x52cea2"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52cde0 | 0x52cdf2 | 0 | 2 |
| 1 | 0x52cdf4 | 0x52ce0c | 1 | 1 |
| 2 | 0x52ce10 | 0x52ce16 | 2 | 2 |
| 3 | 0x52ce1f | 0x52ce22 | 2 | 2 |
| 4 | 0x52ce24 | 0x52ce3c | 1 | 1 |
| 5 | 0x52ce42 | 0x52ce46 | 2 | 2 |
| 6 | 0x52ce56 | 0x52ce5a | 2 | 2 |
| 7 | 0x52ce5c | 0x52ce6c | 1 | 1 |
| 8 | 0x52ce72 | 0x52ce76 | 2 | 2 |
| 9 | 0x52ce7e | 0x52ce87 | 2 | 2 |
| 10 | 0x52ce89 | 0x52ce8f | 1 | 1 |
| 11 | 0x52ce94 | 0x52ce9b | 2 | 2 |
| 12 | 0x52ce9d | 0x52ce9d | 1 | 1 |
| 13 | 0x52cea2 | 0x52cea2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0052cde0["FUN_0052cde0"]
    FUN_0052d150_caller["FUN_0052d150"]
    FUN_0052d150_caller --> FUN_0052cde0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052d150` | `—` | `0x52d150` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52d18a` | FUN_0052d150 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb70150` | — | FUN_0052cde0 | — | READ | Yes | Yes |
