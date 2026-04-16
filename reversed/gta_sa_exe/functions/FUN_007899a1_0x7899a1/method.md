# Function: `FUN_007899a1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7899a1` |
| **Signature** | `undefined FUN_007899a1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7899a1\n0x7899cf"]
    BB1["Block 1\n0x7899d1\n0x7899d6"]
    BB2["Block 2\n0x7899e2\n0x7899e2"]
    BB3["Block 3\n0x7899d8\n0x7899db"]
    BB4["Block 4\n0x7899dd\n0x7899e0"]
    BB5["Block 5\n0x7899e5\n0x789a0f"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7899a1 | 0x7899cf | 0 | 2 |
| 1 | 0x7899d1 | 0x7899d6 | 1 | 2 |
| 2 | 0x7899e2 | 0x7899e2 | 1 | 1 |
| 3 | 0x7899d8 | 0x7899db | 1 | 2 |
| 4 | 0x7899dd | 0x7899e0 | 1 | 1 |
| 5 | 0x7899e5 | 0x789a0f | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x825bd3, 8) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007899a1["FUN_007899a1"]
    FUN_007a49fb_caller["FUN_007a49fb"]
    FUN_007a49fb_caller --> FUN_007899a1
    FUN_007908b1_caller["FUN_007908b1"]
    FUN_007908b1_caller --> FUN_007899a1
    FUN_007a2caa_caller["FUN_007a2caa"]
    FUN_007a2caa_caller --> FUN_007899a1
    FUN_007ab7dc_caller["FUN_007ab7dc"]
    FUN_007ab7dc_caller --> FUN_007899a1
    FUN_007902d8_caller["FUN_007902d8"]
    FUN_007902d8_caller --> FUN_007899a1
    FUN_007a316c_caller["FUN_007a316c"]
    FUN_007a316c_caller --> FUN_007899a1
    FUN_0078c614_caller["FUN_0078c614"]
    FUN_0078c614_caller --> FUN_007899a1
    FUN_0079f86a_caller["FUN_0079f86a"]
    FUN_0079f86a_caller --> FUN_007899a1
    FUN_007adfe1_caller["FUN_007adfe1"]
    FUN_007adfe1_caller --> FUN_007899a1
    FUN_00789e5c_caller["FUN_00789e5c"]
    FUN_00789e5c_caller --> FUN_007899a1
    FUN_007a7bf1_caller["FUN_007a7bf1"]
    FUN_007a7bf1_caller --> FUN_007899a1
    FUN_007a1394_caller["FUN_007a1394"]
    FUN_007a1394_caller --> FUN_007899a1
    FUN_007aafef_caller["FUN_007aafef"]
    FUN_007aafef_caller --> FUN_007899a1
    FUN_007aface_caller["FUN_007aface"]
    FUN_007aface_caller --> FUN_007899a1
    FUN_007b32c6_caller["FUN_007b32c6"]
    FUN_007b32c6_caller --> FUN_007899a1
    FUN_007a5345_caller["FUN_007a5345"]
    FUN_007a5345_caller --> FUN_007899a1
    FUN_0079d402_caller["FUN_0079d402"]
    FUN_0079d402_caller --> FUN_007899a1
    FUN_00825bd3_callee["FUN_00825bd3"]
    FUN_007899a1 -->|"call"| FUN_00825bd3_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_007899a1 -->|"call"| FUN_0076eb84_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a49fb` | `—` | `0x7a49fb` |
