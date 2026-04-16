# Function: `FUN_0053fb70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53fb70` |
| **Signature** | `undefined FUN_0053fb70(void)` |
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
    BB0["Block 0\n0x53fb70\n0x53fb7f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53fb70 | 0x53fb7f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0053fb70["FUN_0053fb70"]
    FUN_00742300_caller["FUN_00742300"]
    FUN_00742300_caller --> FUN_0053fb70
    FUN_00743df0_caller["FUN_00743df0"]
    FUN_00743df0_caller --> FUN_0053fb70
    FUN_015668b0_caller["FUN_015668b0"]
    FUN_015668b0_caller --> FUN_0053fb70
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_0053fb70
    FUN_00500f50_caller["FUN_00500f50"]
    FUN_00500f50_caller --> FUN_0053fb70
    FUN_0053e170_caller["FUN_0053e170"]
    FUN_0053e170_caller --> FUN_0053fb70
    FUN_006cb4f9_caller["FUN_006cb4f9"]
    FUN_006cb4f9_caller --> FUN_0053fb70
    FUN_004eb660_caller["FUN_004eb660"]
    FUN_004eb660_caller --> FUN_0053fb70
    FUN_00741c00_caller["FUN_00741c00"]
    FUN_00741c00_caller --> FUN_0053fb70
    FUN_0064b080_caller["FUN_0064b080"]
    FUN_0064b080_caller --> FUN_0053fb70
    FUN_006ae850_caller["FUN_006ae850"]
    FUN_006ae850_caller --> FUN_0053fb70
    FUN_00588050_caller["FUN_00588050"]
    FUN_00588050_caller --> FUN_0053fb70
    FUN_00525e50_caller["FUN_00525e50"]
    FUN_00525e50_caller --> FUN_0053fb70
    FUN_0060a610_caller["FUN_0060a610"]
    FUN_0060a610_caller --> FUN_0053fb70
    FUN_0058fae0_caller["FUN_0058fae0"]
    FUN_0058fae0_caller --> FUN_0053fb70
    FUN_0057fd70_caller["FUN_0057fd70"]
    FUN_0057fd70_caller --> FUN_0053fb70
    FUN_00531140_caller["FUN_00531140"]
    FUN_00531140_caller --> FUN_0053fb70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00742300` | `—` | `0x742300` |
| `FUN_00743df0` | `—` | `0x743df0` |
| `FUN_015668b0` | `—` | `0x15668b0` |
| `FUN_00521500` | `—` | `0x521500` |
| `FUN_00500f50` | `—` | `0x500f50` |
| `FUN_0053e170` | `—` | `0x53e170` |
| `FUN_006cb4f9` | `—` | `0x6cb4f9` |
| `FUN_004eb660` | `—` | `0x4eb660` |
| `FUN_00741c00` | `—` | `0x741c00` |
| `FUN_0064b080` | `—` | `0x64b080` |
| `FUN_006ae850` | `—` | `0x6ae850` |
| `FUN_00588050` | `—` | `0x588050` |
| `FUN_00525e50` | `—` | `0x525e50` |
| `FUN_0060a610` | `—` | `0x60a610` |
| `FUN_0058fae0` | `—` | `0x58fae0` |
| `FUN_0057fd70` | `—` | `0x57fd70` |
| `FUN_00531140` | `—` | `0x531140` |
| `FUN_005738b0` | `—` | `0x5738b0` |
| `FUN_00460500` | `—` | `0x460500` |
| `FUN_006d5110` | `—` | `0x6d5110` |
| `FUN_0052a012` | `—` | `0x52a012` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_0067c770` | `—` | `0x67c770` |
| `FUN_00746a10` | `—` | `0x746a10` |
| `FUN_00453f40` | `—` | `0x453f40` |
| `FUN_00575130` | `—` | `0x575130` |
| `FUN_006ad690` | `—` | `0x6ad690` |
| `FUN_00729b7b` | `—` | `0x729b7b` |
| `FUN_0056e610` | `—` | `0x56e610` |
| `FUN_0057ef50` | `—` | `0x57ef50` |
| `FUN_0060dc50` | `—` | `0x60dc50` |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_00531070` | `—` | `0x531070` |
| `FUN_00458de0` | `—` | `0x458de0` |
| `FUN_00500ab0` | `—` | `0x500ab0` |
| `FUN_0050a200` | `—` | `0x50a200` |
| `FUN_00580bd0` | `—` | `0x580bd0` |
| `FUN_005b05a0` | `—` | `0x5b05a0` |
| `FUN_006563d0` | `—` | `0x6563d0` |
| `FUN_006d4d30` | `—` | `0x6d4d30` |
| `FUN_0044aa50` | `—` | `0x44aa50` |
| `FUN_0073f400` | `—` | `0x73f400` |
| `FUN_0045d760` | `—` | `0x45d760` |
| `FUN_00454b70` | `—` | `0x454b70` |
| `FUN_0052e45b` | `—` | `0x52e45b` |
| `FUN_0052dab0` | `—` | `0x52dab0` |
| `FUN_00559760` | `—` | `0x559760` |
| `FUN_005105c0` | `—` | `0x5105c0` |
| `FUN_01563e90` | `—` | `0x1563e90` |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_00530ed0` | `—` | `0x530ed0` |
| `FUN_0050f970` | `—` | `0x50f970` |
| `FUN_00557530` | `—` | `0x557530` |
| `FUN_0057b750` | `—` | `0x57b750` |
| `FUN_0057e4d0` | `—` | `0x57e4d0` |
| `FUN_00609710` | `—` | `0x609710` |
| `FUN_0052dc20` | `—` | `0x52dc20` |
| `FUN_005773d0` | `—` | `0x5773d0` |
| `FUN_0050a160` | `—` | `0x50a160` |
| `FUN_0073aac0` | `—` | `0x73aac0` |
| `FUN_0057d731` | `—` | `0x57d731` |
| `FUN_0057c5e0` | `—` | `0x57c5e0` |
| `FUN_00440d10` | `—` | `0x440d10` |
| `FUN_00526fc0` | `—` | `0x526fc0` |
| `FUN_0051d776` | `—` | `0x51d776` |
| `FUN_0073c073` | `—` | `0x73c073` |
| `FUN_0052ef30` | `—` | `0x52ef30` |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_00609560` | `—` | `0x609560` |
| `FUN_00573920` | `—` | `0x573920` |
| `FUN_0043ffd0` | `—` | `0x43ffd0` |
| `FUN_00519810` | `—` | `0x519810` |
| `FUN_00667ad0` | `—` | `0x667ad0` |
| `FUN_00442ad0` | `—` | `0x442ad0` |
| `FUN_00580800` | `—` | `0x580800` |
| `FUN_0066a850` | `—` | `0x66a850` |
| `FUN_004d5d10` | `—` | `0x4d5d10` |
| `FUN_00457410` | `—` | `0x457410` |
| `FUN_006a7650` | `—` | `0x6a7650` |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_0055b980` | `—` | `0x55b980` |
| `FUN_00500710` | `—` | `0x500710` |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_00748710` | `—` | `0x748710` |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |
| `FUN_004d5d1f` | `—` | `0x4d5d1f` |
| `FUN_005314a0` | `—` | `0x5314a0` |
| `FUN_0063a380` | `—` | `0x63a380` |
| `FUN_00573840` | `—` | `0x573840` |
| `FUN_0052913d` | `—` | `0x52913d` |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_005d1b80` | `—` | `0x5d1b80` |
| `FUN_006e05c0` | `—` | `0x6e05c0` |
| `FUN_00485b10` | `—` | `0x485b10` |
| `FUN_0072b850` | `—` | `0x72b850` |
| `FUN_006ae0d0` | `—` | `0x6ae0d0` |
| `FUN_005d1ea0` | `—` | `0x5d1ea0` |
| `FUN_0052b505` | `—` | `0x52b505` |
| `FUN_00511b50` | `—` | `0x511b50` |
| `FUN_0052f020` | `—` | `0x52f020` |
| `FUN_005afd60` | `—` | `0x5afd60` |
| `FUN_006e3440` | `—` | `0x6e3440` |
| `FUN_0050f3f0` | `—` | `0x50f3f0` |
| `FUN_006e07e0` | `—` | `0x6e07e0` |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `FUN_0066c1f0` | `—` | `0x66c1f0` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_00667f20` | `—` | `0x667f20` |
| `FUN_00736a76` | `—` | `0x736a76` |
| `FUN_00442480` | `—` | `0x442480` |
| `FUN_0050a4f0` | `—` | `0x50a4f0` |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_0066bc00` | `—` | `0x66bc00` |
| `FUN_0052fab0` | `—` | `0x52fab0` |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` |
| `FUN_007443c0` | `—` | `0x7443c0` |
| `FUN_0066ab40` | `—` | `0x66ab40` |
| `FUN_0052ddb0` | `—` | `0x52ddb0` |
| `FUN_00573990` | `—` | `0x573990` |
| `FUN_0050eb70` | `—` | `0x50eb70` |
| `FUN_00527fa0` | `—` | `0x527fa0` |
| `FUN_00517ea0` | `—` | `0x517ea0` |
| `FUN_01561270` | `—` | `0x1561270` |
| `FUN_005ba400` | `—` | `0x5ba400` |
| `FUN_00468560` | `—` | `0x468560` |
| `FUN_00576b70` | `—` | `0x576b70` |

## Reference Graph

**Incoming:** 741 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x559762` | FUN_00559760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b984` | FUN_0055b980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15612c6` | FUN_01561270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bea6` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bebb` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5d12` | FUN_004d5d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5d2a` | FUN_004d5d1f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5d46` | FUN_004d5d1f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5d78` | FUN_004d5d1f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5272d1` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5272e6` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5272fb` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52781f` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527853` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527885` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5278dd` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52807d` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528162` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528177` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5281d2` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528221` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528249` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528d1b` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528d30` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528d7a` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528e30` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528e46` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528e62` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528e7c` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528e96` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528eab` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528ebc` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528ecd` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528ede` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528f16` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528f7c` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529bf6` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52b272` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52b2be` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52b6b2` | FUN_0052b505 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52b6f6` | FUN_0052b505 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a1e3` | FUN_0050a160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d7bc` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d7f7` | FUN_0057d731 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d829` | FUN_0057d731 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5311bb` | FUN_00531140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53123c` | FUN_00531140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5312ce` | FUN_00531140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531359` | FUN_00531140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5313d5` | FUN_00531140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5313ec` | FUN_00531140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531439` | FUN_00531140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53144c` | FUN_00531140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ddbf` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ddec` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52fab9` | FUN_0052fab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531503` | FUN_005314a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53158e` | FUN_005314a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531605` | FUN_005314a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53161c` | FUN_005314a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb720` | FUN_004eb660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb749` | FUN_004eb660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aff3c` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5affbf` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1f62` | FUN_005d1ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60956b` | FUN_00609560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60957a` | FUN_00609560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746bec` | FUN_00746a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f037` | FUN_0052f020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f053` | FUN_0052f020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f06b` | FUN_0052f020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f083` | FUN_0052f020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f09b` | FUN_0052f020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f0b3` | FUN_0052f020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f0cb` | FUN_0052f020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ebe16` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ef47` | FUN_0052ef30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ef63` | FUN_0052ef30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ef7b` | FUN_0052ef30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ef93` | FUN_0052ef30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52efab` | FUN_0052ef30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52efc3` | FUN_0052ef30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52efdb` | FUN_0052ef30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748b3b` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748b4f` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748b69` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748b7f` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748b93` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748ba7` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52de1d` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52de3c` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52de5b` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52de7a` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52de99` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52deb8` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ded7` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52def6` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52df15` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52df34` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52df53` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52df72` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52df91` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52dfb0` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52dfcf` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52dfee` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e00d` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e02c` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e04b` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e06a` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e089` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e0a8` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e0c7` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e0e6` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e105` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e124` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e143` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e162` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e181` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e1a0` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e1bf` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e1de` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e1fd` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e21c` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e23b` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e25a` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e279` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e298` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e2b7` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e2d6` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e2f1` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e30c` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e327` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e342` | FUN_0052ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f9b1` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50fa1b` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50faa5` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50fae4` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50fb36` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50fb58` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50fbdf` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1cd0` | FUN_005d1b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522d6f` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522d88` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523417` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a205` | FUN_0050a200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a23e` | FUN_0050a200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a3a2` | FUN_0063a380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a3bd` | FUN_0063a380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511c69` | FUN_00511b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511cb7` | FUN_00511b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511ce0` | FUN_00511b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510746` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51076f` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510799` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5107cd` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5107f6` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510820` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510850` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5108d8` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510ab7` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510b05` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510b2d` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510bc3` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510bd5` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52220a` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522220` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52223c` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522258` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5222d1` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5222f3` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522426` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5224d1` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52261b` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517fe2` | FUN_00517ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517ff5` | FUN_00517ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525e5c` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525e89` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526339` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526362` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5198a3` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5198b8` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a645` | FUN_0050a4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a65a` | FUN_0050a4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a66f` | FUN_0050a4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a684` | FUN_0050a4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba41a` | FUN_005ba400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba42f` | FUN_005ba400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742923` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f474` | FUN_0050f3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f47e` | FUN_0050f3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f55e` | FUN_0050f3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f5a0` | FUN_0050f3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f682` | FUN_0050f3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f850` | FUN_0050f3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50eeb7` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50eefd` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ef1e` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f2c3` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f2d7` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f2eb` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
