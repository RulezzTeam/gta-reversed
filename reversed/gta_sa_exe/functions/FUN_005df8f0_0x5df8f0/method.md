# Function: `FUN_005df8f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df8f0` |
| **Signature** | `undefined FUN_005df8f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5df8f0\n0x5df8f8"]
    BB1["Block 1\n0x5df8fa\n0x5df8fd"]
    BB2["Block 2\n0x5df902\n0x5df904"]
    BB3["Block 3\n0x5df8ff\n0x5df901"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df8f0 | 0x5df8f8 | 0 | 2 |
| 1 | 0x5df8fa | 0x5df8fd | 1 | 2 |
| 2 | 0x5df902 | 0x5df904 | 2 | 0 |
| 3 | 0x5df8ff | 0x5df901 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005df8f0["FUN_005df8f0"]
    FUN_00742300_caller["FUN_00742300"]
    FUN_00742300_caller --> FUN_005df8f0
    FUN_0061ed10_caller["FUN_0061ed10"]
    FUN_0061ed10_caller --> FUN_005df8f0
    FUN_004b3210_caller["FUN_004b3210"]
    FUN_004b3210_caller --> FUN_005df8f0
    FUN_004c19a0_caller["FUN_004c19a0"]
    FUN_004c19a0_caller --> FUN_005df8f0
    FUN_00565610_caller["FUN_00565610"]
    FUN_00565610_caller --> FUN_005df8f0
    FUN_005f80d0_caller["FUN_005f80d0"]
    FUN_005f80d0_caller --> FUN_005df8f0
    FUN_0062b490_caller["FUN_0062b490"]
    FUN_0062b490_caller --> FUN_005df8f0
    FUN_004bdb80_caller["FUN_004bdb80"]
    FUN_004bdb80_caller --> FUN_005df8f0
    FUN_006a9680_caller["FUN_006a9680"]
    FUN_006a9680_caller --> FUN_005df8f0
    FUN_0045e300_caller["FUN_0045e300"]
    FUN_0045e300_caller --> FUN_005df8f0
    FUN_00644b0d_caller["FUN_00644b0d"]
    FUN_00644b0d_caller --> FUN_005df8f0
    FUN_006a8c00_caller["FUN_006a8c00"]
    FUN_006a8c00_caller --> FUN_005df8f0
    FUN_004ac780_caller["FUN_004ac780"]
    FUN_004ac780_caller --> FUN_005df8f0
    FUN_0061d6f0_caller["FUN_0061d6f0"]
    FUN_0061d6f0_caller --> FUN_005df8f0
    FUN_0063ac10_caller["FUN_0063ac10"]
    FUN_0063ac10_caller --> FUN_005df8f0
    FUN_0063f970_caller["FUN_0063f970"]
    FUN_0063f970_caller --> FUN_005df8f0
    FUN_00641536_caller["FUN_00641536"]
    FUN_00641536_caller --> FUN_005df8f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00742300` | `—` | `0x742300` |
