# Function: `FUN_00558e40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x558e40` |
| **Signature** | `undefined FUN_00558e40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x558e40\n0x558e49"]
    BB1["Block 1\n0x558e56\n0x558e60"]
    BB2["Block 2\n0x558e4b\n0x558e55"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x558e40 | 0x558e49 | 0 | 2 |
| 1 | 0x558e56 | 0x558e60 | 1 | 0 |
| 2 | 0x558e4b | 0x558e55 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00558e40["FUN_00558e40"]
    FUN_00446050_caller["FUN_00446050"]
    FUN_00446050_caller --> FUN_00558e40
    FUN_004e53b0_caller["FUN_004e53b0"]
    FUN_004e53b0_caller --> FUN_00558e40
    FUN_00441770_caller["FUN_00441770"]
    FUN_00441770_caller --> FUN_00558e40
    FUN_005a42b0_caller["FUN_005a42b0"]
    FUN_005a42b0_caller --> FUN_00558e40
    FUN_0055a785_caller["FUN_0055a785"]
    FUN_0055a785_caller --> FUN_00558e40
    FUN_0056e610_caller["FUN_0056e610"]
    FUN_0056e610_caller --> FUN_00558e40
    FUN_005a82c0_caller["FUN_005a82c0"]
    FUN_005a82c0_caller --> FUN_00558e40
    FUN_006f7260_caller["FUN_006f7260"]
    FUN_006f7260_caller --> FUN_00558e40
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> FUN_00558e40
    FUN_00574900_caller["FUN_00574900"]
    FUN_00574900_caller --> FUN_00558e40
    FUN_005df510_caller["FUN_005df510"]
    FUN_005df510_caller --> FUN_00558e40
    FUN_004552d0_caller["FUN_004552d0"]
    FUN_004552d0_caller --> FUN_00558e40
    FUN_004e8e40_caller["FUN_004e8e40"]
    FUN_004e8e40_caller --> FUN_00558e40
    FUN_0060c840_caller["FUN_0060c840"]
    FUN_0060c840_caller --> FUN_00558e40
    FUN_004e8410_caller["FUN_004e8410"]
    FUN_004e8410_caller --> FUN_00558e40
    FUN_00456a70_caller["FUN_00456a70"]
    FUN_00456a70_caller --> FUN_00558e40
    FUN_004418e0_caller["FUN_004418e0"]
    FUN_004418e0_caller --> FUN_00558e40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446050` | `—` | `0x446050` |
| `FUN_004e53b0` | `—` | `0x4e53b0` |
| `FUN_00441770` | `—` | `0x441770` |
| `FUN_005a42b0` | `—` | `0x5a42b0` |
| `FUN_0055a785` | `—` | `0x55a785` |
| `FUN_0056e610` | `—` | `0x56e610` |
| `FUN_005a82c0` | `—` | `0x5a82c0` |
| `FUN_006f7260` | `—` | `0x6f7260` |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_00574900` | `—` | `0x574900` |
| `FUN_005df510` | `—` | `0x5df510` |
| `FUN_004552d0` | `—` | `0x4552d0` |
| `FUN_004e8e40` | `—` | `0x4e8e40` |
| `FUN_0060c840` | `—` | `0x60c840` |
| `FUN_004e8410` | `—` | `0x4e8410` |
| `FUN_00456a70` | `—` | `0x456a70` |
| `FUN_004418e0` | `—` | `0x4418e0` |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `FUN_00443de0` | `—` | `0x443de0` |
| `FUN_005e3b60` | `—` | `0x5e3b60` |
| `FUN_006f72f0` | `—` | `0x6f72f0` |
| `FUN_005a8270` | `—` | `0x5a8270` |
| `FUN_00460a50` | `—` | `0x460a50` |
| `FUN_0044aa50` | `—` | `0x44aa50` |
| `FUN_0055b980` | `—` | `0x55b980` |
| `FUN_005d3b40` | `—` | `0x5d3b40` |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_00559760` | `—` | `0x559760` |
| `FUN_00455390` | `—` | `0x455390` |
| `FUN_00460850` | `—` | `0x460850` |
| `FUN_004e4ae0` | `—` | `0x4e4ae0` |
| `FUN_00589650` | `—` | `0x589650` |
| `FUN_0058b6e0` | `—` | `0x58b6e0` |
| `FUN_005a7fb0` | `—` | `0x5a7fb0` |
| `FUN_004e94c0` | `—` | `0x4e94c0` |
| `FUN_005a8390` | `—` | `0x5a8390` |
| `FUN_006872c0` | `—` | `0x6872c0` |

