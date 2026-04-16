# Function: `FUN_0061a5b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61a5b0` |
| **Signature** | `undefined FUN_0061a5b0(void)` |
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
    BB0["Block 0\n0x61a5b0\n0x61a5d3"]
    BB1["Block 1\n0x61a5d5\n0x61a5d5"]
    BB2["Block 2\n0x61a5d8\n0x61a5d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61a5b0 | 0x61a5d3 | 0 | 2 |
| 1 | 0x61a5d5 | 0x61a5d5 | 1 | 1 |
| 2 | 0x61a5d8 | 0x61a5d8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061a5b0["FUN_0061a5b0"]
    Unwind_008410bb_caller["Unwind@008410bb"]
    Unwind_008410bb_caller --> FUN_0061a5b0
    Unwind_00843fd0_caller["Unwind@00843fd0"]
    Unwind_00843fd0_caller --> FUN_0061a5b0
    Unwind_00848b7c_caller["Unwind@00848b7c"]
    Unwind_00848b7c_caller --> FUN_0061a5b0
    Unwind_008408d0_caller["Unwind@008408d0"]
    Unwind_008408d0_caller --> FUN_0061a5b0
    Unwind_008403b1_caller["Unwind@008403b1"]
    Unwind_008403b1_caller --> FUN_0061a5b0
    Unwind_0083f88b_caller["Unwind@0083f88b"]
    Unwind_0083f88b_caller --> FUN_0061a5b0
    Unwind_00846ded_caller["Unwind@00846ded"]
    Unwind_00846ded_caller --> FUN_0061a5b0
    Unwind_00846be0_caller["Unwind@00846be0"]
    Unwind_00846be0_caller --> FUN_0061a5b0
    Unwind_00838768_caller["Unwind@00838768"]
    Unwind_00838768_caller --> FUN_0061a5b0
    Unwind_0083a8b1_caller["Unwind@0083a8b1"]
    Unwind_0083a8b1_caller --> FUN_0061a5b0
    FUN_00676480_caller["FUN_00676480"]
    FUN_00676480_caller --> FUN_0061a5b0
    Unwind_0083e243_caller["Unwind@0083e243"]
    Unwind_0083e243_caller --> FUN_0061a5b0
    Unwind_00837b60_caller["Unwind@00837b60"]
    Unwind_00837b60_caller --> FUN_0061a5b0
    Unwind_008459ec_caller["Unwind@008459ec"]
    Unwind_008459ec_caller --> FUN_0061a5b0
    Unwind_008387a0_caller["Unwind@008387a0"]
    Unwind_008387a0_caller --> FUN_0061a5b0
    Unwind_00846a40_caller["Unwind@00846a40"]
    Unwind_00846a40_caller --> FUN_0061a5b0
    Unwind_00847470_caller["Unwind@00847470"]
    Unwind_00847470_caller --> FUN_0061a5b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@008410bb` | `—` | `0x8410bb` |
| `Unwind@00843fd0` | `—` | `0x843fd0` |
| `Unwind@00848b7c` | `—` | `0x848b7c` |
| `Unwind@008408d0` | `—` | `0x8408d0` |
| `Unwind@008403b1` | `—` | `0x8403b1` |
| `Unwind@0083f88b` | `—` | `0x83f88b` |
| `Unwind@00846ded` | `—` | `0x846ded` |
| `Unwind@00846be0` | `—` | `0x846be0` |
| `Unwind@00838768` | `—` | `0x838768` |
| `Unwind@0083a8b1` | `—` | `0x83a8b1` |
| `FUN_00676480` | `—` | `0x676480` |
| `Unwind@0083e243` | `—` | `0x83e243` |
| `Unwind@00837b60` | `—` | `0x837b60` |
| `Unwind@008459ec` | `—` | `0x8459ec` |
| `Unwind@008387a0` | `—` | `0x8387a0` |
| `Unwind@00846a40` | `—` | `0x846a40` |
| `Unwind@00847470` | `—` | `0x847470` |
| `Unwind@00846f81` | `—` | `0x846f81` |
| `Unwind@00847710` | `—` | `0x847710` |
| `Unwind@0083adc2` | `—` | `0x83adc2` |
| `Unwind@008400b0` | `—` | `0x8400b0` |
| `Unwind@008437c0` | `—` | `0x8437c0` |
| `FUN_00684fe0` | `—` | `0x684fe0` |
| `Unwind@0083def0` | `—` | `0x83def0` |
| `Unwind@00841a90` | `—` | `0x841a90` |
| `Unwind@0083f606` | `—` | `0x83f606` |
| `Unwind@00843e3b` | `—` | `0x843e3b` |
| `FUN_00637330` | `—` | `0x637330` |
| `FUN_00637950` | `—` | `0x637950` |
| `Unwind@008439d7` | `—` | `0x8439d7` |
| `Unwind@008457d0` | `—` | `0x8457d0` |
| `Unwind@0083b62b` | `—` | `0x83b62b` |
| `Unwind@0083ba8c` | `—` | `0x83ba8c` |
| `Unwind@0083f9d0` | `—` | `0x83f9d0` |
| `Unwind@00838890` | `—` | `0x838890` |
| `Unwind@00847350` | `—` | `0x847350` |
| `FUN_00643ca0` | `—` | `0x643ca0` |
| `FUN_00629060` | `—` | `0x629060` |
| `Unwind@0083f27b` | `—` | `0x83f27b` |
| `Unwind@00837290` | `—` | `0x837290` |
| `Unwind@00846890` | `—` | `0x846890` |
| `FUN_006373f0` | `—` | `0x6373f0` |
| `Unwind@0083b06d` | `—` | `0x83b06d` |
| `Unwind@00837830` | `—` | `0x837830` |
| `Unwind@0083a8fe` | `—` | `0x83a8fe` |
| `Unwind@00842124` | `—` | `0x842124` |
| `Unwind@008374db` | `—` | `0x8374db` |
| `Unwind@008421ac` | `—` | `0x8421ac` |
| `Unwind@0083bb29` | `—` | `0x83bb29` |
| `Unwind@00840b70` | `—` | `0x840b70` |
| `FUN_0066d6f0` | `—` | `0x66d6f0` |
| `Unwind@00838848` | `—` | `0x838848` |
| `Unwind@0083b7f6` | `—` | `0x83b7f6` |
| `Unwind@0083768a` | `—` | `0x83768a` |
| `Unwind@00840c70` | `—` | `0x840c70` |
| `Unwind@008381e4` | `—` | `0x8381e4` |
| `FUN_00640640` | `—` | `0x640640` |
| `Unwind@0083866c` | `—` | `0x83866c` |
| `FUN_00638920` | `—` | `0x638920` |
| `Unwind@00845e10` | `—` | `0x845e10` |
| `Unwind@0083fd20` | `—` | `0x83fd20` |
| `Unwind@0083a8dd` | `—` | `0x83a8dd` |
| `Unwind@00845b90` | `—` | `0x845b90` |
| `Unwind@0083ef56` | `—` | `0x83ef56` |
| `Unwind@00838630` | `—` | `0x838630` |
| `FUN_00672bb0` | `—` | `0x672bb0` |
| `Unwind@00847bd9` | `—` | `0x847bd9` |
| `Unwind@0083fdd0` | `—` | `0x83fdd0` |
| `Unwind@00846b86` | `—` | `0x846b86` |
| `Unwind@0083b9b0` | `—` | `0x83b9b0` |
| `FUN_006637a0` | `—` | `0x6637a0` |
| `Unwind@00847750` | `—` | `0x847750` |
| `Unwind@0083bbbb` | `—` | `0x83bbbb` |
| `FUN_00655fe0` | `—` | `0x655fe0` |
| `FUN_0068cf60` | `—` | `0x68cf60` |
| `Unwind@0083de90` | `—` | `0x83de90` |
| `Unwind@00844f76` | `—` | `0x844f76` |
| `Unwind@00838cae` | `—` | `0x838cae` |
| `Unwind@00846ac0` | `—` | `0x846ac0` |
| `Unwind@00841d14` | `—` | `0x841d14` |
| `Unwind@0083b935` | `—` | `0x83b935` |
| `Unwind@008421b7` | `—` | `0x8421b7` |
| `FUN_0067ca00` | `—` | `0x67ca00` |
| `FUN_00637fa0` | `—` | `0x637fa0` |
| `Unwind@0083b6f0` | `—` | `0x83b6f0` |
| `Unwind@0083867a` | `—` | `0x83867a` |
| `Unwind@008382a0` | `—` | `0x8382a0` |
| `Unwind@00845a68` | `—` | `0x845a68` |
| `Unwind@0083fbf0` | `—` | `0x83fbf0` |
| `Unwind@0084014c` | `—` | `0x84014c` |
| `Unwind@00842f90` | `—` | `0x842f90` |
| `Unwind@0083fe89` | `—` | `0x83fe89` |
| `Unwind@00845650` | `—` | `0x845650` |
| `Unwind@00840141` | `—` | `0x840141` |
| `Unwind@00844b0e` | `—` | `0x844b0e` |
| `Unwind@00846907` | `—` | `0x846907` |
| `Unwind@00840170` | `—` | `0x840170` |
| `Unwind@00847181` | `—` | `0x847181` |
| `Unwind@0083734c` | `—` | `0x83734c` |
| `Unwind@008469a0` | `—` | `0x8469a0` |
| `Unwind@0083ed1b` | `—` | `0x83ed1b` |
| `Unwind@0083abc0` | `—` | `0x83abc0` |
| `FUN_0066f6a0` | `—` | `0x66f6a0` |
| `Unwind@0084640b` | `—` | `0x84640b` |
| `FUN_00684f80` | `—` | `0x684f80` |
| `Unwind@0083b3a0` | `—` | `0x83b3a0` |
| `Unwind@00845f60` | `—` | `0x845f60` |
| `Unwind@00837cf0` | `—` | `0x837cf0` |
| `Unwind@0083b7a3` | `—` | `0x83b7a3` |
| `FUN_006275e0` | `—` | `0x6275e0` |
| `Unwind@0083ff71` | `—` | `0x83ff71` |
| `Unwind@00846e87` | `—` | `0x846e87` |
| `Unwind@0083b43a` | `—` | `0x83b43a` |
| `Unwind@0083820e` | `—` | `0x83820e` |
| `Unwind@0083baf2` | `—` | `0x83baf2` |
| `FUN_0048e5e0` | `—` | `0x48e5e0` |
| `Unwind@00842180` | `—` | `0x842180` |
| `Unwind@0083ae88` | `—` | `0x83ae88` |
| `Unwind@008411b0` | `—` | `0x8411b0` |
| `FUN_006259c0` | `—` | `0x6259c0` |
| `Unwind@0083b108` | `—` | `0x83b108` |
| `Unwind@0084033b` | `—` | `0x84033b` |
| `Unwind@008457ac` | `—` | `0x8457ac` |
| `Unwind@00846631` | `—` | `0x846631` |
| `Unwind@0083bbc6` | `—` | `0x83bbc6` |
| `Unwind@00840030` | `—` | `0x840030` |
| `Unwind@00840e30` | `—` | `0x840e30` |
| `Unwind@0083b1a2` | `—` | `0x83b1a2` |
| `Unwind@0084043c` | `—` | `0x84043c` |
| `Unwind@00840920` | `—` | `0x840920` |
| `Unwind@0083fa10` | `—` | `0x83fa10` |
| `Unwind@0084221b` | `—` | `0x84221b` |
| `Unwind@00842d70` | `—` | `0x842d70` |
| `Unwind@00846a20` | `—` | `0x846a20` |
| `Unwind@00842240` | `—` | `0x842240` |
| `Unwind@008420fb` | `—` | `0x8420fb` |
| `Unwind@0083eec6` | `—` | `0x83eec6` |
| `Unwind@0084453b` | `—` | `0x84453b` |
| `Unwind@0083dd16` | `—` | `0x83dd16` |
| `FUN_0064cd80` | `—` | `0x64cd80` |
| `Unwind@00845970` | `—` | `0x845970` |
| `FUN_00628780` | `—` | `0x628780` |
| `Unwind@0083b7eb` | `—` | `0x83b7eb` |
| `Unwind@0083dfbc` | `—` | `0x83dfbc` |
| `Unwind@00843be3` | `—` | `0x843be3` |
| `Unwind@0083a810` | `—` | `0x83a810` |
| `Unwind@00844ea1` | `—` | `0x844ea1` |
| `Unwind@00838714` | `—` | `0x838714` |
| `Unwind@0083b29a` | `—` | `0x83b29a` |
| `Unwind@0083fd69` | `—` | `0x83fd69` |
| `Unwind@008439ab` | `—` | `0x8439ab` |
| `FUN_00639e20` | `—` | `0x639e20` |
| `FUN_0065a700` | `—` | `0x65a700` |
| `Unwind@0083b02b` | `—` | `0x83b02b` |
| `Unwind@0083b594` | `—` | `0x83b594` |
| `Unwind@008420ca` | `—` | `0x8420ca` |
| `Unwind@00845e5b` | `—` | `0x845e5b` |
| `Unwind@00846954` | `—` | `0x846954` |
| `Unwind@00845f80` | `—` | `0x845f80` |
| `Unwind@008463e0` | `—` | `0x8463e0` |
| `Unwind@0083b35e` | `—` | `0x83b35e` |
| `Unwind@0083a96b` | `—` | `0x83a96b` |
| `FUN_00656e50` | `—` | `0x656e50` |
| `Unwind@00843696` | `—` | `0x843696` |
| `FUN_0067d550` | `—` | `0x67d550` |
| `FUN_0065d280` | `—` | `0x65d280` |
| `Unwind@0083b510` | `—` | `0x83b510` |
| `FUN_00695bc0` | `—` | `0x695bc0` |
| `Unwind@00838a60` | `—` | `0x838a60` |
| `Unwind@00841cb1` | `—` | `0x841cb1` |
| `Unwind@0084710b` | `—` | `0x84710b` |
| `Unwind@008400d1` | `—` | `0x8400d1` |
| `Unwind@008420d5` | `—` | `0x8420d5` |
| `Unwind@00847ddc` | `—` | `0x847ddc` |
| `Unwind@00843b96` | `—` | `0x843b96` |
| `Unwind@0083e238` | `—` | `0x83e238` |
| `Unwind@008386dc` | `—` | `0x8386dc` |
| `Unwind@0083883a` | `—` | `0x83883a` |
| `Unwind@008387d8` | `—` | `0x8387d8` |
| `Unwind@008433fb` | `—` | `0x8433fb` |
| `Unwind@00841a50` | `—` | `0x841a50` |
| `Unwind@00847670` | `—` | `0x847670` |
| `Unwind@00838a80` | `—` | `0x838a80` |
| `Unwind@00843f0b` | `—` | `0x843f0b` |
| `Unwind@0083e19b` | `—` | `0x83e19b` |
| `Unwind@00845460` | `—` | `0x845460` |
| `FUN_0064d290` | `—` | `0x64d290` |
| `FUN_00692e30` | `—` | `0x692e30` |
| `Unwind@0083eeb0` | `—` | `0x83eeb0` |
| `Unwind@00848b6e` | `—` | `0x848b6e` |
| `Unwind@00846416` | `—` | `0x846416` |
| `FUN_00639310` | `—` | `0x639310` |
| `Unwind@00838cff` | `—` | `0x838cff` |
| `Unwind@008477f0` | `—` | `0x8477f0` |
| `Unwind@008402f0` | `—` | `0x8402f0` |
| `Unwind@00844cbc` | `—` | `0x844cbc` |
| `FUN_0061ba80` | `—` | `0x61ba80` |
| `Unwind@0083cdb4` | `—` | `0x83cdb4` |
| `Unwind@0083acc0` | `—` | `0x83acc0` |
| `Unwind@00842981` | `—` | `0x842981` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b744a8` | `0xb744a8` | .data | 1 |

## Reference Graph

**Incoming:** 2114 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x837254` | Unwind@00837250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83725f` | Unwind@0083725b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837272` | Unwind@0083726e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837294` | Unwind@00837290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83729f` | Unwind@0083729b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8372aa` | Unwind@008372a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8372b5` | Unwind@008372b1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8372d4` | Unwind@008372d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8372df` | Unwind@008372db | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8372ea` | Unwind@008372e6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8372f5` | Unwind@008372f1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837314` | Unwind@00837310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83731f` | Unwind@0083731b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837337` | Unwind@00837330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837345` | Unwind@0083733e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837353` | Unwind@0083734c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837394` | Unwind@00837390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837477` | Unwind@00837470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837497` | Unwind@00837490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8374d4` | Unwind@008374d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8374df` | Unwind@008374db | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8374f4` | Unwind@008374f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8374ff` | Unwind@008374fb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837534` | Unwind@00837530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837627` | Unwind@00837620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837635` | Unwind@0083762e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837643` | Unwind@0083763c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83765c` | Unwind@00837655 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83766a` | Unwind@00837663 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837678` | Unwind@00837671 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837691` | Unwind@0083768a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83769f` | Unwind@00837698 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8376ad` | Unwind@008376a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8376f4` | Unwind@008376f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837797` | Unwind@00837790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8377aa` | Unwind@008377a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8377c0` | Unwind@008377b9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83786d` | Unwind@00837869 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837834` | Unwind@00837830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837847` | Unwind@00837843 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83785a` | Unwind@00837856 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8378a5` | Unwind@0083789e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8378b8` | Unwind@008378b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8378ef` | Unwind@008378eb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8379a4` | Unwind@008379a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837b64` | Unwind@00837b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837bd9` | Unwind@00837bd2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837be7` | Unwind@00837be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837bf5` | Unwind@00837bee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837c84` | Unwind@00837c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837ca4` | Unwind@00837ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837cf4` | Unwind@00837cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837d34` | Unwind@00837d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837d75` | Unwind@00837d71 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837df4` | Unwind@00837df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837e14` | Unwind@00837e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837e74` | Unwind@00837e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837e7f` | Unwind@00837e7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837e8a` | Unwind@00837e86 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837ea7` | Unwind@00837ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837eb5` | Unwind@00837eae | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837ec3` | Unwind@00837ebc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837ed1` | Unwind@00837eca | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837edf` | Unwind@00837ed8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837eed` | Unwind@00837ee6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837efb` | Unwind@00837ef4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837f1c` | Unwind@00837f15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837f2a` | Unwind@00837f23 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837f38` | Unwind@00837f31 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837f46` | Unwind@00837f3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837f67` | Unwind@00837f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837f75` | Unwind@00837f6e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837f83` | Unwind@00837f7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837f91` | Unwind@00837f8a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837f9f` | Unwind@00837f98 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837fad` | Unwind@00837fa6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837fbb` | Unwind@00837fb4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837fc9` | Unwind@00837fc2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837fe4` | Unwind@00837fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83805b` | Unwind@00838057 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838071` | Unwind@0083806d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83807c` | Unwind@00838078 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838087` | Unwind@00838083 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83802f` | Unwind@0083802b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83803a` | Unwind@00838036 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838045` | Unwind@00838041 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838050` | Unwind@0083804c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838024` | Unwind@00838020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838066` | Unwind@00838062 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8380a4` | Unwind@008380a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8380cf` | Unwind@008380c8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8380dd` | Unwind@008380d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8380eb` | Unwind@008380e4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838104` | Unwind@00838100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83810f` | Unwind@0083810b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83811a` | Unwind@00838116 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838137` | Unwind@00838130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838145` | Unwind@0083813e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83815e` | Unwind@00838157 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838177` | Unwind@00838170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838197` | Unwind@00838190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8381a5` | Unwind@0083819e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8381b3` | Unwind@008381ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8381c1` | Unwind@008381ba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8381cf` | Unwind@008381c8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8381dd` | Unwind@008381d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8381eb` | Unwind@008381e4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8381f9` | Unwind@008381f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838207` | Unwind@00838200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838215` | Unwind@0083820e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838234` | Unwind@00838230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838262` | Unwind@0083825b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838287` | Unwind@00838280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8382a7` | Unwind@008382a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8382d2` | Unwind@008382cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8382e0` | Unwind@008382d9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838344` | Unwind@00838340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8383a1` | Unwind@0083839a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838444` | Unwind@00838440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83844f` | Unwind@0083844b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838497` | Unwind@00838490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8384a5` | Unwind@0083849e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8384b3` | Unwind@008384ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8384d4` | Unwind@008384d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8384f4` | Unwind@008384f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838514` | Unwind@00838510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838534` | Unwind@00838530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8385b4` | Unwind@008385b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8385d4` | Unwind@008385d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8385f4` | Unwind@008385f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838614` | Unwind@00838610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838634` | Unwind@00838630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838657` | Unwind@00838650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838665` | Unwind@0083865e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838673` | Unwind@0083866c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838681` | Unwind@0083867a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83868f` | Unwind@00838688 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83869d` | Unwind@00838696 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8386ab` | Unwind@008386a4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8386b9` | Unwind@008386b2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8386c7` | Unwind@008386c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8386d5` | Unwind@008386ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8386e3` | Unwind@008386dc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8386f1` | Unwind@008386ea | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8386ff` | Unwind@008386f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83870d` | Unwind@00838706 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83871b` | Unwind@00838714 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838729` | Unwind@00838722 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838737` | Unwind@00838730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838745` | Unwind@0083873e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838753` | Unwind@0083874c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838761` | Unwind@0083875a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83876f` | Unwind@00838768 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83877d` | Unwind@00838776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83878b` | Unwind@00838784 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838799` | Unwind@00838792 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8387a7` | Unwind@008387a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8387b5` | Unwind@008387ae | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8387c3` | Unwind@008387bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8387d1` | Unwind@008387ca | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8387df` | Unwind@008387d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8387ed` | Unwind@008387e6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8387fb` | Unwind@008387f4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838809` | Unwind@00838802 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838817` | Unwind@00838810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838825` | Unwind@0083881e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838833` | Unwind@0083882c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838841` | Unwind@0083883a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83884f` | Unwind@00838848 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83885d` | Unwind@00838856 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83886b` | Unwind@00838864 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838879` | Unwind@00838872 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838897` | Unwind@00838890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8388a5` | Unwind@0083889e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8388b3` | Unwind@008388ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8388c1` | Unwind@008388ba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8388cf` | Unwind@008388c8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8388dd` | Unwind@008388d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8388eb` | Unwind@008388e4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838923` | Unwind@0083891c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838931` | Unwind@0083892a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83893f` | Unwind@00838938 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83894d` | Unwind@00838946 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83895b` | Unwind@00838954 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838974` | Unwind@0083896d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838982` | Unwind@0083897b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83899b` | Unwind@00838994 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8389ee` | Unwind@008389e7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8389fc` | Unwind@008389f5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838a0a` | Unwind@00838a03 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838a18` | Unwind@00838a11 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838a26` | Unwind@00838a1f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838a3f` | Unwind@00838a38 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838a4d` | Unwind@00838a46 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838a64` | Unwind@00838a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838a84` | Unwind@00838a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838ae7` | Unwind@00838ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838af5` | Unwind@00838aee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838b03` | Unwind@00838afc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838b11` | Unwind@00838b0a | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb744a8` | — | FUN_0061a5b0 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
