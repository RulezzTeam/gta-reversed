# Function: `FUN_00559a50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x559a50` |
| **Signature** | `undefined FUN_00559a50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x559a50\n0x559a69"]
    BB1["Block 1\n0x559a6f\n0x559a7e"]
    BB2["Block 2\n0x559a87\n0x559a96"]
    BB3["Block 3\n0x559a9f\n0x559aae"]
    BB4["Block 4\n0x559ab7\n0x559ac6"]
    BB5["Block 5\n0x559acf\n0x559ae3"]
    BB6["Block 6\n0x559ae5\n0x559ae5"]
    BB7["Block 7\n0x559aea\n0x559aeb"]
    BB8["Block 8\n0x559ac8\n0x559ace"]
    BB9["Block 9\n0x559ab0\n0x559ab6"]
    BB10["Block 10\n0x559a98\n0x559a9e"]
    BB11["Block 11\n0x559a80\n0x559a86"]
    BB12["Block 12\n0x559a6b\n0x559a6e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x559a50 | 0x559a69 | 0 | 2 |
| 1 | 0x559a6f | 0x559a7e | 1 | 2 |
| 2 | 0x559a87 | 0x559a96 | 1 | 2 |
| 3 | 0x559a9f | 0x559aae | 1 | 2 |
| 4 | 0x559ab7 | 0x559ac6 | 1 | 2 |
| 5 | 0x559acf | 0x559ae3 | 1 | 2 |
| 6 | 0x559ae5 | 0x559ae5 | 1 | 1 |
| 7 | 0x559aea | 0x559aeb | 2 | 0 |
| 8 | 0x559ac8 | 0x559ace | 1 | 0 |
| 9 | 0x559ab0 | 0x559ab6 | 1 | 0 |
| 10 | 0x559a98 | 0x559a9e | 1 | 0 |
| 11 | 0x559a80 | 0x559a86 | 1 | 0 |
| 12 | 0x559a6b | 0x559a6e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00559a50["FUN_00559a50"]
    FUN_0055b980_caller["FUN_0055b980"]
    FUN_0055b980_caller --> FUN_00559a50
    FUN_0060c840_caller["FUN_0060c840"]
    FUN_0060c840_caller --> FUN_00559a50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0055b980` | `—` | `0x55b980` |
| `FUN_0060c840` | `—` | `0x60c840` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55bab8` | FUN_0055b980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bacb` | FUN_0055b980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c925` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477855` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
