# Function: `FUN_007c5120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c5120` |
| **Signature** | `undefined FUN_007c5120(void)` |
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
    BB0["Block 0\n0x7c5120\n0x7c5127"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c5120 | 0x7c5127 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007c5120["FUN_007c5120"]
    FUN_006019b0_caller["FUN_006019b0"]
    FUN_006019b0_caller --> FUN_007c5120
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_007c5120
    FUN_005f02c0_caller["FUN_005f02c0"]
    FUN_005f02c0_caller --> FUN_007c5120
    FUN_005fdc00_caller["FUN_005fdc00"]
    FUN_005fdc00_caller --> FUN_007c5120
    FUN_005b11c0_caller["FUN_005b11c0"]
    FUN_005b11c0_caller --> FUN_007c5120
    FUN_0073ec40_caller["FUN_0073ec40"]
    FUN_0073ec40_caller --> FUN_007c5120
    FUN_004c6f70_caller["FUN_004c6f70"]
    FUN_004c6f70_caller --> FUN_007c5120
    FUN_005e4280_caller["FUN_005e4280"]
    FUN_005e4280_caller --> FUN_007c5120
    FUN_00627cc0_caller["FUN_00627cc0"]
    FUN_00627cc0_caller --> FUN_007c5120
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_007c5120
    FUN_004aa400_caller["FUN_004aa400"]
    FUN_004aa400_caller --> FUN_007c5120
    FUN_004c7170_caller["FUN_004c7170"]
    FUN_004c7170_caller --> FUN_007c5120
    FUN_0059ecd0_caller["FUN_0059ecd0"]
    FUN_0059ecd0_caller --> FUN_007c5120
    FUN_0068aa70_caller["FUN_0068aa70"]
    FUN_0068aa70_caller --> FUN_007c5120
    FUN_006b8200_caller["FUN_006b8200"]
    FUN_006b8200_caller --> FUN_007c5120
    FUN_005df560_caller["FUN_005df560"]
    FUN_005df560_caller --> FUN_007c5120
    FUN_005e5ed0_caller["FUN_005e5ed0"]
    FUN_005e5ed0_caller --> FUN_007c5120
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006019b0` | `—` | `0x6019b0` |
| `FUN_005e65a0` | `—` | `0x5e65a0` |
| `FUN_005f02c0` | `—` | `0x5f02c0` |
| `FUN_005fdc00` | `—` | `0x5fdc00` |
| `FUN_005b11c0` | `—` | `0x5b11c0` |
| `FUN_0073ec40` | `—` | `0x73ec40` |
| `FUN_004c6f70` | `—` | `0x4c6f70` |
| `FUN_005e4280` | `—` | `0x5e4280` |
| `FUN_00627cc0` | `—` | `0x627cc0` |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |
| `FUN_004aa400` | `—` | `0x4aa400` |
| `FUN_004c7170` | `—` | `0x4c7170` |
| `FUN_0059ecd0` | `—` | `0x59ecd0` |
| `FUN_0068aa70` | `—` | `0x68aa70` |
| `FUN_006b8200` | `—` | `0x6b8200` |
| `FUN_005df560` | `—` | `0x5df560` |
| `FUN_005e5ed0` | `—` | `0x5e5ed0` |
| `FUN_0061d0b0` | `—` | `0x61d0b0` |
| `FUN_0067f6a0` | `—` | `0x67f6a0` |
| `FUN_0061fd20` | `—` | `0x61fd20` |
| `FUN_00617ca0` | `—` | `0x617ca0` |
| `FUN_00512ef0` | `—` | `0x512ef0` |
| `FUN_0073f486` | `—` | `0x73f486` |
| `FUN_00679b80` | `—` | `0x679b80` |
| `FUN_00732f30` | `—` | `0x732f30` |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_0059ec40` | `—` | `0x59ec40` |
| `FUN_006184b0` | `—` | `0x6184b0` |
| `FUN_0050eb70` | `—` | `0x50eb70` |
| `FUN_006b7f90` | `—` | `0x6b7f90` |
| `FUN_004c6d97` | `—` | `0x4c6d97` |
| `FUN_005e01c0` | `—` | `0x5e01c0` |
| `FUN_005fe0e0` | `—` | `0x5fe0e0` |

## Reference Graph

**Incoming:** 93 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e5fa9` | FUN_005e5ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c71e6` | FUN_004c7170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7250` | FUN_004c7170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6e74` | FUN_004c6d97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7023` | FUN_004c6f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c70b3` | FUN_004c6f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4355` | FUN_005e4280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627d05` | FUN_00627cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ebfa` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513082` | FUN_00512ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fce3` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0202` | FUN_005e01c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f558` | FUN_0073f486 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f644` | FUN_0073f486 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ec6b` | FUN_0059ec40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ed22` | FUN_0059ecd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8d6f` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df59c` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df5b3` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df5ed` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df70a` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df721` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df750` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6184d4` | FUN_006184b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617cd9` | FUN_00617ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d149` | FUN_0061d0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679db6` | FUN_00679b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679f3c` | FUN_00679b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6b58` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6c55` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6c77` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6caf` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6daf` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6dd1` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6e11` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6e4b` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6e6d` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6e95` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6f2b` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6f51` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6f7a` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6ff8` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e701f` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7045` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7068` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e708b` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e70b1` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e70d4` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e70fa` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e711d` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7140` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7166` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e71d6` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f02fe` | FUN_005f02c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe443` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe560` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe7b8` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe82d` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ecc5` | FUN_0073ec40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f203` | FUN_0073ec40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1c1c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1e40` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e78a3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67f6cf` | FUN_0067f6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fdc5` | FUN_0061fd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdc63` | FUN_005fdc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdcea` | FUN_005fdc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b09e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa422` | FUN_004aa400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ac8a` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ae23` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ae3a` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ae55` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ae70` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6941fb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69429f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1315` | FUN_005b11c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601ae7` | FUN_006019b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b812a` | FUN_006b7f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b823b` | FUN_006b8200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b82db` | FUN_006b8200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8341` | FUN_006b8200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b83a7` | FUN_006b8200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b843e` | FUN_006b8200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b84e3` | FUN_006b8200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b85a0` | FUN_006b8200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8640` | FUN_006b8200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b86a6` | FUN_006b8200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b870c` | FUN_006b8200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b87a3` | FUN_006b8200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8848` | FUN_006b8200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732fff` | FUN_00732f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7330cd` | FUN_00732f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