## Reference Graph

**Incoming:** 201 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5597f0` | FUN_00559760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559814` | FUN_00559760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b9ed` | FUN_0055b980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8472` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8497` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e84e3` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8508` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8550` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8575` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e85bb` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e85e0` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8628` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e864d` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8695` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e86ba` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8702` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8727` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e876f` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8794` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e87dc` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8801` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8849` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e886e` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e88b6` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e88db` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8923` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8948` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8990` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e89b5` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e89fd` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8a22` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8a6a` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8a8f` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8ad7` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8afc` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8b44` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8b69` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8bb1` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8bd6` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8c1e` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8c43` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8c8b` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8cb0` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8cf8` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8d1d` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8d65` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8d8a` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8dd2` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8df7` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3b9f` | FUN_005e3b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3bcb` | FUN_005e3b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8315` | FUN_005a82c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8328` | FUN_005a82c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a42bc` | FUN_005a42b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7fb3` | FUN_005a7fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7fca` | FUN_005a7fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7fd5` | FUN_005a7fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7ff1` | FUN_005a7fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8e5e` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8e78` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8e99` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8eba` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8ede` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8ef8` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8f1c` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8f36` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8f5a` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8f74` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8f98` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8fb2` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8fd6` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8ffa` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e901e` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9042` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9066` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9080` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e909a` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e90be` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e90e2` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9106` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e912a` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e914e` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9172` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9196` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e91b0` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e91d4` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e91f8` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e921f` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9239` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9260` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e927a` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e92a1` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e92bb` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e92e2` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e92fc` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9323` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e933d` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9364` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e937e` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e93a5` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e93bf` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e93e6` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9400` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9424` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e943e` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9462` | FUN_004e8e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e950d` | FUN_004e94c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4b03` | FUN_004e4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4b0e` | FUN_004e4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4b2f` | FUN_004e4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4b3a` | FUN_004e4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4b67` | FUN_004e4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4b72` | FUN_004e4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4b9b` | FUN_004e4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4ba6` | FUN_004e4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4bdd` | FUN_004e4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4be8` | FUN_004e4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4c09` | FUN_004e4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4c14` | FUN_004e4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4c41` | FUN_004e4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4c4c` | FUN_004e4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4c75` | FUN_004e4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4c80` | FUN_004e4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e53df` | FUN_004e53b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e53f6` | FUN_004e53b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e54e0` | FUN_004e53b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e54f7` | FUN_004e53b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5502` | FUN_004e53b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b6e3` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b6f1` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456c87` | FUN_00456a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456c95` | FUN_00456a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456ceb` | FUN_00456a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456d03` | FUN_00456a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a83a7` | FUN_005a8390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a83cc` | FUN_005a8390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ae3d` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df527` | FUN_005df510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a8b0` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a91d` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a967` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a983` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a9a1` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a9b6` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a9f8` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55aa14` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55aa75` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55aa91` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4417f5` | FUN_00441770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441869` | FUN_00441770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c943` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c95d` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687474` | FUN_006872c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df5a4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df5dd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4418f2` | FUN_004418e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4419ce` | FUN_004418e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441a9c` | FUN_004418e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49444e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494483` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f72cf` | FUN_006f7260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f737b` | FUN_006f72f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a827e` | FUN_005a8270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8291` | FUN_005a8270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480dbd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ee03` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b47e` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b518` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b5a1` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b5eb` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b611` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b6c0` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b75a` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44631a` | FUN_00446050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ae61` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455307` | FUN_004552d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455315` | FUN_004552d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4553b8` | FUN_00455390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4553e7` | FUN_00455390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4553f5` | FUN_00455390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455434` | FUN_00455390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45544c` | FUN_00455390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443e8a` | FUN_00443de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443eac` | FUN_00443de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57018d` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e758` | FUN_0056e610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e7a6` | FUN_0056e610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574e61` | FUN_00574900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5899e5` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589afc` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589bba` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589d30` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589e18` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589f00` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589fe2` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bd8d` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460973` | FUN_00460850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460b73` | FUN_00460a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3b47` | FUN_005d3b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455354` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
