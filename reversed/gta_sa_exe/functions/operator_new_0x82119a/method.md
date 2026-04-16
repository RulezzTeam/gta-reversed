# Function: `operator_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82119a` |
| **Signature** | `void * operator_new(uint param_1)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 void * __cdecl operator new(unsigned int)

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | uint | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x82119a\n0x82119f"]
    BB1["Block 1\n0x8211b1\n0x8211ba"]
    BB2["Block 2\n0x8211a1\n0x8211aa"]
    BB3["Block 3\n0x8211ac\n0x8211ac"]
    BB4["Block 4\n0x8211bc\n0x8211bd"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82119a | 0x82119f | 0 | 1 |
| 1 | 0x8211b1 | 0x8211ba | 3 | 2 |
| 2 | 0x8211a1 | 0x8211aa | 1 | 2 |
| 3 | 0x8211ac | 0x8211ac | 1 | 1 |
| 4 | 0x8211bc | 0x8211bd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `pvVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x826a57, 8) |
| call_arg | callee: (ram, 0x8212ed, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    operator_new["operator_new"]
    FUN_007b1da3_caller["FUN_007b1da3"]
    FUN_007b1da3_caller --> operator_new
    FUN_00537587_caller["FUN_00537587"]
    FUN_00537587_caller --> operator_new
    FUN_00731ad0_caller["FUN_00731ad0"]
    FUN_00731ad0_caller --> operator_new
    FUN_0076e5a5_caller["FUN_0076e5a5"]
    FUN_0076e5a5_caller --> operator_new
    FUN_00784bf9_caller["FUN_00784bf9"]
    FUN_00784bf9_caller --> operator_new
    FUN_00784fd7_caller["FUN_00784fd7"]
    FUN_00784fd7_caller --> operator_new
    FUN_0076c8f1_caller["FUN_0076c8f1"]
    FUN_0076c8f1_caller --> operator_new
    FUN_007a316c_caller["FUN_007a316c"]
    FUN_007a316c_caller --> operator_new
    FUN_00794c10_caller["FUN_00794c10"]
    FUN_00794c10_caller --> operator_new
    FUN_00774c33_caller["FUN_00774c33"]
    FUN_00774c33_caller --> operator_new
    FUN_0079db62_caller["FUN_0079db62"]
    FUN_0079db62_caller --> operator_new
    FUN_00775ec5_caller["FUN_00775ec5"]
    FUN_00775ec5_caller --> operator_new
    FUN_004a95c0_caller["FUN_004a95c0"]
    FUN_004a95c0_caller --> operator_new
    FUN_0063c340_caller["FUN_0063c340"]
    FUN_0063c340_caller --> operator_new
    FUN_00552c00_caller["FUN_00552c00"]
    FUN_00552c00_caller --> operator_new
    FUN_007a1394_caller["FUN_007a1394"]
    FUN_007a1394_caller --> operator_new
    FUN_004a2b40_caller["FUN_004a2b40"]
    FUN_004a2b40_caller --> operator_new
    __callnewh_callee["__callnewh"]
    operator_new -->|"call"| __callnewh_callee
    FUN_008212ed_callee["FUN_008212ed"]
    operator_new -->|"call"| FUN_008212ed_callee
    _malloc_callee["_malloc"]
    operator_new -->|"call"| _malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b1da3` | `—` | `0x7b1da3` |
| `FUN_00537587` | `—` | `0x537587` |
| `FUN_00731ad0` | `—` | `0x731ad0` |
| `FUN_0076e5a5` | `—` | `0x76e5a5` |
| `FUN_00784bf9` | `—` | `0x784bf9` |
| `FUN_00784fd7` | `—` | `0x784fd7` |
| `FUN_0076c8f1` | `—` | `0x76c8f1` |
| `FUN_007a316c` | `—` | `0x7a316c` |
| `FUN_00794c10` | `—` | `0x794c10` |
| `FUN_00774c33` | `—` | `0x774c33` |
| `FUN_0079db62` | `—` | `0x79db62` |
| `FUN_00775ec5` | `—` | `0x775ec5` |
| `FUN_004a95c0` | `—` | `0x4a95c0` |
| `FUN_0063c340` | `—` | `0x63c340` |
| `FUN_00552c00` | `—` | `0x552c00` |
| `FUN_007a1394` | `—` | `0x7a1394` |
| `FUN_004a2b40` | `—` | `0x4a2b40` |
| `FUN_007b0316` | `—` | `0x7b0316` |
| `FUN_00794d48` | `—` | `0x794d48` |
| `FUN_00799203` | `—` | `0x799203` |
| `FUN_005b24d0` | `—` | `0x5b24d0` |
| `FUN_00509230` | `—` | `0x509230` |
| `FUN_007828c3` | `—` | `0x7828c3` |
| `FUN_0072fe80` | `—` | `0x72fe80` |
| `FUN_007a17e5` | `—` | `0x7a17e5` |
| `FUN_00771a47` | `—` | `0x771a47` |
| `FUN_005ed1b0` | `—` | `0x5ed1b0` |
| `FUN_0063d610` | `—` | `0x63d610` |
| `FUN_004e0d20` | `—` | `0x4e0d20` |
| `FUN_00730830` | `—` | `0x730830` |
| `FUN_004a11e0` | `—` | `0x4a11e0` |
| `FUN_007a0301` | `—` | `0x7a0301` |
| `FUN_005d9300` | `—` | `0x5d9300` |
| `FUN_00571880` | `—` | `0x571880` |
| `FUN_007b2c7b` | `—` | `0x7b2c7b` |
| `FUN_004dfbd0` | `—` | `0x4dfbd0` |
| `FUN_007a4be2` | `—` | `0x7a4be2` |
| `FUN_004d3ba0` | `—` | `0x4d3ba0` |
| `FUN_00785202` | `—` | `0x785202` |
| `FUN_0079ef3f` | `—` | `0x79ef3f` |
| `FUN_0063bae0` | `—` | `0x63bae0` |
| `FUN_007af7a1` | `—` | `0x7af7a1` |
| `FUN_0076df03` | `—` | `0x76df03` |
| `FUN_007b1277` | `—` | `0x7b1277` |
| `FUN_00798ec7` | `—` | `0x798ec7` |
| `FUN_00793567` | `—` | `0x793567` |
| `FUN_007a832d` | `—` | `0x7a832d` |
| `FUN_004f1680` | `—` | `0x4f1680` |
| `FUN_00405ec0` | `—` | `0x405ec0` |
| `FUN_0078fa8a` | `—` | `0x78fa8a` |
| `FUN_004ce0b0` | `—` | `0x4ce0b0` |
| `FUN_004a96b6` | `—` | `0x4a96b6` |
| `FUN_0076c3c1` | `—` | `0x76c3c1` |
| `FUN_00773e3b` | `—` | `0x773e3b` |
| `FUN_0061a2e0` | `—` | `0x61a2e0` |
| `FUN_0078543d` | `—` | `0x78543d` |
| `FUN_00794389` | `—` | `0x794389` |
| `FUN_0076df6c` | `—` | `0x76df6c` |
| `FUN_007adfe1` | `—` | `0x7adfe1` |
| `FUN_0077c8d2` | `—` | `0x77c8d2` |
| `FUN_0079897f` | `—` | `0x79897f` |
| `FUN_0079665b` | `—` | `0x79665b` |
| `FUN_00582300` | `—` | `0x582300` |
| `FUN_0156a6f0` | `—` | `0x156a6f0` |
| `FUN_007aafef` | `—` | `0x7aafef` |
| `FUN_00771f9d` | `—` | `0x771f9d` |
| `FUN_00776904` | `—` | `0x776904` |
| `FUN_007a6f5a` | `—` | `0x7a6f5a` |
| `FUN_004aba50` | `—` | `0x4aba50` |
| `FUN_0079a88b` | `—` | `0x79a88b` |
| `FUN_0056cf27` | `—` | `0x56cf27` |
| `FUN_0079476f` | `—` | `0x79476f` |
| `FUN_005075b0` | `—` | `0x5075b0` |
| `FUN_0079915b` | `—` | `0x79915b` |
| `FUN_00648520` | `—` | `0x648520` |
| `FUN_004d5a20` | `—` | `0x4d5a20` |
| `FUN_004113f0` | `—` | `0x4113f0` |
| `FUN_00792302` | `—` | `0x792302` |
| `FUN_007abda5` | `—` | `0x7abda5` |
| `FUN_004ce3b0` | `—` | `0x4ce3b0` |
| `FUN_00796f1a` | `—` | `0x796f1a` |
| `FUN_00780d04` | `—` | `0x780d04` |
| `FUN_00780bbb` | `—` | `0x780bbb` |
| `FUN_0079e96a` | `—` | `0x79e96a` |
| `FUN_00797168` | `—` | `0x797168` |
| `FUN_00780b47` | `—` | `0x780b47` |
| `FUN_00550f10` | `—` | `0x550f10` |
| `FUN_00552af0` | `—` | `0x552af0` |
| `FUN_00784f82` | `—` | `0x784f82` |
| `FUN_0079992c` | `—` | `0x79992c` |
| `FUN_0079452c` | `—` | `0x79452c` |
| `FUN_0076d37e` | `—` | `0x76d37e` |
| `FUN_0076e3b3` | `—` | `0x76e3b3` |
| `FUN_0078506d` | `—` | `0x78506d` |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |
| `FUN_00784e17` | `—` | `0x784e17` |
| `FUN_00508930` | `—` | `0x508930` |
| `FUN_00771648` | `—` | `0x771648` |
| `FUN_005078f0` | `—` | `0x5078f0` |
| `FUN_007a71cb` | `—` | `0x7a71cb` |
| `FUN_007a70d4` | `—` | `0x7a70d4` |
| `FUN_007923e2` | `—` | `0x7923e2` |
| `FUN_00784cb1` | `—` | `0x784cb1` |
| `FUN_004d5620` | `—` | `0x4d5620` |
| `FUN_007ad6b6` | `—` | `0x7ad6b6` |
| `FUN_005ecf10` | `—` | `0x5ecf10` |
| `FUN_004f4320` | `—` | `0x4f4320` |
| `FUN_007af2f0` | `—` | `0x7af2f0` |
| `FUN_00730330` | `—` | `0x730330` |
| `FUN_005ed4ba` | `—` | `0x5ed4ba` |
| `FUN_00795267` | `—` | `0x795267` |
| `FUN_0077ea51` | `—` | `0x77ea51` |
| `FUN_00798d2f` | `—` | `0x798d2f` |
| `FUN_004d4410` | `—` | `0x4d4410` |
| `FUN_007a7e55` | `—` | `0x7a7e55` |
| `FUN_004e0c50` | `—` | `0x4e0c50` |
| `FUN_00775982` | `—` | `0x775982` |
| `FUN_0076ccad` | `—` | `0x76ccad` |
| `FUN_00785a61` | `—` | `0x785a61` |
| `FUN_0078a332` | `—` | `0x78a332` |
| `FUN_007a2caa` | `—` | `0x7a2caa` |
| `FUN_0078d961` | `—` | `0x78d961` |
| `FUN_00784ecf` | `—` | `0x784ecf` |
| `FUN_00794678` | `—` | `0x794678` |
| `FUN_007a8ff5` | `—` | `0x7a8ff5` |
| `FUN_0076c127` | `—` | `0x76c127` |
| `FUN_0077107f` | `—` | `0x77107f` |
| `FUN_0079dd0a` | `—` | `0x79dd0a` |
| `FUN_007067c0` | `—` | `0x7067c0` |
| `FUN_007adc15` | `—` | `0x7adc15` |
| `FUN_007aac85` | `—` | `0x7aac85` |
| `FUN_0078d3f8` | `—` | `0x78d3f8` |
| `FUN_00784f26` | `—` | `0x784f26` |
| `FUN_004684f7` | `—` | `0x4684f7` |
| `FUN_00731f20` | `—` | `0x731f20` |
| `FUN_007b32c6` | `—` | `0x7b32c6` |
| `FUN_007af4cf` | `—` | `0x7af4cf` |
| `FUN_004f1290` | `—` | `0x4f1290` |
| `FUN_007994a6` | `—` | `0x7994a6` |
| `FUN_004e0590` | `—` | `0x4e0590` |
| `FUN_0079142a` | `—` | `0x79142a` |
| `FUN_004ce220` | `—` | `0x4ce220` |
| `FUN_00793237` | `—` | `0x793237` |
| `FUN_00780f8d` | `—` | `0x780f8d` |
| `FUN_004ce130` | `—` | `0x4ce130` |
| `FUN_0079d74a` | `—` | `0x79d74a` |
| `FUN_004d47f0` | `—` | `0x4d47f0` |
| `FUN_0076e464` | `—` | `0x76e464` |
| `FUN_007315a0` | `—` | `0x7315a0` |
| `FUN_0077514f` | `—` | `0x77514f` |
| `FUN_007ae7bb` | `—` | `0x7ae7bb` |
| `FUN_005b8f00` | `—` | `0x5b8f00` |
| `FUN_004d5f50` | `—` | `0x4d5f50` |
| `FUN_0077129f` | `—` | `0x77129f` |
| `FUN_007aa21b` | `—` | `0x7aa21b` |
| `FUN_0079f184` | `—` | `0x79f184` |
| `FUN_007afdc6` | `—` | `0x7afdc6` |
| `FUN_00780f2a` | `—` | `0x780f2a` |
| `FUN_0059d7f0` | `—` | `0x59d7f0` |
| `FUN_0076dfd1` | `—` | `0x76dfd1` |
| `FUN_0077be0f` | `—` | `0x77be0f` |
| `FUN_005024d0` | `—` | `0x5024d0` |
| `FUN_00730020` | `—` | `0x730020` |
| `FUN_007b207b` | `—` | `0x7b207b` |
| `FUN_0076b9e0` | `—` | `0x76b9e0` |
| `FUN_00793448` | `—` | `0x793448` |
| `FUN_00789ba9` | `—` | `0x789ba9` |
| `FUN_004f39ca` | `—` | `0x4f39ca` |
| `FUN_0077f381` | `—` | `0x77f381` |
| `FUN_0054f0d0` | `—` | `0x54f0d0` |
| `FUN_0078ed33` | `—` | `0x78ed33` |
| `FUN_0078937f` | `—` | `0x78937f` |
| `FUN_007b23a7` | `—` | `0x7b23a7` |
| `FUN_007990d6` | `—` | `0x7990d6` |
| `FUN_00783df1` | `—` | `0x783df1` |
| `FUN_005b8ad0` | `—` | `0x5b8ad0` |
| `FUN_00799085` | `—` | `0x799085` |
| `FUN_005a6530` | `—` | `0x5a6530` |
| `FUN_0063acc0` | `—` | `0x63acc0` |
| `FUN_005ed750` | `—` | `0x5ed750` |
| `FUN_007902d8` | `—` | `0x7902d8` |
| `FUN_004c5200` | `—` | `0x4c5200` |
| `FUN_0156ddb0` | `—` | `0x156ddb0` |
| `FUN_007933a7` | `—` | `0x7933a7` |
| `FUN_0156deb0` | `—` | `0x156deb0` |
| `FUN_00775d18` | `—` | `0x775d18` |
| `FUN_007951e4` | `—` | `0x7951e4` |
| `FUN_005322a0` | `—` | `0x5322a0` |
| `FUN_005ee190` | `—` | `0x5ee190` |
| `FUN_005d91b0` | `—` | `0x5d91b0` |
| `FUN_004d9930` | `—` | `0x4d9930` |
| `FUN_004f35f0` | `—` | `0x4f35f0` |
| `FUN_01564a10` | `—` | `0x1564a10` |
| `FUN_004c6b70` | `—` | `0x4c6b70` |
| `FUN_0078a7ca` | `—` | `0x78a7ca` |
| `FUN_0079fb55` | `—` | `0x79fb55` |
| `FUN_005eda50` | `—` | `0x5eda50` |
| `FUN_007aeb06` | `—` | `0x7aeb06` |
| `FUN_00784975` | `—` | `0x784975` |
| `FUN_004d4330` | `—` | `0x4d4330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__callnewh` | `—` | `0x826a57` | `0x8211a2` | No | No |  |
| `FUN_008212ed` | `—` | `0x8212ed` | `0x8211ac` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x8211b2` | No | No |  |

## Reference Graph

**Incoming:** 563 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f3a24` | Catch@004f3a15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9766` | FUN_004a96b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a2ee` | FUN_0061a2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821195` | operator_new | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x4ce740` | FUN_004ce6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4aa9` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5314` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5f52` | FUN_004d5f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468514` | FUN_004684f7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5375f5` | FUN_00537587 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6750` | FUN_005a6530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6766` | FUN_005a6530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c3cb` | FUN_0063c340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7067d8` | FUN_007067c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a121d` | FUN_004a11e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9950` | FUN_004d9930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9980` | FUN_004d9930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9a66` | FUN_004d9930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9b05` | FUN_004d9930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfc28` | FUN_004dfbd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfcd9` | FUN_004dfc70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfd20` | FUN_004dfc70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e05e9` | FUN_004e0590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0c80` | FUN_004e0c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f1705` | FUN_004f1680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da06f` | FUN_005da020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da0ac` | FUN_005da020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da0e8` | FUN_005da020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d906f` | FUN_005d9060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9077` | FUN_005d9060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d91bf` | FUN_005d91b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d91c7` | FUN_005d91b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9310` | FUN_005d9300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9318` | FUN_005d9300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5718a3` | FUN_00571880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5718d9` | FUN_00571880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce167` | FUN_004ce130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507937` | FUN_005078f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50761d` | FUN_005075b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aba5b` | FUN_004aba50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8dc9` | FUN_005b8ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5322b5` | FUN_005322a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8fc5` | FUN_005b8f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5685` | FUN_004d5620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41143a` | FUN_004113f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156a77a` | FUN_0156a6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156ddc8` | FUN_0156ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5a65` | FUN_004d5a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54f0f8` | FUN_0054f0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550f28` | FUN_00550f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550f64` | FUN_00550f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550f9c` | FUN_00550f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550fd4` | FUN_00550f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55100c` | FUN_00550f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551041` | FUN_00550f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551079` | FUN_00550f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5510b1` | FUN_00550f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5510e9` | FUN_00550f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551121` | FUN_00550f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551159` | FUN_00550f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551191` | FUN_00550f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5511c6` | FUN_00550f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5511fb` | FUN_00550f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551230` | FUN_00550f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551265` | FUN_00550f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55129d` | FUN_00550f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552c21` | FUN_00552c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552aff` | FUN_00552af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552b07` | FUN_00552af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405f0c` | FUN_00405ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3c20` | FUN_004d3ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3c2f` | FUN_004d3ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0af2` | FUN_004e0a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0b42` | FUN_004e0a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0b4b` | FUN_004e0a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a960c` | FUN_004a95c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee1b4` | FUN_005ee190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d81d` | FUN_0059d7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d889` | FUN_0059d7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2b59` | FUN_004a2b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4526` | FUN_004d4410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6b92` | FUN_004c6b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730346` | FUN_00730330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d434b` | FUN_004d4330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0da2` | FUN_004e0d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0def` | FUN_004e0d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3680` | FUN_004f35f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f36b1` | FUN_004f35f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3748` | FUN_004f35f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f376c` | FUN_004f35f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3790` | FUN_004f35f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3a06` | FUN_004f39ca | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f43fc` | FUN_004f4320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5024dc` | FUN_005024d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x508940` | FUN_00508930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509283` | FUN_00509230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582314` | FUN_00582300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce41b` | FUN_004ce3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce27f` | FUN_004ce220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2574` | FUN_005b24d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ecfec` | FUN_005ecf10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ed2c4` | FUN_005ed1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ed58c` | FUN_005ed4ba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ed867` | FUN_005ed750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5edb2c` | FUN_005eda50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56cf44` | FUN_0056cf27 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63bb15` | FUN_0063bae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d6a7` | FUN_0063d610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648555` | FUN_00648520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156debd` | FUN_0156deb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73085d` | FUN_00730830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73089c` | FUN_00730830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7308cf` | FUN_00730830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7304c5` | FUN_007304b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7315bb` | FUN_007315a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7315c2` | FUN_007315a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731f42` | FUN_00731f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731adf` | FUN_00731ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731ae7` | FUN_00731ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76df08` | FUN_0076df03 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d39e` | FUN_0076d37e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d3e0` | FUN_0076d37e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d430` | FUN_0076d37e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d45c` | FUN_0076d37e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d49e` | FUN_0076d37e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d4c6` | FUN_0076d37e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c8fa` | FUN_0076c8f1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c9f2` | FUN_0076c8f1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76caf8` | FUN_0076c8f1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e3be` | FUN_0076e3b3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e5c0` | FUN_0076e5a5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780ea0` | FUN_00780e8c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76df74` | FUN_0076df6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76dfd6` | FUN_0076dfd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780b5b` | FUN_00780b47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780b86` | FUN_00780b47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76bfeb` | FUN_0076be89 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c576` | FUN_0076c3c1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e4cc` | FUN_0076e464 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ccd4` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ce27` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ce7f` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d00e` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d045` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d17d` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d8e9` | FUN_0076d5a5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7707e9` | FUN_007707b7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7710b4` | FUN_0077107f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771119` | FUN_0077107f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783a7c` | FUN_00783a03 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783abe` | FUN_00783a03 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783e1f` | FUN_00783df1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796993` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7969b9` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796a8b` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796ad4` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796b11` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796b98` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796c87` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796cec` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796d47` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796d75` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796d9e` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7af66b` | FUN_007af4cf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771327` | FUN_0077129f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771344` | FUN_0077129f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771670` | FUN_00771648 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771694` | FUN_00771648 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771b06` | FUN_00771a47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771ea7` | FUN_00771a47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7724e8` | FUN_00771f9d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77321a` | FUN_007731c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775d2a` | FUN_00775d18 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775f0d` | FUN_00775ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77606e` | FUN_00775ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776080` | FUN_00775ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776092` | FUN_00775ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7762cc` | FUN_00775ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773f5f` | FUN_00773e3b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7759cd` | FUN_00775982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775aae` | FUN_00775982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775bd1` | FUN_00775982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c96f` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c98c` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784ed5` | FUN_00784ecf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784c26` | FUN_00784bf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784f2c` | FUN_00784f26 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784cdf` | FUN_00784cb1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784f88` | FUN_00784f82 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784e44` | FUN_00784e17 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784fdd` | FUN_00784fd7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7853cd` | FUN_00785202 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7853e1` | FUN_00785202 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775288` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785a83` | FUN_00785a61 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ea77` | FUN_0077ea51 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f3d7` | FUN_0077f381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780d6c` | FUN_00780d04 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78204e` | FUN_00782035 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784983` | FUN_00784975 | — | UNCONDITIONAL_CALL | Yes | Yes |
