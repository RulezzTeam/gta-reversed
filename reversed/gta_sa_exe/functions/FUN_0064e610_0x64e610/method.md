# Function: `FUN_0064e610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64e610` |
| **Signature** | `undefined FUN_0064e610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x64e610\n0x64e618"]
    BB1["Block 1\n0x64e61a\n0x64e625"]
    BB2["Block 2\n0x64e627\n0x64e639"]
    BB3["Block 3\n0x64e661\n0x64e674"]
    BB4["Block 4\n0x64e681\n0x64e686"]
    BB5["Block 5\n0x64e67b\n0x64e680"]
    BB6["Block 6\n0x64e68d\n0x64e68d"]
    BB7["Block 7\n0x64e687\n0x64e68c"]
    BB8["Block 8\n0x64e63b\n0x64e64e"]
    BB9["Block 9\n0x64e692\n0x64e692"]
    BB10["Block 10\n0x64e65b\n0x64e660"]
    BB11["Block 11\n0x64e655\n0x64e65a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB9
    BB6 -->|"fallthrough"| BB9
    BB8 -->|"switch case"| BB11
    BB8 -->|"switch case"| BB10
    BB8 -->|"switch case"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64e610 | 0x64e618 | 0 | 2 |
| 1 | 0x64e61a | 0x64e625 | 1 | 2 |
| 2 | 0x64e627 | 0x64e639 | 1 | 2 |
| 3 | 0x64e661 | 0x64e674 | 2 | 5 |
| 4 | 0x64e681 | 0x64e686 | 1 | 0 |
| 5 | 0x64e67b | 0x64e680 | 1 | 0 |
| 6 | 0x64e68d | 0x64e68d | 1 | 1 |
| 7 | 0x64e687 | 0x64e68c | 1 | 0 |
| 8 | 0x64e63b | 0x64e64e | 2 | 3 |
| 9 | 0x64e692 | 0x64e692 | 3 | 0 |
| 10 | 0x64e65b | 0x64e660 | 1 | 0 |
| 11 | 0x64e655 | 0x64e65a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |
| parameter | param_3 | char |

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
    FUN_0064e610["FUN_0064e610"]
    FUN_006477f0_caller["FUN_006477f0"]
    FUN_006477f0_caller --> FUN_0064e610
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006477f0` | `—` | `0x6477f0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x647830` | FUN_006477f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
