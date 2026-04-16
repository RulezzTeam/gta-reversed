# Function: `FUN_00542dd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x542dd0` |
| **Signature** | `undefined FUN_00542dd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x542dd0\n0x542dd6"]
    BB1["Block 1\n0x542dd8\n0x542dda"]
    BB2["Block 2\n0x542e13\n0x542e1e"]
    BB3["Block 3\n0x542ddc\n0x542e12"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x542dd0 | 0x542dd6 | 0 | 2 |
| 1 | 0x542dd8 | 0x542dda | 1 | 2 |
| 2 | 0x542e13 | 0x542e1e | 2 | 0 |
| 3 | 0x542ddc | 0x542e12 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00542dd0["FUN_00542dd0"]
    FUN_006a29c0_caller["FUN_006a29c0"]
    FUN_006a29c0_caller --> FUN_00542dd0
    FUN_00547b80_caller["FUN_00547b80"]
    FUN_00547b80_caller --> FUN_00542dd0
    FUN_005684a0_caller["FUN_005684a0"]
    FUN_005684a0_caller --> FUN_00542dd0
    FUN_006b6620_caller["FUN_006b6620"]
    FUN_006b6620_caller --> FUN_00542dd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a29c0` | `—` | `0x6a29c0` |
| `FUN_00547b80` | `—` | `0x547b80` |
| `FUN_005684a0` | `—` | `0x5684a0` |
| `FUN_006b6620` | `—` | `0x6b6620` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x547d96` | FUN_00547b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547edd` | FUN_00547b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5480b0` | FUN_00547b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548248` | FUN_00547b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2a37` | FUN_006a29c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2a69` | FUN_006a29c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6697` | FUN_006b6620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b66c9` | FUN_006b6620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f970d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56897b` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
