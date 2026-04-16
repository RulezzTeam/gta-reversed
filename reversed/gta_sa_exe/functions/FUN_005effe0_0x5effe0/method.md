# Function: `FUN_005effe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5effe0` |
| **Signature** | `undefined FUN_005effe0(void)` |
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
    BB0["Block 0\n0x5effe0\n0x5effe7"]
    BB1["Block 1\n0x5f0013\n0x5f0017"]
    BB2["Block 2\n0x5effe9\n0x5f0010"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5effe0 | 0x5effe7 | 0 | 2 |
| 1 | 0x5f0013 | 0x5f0017 | 1 | 0 |
| 2 | 0x5effe9 | 0x5f0010 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e6550, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005effe0["FUN_005effe0"]
    FUN_0046f800_caller["FUN_0046f800"]
    FUN_0046f800_caller --> FUN_005effe0
    FUN_00742300_caller["FUN_00742300"]
    FUN_00742300_caller --> FUN_005effe0
    FUN_0065ffe0_caller["FUN_0065ffe0"]
    FUN_0065ffe0_caller --> FUN_005effe0
    FUN_0061ed10_caller["FUN_0061ed10"]
    FUN_0061ed10_caller --> FUN_005effe0
    FUN_0065c1e0_caller["FUN_0065c1e0"]
    FUN_0065c1e0_caller --> FUN_005effe0
    FUN_006497a0_caller["FUN_006497a0"]
    FUN_006497a0_caller --> FUN_005effe0
    FUN_015668b0_caller["FUN_015668b0"]
    FUN_015668b0_caller --> FUN_005effe0
    FUN_006497f0_caller["FUN_006497f0"]
    FUN_006497f0_caller --> FUN_005effe0
    FUN_004b3210_caller["FUN_004b3210"]
    FUN_004b3210_caller --> FUN_005effe0
    FUN_00657a60_caller["FUN_00657a60"]
    FUN_00657a60_caller --> FUN_005effe0
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_005effe0
    FUN_0060b650_caller["FUN_0060b650"]
    FUN_0060b650_caller --> FUN_005effe0
    FUN_004b9b50_caller["FUN_004b9b50"]
    FUN_004b9b50_caller --> FUN_005effe0
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_005effe0
    FUN_0062d3b0_caller["FUN_0062d3b0"]
    FUN_0062d3b0_caller --> FUN_005effe0
    FUN_0067a320_caller["FUN_0067a320"]
    FUN_0067a320_caller --> FUN_005effe0
    FUN_00644b0d_caller["FUN_00644b0d"]
    FUN_00644b0d_caller --> FUN_005effe0
    FUN_004e6550_callee["FUN_004e6550"]
    FUN_005effe0 -->|"call"| FUN_004e6550_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046f800` | `—` | `0x46f800` |
| `FUN_00742300` | `—` | `0x742300` |
| `FUN_0065ffe0` | `—` | `0x65ffe0` |
| `FUN_0061ed10` | `—` | `0x61ed10` |
| `FUN_0065c1e0` | `—` | `0x65c1e0` |
| `FUN_006497a0` | `—` | `0x6497a0` |
| `FUN_015668b0` | `—` | `0x15668b0` |
| `FUN_006497f0` | `—` | `0x6497f0` |
| `FUN_004b3210` | `—` | `0x4b3210` |
| `FUN_00657a60` | `—` | `0x657a60` |
| `FUN_00604500` | `—` | `0x604500` |
| `FUN_0060b650` | `—` | `0x60b650` |
| `FUN_004b9b50` | `—` | `0x4b9b50` |
| `FUN_00436a90` | `—` | `0x436a90` |
| `FUN_0062d3b0` | `—` | `0x62d3b0` |
| `FUN_0067a320` | `—` | `0x67a320` |
| `FUN_00644b0d` | `—` | `0x644b0d` |
| `FUN_005f7cc0` | `—` | `0x5f7cc0` |
| `FUN_004bae30` | `—` | `0x4bae30` |
| `FUN_0048e440` | `—` | `0x48e440` |
| `FUN_00626fc0` | `—` | `0x626fc0` |
| `FUN_00496760` | `—` | `0x496760` |
| `FUN_00442ad0` | `—` | `0x442ad0` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_00457410` | `—` | `0x457410` |
| `FUN_006a7650` | `—` | `0x6a7650` |
| `FUN_00444040` | `—` | `0x444040` |
| `FUN_0065b660` | `—` | `0x65b660` |
| `FUN_006440b0` | `—` | `0x6440b0` |
| `FUN_00666780` | `—` | `0x666780` |
| `FUN_0049c490` | `—` | `0x49c490` |
| `FUN_0065a8f0` | `—` | `0x65a8f0` |
| `FUN_0065afe0` | `—` | `0x65afe0` |
| `FUN_006872c0` | `—` | `0x6872c0` |
| `FUN_004bcc30` | `—` | `0x4bcc30` |
| `FUN_0068b7e0` | `—` | `0x68b7e0` |
| `FUN_0065e9a0` | `—` | `0x65e9a0` |
| `FUN_004be7d0` | `—` | `0x4be7d0` |
| `FUN_00625e76` | `—` | `0x625e76` |
| `FUN_0056e610` | `—` | `0x56e610` |
| `FUN_00655f20` | `—` | `0x655f20` |
| `FUN_0060a0a0` | `—` | `0x60a0a0` |
| `FUN_006983c0` | `—` | `0x6983c0` |
| `FUN_00626260` | `—` | `0x626260` |
| `FUN_00676880` | `—` | `0x676880` |
| `FUN_00673540` | `—` | `0x673540` |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |
| `FUN_0060c840` | `—` | `0x60c840` |
| `FUN_0061cba0` | `—` | `0x61cba0` |
| `FUN_00644470` | `—` | `0x644470` |
| `FUN_00665760` | `—` | `0x665760` |
| `FUN_006a3770` | `—` | `0x6a3770` |
| `FUN_00620490` | `—` | `0x620490` |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `FUN_006273e8` | `—` | `0x6273e8` |
| `FUN_00644360` | `—` | `0x644360` |
| `FUN_0065e860` | `—` | `0x65e860` |
| `FUN_006749f0` | `—` | `0x6749f0` |
| `FUN_0060a1d0` | `—` | `0x60a1d0` |
| `FUN_00630100` | `—` | `0x630100` |
| `FUN_004bfec9` | `—` | `0x4bfec9` |
| `FUN_006b7080` | `—` | `0x6b7080` |
| `FUN_00674c30` | `—` | `0x674c30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e6550` | `—` | `0x4e6550` | `0x5f000b` | No | No |  |

## Reference Graph

**Incoming:** 185 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4be961` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bcf0c` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd3ef` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74281a` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b32dc` | FUN_004b3210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b333d` | FUN_004b3210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b337e` | FUN_004b3210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfedb` | FUN_004bfec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0dfb` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1125` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9b85` | FUN_004b9b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bae68` | FUN_004bae30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46fe38` | FUN_0046f800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48e475` | FUN_0048e440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496d98` | FUN_00496760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e94d5` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7d82` | FUN_005f7cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a0e1` | FUN_0060a0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620647` | FUN_00620490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cec0` | FUN_0061cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6261ff` | FUN_00625e76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64414a` | FUN_006440b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64417c` | FUN_006440b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64440d` | FUN_00644360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644453` | FUN_00644360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644568` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644d79` | FUN_00644b0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644db7` | FUN_00644b0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644dcd` | FUN_00644b0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657a9d` | FUN_00657a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a92a` | FUN_0065a8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b00d` | FUN_0065afe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b6cf` | FUN_0065b660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c219` | FUN_0065c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660232` | FUN_0065ffe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e8bd` | FUN_0065e860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e8f9` | FUN_0065e860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e917` | FUN_0065e860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e935` | FUN_0065e860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e953` | FUN_0065e860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e971` | FUN_0065e860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e98a` | FUN_0065e860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665d98` | FUN_00665760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66682f` | FUN_00666780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66694c` | FUN_00666780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673b78` | FUN_00673540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674a52` | FUN_006749f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676b4d` | FUN_00676880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676bf6` | FUN_00676880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686b56` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b96d` | FUN_0060b650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698421` | FUN_006983c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698508` | FUN_006983c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a37ee` | FUN_006a3770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3812` | FUN_006a3770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8254` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8298` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8457` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b70fe` | FUN_006b7080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7122` | FUN_006b7080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604bd8` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604c78` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44416c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44419d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4441cd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4441fe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44422f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44425f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444290` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4442c1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de1f1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f7e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f84f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f896` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a424` | FUN_0060a1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c87a` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c920` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cbbd` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cbf7` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620ac9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620ae7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ea08` | FUN_0065e9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ea26` | FUN_0065e9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ea44` | FUN_0065e9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626db0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ee46` | FUN_0061ed10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b82c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b9bb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6263ec` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62742c` | FUN_006273e8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62744f` | FUN_006273e8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62745e` | FUN_006273e8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627481` | FUN_006273e8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6274ad` | FUN_006273e8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6275a7` | FUN_00626fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c2fe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c592` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c723` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c989` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ca71` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62cf7a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d238` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d973` | FUN_0062d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d99e` | FUN_0062d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6301b0` | FUN_00630100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6336bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63375d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6874b1` | FUN_006872c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63927d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6407dc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6497ca` | FUN_006497a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6497e2` | FUN_006497a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64981e` | FUN_006497f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649865` | FUN_006497f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64987e` | FUN_006497f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6498a2` | FUN_006497f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655f39` | FUN_00655f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a5e2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674d30` | FUN_00674c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66275b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66283a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663218` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663b7f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663ca4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666124` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666a9c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666b2f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666b70` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6670b0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66c8e9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6806b2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a353` | FUN_0067a320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a371` | FUN_0067a320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682e6d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b3de` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b832` | FUN_0068b7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d82f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697b3c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b9145` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1c05` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63012d` | FUN_00630100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63014c` | FUN_00630100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63016d` | FUN_00630100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65aeda` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4774cd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ab9f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663481` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x436dc5` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ba2e` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b443` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b472` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b4d2` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b50c` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b58d` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b5df` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b66c` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b6b4` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b714` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b74e` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b7ad` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b7e7` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b84c` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b886` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b8de` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b91c` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b98f` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bb0c` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43be4a` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bec8` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bef6` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bf11` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bf4c` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c0c7` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bc00` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bd06` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4440a9` | FUN_00444040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4440da` | FUN_00444040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44410b` | FUN_00444040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44413b` | FUN_00444040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458094` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1566a52` | FUN_015668b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1566cda` | FUN_015668b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442d48` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c760` | FUN_0049c490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e702` | FUN_0056e610 | — | UNCONDITIONAL_CALL | Yes | Yes |
