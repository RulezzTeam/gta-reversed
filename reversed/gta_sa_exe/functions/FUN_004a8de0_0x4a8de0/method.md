# Function: `FUN_004a8de0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a8de0` |
| **Signature** | `undefined FUN_004a8de0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a8de0\n0x4a8de0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a8de0 | 0x4a8de0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a8de0["FUN_004a8de0"]
    FUN_005a3090_caller["FUN_005a3090"]
    FUN_005a3090_caller --> FUN_004a8de0
    Unwind_0083f083_caller["Unwind@0083f083"]
    Unwind_0083f083_caller --> FUN_004a8de0
    Unwind_0083f053_caller["Unwind@0083f053"]
    Unwind_0083f053_caller --> FUN_004a8de0
    Unwind_00839828_caller["Unwind@00839828"]
    Unwind_00839828_caller --> FUN_004a8de0
    Unwind_0083d0f6_caller["Unwind@0083d0f6"]
    Unwind_0083d0f6_caller --> FUN_004a8de0
    Unwind_00848846_caller["Unwind@00848846"]
    Unwind_00848846_caller --> FUN_004a8de0
    FUN_00616b80_caller["FUN_00616b80"]
    FUN_00616b80_caller --> FUN_004a8de0
    Unwind_00839850_caller["Unwind@00839850"]
    Unwind_00839850_caller --> FUN_004a8de0
    FUN_00618030_caller["FUN_00618030"]
    FUN_00618030_caller --> FUN_004a8de0
    Unwind_00839820_caller["Unwind@00839820"]
    Unwind_00839820_caller --> FUN_004a8de0
    Unwind_0083d11f_caller["Unwind@0083d11f"]
    Unwind_0083d11f_caller --> FUN_004a8de0
    FUN_005912e0_caller["FUN_005912e0"]
    FUN_005912e0_caller --> FUN_004a8de0
    Unwind_00848876_caller["Unwind@00848876"]
    Unwind_00848876_caller --> FUN_004a8de0
    FUN_00591360_caller["FUN_00591360"]
    FUN_00591360_caller --> FUN_004a8de0
    FUN_006e3f20_caller["FUN_006e3f20"]
    FUN_006e3f20_caller --> FUN_004a8de0
    FUN_00598580_caller["FUN_00598580"]
    FUN_00598580_caller --> FUN_004a8de0
    FUN_00590e70_caller["FUN_00590e70"]
    FUN_00590e70_caller --> FUN_004a8de0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a3090` | `—` | `0x5a3090` |
| `Unwind@0083f083` | `—` | `0x83f083` |
| `Unwind@0083f053` | `—` | `0x83f053` |
| `Unwind@00839828` | `—` | `0x839828` |
| `Unwind@0083d0f6` | `—` | `0x83d0f6` |
| `Unwind@00848846` | `—` | `0x848846` |
| `FUN_00616b80` | `—` | `0x616b80` |
| `Unwind@00839850` | `—` | `0x839850` |
| `FUN_00618030` | `—` | `0x618030` |
| `Unwind@00839820` | `—` | `0x839820` |
| `Unwind@0083d11f` | `—` | `0x83d11f` |
| `FUN_005912e0` | `—` | `0x5912e0` |
| `Unwind@00848876` | `—` | `0x848876` |
| `FUN_00591360` | `—` | `0x591360` |
| `FUN_006e3f20` | `—` | `0x6e3f20` |
| `FUN_00598580` | `—` | `0x598580` |
| `FUN_00590e70` | `—` | `0x590e70` |
| `Unwind@00839833` | `—` | `0x839833` |
| `FUN_0049e630` | `—` | `0x49e630` |
| `Unwind@00839863` | `—` | `0x839863` |
| `Unwind@0083d156` | `—` | `0x83d156` |
| `Unwind@00839900` | `—` | `0x839900` |
| `Unwind@00839858` | `—` | `0x839858` |
| `Unwind@0083d17f` | `—` | `0x83d17f` |
| `FUN_004a90a0` | `—` | `0x4a90a0` |
| `FUN_00617390` | `—` | `0x617390` |
| `FUN_004a9d20` | `—` | `0x4a9d20` |

## Reference Graph

**Incoming:** 35 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a9da9` | FUN_004a9d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a90d8` | FUN_004a90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a90e5` | FUN_004a90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a90f4` | FUN_004a90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590e98` | FUN_00590e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59130b` | FUN_005912e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591388` | FUN_00591360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5985ab` | FUN_00598580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5985bb` | FUN_00598580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5985e8` | FUN_00598580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a30bb` | FUN_005a3090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616ba8` | FUN_00616b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6173bb` | FUN_00617390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61805b` | FUN_00618030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61806b` | FUN_00618030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3f4b` | FUN_006e3f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3f5b` | FUN_006e3f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839823` | Unwind@00839820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83982e` | Unwind@00839828 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839839` | Unwind@00839833 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839853` | Unwind@00839850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83985e` | Unwind@00839858 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839869` | Unwind@00839863 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839906` | Unwind@00839900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d0ff` | Unwind@0083d0f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d128` | Unwind@0083d11f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d15f` | Unwind@0083d156 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d188` | Unwind@0083d17f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f05c` | Unwind@0083f053 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f08c` | Unwind@0083f083 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84884f` | Unwind@00848846 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84887f` | Unwind@00848876 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590df0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2ea3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e633` | FUN_0049e630 | — | UNCONDITIONAL_CALL | Yes | Yes |