| `FUN_007908b1` | `—` | `0x7908b1` |
| `FUN_007a2caa` | `—` | `0x7a2caa` |
| `FUN_007ab7dc` | `—` | `0x7ab7dc` |
| `FUN_007902d8` | `—` | `0x7902d8` |
| `FUN_007a316c` | `—` | `0x7a316c` |
| `FUN_0078c614` | `—` | `0x78c614` |
| `FUN_0079f86a` | `—` | `0x79f86a` |
| `FUN_007adfe1` | `—` | `0x7adfe1` |
| `FUN_00789e5c` | `—` | `0x789e5c` |
| `FUN_007a7bf1` | `—` | `0x7a7bf1` |
| `FUN_007a1394` | `—` | `0x7a1394` |
| `FUN_007aafef` | `—` | `0x7aafef` |
| `FUN_007aface` | `—` | `0x7aface` |
| `FUN_007b32c6` | `—` | `0x7b32c6` |
| `FUN_007a5345` | `—` | `0x7a5345` |
| `FUN_0079d402` | `—` | `0x79d402` |
| `FUN_007b416c` | `—` | `0x7b416c` |
| `FUN_007a0c35` | `—` | `0x7a0c35` |
| `FUN_007a17e5` | `—` | `0x7a17e5` |
| `FUN_007a396b` | `—` | `0x7a396b` |
| `FUN_0079fb55` | `—` | `0x79fb55` |
| `FUN_007b488c` | `—` | `0x7b488c` |
| `FUN_007a55eb` | `—` | `0x7a55eb` |
| `FUN_007a9d19` | `—` | `0x7a9d19` |
| `FUN_007a3ea2` | `—` | `0x7a3ea2` |
| `FUN_007abbbc` | `—` | `0x7abbbc` |
| `FUN_007a6018` | `—` | `0x7a6018` |
| `FUN_007abda5` | `—` | `0x7abda5` |
| `FUN_0078cd38` | `—` | `0x78cd38` |
| `FUN_0079f745` | `—` | `0x79f745` |
| `FUN_007a0301` | `—` | `0x7a0301` |
| `FUN_007a5eea` | `—` | `0x7a5eea` |
| `FUN_007a8d9d` | `—` | `0x7a8d9d` |
| `FUN_007aaa7b` | `—` | `0x7aaa7b` |
| `FUN_0079f990` | `—` | `0x79f990` |
| `FUN_007a698e` | `—` | `0x7a698e` |
| `FUN_007b25d6` | `—` | `0x7b25d6` |
| `FUN_007a4be2` | `—` | `0x7a4be2` |
| `FUN_0079edb5` | `—` | `0x79edb5` |
| `FUN_007af92a` | `—` | `0x7af92a` |
| `FUN_007a08b2` | `—` | `0x7a08b2` |
| `FUN_007aae3d` | `—` | `0x7aae3d` |
| `FUN_007a71cb` | `—` | `0x7a71cb` |
| `FUN_007a10f3` | `—` | `0x7a10f3` |
| `FUN_007a126a` | `—` | `0x7a126a` |
| `FUN_007a377b` | `—` | `0x7a377b` |
| `FUN_007af839` | `—` | `0x7af839` |
| `FUN_007ad6b6` | `—` | `0x7ad6b6` |
| `FUN_007a832d` | `—` | `0x7a832d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00825bd3` | `—` | `0x825bd3` | `0x7899bd` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x7899fc` | No | No |  |

## Reference Graph

**Incoming:** 91 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x789fff` | FUN_00789e5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a018` | FUN_00789e5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a093` | FUN_00789e5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c7a6` | FUN_0078c614 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ce42` | FUN_0078cd38 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d097` | FUN_0078cd38 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d136` | FUN_0078cd38 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x790866` | FUN_007902d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d5ff` | FUN_0079d402 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d617` | FUN_0079d402 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ef18` | FUN_0079edb5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ef30` | FUN_0079edb5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f85b` | FUN_0079f745 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f981` | FUN_0079f86a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79fb46` | FUN_0079f990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0048` | FUN_0079fb55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0220` | FUN_0079fb55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0282` | FUN_0079fb55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0809` | FUN_007a0301 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0825` | FUN_007a0301 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0a83` | FUN_007a08b2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a125b` | FUN_007a10f3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1375` | FUN_007a126a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1434` | FUN_007a1394 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3135` | FUN_007a2caa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3156` | FUN_007a2caa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a37eb` | FUN_007a377b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3847` | FUN_007a377b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a38e8` | FUN_007a377b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3935` | FUN_007a377b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a394c` | FUN_007a377b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a39c8` | FUN_007a396b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a40d3` | FUN_007a3ea2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a414d` | FUN_007a3ea2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a41d6` | FUN_007a3ea2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4201` | FUN_007a3ea2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a42a6` | FUN_007a3ea2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4ae0` | FUN_007a49fb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a54f0` | FUN_007a5345 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a55d5` | FUN_007a5345 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a370b` | FUN_007a316c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3771` | FUN_007a316c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a58f0` | FUN_007a55eb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5913` | FUN_007a55eb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4286` | FUN_007b416c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a10e4` | FUN_007a0c35 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a223e` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2961` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5304` | FUN_007a4be2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a532f` | FUN_007a4be2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ae2b8` | FUN_007adfe1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5f80` | FUN_007a5eea | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a60b0` | FUN_007a6018 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6164` | FUN_007a6018 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6193` | FUN_007a6018 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a61c8` | FUN_007a6018 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6c5f` | FUN_007a698e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7d34` | FUN_007a7bf1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a89a2` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8a7b` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a734c` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7919` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b48d6` | FUN_007b488c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8e28` | FUN_007a8d9d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8e50` | FUN_007a8d9d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8ea0` | FUN_007a8d9d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9d99` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa080` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aaab1` | FUN_007aaa7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aaf5d` | FUN_007aae3d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab3dc` | FUN_007aafef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab546` | FUN_007aafef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aba32` | FUN_007ab7dc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abd3e` | FUN_007abbbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac288` | FUN_007abda5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2c3c` | FUN_007b25d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad844` | FUN_007ad6b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad92f` | FUN_007ad6b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7adb6c` | FUN_007ad6b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7af8b6` | FUN_007af839 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7af90f` | FUN_007af839 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7afa09` | FUN_007af92a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7afbef` | FUN_007aface | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7afcc2` | FUN_007aface | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b34bd` | FUN_007b32c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b34da` | FUN_007b32c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3bd4` | FUN_007b32c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a66a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6790` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7afaba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7908eb` | FUN_007908b1 | — | UNCONDITIONAL_CALL | Yes | Yes |
