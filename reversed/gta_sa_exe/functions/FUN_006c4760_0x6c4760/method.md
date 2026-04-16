# Function: `FUN_006c4760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c4760` |
| **Signature** | `undefined FUN_006c4760(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6c4760\n0x6c4769"]
    BB1["Block 1\n0x6c47dc\n0x6c47ea"]
    BB2["Block 2\n0x6c4770\n0x6c4788"]
    BB3["Block 3\n0x6c478b\n0x6c47a3"]
    BB4["Block 4\n0x6c47a6\n0x6c47be"]
    BB5["Block 5\n0x6c47c1\n0x6c47d9"]
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c4760 | 0x6c4769 | 0 | 5 |
| 1 | 0x6c47dc | 0x6c47ea | 1 | 0 |
| 2 | 0x6c4770 | 0x6c4788 | 1 | 0 |
| 3 | 0x6c478b | 0x6c47a3 | 1 | 0 |
| 4 | 0x6c47a6 | 0x6c47be | 1 | 0 |
| 5 | 0x6c47c1 | 0x6c47d9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006c4760["FUN_006c4760"]
    FUN_006c69c0_caller["FUN_006c69c0"]
    FUN_006c69c0_caller --> FUN_006c4760
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c69c0` | `—` | `0x6c69c0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c7844` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7899` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6ac6` | FUN_006c69c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
