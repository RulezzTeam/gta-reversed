# Function: `FUN_00784bd1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x784bd1` |
| **Signature** | `undefined FUN_00784bd1(void)` |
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
    BB0["Block 0\n0x784bd1\n0x784bde"]
    BB1["Block 1\n0x784be7\n0x784bea"]
    BB2["Block 2\n0x784be0\n0x784be1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x784bd1 | 0x784bde | 0 | 2 |
| 1 | 0x784be7 | 0x784bea | 1 | 0 |
| 2 | 0x784be0 | 0x784be1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7851da, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00784bd1["FUN_00784bd1"]
    FUN_007b1da3_caller["FUN_007b1da3"]
    FUN_007b1da3_caller --> FUN_00784bd1
    FUN_007a0301_caller["FUN_007a0301"]
    FUN_007a0301_caller --> FUN_00784bd1
    FUN_007a2caa_caller["FUN_007a2caa"]
    FUN_007a2caa_caller --> FUN_00784bd1
    FUN_0078d961_caller["FUN_0078d961"]
    FUN_0078d961_caller --> FUN_00784bd1
    FUN_0079e96a_caller["FUN_0079e96a"]
    FUN_0079e96a_caller --> FUN_00784bd1
    FUN_007ae7bb_caller["FUN_007ae7bb"]
    FUN_007ae7bb_caller --> FUN_00784bd1
    FUN_007a4b64_caller["FUN_007a4b64"]
    FUN_007a4b64_caller --> FUN_00784bd1
    FUN_00784f82_caller["FUN_00784f82"]
    FUN_00784f82_caller --> FUN_00784bd1
    FUN_007a8ff5_caller["FUN_007a8ff5"]
    FUN_007a8ff5_caller --> FUN_00784bd1
    FUN_007b00fc_caller["FUN_007b00fc"]
    FUN_007b00fc_caller --> FUN_00784bd1
    FUN_007a316c_caller["FUN_007a316c"]
    FUN_007a316c_caller --> FUN_00784bd1
    FUN_007850fa_caller["FUN_007850fa"]
    FUN_007850fa_caller --> FUN_00784bd1
    FUN_0078b343_caller["FUN_0078b343"]
    FUN_0078b343_caller --> FUN_00784bd1
    FUN_0079db62_caller["FUN_0079db62"]
    FUN_0079db62_caller --> FUN_00784bd1
    FUN_0079dd0a_caller["FUN_0079dd0a"]
    FUN_0079dd0a_caller --> FUN_00784bd1
    FUN_007adfe1_caller["FUN_007adfe1"]
    FUN_007adfe1_caller --> FUN_00784bd1
    FUN_007ae34d_caller["FUN_007ae34d"]
    FUN_007ae34d_caller --> FUN_00784bd1
    FUN_007851da_callee["FUN_007851da"]
    FUN_00784bd1 -->|"call"| FUN_007851da_callee
    _free_callee["_free"]
    FUN_00784bd1 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b1da3` | `—` | `0x7b1da3` |
| `FUN_007a0301` | `—` | `0x7a0301` |
| `FUN_007a2caa` | `—` | `0x7a2caa` |
| `FUN_0078d961` | `—` | `0x78d961` |
| `FUN_0079e96a` | `—` | `0x79e96a` |
| `FUN_007ae7bb` | `—` | `0x7ae7bb` |
| `FUN_007a4b64` | `—` | `0x7a4b64` |
| `FUN_00784f82` | `—` | `0x784f82` |
| `FUN_007a8ff5` | `—` | `0x7a8ff5` |
| `FUN_007b00fc` | `—` | `0x7b00fc` |
| `FUN_007a316c` | `—` | `0x7a316c` |
| `FUN_007850fa` | `—` | `0x7850fa` |
| `FUN_0078b343` | `—` | `0x78b343` |
| `FUN_0079db62` | `—` | `0x79db62` |
| `FUN_0079dd0a` | `—` | `0x79dd0a` |
| `FUN_007adfe1` | `—` | `0x7adfe1` |
| `FUN_007ae34d` | `—` | `0x7ae34d` |
| `FUN_007a4be2` | `—` | `0x7a4be2` |
| `FUN_007adc15` | `—` | `0x7adc15` |
| `FUN_0078506d` | `—` | `0x78506d` |
| `FUN_007a1394` | `—` | `0x7a1394` |
| `FUN_0079f184` | `—` | `0x79f184` |
| `FUN_0079ef3f` | `—` | `0x79ef3f` |
| `FUN_00784e17` | `—` | `0x784e17` |
| `FUN_007aafef` | `—` | `0x7aafef` |
| `FUN_007b0316` | `—` | `0x7b0316` |
| `FUN_007a5345` | `—` | `0x7a5345` |
| `FUN_007a71cb` | `—` | `0x7a71cb` |
| `FUN_007a70d4` | `—` | `0x7a70d4` |
| `FUN_0079e025` | `—` | `0x79e025` |
| `FUN_007b207b` | `—` | `0x7b207b` |
| `FUN_007a17e5` | `—` | `0x7a17e5` |
| `FUN_007b1277` | `—` | `0x7b1277` |
| `FUN_0079fb55` | `—` | `0x79fb55` |
| `FUN_007aeb06` | `—` | `0x7aeb06` |
| `FUN_00789ba9` | `—` | `0x789ba9` |
| `FUN_00785f11` | `—` | `0x785f11` |
| `FUN_007af2f0` | `—` | `0x7af2f0` |
| `FUN_007a832d` | `—` | `0x7a832d` |
| `FUN_0079d74a` | `—` | `0x79d74a` |
| `FUN_0078ed33` | `—` | `0x78ed33` |
| `FUN_007a7e55` | `—` | `0x7a7e55` |
| `FUN_007b23a7` | `—` | `0x7b23a7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007851da` | `—` | `0x7851da` | `0x784bd4` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x784be1` | No | Yes | _free |

## Reference Graph

**Incoming:** 95 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x784fc0` | FUN_00784f82 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784e5c` | FUN_00784e17 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785177` | FUN_007850fa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785f39` | FUN_00785f11 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7850a1` | FUN_0078506d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78bfa1` | FUN_0078b343 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c016` | FUN_0078b343 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c135` | FUN_0078b343 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c145` | FUN_0078b343 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78dddd` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e00e` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e334` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ebf2` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ed29` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f19f` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f26b` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f7ab` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f98c` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d916` | FUN_0079d74a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d935` | FUN_0079d74a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79dd01` | FUN_0079db62 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ddc3` | FUN_0079dd0a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f158` | FUN_0079ef3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f177` | FUN_0079ef3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0293` | FUN_0079fb55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a07b7` | FUN_007a0301 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a07e2` | FUN_007a0301 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1548` | FUN_007a1394 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a174d` | FUN_007a1394 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1766` | FUN_007a1394 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a30d6` | FUN_007a2caa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3100` | FUN_007a2caa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4b8e` | FUN_007a4b64 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4bb4` | FUN_007a4b64 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a552a` | FUN_007a5345 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a555e` | FUN_007a5345 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a559c` | FUN_007a5345 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a55ab` | FUN_007a5345 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a36af` | FUN_007a316c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a36e6` | FUN_007a316c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e39a` | FUN_0079e025 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e3a8` | FUN_0079e025 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ecef` | FUN_0079e96a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ed11` | FUN_0079e96a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ed98` | FUN_0079e96a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f610` | FUN_0079f184 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f72a` | FUN_0079f184 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f739` | FUN_0079f184 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a248e` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2a39` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a52c8` | FUN_007a4be2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a52d6` | FUN_007a4be2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ae18c` | FUN_007adfe1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ae283` | FUN_007adfe1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ae2c5` | FUN_007adfe1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7af444` | FUN_007af2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0bb5` | FUN_007b0316 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0c90` | FUN_007b0316 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1eeb` | FUN_007b1da3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aea64` | FUN_007ae7bb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aea87` | FUN_007ae7bb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2303` | FUN_007b207b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2356` | FUN_007b207b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2398` | FUN_007b207b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2568` | FUN_007b23a7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b259e` | FUN_007b23a7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a715a` | FUN_007a70d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8184` | FUN_007a7e55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a81b1` | FUN_007a7e55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a822c` | FUN_007a7e55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a82fa` | FUN_007a7e55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8313` | FUN_007a7e55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8321` | FUN_007a7e55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a85ab` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a89b4` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7bd4` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7be2` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9178` | FUN_007a8ff5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a919c` | FUN_007a8ff5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a938e` | FUN_007a8ff5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a93cb` | FUN_007a8ff5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9ac1` | FUN_007a8ff5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab557` | FUN_007aafef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab5d8` | FUN_007aafef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ade10` | FUN_007adc15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7adf85` | FUN_007adc15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ae4c3` | FUN_007ae34d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ae4ef` | FUN_007ae34d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aed79` | FUN_007aeb06 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aedac` | FUN_007aeb06 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aedd4` | FUN_007aeb06 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aee27` | FUN_007aeb06 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b02cc` | FUN_007b00fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b15c1` | FUN_007b1277 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789c63` | FUN_00789ba9 | — | UNCONDITIONAL_CALL | Yes | Yes |
