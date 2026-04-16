# Function: `FUN_004efe50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4efe50` |
| **Signature** | `undefined FUN_004efe50(void)` |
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
    BB0["Block 0\n0x4efe50\n0x4efe79"]
    BB1["Block 1\n0x4efe7b\n0x4efe81"]
    BB2["Block 2\n0x4efe83\n0x4eff47"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4efe50 | 0x4efe79 | 0 | 2 |
| 1 | 0x4efe7b | 0x4efe81 | 1 | 1 |
| 2 | 0x4efe83 | 0x4eff47 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_14` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined2 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_2 | undefined2 |
| parameter | param_3 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_12 | undefined2 |
| parameter | param_13 | undefined4 |
| parameter | param_10 | undefined4 |
| parameter | param_11 | undefined1 |
| parameter | param_14 | undefined2 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000093, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000097, 4) |
| global_write | addr: (unique, 0x1000009b, 4) |
| global_write | addr: (unique, 0x1000009f, 4) |
| global_write | addr: (unique, 0x100000a3, 4) |
| global_write | addr: (unique, 0x100000a7, 4) |
| global_write | addr: (unique, 0x100000ab, 4) |
| global_write | addr: (unique, 0x100000af, 4) |
| global_write | addr: (unique, 0x100000b3, 4) |
| global_write | addr: (unique, 0x100000b7, 4) |
| global_write | addr: (unique, 0x100000bb, 4) |
| call_arg | callee: (ram, 0x4ef880, 8) |
| global_write | addr: (unique, 0x100000bf, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000c3, 4) |
| global_write | addr: (unique, 0x100000c7, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000cb, 4) |
| global_write | addr: (unique, 0x100000cf, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004efe50["FUN_004efe50"]
    FUN_00504aa0_caller["FUN_00504aa0"]
    FUN_00504aa0_caller --> FUN_004efe50
    FUN_00503910_caller["FUN_00503910"]
    FUN_00503910_caller --> FUN_004efe50
    FUN_004dab60_caller["FUN_004dab60"]
    FUN_004dab60_caller --> FUN_004efe50
    FUN_004fad45_caller["FUN_004fad45"]
    FUN_004fad45_caller --> FUN_004efe50
    FUN_00503500_caller["FUN_00503500"]
    FUN_00503500_caller --> FUN_004efe50
    FUN_00503870_caller["FUN_00503870"]
    FUN_00503870_caller --> FUN_004efe50
    FUN_004da190_caller["FUN_004da190"]
    FUN_004da190_caller --> FUN_004efe50
    FUN_005052f0_caller["FUN_005052f0"]
    FUN_005052f0_caller --> FUN_004efe50
    FUN_004e1681_caller["FUN_004e1681"]
    FUN_004e1681_caller --> FUN_004efe50
    FUN_00503690_caller["FUN_00503690"]
    FUN_00503690_caller --> FUN_004efe50
    FUN_004e2bb7_caller["FUN_004e2bb7"]
    FUN_004e2bb7_caller --> FUN_004efe50
    FUN_004f7f20_caller["FUN_004f7f20"]
    FUN_004f7f20_caller --> FUN_004efe50
    FUN_005046f0_caller["FUN_005046f0"]
    FUN_005046f0_caller --> FUN_004efe50
    FUN_004f99d0_caller["FUN_004f99d0"]
    FUN_004f99d0_caller --> FUN_004efe50
    FUN_004dae40_caller["FUN_004dae40"]
    FUN_004dae40_caller --> FUN_004efe50
    FUN_004e1eba_caller["FUN_004e1eba"]
    FUN_004e1eba_caller --> FUN_004efe50
    FUN_00503cf0_caller["FUN_00503cf0"]
    FUN_00503cf0_caller --> FUN_004efe50
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004efe50 -->|"call"| FUN_00571a00_callee
    FUN_004ef880_callee["FUN_004ef880"]
    FUN_004efe50 -->|"call"| FUN_004ef880_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00504aa0` | `—` | `0x504aa0` |
| `FUN_00503910` | `—` | `0x503910` |
| `FUN_004dab60` | `—` | `0x4dab60` |
| `FUN_004fad45` | `—` | `0x4fad45` |
| `FUN_00503500` | `—` | `0x503500` |
| `FUN_00503870` | `—` | `0x503870` |
| `FUN_004da190` | `—` | `0x4da190` |
| `FUN_005052f0` | `—` | `0x5052f0` |
| `FUN_004e1681` | `—` | `0x4e1681` |
| `FUN_00503690` | `—` | `0x503690` |
| `FUN_004e2bb7` | `—` | `0x4e2bb7` |
| `FUN_004f7f20` | `—` | `0x4f7f20` |
| `FUN_005046f0` | `—` | `0x5046f0` |
| `FUN_004f99d0` | `—` | `0x4f99d0` |
| `FUN_004dae40` | `—` | `0x4dae40` |
| `FUN_004e1eba` | `—` | `0x4e1eba` |
| `FUN_00503cf0` | `—` | `0x503cf0` |
| `FUN_004f9710` | `—` | `0x4f9710` |
| `FUN_004dd0d0` | `—` | `0x4dd0d0` |
| `FUN_004f84d0` | `—` | `0x4f84d0` |
| `FUN_004f87d0` | `—` | `0x4f87d0` |
| `FUN_004f7a50` | `—` | `0x4f7a50` |
| `FUN_00504960` | `—` | `0x504960` |
| `FUN_004e2350` | `—` | `0x4e2350` |
| `FUN_00502f8d` | `—` | `0x502f8d` |
| `FUN_004db150` | `—` | `0x4db150` |
| `FUN_004e6f60` | `—` | `0x4e6f60` |
| `FUN_004dd4a0` | `—` | `0x4dd4a0` |
| `FUN_004dcbe7` | `—` | `0x4dcbe7` |
| `FUN_004db98b` | `—` | `0x4db98b` |
| `FUN_00504470` | `—` | `0x504470` |
| `FUN_004e17e0` | `—` | `0x4e17e0` |
| `FUN_004df210` | `—` | `0x4df210` |
| `FUN_004f8650` | `—` | `0x4f8650` |
| `FUN_004e26a0` | `—` | `0x4e26a0` |
| `FUN_00503b20` | `—` | `0x503b20` |
| `FUN_004da070` | `—` | `0x4da070` |
| `FUN_004f92cf` | `—` | `0x4f92cf` |
| `FUN_004db450` | `—` | `0x4db450` |
| `FUN_004e28a0` | `—` | `0x4e28a0` |
| `FUN_005047c0` | `—` | `0x5047c0` |
| `FUN_004e18e0` | `—` | `0x4e18e0` |
| `FUN_004ec270` | `—` | `0x4ec270` |
| `FUN_004f6427` | `—` | `0x4f6427` |
| `FUN_004f7580` | `—` | `0x4f7580` |
| `FUN_004e2790` | `—` | `0x4e2790` |
| `FUN_004dd270` | `—` | `0x4dd270` |
| `FUN_00504610` | `—` | `0x504610` |
| `FUN_004df060` | `—` | `0x4df060` |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` |
| `FUN_00506800` | `—` | `0x506800` |
| `FUN_004dc6d0` | `—` | `0x4dc6d0` |
| `FUN_004f2cb7` | `—` | `0x4f2cb7` |
| `FUN_004fa1c0` | `—` | `0x4fa1c0` |
| `FUN_004ec550` | `—` | `0x4ec550` |
| `FUN_004e1a40` | `—` | `0x4e1a40` |
| `FUN_004f93c0` | `—` | `0x4f93c0` |
| `FUN_004f9e9b` | `—` | `0x4f9e9b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4efe7c` | No | No |  |
| `FUN_004ef880` | `—` | `0x4ef880` | `0x4efef9` | No | No |  |

## Reference Graph

**Incoming:** 176 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f2d7a` | FUN_004f2cb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2e0b` | FUN_004f2cb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd629` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de927` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd6c4` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd940` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd762` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd7c4` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd83f` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd8de` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd9bc` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dda3a` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ddaf3` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de84c` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ddbaa` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ddc90` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ddcf7` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ddd91` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ddde7` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dde56` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ddf52` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ddffe` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de0a5` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de19e` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de231` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de2db` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de345` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de51a` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de58b` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de5fc` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de678` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de710` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de771` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de7eb` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de8c6` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de9b7` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dea51` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4deaf3` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4debc5` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dec37` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec667` | FUN_004ec550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db3cc` | FUN_004db150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db74f` | FUN_004db450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec8ad` | FUN_004ec6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dabef` | FUN_004dab60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dac65` | FUN_004dab60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f7635` | FUN_004f7580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4da128` | FUN_004da070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6536` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f66a2` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f67dd` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f68a3` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6990` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6a69` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6aff` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503bdf` | FUN_00503b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503c96` | FUN_00503b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6bda` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6cb3` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6d49` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6e0b` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503a36` | FUN_00503910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503ae0` | FUN_00503910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6ea6` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6f47` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6fe8` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f7095` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f7142` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f71e3` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f7294` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f736c` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f744c` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e70fb` | FUN_004e6f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dad8a` | FUN_004dab60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dcced` | FUN_004dcbe7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dcd3f` | FUN_004dcbe7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dcd91` | FUN_004dcbe7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dce79` | FUN_004dcbe7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dceca` | FUN_004dcbe7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df52d` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df634` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df6a6` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df71e` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df938` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db9bf` | FUN_004db98b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db0a2` | FUN_004dae40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db104` | FUN_004dae40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4da229` | FUN_004da190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4da271` | FUN_004da190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503818` | FUN_00503690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc7fe` | FUN_004dc6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df150` | FUN_004df060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df1ee` | FUN_004df060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e17b5` | FUN_004e1681 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e18ba` | FUN_004e17e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1a13` | FUN_004e18e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1bee` | FUN_004e1a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2109` | FUN_004e1eba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e21cc` | FUN_004e1eba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2626` | FUN_004e2350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e274c` | FUN_004e26a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2859` | FUN_004e2790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2d72` | FUN_004e2bb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2e0f` | FUN_004e2bb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503e58` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503eec` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5040dc` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504153` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5041df` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504277` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5043b5` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50443e` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504539` | FUN_00504470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5045e6` | FUN_00504470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5046c5` | FUN_00504610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5047a2` | FUN_005046f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5048d9` | FUN_005047c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50361e` | FUN_00503500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50366b` | FUN_00503500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e24f5` | FUN_004e2350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e258a` | FUN_004e2350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd17c` | FUN_004dd0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd1f7` | FUN_004dd0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd2ff` | FUN_004dd270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd369` | FUN_004dd270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2969` | FUN_004e28a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e29d9` | FUN_004e28a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2a49` | FUN_004e28a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5038e8` | FUN_00503870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec42c` | FUN_004ec270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f85e4` | FUN_004f84d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8764` | FUN_004f8650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f88e0` | FUN_004f87d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f982f` | FUN_004f9710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f98e0` | FUN_004f9710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9944` | FUN_004f9710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9f5b` | FUN_004f9e9b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9fd6` | FUN_004f9e9b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa05e` | FUN_004f9e9b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa25e` | FUN_004fa1c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa2e0` | FUN_004fa1c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa378` | FUN_004fa1c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f7ff6` | FUN_004f7f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502fe4` | FUN_00502f8d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5053fb` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505454` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5054d7` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505566` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505826` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5059a8` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50695e` | FUN_00506800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5069c4` | FUN_00506800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506a48` | FUN_00506800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506ad5` | FUN_00506800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9476` | FUN_004f93c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f94d8` | FUN_004f93c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9542` | FUN_004f93c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f95a4` | FUN_004f93c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f95f5` | FUN_004f93c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f937d` | FUN_004f92cf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fadd5` | FUN_004fad45 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9ad0` | FUN_004f99d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9c23` | FUN_004f99d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9d61` | FUN_004f99d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9e2e` | FUN_004f99d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f7b80` | FUN_004f7a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f7bf8` | FUN_004f7a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f7c68` | FUN_004f7a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f7cc0` | FUN_004f7a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f7e82` | FUN_004f7a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5d86` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5dcd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e641e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6462` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504a6a` | FUN_00504960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504b3e` | FUN_00504aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
