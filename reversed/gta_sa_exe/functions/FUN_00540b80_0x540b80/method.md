# Function: `FUN_00540b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540b80` |
| **Signature** | `undefined FUN_00540b80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x540b80\n0x540b88"]
    BB1["Block 1\n0x540b8a\n0x540b96"]
    BB2["Block 2\n0x540bb4\n0x540bbc"]
    BB3["Block 3\n0x540b9d\n0x540ba2"]
    BB4["Block 4\n0x540ba4\n0x540ba9"]
    BB5["Block 5\n0x540bab\n0x540bad"]
    BB6["Block 6\n0x540bae\n0x540bb3"]
    BB7["Block 7\n0x540bbd\n0x540bbf"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB1 -->|"switch case"| BB7
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540b80 | 0x540b88 | 0 | 2 |
| 1 | 0x540b8a | 0x540b96 | 1 | 3 |
| 2 | 0x540bb4 | 0x540bbc | 1 | 0 |
| 3 | 0x540b9d | 0x540ba2 | 1 | 2 |
| 4 | 0x540ba4 | 0x540ba9 | 1 | 2 |
| 5 | 0x540bab | 0x540bad | 1 | 0 |
| 6 | 0x540bae | 0x540bb3 | 2 | 0 |
| 7 | 0x540bbd | 0x540bbf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00540b80["FUN_00540b80"]
    FUN_005105c0_caller["FUN_005105c0"]
    FUN_005105c0_caller --> FUN_00540b80
    FUN_0050eb70_caller["FUN_0050eb70"]
    FUN_0050eb70_caller --> FUN_00540b80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005105c0` | `—` | `0x5105c0` |
| `FUN_0050eb70` | `—` | `0x50eb70` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51085a` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f2cd` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f2f5` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
