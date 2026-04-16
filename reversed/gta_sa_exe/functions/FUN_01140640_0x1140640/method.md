# Function: `FUN_01140640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1140640` |
| **Signature** | `undefined FUN_01140640(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x1140640\n0x1140651"]
    BB1["Block 1\n0x1140653\n0x1140657"]
    BB2["Block 2\n0x114065d\n0x1140664"]
    BB3["Block 3\n0x114066f\n0x1140675"]
    BB4["Block 4\n0x1140677\n0x114068c"]
    BB5["Block 5\n0x114068e\n0x114069d"]
    BB6["Block 6\n0x114069f\n0x11406a3"]
    BB7["Block 7\n0x11406ad\n0x11406bc"]
    BB8["Block 8\n0x11406a5\n0x11406ab"]
    BB9["Block 9\n0x11406bf\n0x11406c3"]
    BB10["Block 10\n0x11406d4\n0x11406d7"]
    BB11["Block 11\n0x11406c5\n0x11406d7"]
    BB12["Block 12\n0x1140666\n0x11406cf"]
    BB13["Block 13\n0x11406d4\n0x11406d7"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1140640 | 0x1140651 | 0 | 2 |
| 1 | 0x1140653 | 0x1140657 | 1 | 2 |
| 2 | 0x114065d | 0x1140664 | 1 | 1 |
| 3 | 0x114066f | 0x1140675 | 2 | 2 |
| 4 | 0x1140677 | 0x114068c | 1 | 2 |
| 5 | 0x114068e | 0x114069d | 1 | 2 |
| 6 | 0x114069f | 0x11406a3 | 1 | 2 |
| 7 | 0x11406ad | 0x11406bc | 1 | 1 |
| 8 | 0x11406a5 | 0x11406ab | 1 | 1 |
| 9 | 0x11406bf | 0x11406c3 | 2 | 2 |
| 10 | 0x11406d4 | 0x11406d7 | 1 | 0 |
| 11 | 0x11406c5 | 0x11406d7 | 1 | 0 |
| 12 | 0x1140666 | 0x11406cf | 2 | 1 |
| 13 | 0x11406d4 | 0x11406d7 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_5 | int * |
| parameter | param_3 | int |
| parameter | param_4 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01140640["FUN_01140640"]
    FUN_012a68d0_caller["FUN_012a68d0"]
    FUN_012a68d0_caller --> FUN_01140640
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a68d0` | `—` | `0x12a68d0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a68fa` | FUN_012a68d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
