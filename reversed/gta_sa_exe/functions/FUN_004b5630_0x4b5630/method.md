# Function: `FUN_004b5630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b5630` |
| **Signature** | `undefined FUN_004b5630(void)` |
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
    BB0["Block 0\n0x4b5630\n0x4b565a"]
    BB1["Block 1\n0x4b565c\n0x4b565c"]
    BB2["Block 2\n0x4b565f\n0x4b5660"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b5630 | 0x4b565a | 0 | 2 |
| 1 | 0x4b565c | 0x4b565c | 1 | 1 |
| 2 | 0x4b565f | 0x4b5660 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b5630["FUN_004b5630"]
    Unwind_0083a590_caller["Unwind@0083a590"]
    Unwind_0083a590_caller --> FUN_004b5630
    FUN_00609060_caller["FUN_00609060"]
    FUN_00609060_caller --> FUN_004b5630
    Unwind_0083a650_caller["Unwind@0083a650"]
    Unwind_0083a650_caller --> FUN_004b5630
    FUN_004b83a0_caller["FUN_004b83a0"]
    FUN_004b83a0_caller --> FUN_004b5630
    FUN_006a06d0_caller["FUN_006a06d0"]
    FUN_006a06d0_caller --> FUN_004b5630
    FUN_0065ddf0_caller["FUN_0065ddf0"]
    FUN_0065ddf0_caller --> FUN_004b5630
    Unwind_00841d74_caller["Unwind@00841d74"]
    Unwind_00841d74_caller --> FUN_004b5630
    Unwind_00843028_caller["Unwind@00843028"]
    Unwind_00843028_caller --> FUN_004b5630
    Unwind_00838590_caller["Unwind@00838590"]
    Unwind_00838590_caller --> FUN_004b5630
    Unwind_0083e620_caller["Unwind@0083e620"]
    Unwind_0083e620_caller --> FUN_004b5630
    Unwind_0083a6d0_caller["Unwind@0083a6d0"]
    Unwind_0083a6d0_caller --> FUN_004b5630
    Unwind_0083e660_caller["Unwind@0083e660"]
    Unwind_0083e660_caller --> FUN_004b5630
    Unwind_0083a550_caller["Unwind@0083a550"]
    Unwind_0083a550_caller --> FUN_004b5630
    FUN_0061c390_caller["FUN_0061c390"]
    FUN_0061c390_caller --> FUN_004b5630
    FUN_005ff660_caller["FUN_005ff660"]
    FUN_005ff660_caller --> FUN_004b5630
    Unwind_0083e020_caller["Unwind@0083e020"]
    Unwind_0083e020_caller --> FUN_004b5630
    Unwind_0083a370_caller["Unwind@0083a370"]
    Unwind_0083a370_caller --> FUN_004b5630
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083a590` | `—` | `0x83a590` |
| `FUN_00609060` | `—` | `0x609060` |
| `Unwind@0083a650` | `—` | `0x83a650` |
| `FUN_004b83a0` | `—` | `0x4b83a0` |
| `FUN_006a06d0` | `—` | `0x6a06d0` |
| `FUN_0065ddf0` | `—` | `0x65ddf0` |
| `Unwind@00841d74` | `—` | `0x841d74` |
| `Unwind@00843028` | `—` | `0x843028` |
| `Unwind@00838590` | `—` | `0x838590` |
| `Unwind@0083e620` | `—` | `0x83e620` |
| `Unwind@0083a6d0` | `—` | `0x83a6d0` |
| `Unwind@0083e660` | `—` | `0x83e660` |
| `Unwind@0083a550` | `—` | `0x83a550` |
| `FUN_0061c390` | `—` | `0x61c390` |
| `FUN_005ff660` | `—` | `0x5ff660` |
| `Unwind@0083e020` | `—` | `0x83e020` |
| `Unwind@0083a370` | `—` | `0x83a370` |
| `Unwind@0083a690` | `—` | `0x83a690` |
| `Unwind@0083e680` | `—` | `0x83e680` |
| `FUN_005ff0b0` | `—` | `0x5ff0b0` |
| `Unwind@0083a490` | `—` | `0x83a490` |
| `Unwind@008377e0` | `—` | `0x8377e0` |
| `FUN_005ff230` | `—` | `0x5ff230` |
| `Unwind@0083a7b0` | `—` | `0x83a7b0` |
| `Unwind@0083ab92` | `—` | `0x83ab92` |
| `Unwind@0083ed90` | `—` | `0x83ed90` |
| `Unwind@0083a3f0` | `—` | `0x83a3f0` |
| `Unwind@0083e6a0` | `—` | `0x83e6a0` |
| `Unwind@0083a750` | `—` | `0x83a750` |
| `Unwind@0083a790` | `—` | `0x83a790` |
| `Unwind@00842300` | `—` | `0x842300` |
| `Unwind@0083e6e0` | `—` | `0x83e6e0` |
| `FUN_005ff5a0` | `—` | `0x5ff5a0` |
| `Unwind@0083ece3` | `—` | `0x83ece3` |
| `Unwind@008413c3` | `—` | `0x8413c3` |
| `Unwind@0083d8e0` | `—` | `0x83d8e0` |
| `FUN_00602be0` | `—` | `0x602be0` |
| `Unwind@008376d0` | `—` | `0x8376d0` |
| `Unwind@0083a610` | `—` | `0x83a610` |
| `Unwind@0083a4f0` | `—` | `0x83a4f0` |
| `Unwind@0083a7d0` | `—` | `0x83a7d0` |
| `Unwind@0083e5a0` | `—` | `0x83e5a0` |
| `FUN_005ff420` | `—` | `0x5ff420` |
| `Unwind@0083a4b0` | `—` | `0x83a4b0` |
| `Unwind@0083a670` | `—` | `0x83a670` |
| `Unwind@00841e30` | `—` | `0x841e30` |
| `Unwind@0083a3b0` | `—` | `0x83a3b0` |
| `Unwind@0083a6b0` | `—` | `0x83a6b0` |
| `FUN_005ff7f0` | `—` | `0x5ff7f0` |
| `Unwind@0083a770` | `—` | `0x83a770` |
| `Unwind@00841e69` | `—` | `0x841e69` |
| `Unwind@008389b8` | `—` | `0x8389b8` |
| `Unwind@0083e6c0` | `—` | `0x83e6c0` |
| `Unwind@0083e640` | `—` | `0x83e640` |
| `Unwind@00841dd6` | `—` | `0x841dd6` |
| `Unwind@00845b70` | `—` | `0x845b70` |
| `Unwind@00841db0` | `—` | `0x841db0` |
| `Unwind@0083a390` | `—` | `0x83a390` |
| `FUN_005fef20` | `—` | `0x5fef20` |
| `Unwind@0083a4d0` | `—` | `0x83a4d0` |
| `Unwind@008443a0` | `—` | `0x8443a0` |
| `Unwind@00846b94` | `—` | `0x846b94` |
| `Unwind@0083a730` | `—` | `0x83a730` |
| `Unwind@0083ec80` | `—` | `0x83ec80` |
| `Unwind@0083ed2e` | `—` | `0x83ed2e` |
| `Unwind@0083ebf0` | `—` | `0x83ebf0` |
| `Unwind@0083a5f0` | `—` | `0x83a5f0` |
| `FUN_00420fb0` | `—` | `0x420fb0` |
| `FUN_006092e0` | `—` | `0x6092e0` |
| `Unwind@0083ec58` | `—` | `0x83ec58` |
| `Unwind@0083a710` | `—` | `0x83a710` |
| `FUN_005f6300` | `—` | `0x5f6300` |
| `Unwind@0083e580` | `—` | `0x83e580` |
| `FUN_0043e290` | `—` | `0x43e290` |
| `Unwind@0083e560` | `—` | `0x83e560` |
| `Unwind@00847e80` | `—` | `0x847e80` |
| `Unwind@0083a530` | `—` | `0x83a530` |
| `Unwind@00841340` | `—` | `0x841340` |
| `FUN_0065dbf0` | `—` | `0x65dbf0` |
| `Unwind@0083a410` | `—` | `0x83a410` |
| `Unwind@0083e600` | `—` | `0x83e600` |
| `Unwind@00841e56` | `—` | `0x841e56` |
| `Unwind@0083a6f0` | `—` | `0x83a6f0` |
| `Unwind@0083a430` | `—` | `0x83a430` |
| `Unwind@0083ebd0` | `—` | `0x83ebd0` |
| `Unwind@0083a570` | `—` | `0x83a570` |
| `FUN_005feff0` | `—` | `0x5feff0` |
| `FUN_00609230` | `—` | `0x609230` |
| `FUN_00674f90` | `—` | `0x674f90` |
| `FUN_0063a1b0` | `—` | `0x63a1b0` |
| `Unwind@0083a5b0` | `—` | `0x83a5b0` |
| `FUN_005deab0` | `—` | `0x5deab0` |
| `Unwind@0083a470` | `—` | `0x83a470` |
| `Unwind@0083a510` | `—` | `0x83a510` |
| `Unwind@0083de50` | `—` | `0x83de50` |
| `Unwind@008413b0` | `—` | `0x8413b0` |
| `Unwind@0083a630` | `—` | `0x83a630` |
| `Unwind@0083e830` | `—` | `0x83e830` |
| `Unwind@0083f2f0` | `—` | `0x83f2f0` |
| `Unwind@00841e92` | `—` | `0x841e92` |
| `FUN_005ff720` | `—` | `0x5ff720` |
| `Unwind@0083e5c0` | `—` | `0x83e5c0` |
| `FUN_005f63d0` | `—` | `0x5f63d0` |
| `FUN_005ff4e0` | `—` | `0x5ff4e0` |
| `Unwind@0083a5d0` | `—` | `0x83a5d0` |
| `FUN_005ff360` | `—` | `0x5ff360` |
| `Unwind@008377f3` | `—` | `0x8377f3` |
| `Unwind@00842106` | `—` | `0x842106` |
| `Unwind@0083a450` | `—` | `0x83a450` |
| `Unwind@0083a3d0` | `—` | `0x83a3d0` |
| `Unwind@0083eb50` | `—` | `0x83eb50` |
| `Unwind@00837370` | `—` | `0x837370` |
| `Unwind@00844330` | `—` | `0x844330` |
| `FUN_005fee20` | `—` | `0x5fee20` |
| `Unwind@008442b0` | `—` | `0x8442b0` |
| `Unwind@0083de70` | `—` | `0x83de70` |
| `Unwind@0083e5e0` | `—` | `0x83e5e0` |
| `FUN_005ff170` | `—` | `0x5ff170` |
| `FUN_0048e320` | `—` | `0x48e320` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b744ac` | `0xb744ac` | .data | 1 |

## Reference Graph

**Incoming:** 119 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x837374` | Unwind@00837370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8376d4` | Unwind@008376d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8377f7` | Unwind@008377f3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8377e4` | Unwind@008377e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838594` | Unwind@00838590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8389bf` | Unwind@008389b8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a374` | Unwind@0083a370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a394` | Unwind@0083a390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a3b4` | Unwind@0083a3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a3d4` | Unwind@0083a3d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a3f4` | Unwind@0083a3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a414` | Unwind@0083a410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a434` | Unwind@0083a430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a454` | Unwind@0083a450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a474` | Unwind@0083a470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a494` | Unwind@0083a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a4b4` | Unwind@0083a4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a4d4` | Unwind@0083a4d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a4f4` | Unwind@0083a4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a514` | Unwind@0083a510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a534` | Unwind@0083a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a554` | Unwind@0083a550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a574` | Unwind@0083a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a594` | Unwind@0083a590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a5b4` | Unwind@0083a5b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a5d4` | Unwind@0083a5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a5f4` | Unwind@0083a5f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a614` | Unwind@0083a610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a634` | Unwind@0083a630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a654` | Unwind@0083a650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a674` | Unwind@0083a670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a694` | Unwind@0083a690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a6b4` | Unwind@0083a6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a6d4` | Unwind@0083a6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a6f4` | Unwind@0083a6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a714` | Unwind@0083a710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a734` | Unwind@0083a730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a754` | Unwind@0083a750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a774` | Unwind@0083a770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a794` | Unwind@0083a790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a7b4` | Unwind@0083a7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a7d4` | Unwind@0083a7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ab99` | Unwind@0083ab92 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d8e4` | Unwind@0083d8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83de54` | Unwind@0083de50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83de74` | Unwind@0083de70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e024` | Unwind@0083e020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e564` | Unwind@0083e560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e584` | Unwind@0083e580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e5a4` | Unwind@0083e5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e5c4` | Unwind@0083e5c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e5e4` | Unwind@0083e5e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e604` | Unwind@0083e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e624` | Unwind@0083e620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e644` | Unwind@0083e640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e664` | Unwind@0083e660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e684` | Unwind@0083e680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e6a4` | Unwind@0083e6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e6c4` | Unwind@0083e6c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e6e4` | Unwind@0083e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e834` | Unwind@0083e830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83eb54` | Unwind@0083eb50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ebd4` | Unwind@0083ebd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ebf4` | Unwind@0083ebf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ec5c` | Unwind@0083ec58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ec84` | Unwind@0083ec80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ece7` | Unwind@0083ece3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ed32` | Unwind@0083ed2e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ed94` | Unwind@0083ed90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f2f4` | Unwind@0083f2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x841344` | Unwind@00841340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8413b4` | Unwind@008413b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8413c7` | Unwind@008413c3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x841d78` | Unwind@00841d74 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x841db4` | Unwind@00841db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x841dda` | Unwind@00841dd6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x841e6d` | Unwind@00841e69 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x841e96` | Unwind@00841e92 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x841e34` | Unwind@00841e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x841e5a` | Unwind@00841e56 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84210a` | Unwind@00842106 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842304` | Unwind@00842300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84302c` | Unwind@00843028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8442b4` | Unwind@008442b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x844334` | Unwind@00844330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8443a4` | Unwind@008443a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x845b74` | Unwind@00845b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x846b9b` | Unwind@00846b94 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847e84` | Unwind@00847e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420fc0` | FUN_00420fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e2a0` | FUN_0043e290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48e330` | FUN_0048e320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b83b0` | FUN_004b83a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5deac0` | FUN_005deab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6310` | FUN_005f6300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f63e0` | FUN_005f63d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fee30` | FUN_005fee20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fef30` | FUN_005fef20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff000` | FUN_005feff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff0c0` | FUN_005ff0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff180` | FUN_005ff170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff240` | FUN_005ff230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff370` | FUN_005ff360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff430` | FUN_005ff420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff4f0` | FUN_005ff4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff5b0` | FUN_005ff5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff670` | FUN_005ff660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff730` | FUN_005ff720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff800` | FUN_005ff7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602bf0` | FUN_00602be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609070` | FUN_00609060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609240` | FUN_00609230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6092f0` | FUN_006092e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c3a0` | FUN_0061c390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a1c0` | FUN_0063a1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65dc00` | FUN_0065dbf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65de00` | FUN_0065ddf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674fa0` | FUN_00674f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a06e0` | FUN_006a06d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
