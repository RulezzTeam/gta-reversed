# Function: `FUN_005429f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5429f0` |
| **Signature** | `undefined FUN_005429f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5429f0\n0x5429f5"]
    BB1["Block 1\n0x5429f7\n0x5429f9"]
    BB2["Block 2\n0x5429fb\n0x542a01"]
    BB3["Block 3\n0x542a07\n0x542a44"]
    BB4["Block 4\n0x542a47\n0x542a47"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5429f0 | 0x5429f5 | 0 | 2 |
| 1 | 0x5429f7 | 0x5429f9 | 1 | 2 |
| 2 | 0x5429fb | 0x542a01 | 1 | 1 |
| 3 | 0x542a07 | 0x542a44 | 2 | 1 |
| 4 | 0x542a47 | 0x542a47 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005429f0["FUN_005429f0"]
    FUN_006a3a60_caller["FUN_006a3a60"]
    FUN_006a3a60_caller --> FUN_005429f0
    FUN_00548680_caller["FUN_00548680"]
    FUN_00548680_caller --> FUN_005429f0
    FUN_006d73b0_caller["FUN_006d73b0"]
    FUN_006d73b0_caller --> FUN_005429f0
    FUN_004b3e0a_caller["FUN_004b3e0a"]
    FUN_004b3e0a_caller --> FUN_005429f0
    FUN_006a4af0_caller["FUN_006a4af0"]
    FUN_006a4af0_caller --> FUN_005429f0
    FUN_006b6d40_caller["FUN_006b6d40"]
    FUN_006b6d40_caller --> FUN_005429f0
    FUN_0054a2c6_caller["FUN_0054a2c6"]
    FUN_0054a2c6_caller --> FUN_005429f0
    FUN_00679120_caller["FUN_00679120"]
    FUN_00679120_caller --> FUN_005429f0
    FUN_006b5fb0_caller["FUN_006b5fb0"]
    FUN_006b5fb0_caller --> FUN_005429f0
    FUN_005e1fa0_caller["FUN_005e1fa0"]
    FUN_005e1fa0_caller --> FUN_005429f0
    FUN_0067eb90_caller["FUN_0067eb90"]
    FUN_0067eb90_caller --> FUN_005429f0
    FUN_006d6c00_caller["FUN_006d6c00"]
    FUN_006d6c00_caller --> FUN_005429f0
    FUN_005435c0_caller["FUN_005435c0"]
    FUN_005435c0_caller --> FUN_005429f0
    FUN_006a8588_caller["FUN_006a8588"]
    FUN_006a8588_caller --> FUN_005429f0
    FUN_00653f90_caller["FUN_00653f90"]
    FUN_00653f90_caller --> FUN_005429f0
    FUN_006a8c00_caller["FUN_006a8c00"]
    FUN_006a8c00_caller --> FUN_005429f0
    FUN_004bae30_caller["FUN_004bae30"]
    FUN_004bae30_caller --> FUN_005429f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a3a60` | `—` | `0x6a3a60` |
| `FUN_00548680` | `—` | `0x548680` |
| `FUN_006d73b0` | `—` | `0x6d73b0` |
| `FUN_004b3e0a` | `—` | `0x4b3e0a` |
| `FUN_006a4af0` | `—` | `0x6a4af0` |
| `FUN_006b6d40` | `—` | `0x6b6d40` |
| `FUN_0054a2c6` | `—` | `0x54a2c6` |
| `FUN_00679120` | `—` | `0x679120` |
| `FUN_006b5fb0` | `—` | `0x6b5fb0` |
| `FUN_005e1fa0` | `—` | `0x5e1fa0` |
| `FUN_0067eb90` | `—` | `0x67eb90` |
| `FUN_006d6c00` | `—` | `0x6d6c00` |
| `FUN_005435c0` | `—` | `0x5435c0` |
| `FUN_006a8588` | `—` | `0x6a8588` |
| `FUN_00653f90` | `—` | `0x653f90` |
| `FUN_006a8c00` | `—` | `0x6a8c00` |
| `FUN_004bae30` | `—` | `0x4bae30` |
| `FUN_0067ef20` | `—` | `0x67ef20` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_004b0020` | `—` | `0x4b0020` |
| `FUN_00602c00` | `—` | `0x602c00` |
| `FUN_006daf07` | `—` | `0x6daf07` |
| `FUN_004abba0` | `—` | `0x4abba0` |
| `FUN_006afb10` | `—` | `0x6afb10` |
| `FUN_007360d0` | `—` | `0x7360d0` |
| `FUN_00679b80` | `—` | `0x679b80` |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_00544d50` | `—` | `0x544d50` |
| `FUN_00546ff6` | `—` | `0x546ff6` |
| `FUN_006d16a0` | `—` | `0x6d16a0` |
| `FUN_005e7ec0` | `—` | `0x5e7ec0` |
| `FUN_006dbce0` | `—` | `0x6dbce0` |
| `FUN_007295e0` | `—` | `0x7295e0` |
| `FUN_004b4709` | `—` | `0x4b4709` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |
| `FUN_00567750` | `—` | `0x567750` |

## Reference Graph

**Incoming:** 83 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b3ee7` | FUN_004b3e0a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b481a` | FUN_004b4709 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543643` | FUN_005435c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544e14` | FUN_00544d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5491a5` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549273` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54960f` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549ac1` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ab73` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ac3a` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54af9c` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b376` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8a56` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8b65` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568205` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5683c4` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4baee2` | FUN_004bae30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4abbd4` | FUN_004abba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b038e` | FUN_004b0020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0662` | FUN_004b0020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b05ba` | FUN_004b0020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1823` | FUN_006d16a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7f5e` | FUN_005e7ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e226c` | FUN_005e1fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60336f` | FUN_00602c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654164` | FUN_00653f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6791ba` | FUN_00679120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679c8f` | FUN_00679b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d735b` | FUN_006d6c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b9dc2` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc664` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b601d` | FUN_006b5fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d79ca` | FUN_006d73b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3b57` | FUN_006a3a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8e75` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8eda` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbfa4` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc17c` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc2e0` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc775` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc8df` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcac5` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcc92` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcd2f` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd03f` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729906` | FUN_007295e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0492` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2556` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5476c1` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547713` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625dd4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64dc31` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656a68` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ed13` | FUN_0067eb90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67efd5` | FUN_0067ef20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67f1b2` | FUN_0067ef20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67f36a` | FUN_0067ef20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67f438` | FUN_0067ef20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68098b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68138f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a33ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0677` | FUN_006afb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7038` | FUN_006b6d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bec23` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db2b6` | FUN_006daf07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9d69` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4d75` | FUN_006a4af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4eac` | FUN_006a4af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5425` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5473` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d889c` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8acf` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8db2` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9124` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d91ea` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9864` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d99d9` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9e05` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9ef4` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da74a` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6f20` | FUN_006b6d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73666e` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1ff9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
