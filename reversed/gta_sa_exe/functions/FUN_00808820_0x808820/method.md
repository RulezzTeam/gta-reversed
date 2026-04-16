# Function: `FUN_00808820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x808820` |
| **Signature** | `undefined FUN_00808820(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x808820\n0x808831"]
    BB1["Block 1\n0x808833\n0x808842"]
    BB2["Block 2\n0x808844\n0x80884b"]
    BB3["Block 3\n0x808856\n0x808858"]
    BB4["Block 4\n0x80884d\n0x808854"]
    BB5["Block 5\n0x80885b\n0x80886f"]
    BB6["Block 6\n0x808874\n0x808875"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x808820 | 0x808831 | 0 | 2 |
| 1 | 0x808833 | 0x808842 | 1 | 2 |
| 2 | 0x808844 | 0x80884b | 1 | 2 |
| 3 | 0x808856 | 0x808858 | 1 | 1 |
| 4 | 0x80884d | 0x808854 | 1 | 1 |
| 5 | 0x80885b | 0x80886f | 2 | 0 |
| 6 | 0x808874 | 0x808875 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00808820["FUN_00808820"]
    FUN_007ff270_caller["FUN_007ff270"]
    FUN_007ff270_caller --> FUN_00808820
    FUN_00808980_caller["FUN_00808980"]
    FUN_00808980_caller --> FUN_00808820
    FUN_007ec810_caller["FUN_007ec810"]
    FUN_007ec810_caller --> FUN_00808820
    FUN_007fee20_caller["FUN_007fee20"]
    FUN_007fee20_caller --> FUN_00808820
    FUN_0074d190_caller["FUN_0074d190"]
    FUN_0074d190_caller --> FUN_00808820
    FUN_007ef450_caller["FUN_007ef450"]
    FUN_007ef450_caller --> FUN_00808820
    FUN_007ccd40_caller["FUN_007ccd40"]
    FUN_007ccd40_caller --> FUN_00808820
    FUN_007ff070_caller["FUN_007ff070"]
    FUN_007ff070_caller --> FUN_00808820
    FUN_007cf9b0_caller["FUN_007cf9b0"]
    FUN_007cf9b0_caller --> FUN_00808820
    FUN_008064d0_caller["FUN_008064d0"]
    FUN_008064d0_caller --> FUN_00808820
    FUN_008027a0_caller["FUN_008027a0"]
    FUN_008027a0_caller --> FUN_00808820
    FUN_00806de0_caller["FUN_00806de0"]
    FUN_00806de0_caller --> FUN_00808820
    FUN_007ff8c0_caller["FUN_007ff8c0"]
    FUN_007ff8c0_caller --> FUN_00808820
    FUN_008001e0_caller["FUN_008001e0"]
    FUN_008001e0_caller --> FUN_00808820
    FUN_00809160_caller["FUN_00809160"]
    FUN_00809160_caller --> FUN_00808820
    FUN_00749f70_caller["FUN_00749f70"]
    FUN_00749f70_caller --> FUN_00808820
    FUN_007ed2d0_caller["FUN_007ed2d0"]
    FUN_007ed2d0_caller --> FUN_00808820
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

**Incoming:** 178 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74b45f` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b4bb` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b586` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b63d` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b75c` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b85b` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b8f4` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bba0` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bc76` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bcad` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b263` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b319` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b3d9` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b406` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74cc9d` | FUN_0074ca90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c38e` | FUN_0074c310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c4b8` | FUN_0074c310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d6b2` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e3d5` | FUN_0074e350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e6bf` | FUN_0074e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e89e` | FUN_0074e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e954` | FUN_0074e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74dfb6` | FUN_0074dd30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752042` | FUN_00751f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758b1a` | FUN_00758a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758b69` | FUN_00758a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758c67` | FUN_00758c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf2e4` | FUN_007cf240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ec9ae` | FUN_007ec810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecb0a` | FUN_007ec9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecdf8` | FUN_007ecd00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecece` | FUN_007ece20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed0ba` | FUN_007ecef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed35e` | FUN_007ed2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed391` | FUN_007ed2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed127` | FUN_007ed0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed52a` | FUN_007ed4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed57a` | FUN_007ed540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7edaaf` | FUN_007ed9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee3f8` | FUN_007ee3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f25de` | FUN_007f25a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2b5d` | FUN_007f2ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f38fa` | FUN_007f38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f3b27` | FUN_007f3ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f3b4d` | FUN_007f3ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8048ca` | FUN_008046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807a1b` | FUN_00807970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807bfd` | FUN_00807970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808a9a` | FUN_00808980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808ed7` | FUN_00808de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80919c` | FUN_00809160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80920a` | FUN_00809160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8092af` | FUN_00809240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a5c1` | FUN_0080a510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a622` | FUN_0080a510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ec89c` | FUN_007ec810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ec8c0` | FUN_007ec810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecd72` | FUN_007ecd00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecdb1` | FUN_007ecd00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f30cb` | FUN_007f2f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f30f4` | FUN_007f2f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f311d` | FUN_007f2f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f1e77` | FUN_007f1d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2488` | FUN_007f2450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8084d4` | FUN_008084a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808678` | FUN_008084a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eca3f` | FUN_007ec9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eca64` | FUN_007ec9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecaa0` | FUN_007ec9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecf8f` | FUN_007ecef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecfaf` | FUN_007ecef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed04a` | FUN_007ecef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805808` | FUN_008057b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806196` | FUN_00805f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8061c0` | FUN_00805f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80645b` | FUN_00805f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806488` | FUN_00805f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8064b2` | FUN_00805f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8065ce` | FUN_008064d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8066d5` | FUN_008065e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806a23` | FUN_00806990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806da0` | FUN_00806be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806dca` | FUN_00806be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806e1d` | FUN_00806de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806e49` | FUN_00806de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806e7f` | FUN_00806de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80f243` | FUN_0080f0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80f29a` | FUN_0080f0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80f3d6` | FUN_0080f0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80f40b` | FUN_0080f0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80f43e` | FUN_0080f0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8058d6` | FUN_00805890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80f928` | FUN_0080f690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80f955` | FUN_0080f690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80fb8b` | FUN_0080f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805936` | FUN_008058f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f22fc` | FUN_007f22c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce0c7` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce338` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce51f` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce8bd` | FUN_007ce5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80280e` | FUN_008027a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ef477` | FUN_007ef450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ef643` | FUN_007ef550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ef680` | FUN_007ef550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809a4e` | FUN_008099f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a0d7` | FUN_00749f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cce7e` | FUN_007cce40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eb813` | FUN_007eb7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eba63` | FUN_007eb7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ccfef` | FUN_007ccf6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cd0b6` | FUN_007ccf6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eccd3` | FUN_007ecb30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cfdae` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805cf9` | FUN_00805a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecbdb` | FUN_007ecb30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecc54` | FUN_007ecb30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75d608` | FUN_0075d530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75d70f` | FUN_0075d530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7edf21` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7edff6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7efbd0` | FUN_007efb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7efd85` | FUN_007efb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80eaa0` | FUN_0080ea40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80eb1b` | FUN_0080ea40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807ce7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807d2e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8080a1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff2ae` | FUN_007ff270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff412` | FUN_007ff270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff87f` | FUN_007ff450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ffae4` | FUN_007ff8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800228` | FUN_008001e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800718` | FUN_008001e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803b00` | FUN_00803950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ef7a3` | FUN_007ef6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ef7e0` | FUN_007ef6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4192` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4213` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4410` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f446c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f396a` | FUN_007f3910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4705` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f47ad` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4862` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4b50` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4bd3` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4d5a` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4dd5` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5075` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5126` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803278` | FUN_00803210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802b50` | FUN_00802af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802e86` | FUN_00802af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80393d` | FUN_00803840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803e70` | FUN_00803e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803eaa` | FUN_00803e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803f56` | FUN_00803e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fefd6` | FUN_007fee20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff1d1` | FUN_007ff070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f7ae` | FUN_0074f760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f820` | FUN_0074f760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ccda8` | FUN_007ccd40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ccdd0` | FUN_007ccd40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763e8d` | FUN_00763a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76459f` | FUN_007641c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c896a` | FUN_007c88b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811557` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811675` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81180c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81188a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7506e7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750cae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fffba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cd2b0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cd37c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808154` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80819f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9a6f0` | — | FUN_00808820 | — | READ | Yes | Yes |
