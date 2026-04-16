# Function: `FUN_006c26f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c26f0` |
| **Signature** | `undefined FUN_006c26f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6c26f0\n0x6c26fc"]
    BB1["Block 1\n0x6c2721\n0x6c2721"]
    BB2["Block 2\n0x6c2726\n0x6c2726"]
    BB3["Block 3\n0x6c271b\n0x6c2720"]
    BB4["Block 4\n0x6c2715\n0x6c271a"]
    BB5["Block 5\n0x6c270f\n0x6c2714"]
    BB6["Block 6\n0x6c2709\n0x6c270e"]
    BB7["Block 7\n0x6c2703\n0x6c2708"]
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c26f0 | 0x6c26fc | 0 | 7 |
| 1 | 0x6c2721 | 0x6c2721 | 1 | 1 |
| 2 | 0x6c2726 | 0x6c2726 | 2 | 0 |
| 3 | 0x6c271b | 0x6c2720 | 1 | 0 |
| 4 | 0x6c2715 | 0x6c271a | 1 | 0 |
| 5 | 0x6c270f | 0x6c2714 | 1 | 0 |
| 6 | 0x6c2709 | 0x6c270e | 1 | 0 |
| 7 | 0x6c2703 | 0x6c2708 | 1 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006c26f0["FUN_006c26f0"]
    FUN_004619c7_caller["FUN_004619c7"]
    FUN_004619c7_caller --> FUN_006c26f0
    FUN_006b1600_caller["FUN_006b1600"]
    FUN_006b1600_caller --> FUN_006c26f0
    FUN_006a2530_caller["FUN_006a2530"]
    FUN_006a2530_caller --> FUN_006c26f0
    FUN_006a27f0_caller["FUN_006a27f0"]
    FUN_006a27f0_caller --> FUN_006c26f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004619c7` | `—` | `0x4619c7` |
| `FUN_006b1600` | `—` | `0x6b1600` |
| `FUN_006a2530` | `—` | `0x6a2530` |
| `FUN_006a27f0` | `—` | `0x6a27f0` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4623cf` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462403` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2801` | FUN_006a27f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1635` | FUN_006b1600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49469f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4958b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4958f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474faf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a26a4` | FUN_006a2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
