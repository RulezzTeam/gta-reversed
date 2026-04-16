# Function: `FUN_004cebe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cebe0` |
| **Signature** | `undefined FUN_004cebe0(void)` |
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
    BB0["Block 0\n0x4cebe0\n0x4cebf5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cebe0 | 0x4cebf5 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cebe0["FUN_004cebe0"]
    FUN_004d13d0_caller["FUN_004d13d0"]
    FUN_004d13d0_caller --> FUN_004cebe0
    FUN_0064c010_caller["FUN_0064c010"]
    FUN_0064c010_caller --> FUN_004cebe0
    FUN_00646570_caller["FUN_00646570"]
    FUN_00646570_caller --> FUN_004cebe0
    FUN_0064b2d0_caller["FUN_0064b2d0"]
    FUN_0064b2d0_caller --> FUN_004cebe0
    FUN_00692030_caller["FUN_00692030"]
    FUN_00692030_caller --> FUN_004cebe0
    FUN_006535d0_caller["FUN_006535d0"]
    FUN_006535d0_caller --> FUN_004cebe0
    FUN_00678310_caller["FUN_00678310"]
    FUN_00678310_caller --> FUN_004cebe0
    FUN_00639990_caller["FUN_00639990"]
    FUN_00639990_caller --> FUN_004cebe0
    FUN_00647490_caller["FUN_00647490"]
    FUN_00647490_caller --> FUN_004cebe0
    FUN_00646890_caller["FUN_00646890"]
    FUN_00646890_caller --> FUN_004cebe0
    FUN_00620370_caller["FUN_00620370"]
    FUN_00620370_caller --> FUN_004cebe0
    FUN_006531d0_caller["FUN_006531d0"]
    FUN_006531d0_caller --> FUN_004cebe0
    FUN_0064b080_caller["FUN_0064b080"]
    FUN_0064b080_caller --> FUN_004cebe0
    FUN_00620660_caller["FUN_00620660"]
    FUN_00620660_caller --> FUN_004cebe0
    FUN_00647260_caller["FUN_00647260"]
    FUN_00647260_caller --> FUN_004cebe0
    FUN_0061bf20_caller["FUN_0061bf20"]
    FUN_0061bf20_caller --> FUN_004cebe0
    FUN_0061adf0_caller["FUN_0061adf0"]
    FUN_0061adf0_caller --> FUN_004cebe0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d13d0` | `—` | `0x4d13d0` |
| `FUN_0064c010` | `—` | `0x64c010` |
| `FUN_00646570` | `—` | `0x646570` |
| `FUN_0064b2d0` | `—` | `0x64b2d0` |
| `FUN_00692030` | `—` | `0x692030` |
| `FUN_006535d0` | `—` | `0x6535d0` |
| `FUN_00678310` | `—` | `0x678310` |
| `FUN_00639990` | `—` | `0x639990` |
| `FUN_00647490` | `—` | `0x647490` |
| `FUN_00646890` | `—` | `0x646890` |
| `FUN_00620370` | `—` | `0x620370` |
| `FUN_006531d0` | `—` | `0x6531d0` |
| `FUN_0064b080` | `—` | `0x64b080` |
| `FUN_00620660` | `—` | `0x620660` |
| `FUN_00647260` | `—` | `0x647260` |
| `FUN_0061bf20` | `—` | `0x61bf20` |
| `FUN_0061adf0` | `—` | `0x61adf0` |
| `FUN_00631320` | `—` | `0x631320` |
| `FUN_0063c460` | `—` | `0x63c460` |
| `FUN_0061af60` | `—` | `0x61af60` |
| `FUN_00645ee0` | `—` | `0x645ee0` |
| `FUN_0064ae00` | `—` | `0x64ae00` |
| `FUN_00648c40` | `—` | `0x648c40` |
| `FUN_00655ea0` | `—` | `0x655ea0` |
| `FUN_00646710` | `—` | `0x646710` |
| `FUN_00631070` | `—` | `0x631070` |
| `FUN_00677780` | `—` | `0x677780` |
| `FUN_006588a0` | `—` | `0x6588a0` |
| `FUN_0061fd20` | `—` | `0x61fd20` |
| `FUN_00642700` | `—` | `0x642700` |
| `FUN_00645be0` | `—` | `0x645be0` |
| `FUN_0061bb10` | `—` | `0x61bb10` |
| `FUN_0064bde0` | `—` | `0x64bde0` |
| `FUN_00677880` | `—` | `0x677880` |
| `FUN_00631d00` | `—` | `0x631d00` |
| `FUN_00624f30` | `—` | `0x624f30` |
| `FUN_0067d7a0` | `—` | `0x67d7a0` |
| `FUN_0064cce0` | `—` | `0x64cce0` |
| `FUN_0067ca40` | `—` | `0x67ca40` |
| `FUN_0065a7c0` | `—` | `0x65a7c0` |
| `FUN_00692700` | `—` | `0x692700` |
| `FUN_00653090` | `—` | `0x653090` |
| `FUN_00679af0` | `—` | `0x679af0` |
| `FUN_0067c770` | `—` | `0x67c770` |
| `FUN_004d1490` | `—` | `0x4d1490` |
| `FUN_0064afb0` | `—` | `0x64afb0` |
| `FUN_00677f80` | `—` | `0x677f80` |
| `FUN_0061f700` | `—` | `0x61f700` |
| `FUN_0064ad90` | `—` | `0x64ad90` |
| `FUN_00690bb0` | `—` | `0x690bb0` |
| `FUN_00646380` | `—` | `0x646380` |
| `FUN_00678ee0` | `—` | `0x678ee0` |
| `FUN_006259e0` | `—` | `0x6259e0` |
| `FUN_006379f0` | `—` | `0x6379f0` |
| `FUN_00657a10` | `—` | `0x657a10` |
| `FUN_00692100` | `—` | `0x692100` |
| `FUN_0064b3e0` | `—` | `0x64b3e0` |
| `FUN_00648070` | `—` | `0x648070` |
| `FUN_00655f20` | `—` | `0x655f20` |
| `FUN_006460f0` | `—` | `0x6460f0` |
| `FUN_0061fe70` | `—` | `0x61fe70` |
| `FUN_00646230` | `—` | `0x646230` |
| `FUN_0061a6f0` | `—` | `0x61a6f0` |
| `FUN_00631410` | `—` | `0x631410` |
| `FUN_006939f0` | `—` | `0x6939f0` |
| `FUN_00691630` | `—` | `0x691630` |
| `FUN_00623b10` | `—` | `0x623b10` |
| `FUN_00620810` | `—` | `0x620810` |
| `FUN_00620490` | `—` | `0x620490` |
| `FUN_0064ae90` | `—` | `0x64ae90` |
| `FUN_0064c190` | `—` | `0x64c190` |
| `FUN_0061fc50` | `—` | `0x61fc50` |
| `FUN_00692340` | `—` | `0x692340` |
| `FUN_0062fb40` | `—` | `0x62fb40` |
| `FUN_006296d0` | `—` | `0x6296d0` |
| `FUN_0064ac00` | `—` | `0x64ac00` |
| `FUN_00692ff0` | `—` | `0x692ff0` |
| `FUN_0061a950` | `—` | `0x61a950` |
| `FUN_00620910` | `—` | `0x620910` |
| `FUN_006482c0` | `—` | `0x6482c0` |
| `FUN_00678370` | `—` | `0x678370` |
| `FUN_0064bf00` | `—` | `0x64bf00` |
| `FUN_00637520` | `—` | `0x637520` |
| `FUN_00620278` | `—` | `0x620278` |
| `FUN_006c0590` | `—` | `0x6c0590` |
| `FUN_0068b690` | `—` | `0x68b690` |

## Reference Graph

**Incoming:** 147 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61a729` | FUN_0061a6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6465b9` | FUN_00646570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6206ba` | FUN_00620660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6206e3` | FUN_00620660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c4cc` | FUN_0063c460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1475` | FUN_004d13d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1525` | FUN_004d1490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a97a` | FUN_0061a950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ae39` | FUN_0061adf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b003` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b1b4` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bb65` | FUN_0061bb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bba3` | FUN_0061bb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f739` | FUN_0061f700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fc93` | FUN_0061fc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61feb3` | FUN_0061fe70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6203b3` | FUN_00620370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620572` | FUN_00620490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6205ba` | FUN_00620490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6205df` | FUN_00620490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620853` | FUN_00620810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6209f6` | FUN_00620910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62fb79` | FUN_0062fb40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6310a9` | FUN_00631070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631359` | FUN_00631320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631452` | FUN_00631410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631d39` | FUN_00631d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637562` | FUN_00637520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637a32` | FUN_006379f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6399e1` | FUN_00639990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64274e` | FUN_00642700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645c29` | FUN_00645be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645f29` | FUN_00645ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646139` | FUN_006460f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646279` | FUN_00646230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6463c9` | FUN_00646380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646759` | FUN_00646710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6468d9` | FUN_00646890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6472a9` | FUN_00647260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6474d9` | FUN_00647490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6480b9` | FUN_00648070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648309` | FUN_006482c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648cb2` | FUN_00648c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ae5f` | FUN_0064ae00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64af26` | FUN_0064ae90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b38f` | FUN_0064b2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b42f` | FUN_0064b3e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64accb` | FUN_0064ac00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64aff1` | FUN_0064afb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6530c9` | FUN_00653090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653209` | FUN_006531d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653619` | FUN_006535d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657a4b` | FUN_00657a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655ecc` | FUN_00655ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6588d9` | FUN_006588a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a81a` | FUN_0065a7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c0ac` | FUN_0061bf20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677fb9` | FUN_00677f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678349` | FUN_00678310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678f19` | FUN_00678ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679b29` | FUN_00679af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c9d5` | FUN_0067c770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b6ca` | FUN_0068b690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690be9` | FUN_00690bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69169a` | FUN_00691630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692069` | FUN_00692030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6920b0` | FUN_00692030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692351` | FUN_00692340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692375` | FUN_00692340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6930c2` | FUN_00692ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693a29` | FUN_006939f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693a70` | FUN_006939f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693aa2` | FUN_006939f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693b1d` | FUN_006939f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c07eb` | FUN_006c0590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6250cd` | FUN_00624f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62517c` | FUN_00624f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6251ef` | FUN_00624f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a87c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f798` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f7eb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fcfa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fdee` | FUN_0061fd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ff1a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620278` | FUN_00620278 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620420` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620462` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6208e2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625b4f` | FUN_006259e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62987d` | FUN_006296d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6310f4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631119` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631202` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6313a4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6313c9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64cbae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64cc83` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64add1` | FUN_0064ad90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b2a0` | FUN_0064b080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64be29` | FUN_0064bde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bf41` | FUN_0064bf00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c051` | FUN_0064c010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c1d9` | FUN_0064c190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64cd49` | FUN_0064cce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65312d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65326f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655f5e` | FUN_00655f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658a7e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664a1e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676df0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676e7d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676ead` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676efb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677044` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6773ae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67745f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6775ed` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677a38` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677ac1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677c3f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677860` | FUN_00677780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677909` | FUN_00677880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6780be` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67847d` | FUN_00678370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678e29` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678f69` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d42a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ca9a` | FUN_0067ca40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67caee` | FUN_0067ca40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67cb2a` | FUN_0067ca40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680c30` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d947` | FUN_0067d7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b762` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690c4d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692156` | FUN_00692100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692176` | FUN_00692100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69228e` | FUN_00692100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6922f3` | FUN_00692100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692747` | FUN_00692700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692761` | FUN_00692700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693c0d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623ba2` | FUN_00623b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623ee1` | FUN_00623b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623f52` | FUN_00623b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45473a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67cd1a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4543f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
