# Function: `FUN_007c51a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c51a0` |
| **Signature** | `undefined FUN_007c51a0(void)` |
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
    BB0["Block 0\n0x7c51a0\n0x7c51b3"]
    BB1["Block 1\n0x7c51b9\n0x7c51bb"]
    BB2["Block 2\n0x7c51bd\n0x7c51c3"]
    BB3["Block 3\n0x7c51c5\n0x7c51c7"]
    BB4["Block 4\n0x7c51ca\n0x7c51cc"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c51a0 | 0x7c51b3 | 0 | 2 |
| 1 | 0x7c51b9 | 0x7c51bb | 2 | 2 |
| 2 | 0x7c51bd | 0x7c51c3 | 1 | 2 |
| 3 | 0x7c51c5 | 0x7c51c7 | 1 | 0 |
| 4 | 0x7c51ca | 0x7c51cc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007c51a0["FUN_007c51a0"]
    FUN_006019b0_caller["FUN_006019b0"]
    FUN_006019b0_caller --> FUN_007c51a0
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_007c51a0
    FUN_005f02c0_caller["FUN_005f02c0"]
    FUN_005f02c0_caller --> FUN_007c51a0
    FUN_00618370_caller["FUN_00618370"]
    FUN_00618370_caller --> FUN_007c51a0
    FUN_005fdc00_caller["FUN_005fdc00"]
    FUN_005fdc00_caller --> FUN_007c51a0
    FUN_005b11c0_caller["FUN_005b11c0"]
    FUN_005b11c0_caller --> FUN_007c51a0
    FUN_0073ec40_caller["FUN_0073ec40"]
    FUN_0073ec40_caller --> FUN_007c51a0
    FUN_004c6f70_caller["FUN_004c6f70"]
    FUN_004c6f70_caller --> FUN_007c51a0
    FUN_005e4280_caller["FUN_005e4280"]
    FUN_005e4280_caller --> FUN_007c51a0
    FUN_00627cc0_caller["FUN_00627cc0"]
    FUN_00627cc0_caller --> FUN_007c51a0
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_007c51a0
    FUN_004aa400_caller["FUN_004aa400"]
    FUN_004aa400_caller --> FUN_007c51a0
    FUN_004c7170_caller["FUN_004c7170"]
    FUN_004c7170_caller --> FUN_007c51a0
    FUN_0059eeb7_caller["FUN_0059eeb7"]
    FUN_0059eeb7_caller --> FUN_007c51a0
    FUN_0068aa70_caller["FUN_0068aa70"]
    FUN_0068aa70_caller --> FUN_007c51a0
    FUN_006b8200_caller["FUN_006b8200"]
    FUN_006b8200_caller --> FUN_007c51a0
    FUN_005df560_caller["FUN_005df560"]
    FUN_005df560_caller --> FUN_007c51a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006019b0` | `—` | `0x6019b0` |
| `FUN_005e65a0` | `—` | `0x5e65a0` |
| `FUN_005f02c0` | `—` | `0x5f02c0` |
| `FUN_00618370` | `—` | `0x618370` |
| `FUN_005fdc00` | `—` | `0x5fdc00` |
| `FUN_005b11c0` | `—` | `0x5b11c0` |
| `FUN_0073ec40` | `—` | `0x73ec40` |
| `FUN_004c6f70` | `—` | `0x4c6f70` |
| `FUN_005e4280` | `—` | `0x5e4280` |
| `FUN_00627cc0` | `—` | `0x627cc0` |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |
| `FUN_004aa400` | `—` | `0x4aa400` |
| `FUN_004c7170` | `—` | `0x4c7170` |
| `FUN_0059eeb7` | `—` | `0x59eeb7` |
| `FUN_0068aa70` | `—` | `0x68aa70` |
| `FUN_006b8200` | `—` | `0x6b8200` |
| `FUN_005df560` | `—` | `0x5df560` |
| `FUN_005e5ed0` | `—` | `0x5e5ed0` |
| `FUN_0061d0b0` | `—` | `0x61d0b0` |
| `FUN_0061fd20` | `—` | `0x61fd20` |
| `FUN_004d6450` | `—` | `0x4d6450` |
| `FUN_00617ca0` | `—` | `0x617ca0` |
| `FUN_00512ef0` | `—` | `0x512ef0` |
| `FUN_0073f486` | `—` | `0x73f486` |
| `FUN_00679b80` | `—` | `0x679b80` |
| `FUN_00732f30` | `—` | `0x732f30` |
| `FUN_005a56e0` | `—` | `0x5a56e0` |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_006184b0` | `—` | `0x6184b0` |
| `FUN_0050eb70` | `—` | `0x50eb70` |
| `FUN_006b7f90` | `—` | `0x6b7f90` |
| `FUN_004c6d97` | `—` | `0x4c6d97` |
| `FUN_005e01c0` | `—` | `0x5e01c0` |
| `FUN_005fe0e0` | `—` | `0x5fe0e0` |

## Reference Graph

**Incoming:** 99 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e5fa1` | FUN_005e5ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c71db` | FUN_004c7170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7248` | FUN_004c7170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6e69` | FUN_004c6d97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7018` | FUN_004c6f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c70ab` | FUN_004c6f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e434d` | FUN_005e4280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a570a` | FUN_005a56e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6479` | FUN_004d6450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627cfd` | FUN_00627cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ebf2` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513077` | FUN_00512ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fcdb` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e01fa` | FUN_005e01c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f550` | FUN_0073f486 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f63c` | FUN_0073f486 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8d67` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df594` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df5ab` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df5e5` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df702` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df719` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df748` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6184c9` | FUN_006184b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6183be` | FUN_00618370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617cd1` | FUN_00617ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617d0e` | FUN_00617ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ef10` | FUN_0059eeb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d13e` | FUN_0061d0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679dae` | FUN_00679b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679f34` | FUN_00679b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6b50` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6c4d` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6c6f` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6ca7` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6da7` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6dc9` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6e09` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6e43` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6e65` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6e8d` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6f23` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6f49` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6f72` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6ff0` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7017` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e703a` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7060` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7083` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e70a9` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e70cc` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e70ef` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7115` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7138` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e715e` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e71ce` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f02f6` | FUN_005f02c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe385` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe438` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe492` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe4e3` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe534` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe555` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe5b0` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe601` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe652` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe7a2` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe81b` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ecbd` | FUN_0073ec40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f1fb` | FUN_0073ec40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7898` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fdbd` | FUN_0061fd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdc54` | FUN_005fdc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b096` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa41a` | FUN_004aa400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ae1b` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ae32` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ae4d` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ae68` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6941f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694297` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b130d` | FUN_005b11c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b13b9` | FUN_005b11c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601adf` | FUN_006019b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8122` | FUN_006b7f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8233` | FUN_006b8200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b82d3` | FUN_006b8200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8339` | FUN_006b8200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b839f` | FUN_006b8200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8433` | FUN_006b8200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b84db` | FUN_006b8200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8598` | FUN_006b8200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8638` | FUN_006b8200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b869e` | FUN_006b8200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8704` | FUN_006b8200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8798` | FUN_006b8200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8840` | FUN_006b8200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732ff4` | FUN_00732f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7330c2` | FUN_00732f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
