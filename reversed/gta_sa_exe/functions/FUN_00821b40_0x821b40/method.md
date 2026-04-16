# Function: `FUN_00821b40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821b40` |
| **Signature** | `undefined FUN_00821b40(void)` |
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
    BB0["Block 0\n0x821b40\n0x821b61"]
    BB1["Block 1\n0x821b9f\n0x821ba9"]
    BB2["Block 2\n0x821b63\n0x821b67"]
    BB3["Block 3\n0x821b87\n0x821b9d"]
    BB4["Block 4\n0x821b69\n0x821b85"]
    BB5["Block 5\n0x821bb3\n0x821bb4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x821b40 | 0x821b61 | 0 | 2 |
| 1 | 0x821b9f | 0x821ba9 | 1 | 2 |
| 2 | 0x821b63 | 0x821b67 | 2 | 2 |
| 3 | 0x821b87 | 0x821b9d | 1 | 1 |
| 4 | 0x821b69 | 0x821b85 | 1 | 1 |
| 5 | 0x821bb3 | 0x821bb4 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 3 |
| `in_ST0` | local | 1 |
| `uStack_1c` | local | 1 |
| `uStack_20` | local | 1 |
| `uVar1` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00821b40["FUN_00821b40"]
    FUN_00537587_caller["FUN_00537587"]
    FUN_00537587_caller --> FUN_00821b40
    FUN_00701780_caller["FUN_00701780"]
    FUN_00701780_caller --> FUN_00821b40
    FUN_00742300_caller["FUN_00742300"]
    FUN_00742300_caller --> FUN_00821b40
    FUN_007011c0_caller["FUN_007011c0"]
    FUN_007011c0_caller --> FUN_00821b40
    FUN_0049ad50_caller["FUN_0049ad50"]
    FUN_0049ad50_caller --> FUN_00821b40
    FUN_00591c50_caller["FUN_00591c50"]
    FUN_00591c50_caller --> FUN_00821b40
    FUN_0040bbb0_caller["FUN_0040bbb0"]
    FUN_0040bbb0_caller --> FUN_00821b40
    FUN_00703cc0_caller["FUN_00703cc0"]
    FUN_00703cc0_caller --> FUN_00821b40
    FUN_0049fb30_caller["FUN_0049fb30"]
    FUN_0049fb30_caller --> FUN_00821b40
    FUN_006c34e6_caller["FUN_006c34e6"]
    FUN_006c34e6_caller --> FUN_00821b40
    FUN_00540cc0_caller["FUN_00540cc0"]
    FUN_00540cc0_caller --> FUN_00821b40
    FUN_0055ff40_caller["FUN_0055ff40"]
    FUN_0055ff40_caller --> FUN_00821b40
    FUN_0040bbdb_caller["FUN_0040bbdb"]
    FUN_0040bbdb_caller --> FUN_00821b40
    FUN_006cb4f9_caller["FUN_006cb4f9"]
    FUN_006cb4f9_caller --> FUN_00821b40
    FUN_00741c00_caller["FUN_00741c00"]
    FUN_00741c00_caller --> FUN_00821b40
    FUN_00588050_caller["FUN_00588050"]
    FUN_00588050_caller --> FUN_00821b40
    FUN_0042ce40_caller["FUN_0042ce40"]
    FUN_0042ce40_caller --> FUN_00821b40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00537587` | `—` | `0x537587` |
| `FUN_00701780` | `—` | `0x701780` |
| `FUN_00742300` | `—` | `0x742300` |
| `FUN_007011c0` | `—` | `0x7011c0` |
| `FUN_0049ad50` | `—` | `0x49ad50` |
| `FUN_00591c50` | `—` | `0x591c50` |
| `FUN_0040bbb0` | `—` | `0x40bbb0` |
| `FUN_00703cc0` | `—` | `0x703cc0` |
| `FUN_0049fb30` | `—` | `0x49fb30` |
| `FUN_006c34e6` | `—` | `0x6c34e6` |
| `FUN_00540cc0` | `—` | `0x540cc0` |
| `FUN_0055ff40` | `—` | `0x55ff40` |
| `FUN_0040bbdb` | `—` | `0x40bbdb` |
| `FUN_006cb4f9` | `—` | `0x6cb4f9` |
| `FUN_00741c00` | `—` | `0x741c00` |
| `FUN_00588050` | `—` | `0x588050` |
| `FUN_0042ce40` | `—` | `0x42ce40` |
| `FUN_006123a0` | `—` | `0x6123a0` |
| `FUN_0060f8d0` | `—` | `0x60f8d0` |
| `FUN_00559080` | `—` | `0x559080` |
| `FUN_006d1340` | `—` | `0x6d1340` |
| `FUN_004560e0` | `—` | `0x4560e0` |
| `FUN_00448330` | `—` | `0x448330` |
| `FUN_00699120` | `—` | `0x699120` |
| `FUN_00724b60` | `—` | `0x724b60` |
| `FUN_00746a10` | `—` | `0x746a10` |
| `FUN_004ef2e0` | `—` | `0x4ef2e0` |
| `FUN_00533050` | `—` | `0x533050` |
| `FUN_00508240` | `—` | `0x508240` |
| `FUN_0049c490` | `—` | `0x49c490` |
| `FUN_004f7a50` | `—` | `0x4f7a50` |
| `FUN_005a3850` | `—` | `0x5a3850` |
| `FUN_00600570` | `—` | `0x600570` |
| `FUN_004db150` | `—` | `0x4db150` |
| `FUN_0067fd36` | `—` | `0x67fd36` |
| `FUN_00739c30` | `—` | `0x739c30` |
| `FUN_00593fc0` | `—` | `0x593fc0` |
| `FUN_005ffa20` | `—` | `0x5ffa20` |
| `FUN_005b7670` | `—` | `0x5b7670` |
| `FUN_006de886` | `—` | `0x6de886` |
| `FUN_00621b10` | `—` | `0x621b10` |
| `FUN_004aa6f0` | `—` | `0x4aa6f0` |
| `FUN_0070a960` | `—` | `0x70a960` |
| `FUN_00589270` | `—` | `0x589270` |
| `FUN_006e8580` | `—` | `0x6e8580` |
| `FUN_006a47f0` | `—` | `0x6a47f0` |
| `FUN_005b2330` | `—` | `0x5b2330` |
| `FUN_0049cda0` | `—` | `0x49cda0` |
| `FUN_0072dc10` | `—` | `0x72dc10` |
| `FUN_00716c90` | `—` | `0x716c90` |
| `FUN_005948c0` | `—` | `0x5948c0` |
| `FUN_00747db0` | `—` | `0x747db0` |
| `FUN_0061ff40` | `—` | `0x61ff40` |
| `FUN_007453f0` | `—` | `0x7453f0` |
| `FUN_00598f50` | `—` | `0x598f50` |
| `FUN_004d9ef0` | `—` | `0x4d9ef0` |
| `FUN_00589650` | `—` | `0x589650` |
| `FUN_004a8470` | `—` | `0x4a8470` |
| `FUN_0065ffe0` | `—` | `0x65ffe0` |
| `FUN_0044dd10` | `—` | `0x44dd10` |
| `FUN_005773d0` | `—` | `0x5773d0` |
| `FUN_004d7c60` | `—` | `0x4d7c60` |
| `FUN_00660420` | `—` | `0x660420` |
| `FUN_00568dd0` | `—` | `0x568dd0` |
| `FUN_00604500` | `—` | `0x604500` |
| `FUN_0045bf90` | `—` | `0x45bf90` |
| `FUN_00716380` | `—` | `0x716380` |
| `FUN_0055c415` | `—` | `0x55c415` |
| `FUN_00600600` | `—` | `0x600600` |
| `FUN_006ef673` | `—` | `0x6ef673` |
| `FUN_004eec80` | `—` | `0x4eec80` |
| `FUN_00588d40` | `—` | `0x588d40` |
| `FUN_00725120` | `—` | `0x725120` |
| `FUN_005603d0` | `—` | `0x5603d0` |
| `FUN_00692e80` | `—` | `0x692e80` |
| `FUN_004cfa30` | `—` | `0x4cfa30` |
| `FUN_005033c0` | `—` | `0x5033c0` |
| `FUN_00424ce0` | `—` | `0x424ce0` |
| `FUN_00519810` | `—` | `0x519810` |
| `FUN_005a8660` | `—` | `0x5a8660` |
| `FUN_00677880` | `—` | `0x677880` |
| `FUN_005a87f0` | `—` | `0x5a87f0` |
| `FUN_005df400` | `—` | `0x5df400` |
| `FUN_00561b10` | `—` | `0x561b10` |
| `FUN_00457410` | `—` | `0x457410` |
| `FUN_006a7650` | `—` | `0x6a7650` |
| `FUN_00712ff0` | `—` | `0x712ff0` |
| `FUN_00687530` | `—` | `0x687530` |
| `FUN_0049dab0` | `—` | `0x49dab0` |
| `FUN_0058aea0` | `—` | `0x58aea0` |
| `FUN_006ca63e` | `—` | `0x6ca63e` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |
| `FUN_006faec0` | `—` | `0x6faec0` |
| `FUN_006750a0` | `—` | `0x6750a0` |
| `FUN_005fa020` | `—` | `0x5fa020` |
| `FUN_0040c520` | `—` | `0x40c520` |
| `FUN_0058c6a0` | `—` | `0x58c6a0` |
| `FUN_0067a5d0` | `—` | `0x67a5d0` |
| `FUN_0067de15` | `—` | `0x67de15` |
| `FUN_005b0550` | `—` | `0x5b0550` |
| `FUN_00724d40` | `—` | `0x724d40` |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_00632730` | `—` | `0x632730` |
| `FUN_004e8410` | `—` | `0x4e8410` |
| `FUN_0044cb10` | `—` | `0x44cb10` |
| `FUN_0058cc80` | `—` | `0x58cc80` |
| `FUN_004b3fc0` | `—` | `0x4b3fc0` |
| `FUN_00564ed0` | `—` | `0x564ed0` |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `FUN_006f2e50` | `—` | `0x6f2e50` |
| `FUN_00590370` | `—` | `0x590370` |
| `FUN_0055bc50` | `—` | `0x55bc50` |
| `FUN_004f0000` | `—` | `0x4f0000` |
| `FUN_00593340` | `—` | `0x593340` |
| `FUN_004a258e` | `—` | `0x4a258e` |
| `FUN_00442480` | `—` | `0x442480` |
| `FUN_0070b730` | `—` | `0x70b730` |
| `FUN_0055a070` | `—` | `0x55a070` |
| `FUN_0058b180` | `—` | `0x58b180` |
| `FUN_004d9e80` | `—` | `0x4d9e80` |
| `FUN_0053af00` | `—` | `0x53af00` |
| `FUN_005934e0` | `—` | `0x5934e0` |
| `FUN_0045c940` | `—` | `0x45c940` |
| `FUN_004a1780` | `—` | `0x4a1780` |
| `FUN_006e61b0` | `—` | `0x6e61b0` |
| `FUN_0041ac40` | `—` | `0x41ac40` |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `FUN_0067faf0` | `—` | `0x67faf0` |
| `FUN_005b4380` | `—` | `0x5b4380` |
| `FUN_005d6850` | `—` | `0x5d6850` |
| `FUN_0050b5e1` | `—` | `0x50b5e1` |
| `FUN_00682630` | `—` | `0x682630` |
| `FUN_004c9800` | `—` | `0x4c9800` |
| `FUN_0072caf9` | `—` | `0x72caf9` |
| `FUN_0062d3b0` | `—` | `0x62d3b0` |
| `FUN_006e1a60` | `—` | `0x6e1a60` |
| `FUN_00580e00` | `—` | `0x580e00` |
| `FUN_00610db0` | `—` | `0x610db0` |
| `FUN_00559fa0` | `—` | `0x559fa0` |
| `FUN_005c05f0` | `—` | `0x5c05f0` |
| `FUN_0071dcd0` | `—` | `0x71dcd0` |
| `FUN_00737620` | `—` | `0x737620` |
| `FUN_0054db10` | `—` | `0x54db10` |
| `FUN_00707b40` | `—` | `0x707b40` |
| `FUN_006f5e50` | `—` | `0x6f5e50` |
| `FUN_006e0a50` | `—` | `0x6e0a50` |
| `FUN_0042de80` | `—` | `0x42de80` |
| `FUN_0053d0b0` | `—` | `0x53d0b0` |
| `FUN_006e4040` | `—` | `0x6e4040` |
| `FUN_00516b20` | `—` | `0x516b20` |
| `FUN_006e4670` | `—` | `0x6e4670` |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_00594e90` | `—` | `0x594e90` |
| `FUN_00586b00` | `—` | `0x586b00` |
| `FUN_00728da0` | `—` | `0x728da0` |
| `FUN_004084f0` | `—` | `0x4084f0` |
| `FUN_005900b0` | `—` | `0x5900b0` |
| `FUN_005970b0` | `—` | `0x5970b0` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |
| `FUN_00575130` | `—` | `0x575130` |
| `FUN_004d47f0` | `—` | `0x4d47f0` |
| `FUN_005b2090` | `—` | `0x5b2090` |
| `FUN_005965e0` | `—` | `0x5965e0` |
| `FUN_006a6dc0` | `—` | `0x6a6dc0` |
| `FUN_006e2e50` | `—` | `0x6e2e50` |
| `FUN_0055c6f0` | `—` | `0x55c6f0` |
| `FUN_0055c990` | `—` | `0x55c990` |
| `FUN_00605300` | `—` | `0x605300` |
| `FUN_006d4590` | `—` | `0x6d4590` |
| `FUN_0052b730` | `—` | `0x52b730` |
| `FUN_005d84c0` | `—` | `0x5d84c0` |
| `FUN_00576860` | `—` | `0x576860` |
| `FUN_00738b20` | `—` | `0x738b20` |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_00411660` | `—` | `0x411660` |
| `FUN_00449760` | `—` | `0x449760` |
| `FUN_00717180` | `—` | `0x717180` |
| `FUN_0055c660` | `—` | `0x55c660` |
| `FUN_00450fb0` | `—` | `0x450fb0` |
| `FUN_00501960` | `—` | `0x501960` |
| `FUN_006e81e0` | `—` | `0x6e81e0` |
| `FUN_0060a8d0` | `—` | `0x60a8d0` |
| `FUN_0059d7f0` | `—` | `0x59d7f0` |
| `FUN_0063cf00` | `—` | `0x63cf00` |
| `FUN_0065dff0` | `—` | `0x65dff0` |
| `FUN_0071b626` | `—` | `0x71b626` |
| `FUN_006ea260` | `—` | `0x6ea260` |
| `FUN_006563d0` | `—` | `0x6563d0` |
| `FUN_00584960` | `—` | `0x584960` |
| `FUN_006dd130` | `—` | `0x6dd130` |
| `FUN_006d21f0` | `—` | `0x6d21f0` |
| `FUN_0042c2b0` | `—` | `0x42c2b0` |
| `FUN_0046a000` | `—` | `0x46a000` |
| `FUN_006d5490` | `—` | `0x6d5490` |
| `FUN_007226a0` | `—` | `0x7226a0` |
| `FUN_004a09c0` | `—` | `0x4a09c0` |
| `FUN_0053cdc0` | `—` | `0x53cdc0` |
| `FUN_0060fbd0` | `—` | `0x60fbd0` |
| `FUN_0065c537` | `—` | `0x65c537` |

## Reference Graph

**Incoming:** 2415 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4aa6fd` | FUN_004aa6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c21d` | FUN_0055c180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c263` | FUN_0055c180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c2d8` | FUN_0055c180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c2ff` | FUN_0055c180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c344` | FUN_0055c180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c381` | FUN_0055c180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588df5` | FUN_00588d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9c3d` | FUN_004d9c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7f50` | FUN_004d7f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7c7e` | FUN_004d7c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eecf7` | FUN_004eec80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d807` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d842` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a135` | FUN_0045a0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408584` | FUN_004084f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40859f` | FUN_004084f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4085da` | FUN_004084f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4085f5` | FUN_004084f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408622` | FUN_004084f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408642` | FUN_004084f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408673` | FUN_004084f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40868e` | FUN_004084f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d44a` | FUN_0040d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d46c` | FUN_0040d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d48c` | FUN_0040d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d4b2` | FUN_0040d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d4cd` | FUN_0040d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d4fe` | FUN_0040d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d519` | FUN_0040d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d542` | FUN_0040d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d562` | FUN_0040d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d593` | FUN_0040d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d5ae` | FUN_0040d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42193b` | FUN_00421900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44db78` | FUN_0044db60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44dbbe` | FUN_0044db60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44dc05` | FUN_0044db60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44dc4b` | FUN_0044db60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4d23` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4d35` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4d48` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4d5e` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4d74` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4d8a` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4da0` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4eb3` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4ec8` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4ede` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4ef4` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4f0a` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4f20` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4f36` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4f52` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5050` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5062` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5075` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d508b` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b6be` | FUN_0050b5e1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0159` | FUN_004f0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f02b4` | FUN_004f0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d879b` | FUN_004d86b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a036` | FUN_0046a000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4655f9` | FUN_004655e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f48a` | FUN_0044f460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f4be` | FUN_0044f460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486c65` | FUN_00486b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4117c9` | FUN_00411660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4117de` | FUN_00411660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4117f4` | FUN_00411660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x411858` | FUN_00411660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c8cc` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ca1b` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50db44` | FUN_0050d930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50db6f` | FUN_0050d930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50db97` | FUN_0050d930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5170ca` | FUN_00516b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ad0b` | FUN_0041ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ad26` | FUN_0041ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ad57` | FUN_0041ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ad72` | FUN_0041ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ad9b` | FUN_0041ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41adbb` | FUN_0041ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41adec` | FUN_0041ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ae07` | FUN_0041ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561c32` | FUN_00561b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561902` | FUN_005618d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56191a` | FUN_005618d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567530` | FUN_005674ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567551` | FUN_005674ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568ba8` | FUN_00568b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568bce` | FUN_00568b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568bef` | FUN_00568b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568c16` | FUN_00568b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569264` | FUN_00569240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569284` | FUN_00569240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5692a6` | FUN_00569240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5692c9` | FUN_00569240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a4d6` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a4f4` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a515` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a538` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a9af` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a9cc` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a9ec` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56aa0a` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56aa44` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56abd8` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56afc5` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56afe2` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b002` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b020` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b05a` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b1f8` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ba5a` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ba78` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ba9e` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56bac1` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56bfb7` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56bfdb` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56bffb` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c01b` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c055` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c24c` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c6ab` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c6cf` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c6ef` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c70f` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c749` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c958` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574247` | FUN_00574010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57426a` | FUN_00574010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e849f` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8510` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e857d` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e85e8` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8655` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e86c2` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e872f` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e879c` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8809` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8876` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e88e3` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8950` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e89bd` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8a2a` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8a97` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8b04` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8b71` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8bde` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8c4b` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8cb8` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8d25` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8d92` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8dff` | FUN_004e8410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bdbe` | FUN_0055bc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bdc9` | FUN_0055bc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5858ef` | FUN_005858d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585916` | FUN_005858d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5903fa` | FUN_00590370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59040b` | FUN_00590370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590b78` | FUN_00590ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537757` | FUN_00537587 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537769` | FUN_00537587 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53777b` | FUN_00537587 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537794` | FUN_00537587 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5377a6` | FUN_00537587 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5377b8` | FUN_00537587 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5377d1` | FUN_00537587 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5377e3` | FUN_00537587 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5377f5` | FUN_00537587 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53780f` | FUN_00537587 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537821` | FUN_00537587 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537833` | FUN_00537587 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53788d` | FUN_00537587 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53789f` | FUN_00537587 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5378b1` | FUN_00537587 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbdea` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbe08` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbe23` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbe56` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbe69` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbe85` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbed0` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbedf` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbeee` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbefd` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbf0c` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbf1b` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbf2d` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbf3f` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbf51` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbf63` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbf77` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbf8b` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbf9d` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbfc9` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbfe5` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc3b2` | FUN_005bc090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0192` | FUN_005c00c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
