# Function: `FUN_004efb10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4efb10` |
| **Signature** | `undefined FUN_004efb10(void)` |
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
    BB0["Block 0\n0x4efb10\n0x4efb1b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4efb10 | 0x4efb1b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4018e7, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004efb10["FUN_004efb10"]
    FUN_00504aa0_caller["FUN_00504aa0"]
    FUN_00504aa0_caller --> FUN_004efb10
    FUN_00503910_caller["FUN_00503910"]
    FUN_00503910_caller --> FUN_004efb10
    FUN_004dab60_caller["FUN_004dab60"]
    FUN_004dab60_caller --> FUN_004efb10
    FUN_004fad45_caller["FUN_004fad45"]
    FUN_004fad45_caller --> FUN_004efb10
    FUN_00503500_caller["FUN_00503500"]
    FUN_00503500_caller --> FUN_004efb10
    FUN_00503870_caller["FUN_00503870"]
    FUN_00503870_caller --> FUN_004efb10
    FUN_004da190_caller["FUN_004da190"]
    FUN_004da190_caller --> FUN_004efb10
    FUN_005052f0_caller["FUN_005052f0"]
    FUN_005052f0_caller --> FUN_004efb10
    FUN_004e1681_caller["FUN_004e1681"]
    FUN_004e1681_caller --> FUN_004efb10
    FUN_00503690_caller["FUN_00503690"]
    FUN_00503690_caller --> FUN_004efb10
    FUN_004e2bb7_caller["FUN_004e2bb7"]
    FUN_004e2bb7_caller --> FUN_004efb10
    FUN_004f7f20_caller["FUN_004f7f20"]
    FUN_004f7f20_caller --> FUN_004efb10
    FUN_005046f0_caller["FUN_005046f0"]
    FUN_005046f0_caller --> FUN_004efb10
    FUN_004f99d0_caller["FUN_004f99d0"]
    FUN_004f99d0_caller --> FUN_004efb10
    FUN_004dae40_caller["FUN_004dae40"]
    FUN_004dae40_caller --> FUN_004efb10
    FUN_004e1eba_caller["FUN_004e1eba"]
    FUN_004e1eba_caller --> FUN_004efb10
    FUN_00503cf0_caller["FUN_00503cf0"]
    FUN_00503cf0_caller --> FUN_004efb10
    FUN_004018e7_callee["FUN_004018e7"]
    FUN_004efb10 -->|"call"| FUN_004018e7_callee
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
| `FUN_004f748f` | `—` | `0x4f748f` |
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
| `FUN_004018e7` | `—` | `0x4018e7` | `0x4efb1b` | No | No |  |

## Reference Graph

**Incoming:** 141 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f2d93` | FUN_004f2cb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2e24` | FUN_004f2cb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd650` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de949` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd6eb` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd962` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd789` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd7e6` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd866` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd905` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd9e0` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dda61` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ddb1a` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de86e` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ddbd1` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ddcb5` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ddd12` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dddad` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dddfe` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dde77` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de1c7` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de255` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de306` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de36b` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de533` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de5a4` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de620` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de69c` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de737` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de793` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de812` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de8ed` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de9e3` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dea7d` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4deb1f` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4debf0` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dec5d` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec6b3` | FUN_004ec550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db3db` | FUN_004db150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db75e` | FUN_004db450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec8ef` | FUN_004ec6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dabfa` | FUN_004dab60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4daca3` | FUN_004dab60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f765c` | FUN_004f7580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4da168` | FUN_004da070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f748f` | FUN_004f748f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f67ec` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6aa7` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503c12` | FUN_00503b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503cc9` | FUN_00503b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6cf1` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503a50` | FUN_00503910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503afa` | FUN_00503910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7121` | FUN_004e6f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dad95` | FUN_004dab60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dccfc` | FUN_004dcbe7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dcd4e` | FUN_004dcbe7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dcda0` | FUN_004dcbe7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dce88` | FUN_004dcbe7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dced9` | FUN_004dcbe7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df554` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df65c` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df6d4` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df74b` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df960` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db9ce` | FUN_004db98b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db0bc` | FUN_004dae40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db133` | FUN_004dae40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4da23b` | FUN_004da190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4da2a4` | FUN_004da190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50382b` | FUN_00503690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc821` | FUN_004dc6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df163` | FUN_004df060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df201` | FUN_004df060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e17ce` | FUN_004e1681 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e18d3` | FUN_004e17e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1a2c` | FUN_004e18e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1c42` | FUN_004e1a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e215f` | FUN_004e1eba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2222` | FUN_004e1eba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2657` | FUN_004e2350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e277a` | FUN_004e26a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2882` | FUN_004e2790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2da4` | FUN_004e2bb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2e41` | FUN_004e2bb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503e82` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503f16` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5040fe` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504175` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50420d` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5042a5` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5043d8` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50445c` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50454c` | FUN_00504470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504600` | FUN_00504470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5046df` | FUN_00504610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5047b5` | FUN_005046f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5048f3` | FUN_005047c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50362f` | FUN_00503500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50367c` | FUN_00503500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2526` | FUN_004e2350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e25bb` | FUN_004e2350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd18b` | FUN_004dd0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd21c` | FUN_004dd0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd31e` | FUN_004dd270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd388` | FUN_004dd270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2981` | FUN_004e28a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e29f1` | FUN_004e28a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2a61` | FUN_004e28a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5038fb` | FUN_00503870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec487` | FUN_004ec270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f7eb4` | FUN_004f7a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8616` | FUN_004f84d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8796` | FUN_004f8650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8909` | FUN_004f87d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9629` | FUN_004f93c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9860` | FUN_004f9710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9978` | FUN_004f9710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa085` | FUN_004f9e9b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa3b5` | FUN_004fa1c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f802a` | FUN_004f7f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50300a` | FUN_00502f8d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50540e` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505467` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5054ee` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50557d` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50583f` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5059c1` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506975` | FUN_00506800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5069db` | FUN_00506800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506a60` | FUN_00506800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506ae8` | FUN_00506800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f939d` | FUN_004f92cf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fadfb` | FUN_004fad45 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9af8` | FUN_004f99d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9d89` | FUN_004f99d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9e56` | FUN_004f99d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5e12` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e64a7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504a84` | FUN_00504960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504b58` | FUN_00504aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
