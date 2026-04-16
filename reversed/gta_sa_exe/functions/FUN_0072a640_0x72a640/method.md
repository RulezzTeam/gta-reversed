# Function: `FUN_0072a640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72a640` |
| **Signature** | `undefined FUN_0072a640(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x72a640\n0x72a64a"]
    BB1["Block 1\n0x72a651\n0x72a651"]
    BB2["Block 2\n0x72a64c\n0x72a64f"]
    BB3["Block 3\n0x72a656\n0x72a670"]
    BB4["Block 4\n0x72a672\n0x72a682"]
    BB5["Block 5\n0x72a686\n0x72a695"]
    BB6["Block 6\n0x72a697\n0x72a6a6"]
    BB7["Block 7\n0x72a6b5\n0x72a6c4"]
    BB8["Block 8\n0x72a6c6\n0x72a6d5"]
    BB9["Block 9\n0x72a6d7\n0x72a6e6"]
    BB10["Block 10\n0x72a6f5\n0x72a704"]
    BB11["Block 11\n0x72a706\n0x72a715"]
    BB12["Block 12\n0x72a717\n0x72a726"]
    BB13["Block 13\n0x72a735\n0x72a744"]
    BB14["Block 14\n0x72a746\n0x72a755"]
    BB15["Block 15\n0x72a757\n0x72a766"]
    BB16["Block 16\n0x72a768\n0x72a780"]
    BB17["Block 17\n0x72a782\n0x72a782"]
    BB18["Block 18\n0x72a78b\n0x72a78e"]
    BB19["Block 19\n0x72a728\n0x72a734"]
    BB20["Block 20\n0x72a6e8\n0x72a6f4"]
    BB21["Block 21\n0x72a6a8\n0x72a6b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB21
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB20
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72a640 | 0x72a64a | 0 | 2 |
| 1 | 0x72a651 | 0x72a651 | 1 | 1 |
| 2 | 0x72a64c | 0x72a64f | 1 | 1 |
| 3 | 0x72a656 | 0x72a670 | 2 | 2 |
| 4 | 0x72a672 | 0x72a682 | 1 | 1 |
| 5 | 0x72a686 | 0x72a695 | 2 | 2 |
| 6 | 0x72a697 | 0x72a6a6 | 1 | 2 |
| 7 | 0x72a6b5 | 0x72a6c4 | 2 | 2 |
| 8 | 0x72a6c6 | 0x72a6d5 | 1 | 2 |
| 9 | 0x72a6d7 | 0x72a6e6 | 1 | 2 |
| 10 | 0x72a6f5 | 0x72a704 | 3 | 2 |
| 11 | 0x72a706 | 0x72a715 | 1 | 2 |
| 12 | 0x72a717 | 0x72a726 | 1 | 2 |
| 13 | 0x72a735 | 0x72a744 | 3 | 2 |
| 14 | 0x72a746 | 0x72a755 | 1 | 2 |
| 15 | 0x72a757 | 0x72a766 | 1 | 2 |
| 16 | 0x72a768 | 0x72a780 | 1 | 2 |
| 17 | 0x72a782 | 0x72a782 | 4 | 1 |
| 18 | 0x72a78b | 0x72a78e | 2 | 0 |
| 19 | 0x72a728 | 0x72a734 | 1 | 0 |
| 20 | 0x72a6e8 | 0x72a6f4 | 1 | 0 |
| 21 | 0x72a6a8 | 0x72a6b4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_8` | local | 3 |
| `fStack_c` | local | 3 |
| `param_1` | param | 1 |
| `pfVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0072a640["FUN_0072a640"]
    FUN_0072a790_caller["FUN_0072a790"]
    FUN_0072a790_caller --> FUN_0072a640
    FUN_0072b850_caller["FUN_0072b850"]
    FUN_0072b850_caller --> FUN_0072a640
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072a790` | `—` | `0x72a790` |
| `FUN_0072b850` | `—` | `0x72b850` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72a7a4` | FUN_0072a790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b85e` | FUN_0072b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b8b4` | FUN_0072b850 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6f03c` | — | FUN_0072a640 | — | READ | Yes | Yes |
