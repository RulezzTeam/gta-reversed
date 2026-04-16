# Function: `FUN_006c26a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c26a0` |
| **Signature** | `undefined FUN_006c26a0(void)` |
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
    BB0["Block 0\n0x6c26a0\n0x6c26ac"]
    BB1["Block 1\n0x6c26cb\n0x6c26cb"]
    BB2["Block 2\n0x6c26c5\n0x6c26ca"]
    BB3["Block 3\n0x6c26bf\n0x6c26c4"]
    BB4["Block 4\n0x6c26d0\n0x6c26d0"]
    BB5["Block 5\n0x6c26b9\n0x6c26be"]
    BB6["Block 6\n0x6c26b3\n0x6c26b8"]
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c26a0 | 0x6c26ac | 0 | 6 |
| 1 | 0x6c26cb | 0x6c26cb | 1 | 1 |
| 2 | 0x6c26c5 | 0x6c26ca | 1 | 0 |
| 3 | 0x6c26bf | 0x6c26c4 | 1 | 0 |
| 4 | 0x6c26d0 | 0x6c26d0 | 2 | 0 |
| 5 | 0x6c26b9 | 0x6c26be | 1 | 0 |
| 6 | 0x6c26b3 | 0x6c26b8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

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
    FUN_006c26a0["FUN_006c26a0"]
    FUN_006b1480_caller["FUN_006b1480"]
    FUN_006b1480_caller --> FUN_006c26a0
    FUN_006a2530_caller["FUN_006a2530"]
    FUN_006a2530_caller --> FUN_006c26a0
    FUN_006a27f0_caller["FUN_006a27f0"]
    FUN_006a27f0_caller --> FUN_006c26a0
    FUN_006b1361_caller["FUN_006b1361"]
    FUN_006b1361_caller --> FUN_006c26a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1480` | `—` | `0x6b1480` |
| `FUN_006a2530` | `—` | `0x6a2530` |
| `FUN_006a27f0` | `—` | `0x6a27f0` |
| `FUN_006b1361` | `—` | `0x6b1361` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b1499` | FUN_006b1480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a28c6` | FUN_006a27f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1369` | FUN_006b1361 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495b27` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495b68` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2774` | FUN_006a2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