| `FUN_0061ed10` | `—` | `0x61ed10` |
| `FUN_004b3210` | `—` | `0x4b3210` |
| `FUN_004c19a0` | `—` | `0x4c19a0` |
| `FUN_00565610` | `—` | `0x565610` |
| `FUN_005f80d0` | `—` | `0x5f80d0` |
| `FUN_0062b490` | `—` | `0x62b490` |
| `FUN_004bdb80` | `—` | `0x4bdb80` |
| `FUN_006a9680` | `—` | `0x6a9680` |
| `FUN_0045e300` | `—` | `0x45e300` |
| `FUN_00644b0d` | `—` | `0x644b0d` |
| `FUN_006a8c00` | `—` | `0x6a8c00` |
| `FUN_004ac780` | `—` | `0x4ac780` |
| `FUN_0061d6f0` | `—` | `0x61d6f0` |
| `FUN_0063ac10` | `—` | `0x63ac10` |
| `FUN_0063f970` | `—` | `0x63f970` |
| `FUN_00641536` | `—` | `0x641536` |
| `FUN_006d5110` | `—` | `0x6d5110` |
| `FUN_004ada90` | `—` | `0x4ada90` |
| `FUN_004b0020` | `—` | `0x4b0020` |
| `FUN_005667f0` | `—` | `0x5667f0` |
| `FUN_0054d920` | `—` | `0x54d920` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_0067c770` | `—` | `0x67c770` |
| `FUN_0069cc30` | `—` | `0x69cc30` |
| `FUN_006d16a0` | `—` | `0x6d16a0` |
| `FUN_00601640` | `—` | `0x601640` |
| `FUN_006440b0` | `—` | `0x6440b0` |
| `FUN_0065ea50` | `—` | `0x65ea50` |
| `FUN_00605550` | `—` | `0x605550` |
| `FUN_006510d0` | `—` | `0x6510d0` |
| `FUN_00689640` | `—` | `0x689640` |
| `FUN_00607e30` | `—` | `0x607e30` |
| `FUN_006a3a60` | `—` | `0x6a3a60` |
| `FUN_004af970` | `—` | `0x4af970` |
| `FUN_006239f0` | `—` | `0x6239f0` |
| `FUN_0068e950` | `—` | `0x68e950` |
| `FUN_004b4950` | `—` | `0x4b4950` |
| `FUN_00621512` | `—` | `0x621512` |
| `FUN_004b13d0` | `—` | `0x4b13d0` |
| `FUN_00647d10` | `—` | `0x647d10` |
| `FUN_006273e8` | `—` | `0x6273e8` |
| `FUN_00621300` | `—` | `0x621300` |
| `FUN_004b35a0` | `—` | `0x4b35a0` |
| `FUN_0065e860` | `—` | `0x65e860` |
| `FUN_0061ff40` | `—` | `0x61ff40` |
| `FUN_0066c4e0` | `—` | `0x66c4e0` |
| `FUN_006a07a0` | `—` | `0x6a07a0` |
| `FUN_006d4d30` | `—` | `0x6d4d30` |
| `FUN_00680a9c` | `—` | `0x680a9c` |
| `FUN_006d1e29` | `—` | `0x6d1e29` |
| `FUN_00621960` | `—` | `0x621960` |
| `FUN_0067b5c0` | `—` | `0x67b5c0` |
| `FUN_005105c0` | `—` | `0x5105c0` |
| `FUN_004b2b00` | `—` | `0x4b2b00` |
| `FUN_0068c9e0` | `—` | `0x68c9e0` |
| `FUN_00653aa0` | `—` | `0x653aa0` |
| `FUN_006c0590` | `—` | `0x6c0590` |
| `FUN_00557530` | `—` | `0x557530` |
| `FUN_0069c850` | `—` | `0x69c850` |
| `FUN_0069bca0` | `—` | `0x69bca0` |
| `FUN_0061e8e0` | `—` | `0x61e8e0` |
| `FUN_00604500` | `—` | `0x604500` |
| `FUN_006b5fb0` | `—` | `0x6b5fb0` |
| `FUN_004bf9b0` | `—` | `0x4bf9b0` |
| `FUN_004be30b` | `—` | `0x4be30b` |
| `FUN_00603afc` | `—` | `0x603afc` |
| `FUN_00486b00` | `—` | `0x486b00` |
| `FUN_00439c70` | `—` | `0x439c70` |
| `FUN_006a3eb3` | `—` | `0x6a3eb3` |
| `FUN_00642ae0` | `—` | `0x642ae0` |
| `FUN_005ddeb0` | `—` | `0x5ddeb0` |
| `FUN_004bad50` | `—` | `0x4bad50` |
| `FUN_00737c87` | `—` | `0x737c87` |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_004ad070` | `—` | `0x4ad070` |
| `FUN_004b57a0` | `—` | `0x4b57a0` |
| `FUN_0068ef69` | `—` | `0x68ef69` |
| `FUN_005684a0` | `—` | `0x5684a0` |
| `FUN_0067d7a0` | `—` | `0x67d7a0` |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_00409d10` | `—` | `0x409d10` |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_004b24d0` | `—` | `0x4b24d0` |
| `FUN_0063e040` | `—` | `0x63e040` |
| `FUN_004c3430` | `—` | `0x4c3430` |
| `FUN_0069d170` | `—` | `0x69d170` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |
| `FUN_004be7d0` | `—` | `0x4be7d0` |
| `FUN_00548680` | `—` | `0x548680` |
| `FUN_006899f0` | `—` | `0x6899f0` |
| `FUN_004e2ee0` | `—` | `0x4e2ee0` |
| `FUN_005fbf50` | `—` | `0x5fbf50` |
| `FUN_00623b10` | `—` | `0x623b10` |
| `FUN_00692610` | `—` | `0x692610` |
| `FUN_0061cba0` | `—` | `0x61cba0` |
| `FUN_00644470` | `—` | `0x644470` |
| `FUN_0073db40` | `—` | `0x73db40` |
| `FUN_0068aa70` | `—` | `0x68aa70` |
| `FUN_004b3fc0` | `—` | `0x4b3fc0` |
| `FUN_006e07e0` | `—` | `0x6e07e0` |
| `FUN_0066c1f0` | `—` | `0x66c1f0` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_005fbe70` | `—` | `0x5fbe70` |
| `FUN_004ace30` | `—` | `0x4ace30` |
| `FUN_004b1db0` | `—` | `0x4b1db0` |
| `FUN_006b7280` | `—` | `0x6b7280` |
| `FUN_00649700` | `—` | `0x649700` |
| `FUN_005f8900` | `—` | `0x5f8900` |
| `FUN_0068b690` | `—` | `0x68b690` |
| `FUN_0073b380` | `—` | `0x73b380` |
| `FUN_006b5a10` | `—` | `0x6b5a10` |
| `FUN_0046f800` | `—` | `0x46f800` |
| `FUN_00630600` | `—` | `0x630600` |
| `FUN_0064b950` | `—` | `0x64b950` |
| `FUN_0067faf0` | `—` | `0x67faf0` |
| `FUN_00628350` | `—` | `0x628350` |
| `FUN_004b0810` | `—` | `0x4b0810` |
| `FUN_00521500` | `—` | `0x521500` |
| `FUN_0056a0d8` | `—` | `0x56a0d8` |
| `FUN_0062d3b0` | `—` | `0x62d3b0` |
| `FUN_004ad430` | `—` | `0x4ad430` |
| `FUN_0064b080` | `—` | `0x64b080` |
| `FUN_006ae850` | `—` | `0x6ae850` |
| `FUN_004b9340` | `—` | `0x4b9340` |
| `FUN_004b2cd0` | `—` | `0x4b2cd0` |
| `FUN_006240b0` | `—` | `0x6240b0` |
| `FUN_005fba60` | `—` | `0x5fba60` |
| `FUN_006b8200` | `—` | `0x6b8200` |
| `FUN_01568e00` | `—` | `0x1568e00` |
| `FUN_00652900` | `—` | `0x652900` |
| `FUN_0067e6e0` | `—` | `0x67e6e0` |
| `FUN_00646ad0` | `—` | `0x646ad0` |
| `FUN_00496760` | `—` | `0x496760` |
| `FUN_0060c5f0` | `—` | `0x60c5f0` |
| `FUN_004c1590` | `—` | `0x4c1590` |
| `FUN_004ad610` | `—` | `0x4ad610` |
| `FUN_0054ba60` | `—` | `0x54ba60` |
| `FUN_00741367` | `—` | `0x741367` |
| `FUN_00415320` | `—` | `0x415320` |
| `FUN_0061c740` | `—` | `0x61c740` |
| `FUN_006397e0` | `—` | `0x6397e0` |
| `FUN_0064b5d8` | `—` | `0x64b5d8` |
| `FUN_004bcc30` | `—` | `0x4bcc30` |
| `FUN_0068b7e0` | `—` | `0x68b7e0` |
| `FUN_00606890` | `—` | `0x606890` |
| `FUN_0054a2c6` | `—` | `0x54a2c6` |
| `FUN_00626260` | `—` | `0x626260` |
| `FUN_004c2fc0` | `—` | `0x4c2fc0` |
| `FUN_00738b20` | `—` | `0x738b20` |
| `FUN_0053a570` | `—` | `0x53a570` |
| `FUN_004c2840` | `—` | `0x4c2840` |
| `FUN_00502280` | `—` | `0x502280` |
| `FUN_006784c0` | `—` | `0x6784c0` |
| `FUN_00611fc0` | `—` | `0x611fc0` |
| `FUN_0065d780` | `—` | `0x65d780` |
| `FUN_006a40f0` | `—` | `0x6a40f0` |
| `FUN_006a4400` | `—` | `0x6a4400` |
| `FUN_004b9470` | `—` | `0x4b9470` |
| `FUN_004ad800` | `—` | `0x4ad800` |
| `FUN_00665760` | `—` | `0x665760` |
| `FUN_0064c220` | `—` | `0x64c220` |
| `FUN_004c0bd0` | `—` | `0x4c0bd0` |
| `FUN_005e57f0` | `—` | `0x5e57f0` |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_0048611b` | `—` | `0x48611b` |
| `FUN_004b2580` | `—` | `0x4b2580` |
| `FUN_00425440` | `—` | `0x425440` |
| `FUN_006d1950` | `—` | `0x6d1950` |
| `FUN_004bb740` | `—` | `0x4bb740` |
| `FUN_006a1460` | `—` | `0x6a1460` |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` |
| `FUN_00600e20` | `—` | `0x600e20` |
| `FUN_00698620` | `—` | `0x698620` |
| `FUN_00465c20` | `—` | `0x465c20` |
| `FUN_01564200` | `—` | `0x1564200` |
| `FUN_0067a320` | `—` | `0x67a320` |
| `FUN_004b1a90` | `—` | `0x4b1a90` |
| `FUN_0053a067` | `—` | `0x53a067` |
| `FUN_004b4ee0` | `—` | `0x4b4ee0` |
| `FUN_006d7c97` | `—` | `0x6d7c97` |
| `FUN_00627b20` | `—` | `0x627b20` |
| `FUN_00654370` | `—` | `0x654370` |
| `FUN_00679b80` | `—` | `0x679b80` |
| `FUN_0068be70` | `—` | `0x68be70` |
| `FUN_004af8f0` | `—` | `0x4af8f0` |
| `FUN_004bc710` | `—` | `0x4bc710` |
| `FUN_0064e3b0` | `—` | `0x64e3b0` |
| `FUN_0063a890` | `—` | `0x63a890` |
| `FUN_004abae9` | `—` | `0x4abae9` |
| `FUN_004bd6a0` | `—` | `0x4bd6a0` |
| `FUN_00601110` | `—` | `0x601110` |
| `FUN_00518500` | `—` | `0x518500` |
| `FUN_0066aed0` | `—` | `0x66aed0` |
| `FUN_004b11d0` | `—` | `0x4b11d0` |
| `FUN_0069d460` | `—` | `0x69d460` |
| `FUN_004c0170` | `—` | `0x4c0170` |
| `FUN_006e05c0` | `—` | `0x6e05c0` |
| `FUN_005fa820` | `—` | `0x5fa820` |
| `FUN_00655f20` | `—` | `0x655f20` |

## Reference Graph

**Incoming:** 430 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f80ec` | FUN_005f80d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486c8f` | FUN_00486b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4153c2` | FUN_00415320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601115` | FUN_00601110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2bde` | FUN_004b2b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4abb15` | FUN_004abae9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b57d3` | FUN_004b57a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b586f` | FUN_004b57a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1e41` | FUN_006d1e29 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522d59` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd76b` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd7d9` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd884` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd89e` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd9a3` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bdb44` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6b20` | FUN_005f6ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bdcd7` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be79a` | FUN_004be30b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fba7f` | FUN_005fba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510602` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be98e` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521547` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bcc66` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd121` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bec7` | FUN_0068be70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627d81` | FUN_00627cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c021d` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c0688` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c0a53` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c0a77` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7427c9` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b415a` | FUN_004b3fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b41d3` | FUN_004b3fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b41ee` | FUN_004b3fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b428d` | FUN_004b3fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4385` | FUN_004b3fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4394` | FUN_004b3fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b43db` | FUN_004b3fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4463` | FUN_004b3fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9365` | FUN_004b9340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f075` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b384f` | FUN_004b35a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518617` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518bef` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5bac` | FUN_004b5ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5c2c` | FUN_004b5ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5cad` | FUN_004b5ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad451` | FUN_004ad430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad485` | FUN_004ad430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad4c7` | FUN_004ad430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b321b` | FUN_004b3210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bff17` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d979` | FUN_0054d920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c59c` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548707` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a33c` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f03f4` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f04da` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0e4e` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0eaa` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0fc1` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605563` | FUN_00605550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647f02` | FUN_00647d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1971` | FUN_006d1950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7de7` | FUN_006d7c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7ec4` | FUN_006d7c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b94d3` | FUN_004b9470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c0e21` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1759` | FUN_004c1590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c17ed` | FUN_004c1590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2865` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2953` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2d7e` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bad6b` | FUN_004bad50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb7bc` | FUN_004bb740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c31f0` | FUN_004c2fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3237` | FUN_004c2fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3599` | FUN_004c3430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bca3b` | FUN_004bc710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1e3a` | FUN_004c19a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8fa6` | FUN_005f8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73dcab` | FUN_0073db40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa86e` | FUN_005fa820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0225` | FUN_004b0020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fbf8c` | FUN_005fbf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fbd4b` | FUN_005fbd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad668` | FUN_004ad610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad6cb` | FUN_004ad610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad718` | FUN_004ad610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad72e` | FUN_004ad610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad746` | FUN_004ad610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad778` | FUN_004ad610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7401fe` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740331` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74034c` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740abf` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740c3d` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740e66` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b3e8` | FUN_0073b380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b5cc` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b892` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b9cf` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ba6c` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74263f` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741614` | FUN_00741367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7416c8` | FUN_00741367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fbeaa` | FUN_005fbe70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738115` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425ade` | FUN_00425440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b64a` | FUN_0064b5d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b669` | FUN_0064b5d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bb70` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bb8f` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bc1e` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bd51` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3eb3` | FUN_006a3eb3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601783` | FUN_00601640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60181b` | FUN_00601640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607f83` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608138` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606940` | FUN_00606890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603b1b` | FUN_00603afc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603b3b` | FUN_00603afc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603b7d` | FUN_00603afc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a1a5` | FUN_0053a067 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46fdca` | FUN_0046f800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496d2a` | FUN_00496760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac7ad` | FUN_004ac780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac7ca` | FUN_004ac780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad07d` | FUN_004ad070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad807` | FUN_004ad800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4adaa3` | FUN_004ada90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af914` | FUN_004af8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af926` | FUN_004af8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af9e8` | FUN_004af970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b081b` | FUN_004b0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1aa3` | FUN_004b1a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b24e9` | FUN_004b24d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2db2` | FUN_004b2cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a662` | FUN_0053a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2f14` | FUN_004e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5b79` | FUN_005e57f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602c93` | FUN_00602c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409dcd` | FUN_00409d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c689` | FUN_0060c5f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c76d` | FUN_0061c740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6204af` | FUN_00620490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62154f` | FUN_00621512 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62418c` | FUN_006240b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6245f8` | FUN_006240b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cbc2` | FUN_0061cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cea6` | FUN_0061cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d8cd` | FUN_0061d6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622583` | FUN_00622450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b532` | FUN_0062b490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63073c` | FUN_00630600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639871` | FUN_006397e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a8ba` | FUN_0063a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63aa0b` | FUN_0063a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63aa49` | FUN_0063a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e6aa` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e7a4` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e7f8` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e8cf` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f99c` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f9cf` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fa0b` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fb73` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fe79` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600e4c` | FUN_00600e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6416e9` | FUN_00641536 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642aed` | FUN_00642ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652a17` | FUN_00652900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652a41` | FUN_00652900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64415a` | FUN_006440b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6445f0` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644691` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644a0d` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644d33` | FUN_00644b0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646af7` | FUN_00646ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6485b6` | FUN_006485a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64976c` | FUN_00649700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653aa7` | FUN_00653aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65439f` | FUN_00654370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d92d` | FUN_0065d780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d9a9` | FUN_0065d780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651169` | FUN_006510d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e894` | FUN_0065e860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e8d0` | FUN_0065e860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665d2a` | FUN_00665760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66c24a` | FUN_0066c1f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66c57a` | FUN_0066c4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66aefc` | FUN_0066aed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66af07` | FUN_0066aed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673b0a` | FUN_00673540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6784ca` | FUN_006784c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679bf7` | FUN_00679b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679c45` | FUN_00679b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c881` | FUN_0067c770 | — | UNCONDITIONAL_CALL | Yes | Yes |
