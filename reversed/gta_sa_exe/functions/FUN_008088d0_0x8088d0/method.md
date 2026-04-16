# Function: `FUN_008088d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8088d0` |
| **Signature** | `undefined FUN_008088d0(void)` |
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
    BB0["Block 0\n0x8088d0\n0x8088d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8088d0 | 0x8088d4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008088d0["FUN_008088d0"]
    FUN_007ff270_caller["FUN_007ff270"]
    FUN_007ff270_caller --> FUN_008088d0
    FUN_00808980_caller["FUN_00808980"]
    FUN_00808980_caller --> FUN_008088d0
    FUN_007ec810_caller["FUN_007ec810"]
    FUN_007ec810_caller --> FUN_008088d0
    FUN_007fee20_caller["FUN_007fee20"]
    FUN_007fee20_caller --> FUN_008088d0
    FUN_0074d190_caller["FUN_0074d190"]
    FUN_0074d190_caller --> FUN_008088d0
    FUN_007ef450_caller["FUN_007ef450"]
    FUN_007ef450_caller --> FUN_008088d0
    FUN_007ccd40_caller["FUN_007ccd40"]
    FUN_007ccd40_caller --> FUN_008088d0
    FUN_007ff070_caller["FUN_007ff070"]
    FUN_007ff070_caller --> FUN_008088d0
    FUN_007cf9b0_caller["FUN_007cf9b0"]
    FUN_007cf9b0_caller --> FUN_008088d0
    FUN_008064d0_caller["FUN_008064d0"]
    FUN_008064d0_caller --> FUN_008088d0
    FUN_008027a0_caller["FUN_008027a0"]
    FUN_008027a0_caller --> FUN_008088d0
    FUN_00806de0_caller["FUN_00806de0"]
    FUN_00806de0_caller --> FUN_008088d0
    FUN_007ff8c0_caller["FUN_007ff8c0"]
    FUN_007ff8c0_caller --> FUN_008088d0
    FUN_008001e0_caller["FUN_008001e0"]
    FUN_008001e0_caller --> FUN_008088d0
    FUN_00809160_caller["FUN_00809160"]
    FUN_00809160_caller --> FUN_008088d0
    FUN_00749f70_caller["FUN_00749f70"]
    FUN_00749f70_caller --> FUN_008088d0
    FUN_007ed2d0_caller["FUN_007ed2d0"]
    FUN_007ed2d0_caller --> FUN_008088d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ff270` | `—` | `0x7ff270` |
| `FUN_00808980` | `—` | `0x808980` |
| `FUN_007ec810` | `—` | `0x7ec810` |
| `FUN_007fee20` | `—` | `0x7fee20` |
| `FUN_0074d190` | `—` | `0x74d190` |
| `FUN_007ef450` | `—` | `0x7ef450` |
| `FUN_007ccd40` | `—` | `0x7ccd40` |
| `FUN_007ff070` | `—` | `0x7ff070` |
| `FUN_007cf9b0` | `—` | `0x7cf9b0` |
| `FUN_008064d0` | `—` | `0x8064d0` |
| `FUN_008027a0` | `—` | `0x8027a0` |
| `FUN_00806de0` | `—` | `0x806de0` |
| `FUN_007ff8c0` | `—` | `0x7ff8c0` |
| `FUN_008001e0` | `—` | `0x8001e0` |
| `FUN_00809160` | `—` | `0x809160` |
| `FUN_00749f70` | `—` | `0x749f70` |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` |
| `FUN_0074b060` | `—` | `0x74b060` |
| `FUN_007ed9b0` | `—` | `0x7ed9b0` |
| `FUN_00803840` | `—` | `0x803840` |
| `FUN_007ecb30` | `—` | `0x7ecb30` |
| `FUN_00805890` | `—` | `0x805890` |
| `FUN_00808de0` | `—` | `0x808de0` |
| `FUN_007eb7c0` | `—` | `0x7eb7c0` |
| `FUN_00758a90` | `—` | `0x758a90` |
| `FUN_0074c310` | `—` | `0x74c310` |
| `FUN_007ecd00` | `—` | `0x7ecd00` |
| `FUN_007ff450` | `—` | `0x7ff450` |
| `FUN_007ed4f0` | `—` | `0x7ed4f0` |
| `FUN_00805a20` | `—` | `0x805a20` |
| `FUN_007f4690` | `—` | `0x7f4690` |
| `FUN_0074f760` | `—` | `0x74f760` |
| `FUN_0080f0d0` | `—` | `0x80f0d0` |
| `FUN_0080f690` | `—` | `0x80f690` |
| `FUN_007f22c0` | `—` | `0x7f22c0` |
| `FUN_007ef6b0` | `—` | `0x7ef6b0` |
| `FUN_00809240` | `—` | `0x809240` |
| `FUN_008046e0` | `—` | `0x8046e0` |
| `FUN_0074e600` | `—` | `0x74e600` |
| `FUN_007ecef0` | `—` | `0x7ecef0` |
| `FUN_00758c00` | `—` | `0x758c00` |
| `FUN_00806be0` | `—` | `0x806be0` |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` |
| `FUN_007f25a0` | `—` | `0x7f25a0` |
| `FUN_007641c0` | `—` | `0x7641c0` |
| `FUN_0074dd30` | `—` | `0x74dd30` |
| `FUN_007f1d00` | `—` | `0x7f1d00` |
| `FUN_0074e350` | `—` | `0x74e350` |
| `FUN_00751f00` | `—` | `0x751f00` |
| `FUN_008099f0` | `—` | `0x8099f0` |
| `FUN_007efb10` | `—` | `0x7efb10` |
| `FUN_007f2450` | `—` | `0x7f2450` |
| `FUN_00807970` | `—` | `0x807970` |
| `FUN_008057b0` | `—` | `0x8057b0` |
| `FUN_007cdf60` | `—` | `0x7cdf60` |
| `FUN_0080a510` | `—` | `0x80a510` |
| `FUN_007f3910` | `—` | `0x7f3910` |
| `FUN_00803210` | `—` | `0x803210` |
| `FUN_0074b420` | `—` | `0x74b420` |
| `FUN_007ece20` | `—` | `0x7ece20` |
| `FUN_007ed0f0` | `—` | `0x7ed0f0` |
| `FUN_007ee3a0` | `—` | `0x7ee3a0` |
| `FUN_007ce5d0` | `—` | `0x7ce5d0` |
| `FUN_008058f0` | `—` | `0x8058f0` |
| `FUN_0074ca90` | `—` | `0x74ca90` |
| `FUN_0075d530` | `—` | `0x75d530` |
| `FUN_008065e0` | `—` | `0x8065e0` |
| `FUN_00806990` | `—` | `0x806990` |
| `FUN_0080ea40` | `—` | `0x80ea40` |
| `FUN_00803e30` | `—` | `0x803e30` |
| `FUN_007cf240` | `—` | `0x7cf240` |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` |
| `FUN_00802af0` | `—` | `0x802af0` |
| `FUN_00805f40` | `—` | `0x805f40` |
| `FUN_007ccf6c` | `—` | `0x7ccf6c` |
| `FUN_007c88b0` | `—` | `0x7c88b0` |
| `FUN_007f4ae0` | `—` | `0x7f4ae0` |
| `FUN_007f2ab0` | `—` | `0x7f2ab0` |
| `FUN_007ed540` | `—` | `0x7ed540` |
| `FUN_007f2f70` | `—` | `0x7f2f70` |
| `FUN_0080f970` | `—` | `0x80f970` |
| `FUN_007ef550` | `—` | `0x7ef550` |
| `FUN_007cce40` | `—` | `0x7cce40` |
| `FUN_00763a80` | `—` | `0x763a80` |
| `FUN_008084a0` | `—` | `0x8084a0` |
| `FUN_00803950` | `—` | `0x803950` |
| `FUN_007f38a0` | `—` | `0x7f38a0` |

## Reference Graph

**Incoming:** 180 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74b451` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b4ad` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b578` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b62f` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b74e` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b84d` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b8e6` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bb92` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bc68` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bc9f` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b255` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b30b` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b3cb` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b3f8` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74cc8f` | FUN_0074ca90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c380` | FUN_0074c310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c4aa` | FUN_0074c310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d68b` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d6a4` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e3c7` | FUN_0074e350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e6b1` | FUN_0074e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e890` | FUN_0074e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e946` | FUN_0074e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74dfa8` | FUN_0074dd30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752034` | FUN_00751f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758b0c` | FUN_00758a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758b5b` | FUN_00758a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758c59` | FUN_00758c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf2d6` | FUN_007cf240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ec9a0` | FUN_007ec810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecafc` | FUN_007ec9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecdea` | FUN_007ecd00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecec0` | FUN_007ece20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed0ac` | FUN_007ecef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed350` | FUN_007ed2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed383` | FUN_007ed2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed119` | FUN_007ed0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed51c` | FUN_007ed4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed56c` | FUN_007ed540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7edaa1` | FUN_007ed9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee3ea` | FUN_007ee3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f25d0` | FUN_007f25a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2b4f` | FUN_007f2ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f38ec` | FUN_007f38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f3b19` | FUN_007f3ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f3b3f` | FUN_007f3ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8048bc` | FUN_008046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807a0d` | FUN_00807970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807bef` | FUN_00807970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808a8c` | FUN_00808980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808ec9` | FUN_00808de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80918e` | FUN_00809160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8091fc` | FUN_00809160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8092a1` | FUN_00809240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a5b3` | FUN_0080a510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a614` | FUN_0080a510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a6d4` | FUN_0080a510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ec88e` | FUN_007ec810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ec8b2` | FUN_007ec810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecd64` | FUN_007ecd00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecda3` | FUN_007ecd00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f30bd` | FUN_007f2f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f30e6` | FUN_007f2f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f310f` | FUN_007f2f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f1e69` | FUN_007f1d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f247a` | FUN_007f2450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8084c6` | FUN_008084a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80866a` | FUN_008084a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eca31` | FUN_007ec9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eca56` | FUN_007ec9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eca92` | FUN_007ec9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecf81` | FUN_007ecef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecfa1` | FUN_007ecef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed03c` | FUN_007ecef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8057fa` | FUN_008057b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806188` | FUN_00805f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8061b2` | FUN_00805f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80644d` | FUN_00805f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80647a` | FUN_00805f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8064a4` | FUN_00805f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8065c0` | FUN_008064d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8066c7` | FUN_008065e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806a15` | FUN_00806990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806d92` | FUN_00806be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806dbc` | FUN_00806be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806e0f` | FUN_00806de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806e3b` | FUN_00806de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806e71` | FUN_00806de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80f235` | FUN_0080f0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80f28c` | FUN_0080f0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80f3c8` | FUN_0080f0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80f3fd` | FUN_0080f0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80f430` | FUN_0080f0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8058c8` | FUN_00805890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80f91a` | FUN_0080f690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80f947` | FUN_0080f690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80fb7d` | FUN_0080f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805928` | FUN_008058f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f22ee` | FUN_007f22c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce0b9` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce2ab` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce32a` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce511` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce8af` | FUN_007ce5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802800` | FUN_008027a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ef469` | FUN_007ef450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ef635` | FUN_007ef550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ef672` | FUN_007ef550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809a40` | FUN_008099f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a0c9` | FUN_00749f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cce70` | FUN_007cce40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eb805` | FUN_007eb7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eba55` | FUN_007eb7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ccfe1` | FUN_007ccf6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cd0a8` | FUN_007ccf6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eccc5` | FUN_007ecb30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cfda2` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805ceb` | FUN_00805a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecb7d` | FUN_007ecb30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecbcd` | FUN_007ecb30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecc46` | FUN_007ecb30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75d5fa` | FUN_0075d530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75d701` | FUN_0075d530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7edf13` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7edfe8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7efbc2` | FUN_007efb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7efd77` | FUN_007efb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80ea92` | FUN_0080ea40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80eb0d` | FUN_0080ea40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807cd9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807d20` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808093` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff2a0` | FUN_007ff270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff3ed` | FUN_007ff270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff404` | FUN_007ff270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff871` | FUN_007ff450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ffad6` | FUN_007ff8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80021a` | FUN_008001e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80070a` | FUN_008001e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803af2` | FUN_00803950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ef795` | FUN_007ef6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ef7d2` | FUN_007ef6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4184` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4205` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4402` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f445e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f395c` | FUN_007f3910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f46f7` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f479f` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4854` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4b42` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4bc5` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4d4c` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4dc7` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5067` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f50c3` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5118` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80326a` | FUN_00803210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802b42` | FUN_00802af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802e78` | FUN_00802af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80392f` | FUN_00803840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803e62` | FUN_00803e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803e9c` | FUN_00803e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803f48` | FUN_00803e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fefc8` | FUN_007fee20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff1c3` | FUN_007ff070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f7a0` | FUN_0074f760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f812` | FUN_0074f760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ccd9a` | FUN_007ccd40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ccdc2` | FUN_007ccd40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763e7f` | FUN_00763a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764591` | FUN_007641c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c895c` | FUN_007c88b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7506d9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750ca0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fffac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cd2a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cd36e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808146` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808191` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
