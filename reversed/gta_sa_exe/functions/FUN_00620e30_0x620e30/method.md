# Function: `FUN_00620e30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x620e30` |
| **Signature** | `undefined FUN_00620e30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x620e30\n0x620ea5"]
    BB1["Block 1\n0x620ea7\n0x620ea8"]
    BB2["Block 2\n0x620ead\n0x620ecf"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x620e30 | 0x620ea5 | 0 | 2 |
| 1 | 0x620ea7 | 0x620ea8 | 1 | 1 |
| 2 | 0x620ead | 0x620ecf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_6 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000007f, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000083, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000087, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x10000097, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00620e30["FUN_00620e30"]
    FUN_004bcc30_caller["FUN_004bcc30"]
    FUN_004bcc30_caller --> FUN_00620e30
    FUN_0065ffe0_caller["FUN_0065ffe0"]
    FUN_0065ffe0_caller --> FUN_00620e30
    FUN_0069d460_caller["FUN_0069d460"]
    FUN_0069d460_caller --> FUN_00620e30
    FUN_0068c050_caller["FUN_0068c050"]
    FUN_0068c050_caller --> FUN_00620e30
    FUN_005fb670_caller["FUN_005fb670"]
    FUN_005fb670_caller --> FUN_00620e30
    FUN_0069bca0_caller["FUN_0069bca0"]
    FUN_0069bca0_caller --> FUN_00620e30
    FUN_00623370_caller["FUN_00623370"]
    FUN_00623370_caller --> FUN_00620e30
    FUN_00622320_caller["FUN_00622320"]
    FUN_00622320_caller --> FUN_00620e30
    FUN_004c19a0_caller["FUN_004c19a0"]
    FUN_004c19a0_caller --> FUN_00620e30
    FUN_004c2fc0_caller["FUN_004c2fc0"]
    FUN_004c2fc0_caller --> FUN_00620e30
    FUN_004bf9b0_caller["FUN_004bf9b0"]
    FUN_004bf9b0_caller --> FUN_00620e30
    FUN_006133f0_caller["FUN_006133f0"]
    FUN_006133f0_caller --> FUN_00620e30
    FUN_004c2840_caller["FUN_004c2840"]
    FUN_004c2840_caller --> FUN_00620e30
    FUN_004baad0_caller["FUN_004baad0"]
    FUN_004baad0_caller --> FUN_00620e30
    FUN_00444817_caller["FUN_00444817"]
    FUN_00444817_caller --> FUN_00620e30
    FUN_004bac10_caller["FUN_004bac10"]
    FUN_004bac10_caller --> FUN_00620e30
    FUN_0068cf80_caller["FUN_0068cf80"]
    FUN_0068cf80_caller --> FUN_00620e30
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00620e30 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00620e30 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bcc30` | `—` | `0x4bcc30` |
| `FUN_0065ffe0` | `—` | `0x65ffe0` |
| `FUN_0069d460` | `—` | `0x69d460` |
| `FUN_0068c050` | `—` | `0x68c050` |
| `FUN_005fb670` | `—` | `0x5fb670` |
| `FUN_0069bca0` | `—` | `0x69bca0` |
| `FUN_00623370` | `—` | `0x623370` |
| `FUN_00622320` | `—` | `0x622320` |
| `FUN_004c19a0` | `—` | `0x4c19a0` |
| `FUN_004c2fc0` | `—` | `0x4c2fc0` |
| `FUN_004bf9b0` | `—` | `0x4bf9b0` |
| `FUN_006133f0` | `—` | `0x6133f0` |
| `FUN_004c2840` | `—` | `0x4c2840` |
| `FUN_004baad0` | `—` | `0x4baad0` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_004bac10` | `—` | `0x4bac10` |
| `FUN_0068cf80` | `—` | `0x68cf80` |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `FUN_01568e00` | `—` | `0x1568e00` |
| `FUN_00620f70` | `—` | `0x620f70` |
| `FUN_004c1590` | `—` | `0x4c1590` |
| `FUN_004bc050` | `—` | `0x4bc050` |
| `FUN_0068ef69` | `—` | `0x68ef69` |
| `FUN_0069cc30` | `—` | `0x69cc30` |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_004bc710` | `—` | `0x4bc710` |
| `FUN_00461170` | `—` | `0x461170` |
| `FUN_00629080` | `—` | `0x629080` |
| `FUN_004453d0` | `—` | `0x4453d0` |
| `FUN_004bb800` | `—` | `0x4bb800` |
| `FUN_004c3430` | `—` | `0x4c3430` |
| `FUN_0069d170` | `—` | `0x69d170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x620e4d` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x620ea8` | No | No |  |

## Reference Graph

**Incoming:** 48 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bd3c5` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfe55` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c001a` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620f83` | FUN_00620f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c18a3` | FUN_004c1590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2e70` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc0c0` | FUN_004bc050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4babe4` | FUN_004baad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bad24` | FUN_004bac10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c33da` | FUN_004c2fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c340f` | FUN_004c2fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bbb0f` | FUN_004bb800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3540` | FUN_004c3430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc950` | FUN_004bc710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2036` | FUN_004c19a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1eb1` | FUN_004c19a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2392` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb6f6` | FUN_005fb670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61394b` | FUN_006133f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461855` | FUN_00461170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6233be` | FUN_00623370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622417` | FUN_00622320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629337` | FUN_00629080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62937c` | FUN_00629080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66008d` | FUN_0065ffe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f993` | FUN_0068ef69 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bf50` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c1ae` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cf80` | FUN_0069cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d356` | FUN_0069d170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d7d0` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c0a5` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4456ea` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622b21` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629430` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6294d6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6638f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d210` | FUN_0068cf80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e26a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c361` | FUN_0068c050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c63c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490f96` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492833` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c015` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bcb1` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bdbb` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1569088` | FUN_01568e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444e5d` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
