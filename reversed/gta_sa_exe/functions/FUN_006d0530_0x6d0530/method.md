# Function: `FUN_006d0530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d0530` |
| **Signature** | `undefined FUN_006d0530(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6d0530\n0x6d0552"]
    BB1["Block 1\n0x6d0568\n0x6d0574"]
    BB2["Block 2\n0x6d0585\n0x6d0587"]
    BB3["Block 3\n0x6d0576\n0x6d0581"]
    BB4["Block 4\n0x6d0554\n0x6d055d"]
    BB5["Block 5\n0x6d055f\n0x6d0565"]
    BB6["Block 6\n0x6d0583\n0x6d0587"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d0530 | 0x6d0552 | 0 | 2 |
| 1 | 0x6d0568 | 0x6d0574 | 1 | 2 |
| 2 | 0x6d0585 | 0x6d0587 | 1 | 0 |
| 3 | 0x6d0576 | 0x6d0581 | 1 | 1 |
| 4 | 0x6d0554 | 0x6d055d | 1 | 2 |
| 5 | 0x6d055f | 0x6d0565 | 1 | 0 |
| 6 | 0x6d0583 | 0x6d0587 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_2 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d0530["FUN_006d0530"]
    FUN_006b4800_caller["FUN_006b4800"]
    FUN_006b4800_caller --> FUN_006d0530
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b4800` | `—` | `0x6b4800` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b521f` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bccb6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
