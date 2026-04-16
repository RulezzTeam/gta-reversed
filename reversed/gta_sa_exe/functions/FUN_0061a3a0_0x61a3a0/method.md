# Function: `FUN_0061a3a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61a3a0` |
| **Signature** | `undefined FUN_0061a3a0(void)` |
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
    BB0["Block 0\n0x61a3a0\n0x61a3a6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61a3a0 | 0x61a3a6 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061a3a0["FUN_0061a3a0"]
    Unwind_00842450_caller["Unwind@00842450"]
    Unwind_00842450_caller --> FUN_0061a3a0
    Unwind_00842a50_caller["Unwind@00842a50"]
    Unwind_00842a50_caller --> FUN_0061a3a0
    FUN_00667e70_caller["FUN_00667e70"]
    FUN_00667e70_caller --> FUN_0061a3a0
    Unwind_0083f3f0_caller["Unwind@0083f3f0"]
    Unwind_0083f3f0_caller --> FUN_0061a3a0
    Unwind_0083f3b0_caller["Unwind@0083f3b0"]
    Unwind_0083f3b0_caller --> FUN_0061a3a0
    FUN_005f9530_caller["FUN_005f9530"]
    FUN_005f9530_caller --> FUN_0061a3a0
    FUN_006535d0_caller["FUN_006535d0"]
    FUN_006535d0_caller --> FUN_0061a3a0
    Unwind_00842550_caller["Unwind@00842550"]
    Unwind_00842550_caller --> FUN_0061a3a0
    Unwind_00846100_caller["Unwind@00846100"]
    Unwind_00846100_caller --> FUN_0061a3a0
    FUN_00647950_caller["FUN_00647950"]
    FUN_00647950_caller --> FUN_0061a3a0
    Unwind_00844790_caller["Unwind@00844790"]
    Unwind_00844790_caller --> FUN_0061a3a0
    Unwind_00842bb0_caller["Unwind@00842bb0"]
    Unwind_00842bb0_caller --> FUN_0061a3a0
    FUN_00646890_caller["FUN_00646890"]
    FUN_00646890_caller --> FUN_0061a3a0
    Unwind_008426c0_caller["Unwind@008426c0"]
    Unwind_008426c0_caller --> FUN_0061a3a0
    Unwind_00840770_caller["Unwind@00840770"]
    Unwind_00840770_caller --> FUN_0061a3a0
    Unwind_00845d10_caller["Unwind@00845d10"]
    Unwind_00845d10_caller --> FUN_0061a3a0
    Unwind_00842a10_caller["Unwind@00842a10"]
    Unwind_00842a10_caller --> FUN_0061a3a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00842450` | `—` | `0x842450` |
| `Unwind@00842a50` | `—` | `0x842a50` |
| `FUN_00667e70` | `—` | `0x667e70` |
| `Unwind@0083f3f0` | `—` | `0x83f3f0` |
| `Unwind@0083f3b0` | `—` | `0x83f3b0` |
| `FUN_005f9530` | `—` | `0x5f9530` |
| `FUN_006535d0` | `—` | `0x6535d0` |
| `Unwind@00842550` | `—` | `0x842550` |
| `Unwind@00846100` | `—` | `0x846100` |
| `FUN_00647950` | `—` | `0x647950` |
| `Unwind@00844790` | `—` | `0x844790` |
| `Unwind@00842bb0` | `—` | `0x842bb0` |
| `FUN_00646890` | `—` | `0x646890` |
| `Unwind@008426c0` | `—` | `0x8426c0` |
| `Unwind@00840770` | `—` | `0x840770` |
| `Unwind@00845d10` | `—` | `0x845d10` |
| `Unwind@00842a10` | `—` | `0x842a10` |
| `Unwind@00842740` | `—` | `0x842740` |
| `Unwind@00846c20` | `—` | `0x846c20` |
| `FUN_00646710` | `—` | `0x646710` |
| `Unwind@0083f310` | `—` | `0x83f310` |
| `Unwind@00842410` | `—` | `0x842410` |
| `Unwind@00843070` | `—` | `0x843070` |
| `Unwind@00846c00` | `—` | `0x846c00` |
| `Unwind@00846ce0` | `—` | `0x846ce0` |
| `Unwind@0083f100` | `—` | `0x83f100` |
| `FUN_005faa57` | `—` | `0x5faa57` |
| `Unwind@0083f8d0` | `—` | `0x83f8d0` |
| `FUN_00679af0` | `—` | `0x679af0` |
| `FUN_0069cc30` | `—` | `0x69cc30` |
| `Unwind@00842630` | `—` | `0x842630` |
| `Unwind@008460a0` | `—` | `0x8460a0` |
| `Unwind@00843570` | `—` | `0x843570` |
| `Unwind@00843b00` | `—` | `0x843b00` |
| `Unwind@00845cd0` | `—` | `0x845cd0` |
| `Unwind@00842470` | `—` | `0x842470` |
| `Unwind@008460c0` | `—` | `0x8460c0` |
| `FUN_006857d0` | `—` | `0x6857d0` |
| `Unwind@008428a0` | `—` | `0x8428a0` |
| `FUN_0061fe70` | `—` | `0x61fe70` |
| `FUN_0061f950` | `—` | `0x61f950` |
| `Unwind@008428c0` | `—` | `0x8428c0` |
| `FUN_00632b70` | `—` | `0x632b70` |
| `Unwind@00842a70` | `—` | `0x842a70` |
| `Unwind@008423f0` | `—` | `0x8423f0` |
| `Unwind@00846b10` | `—` | `0x846b10` |
| `Unwind@00845f00` | `—` | `0x845f00` |
| `FUN_00646c00` | `—` | `0x646c00` |
| `FUN_006912c0` | `—` | `0x6912c0` |
| `Unwind@0083f470` | `—` | `0x83f470` |
| `Unwind@008427c0` | `—` | `0x8427c0` |
| `Unwind@00842a30` | `—` | `0x842a30` |
| `FUN_0061df30` | `—` | `0x61df30` |
| `FUN_0067e600` | `—` | `0x67e600` |
| `Unwind@00846450` | `—` | `0x846450` |
| `FUN_006305f0` | `—` | `0x6305f0` |
| `Unwind@00840590` | `—` | `0x840590` |
| `FUN_005f90a0` | `—` | `0x5f90a0` |
| `Unwind@008429f0` | `—` | `0x8429f0` |
| `FUN_00690cb0` | `—` | `0x690cb0` |
| `FUN_00622680` | `—` | `0x622680` |
| `FUN_00646570` | `—` | `0x646570` |
| `FUN_004636e0` | `—` | `0x4636e0` |
| `FUN_005fb670` | `—` | `0x5fb670` |
| `FUN_0069bca0` | `—` | `0x69bca0` |
| `Unwind@0083f4b0` | `—` | `0x83f4b0` |
| `FUN_0062f650` | `—` | `0x62f650` |
| `FUN_00647490` | `—` | `0x647490` |
| `Unwind@0083f530` | `—` | `0x83f530` |
| `FUN_00620370` | `—` | `0x620370` |
| `Unwind@0083f330` | `—` | `0x83f330` |
| `Unwind@00842660` | `—` | `0x842660` |
| `FUN_00647260` | `—` | `0x647260` |
| `FUN_0062f360` | `—` | `0x62f360` |
| `Unwind@0083f430` | `—` | `0x83f430` |
| `FUN_00645ee0` | `—` | `0x645ee0` |
| `FUN_00648c40` | `—` | `0x648c40` |
| `Unwind@00846000` | `—` | `0x846000` |
| `FUN_0048e4e0` | `—` | `0x48e4e0` |
| `FUN_00645be0` | `—` | `0x645be0` |
| `Unwind@00847330` | `—` | `0x847330` |
| `FUN_00688a00` | `—` | `0x688a00` |
| `Unwind@008425d0` | `—` | `0x8425d0` |
| `FUN_00653090` | `—` | `0x653090` |
| `Unwind@00842b30` | `—` | `0x842b30` |
| `Unwind@0083f570` | `—` | `0x83f570` |
| `FUN_0061f4d0` | `—` | `0x61f4d0` |
| `Unwind@0083f4f0` | `—` | `0x83f4f0` |
| `FUN_0061f700` | `—` | `0x61f700` |
| `Unwind@00842860` | `—` | `0x842860` |
| `FUN_005fa290` | `—` | `0x5fa290` |
| `FUN_00646380` | `—` | `0x646380` |
| `FUN_0069d170` | `—` | `0x69d170` |
| `Unwind@0083f3d0` | `—` | `0x83f3d0` |
| `Unwind@00840790` | `—` | `0x840790` |
| `Unwind@00843370` | `—` | `0x843370` |
| `FUN_005fa020` | `—` | `0x5fa020` |
| `Unwind@00845f40` | `—` | `0x845f40` |
| `Unwind@00842880` | `—` | `0x842880` |
| `Unwind@00843430` | `—` | `0x843430` |
| `FUN_006460f0` | `—` | `0x6460f0` |
| `FUN_00667d50` | `—` | `0x667d50` |
| `FUN_005f9b20` | `—` | `0x5f9b20` |
| `FUN_0062ff60` | `—` | `0x62ff60` |
| `Unwind@00843550` | `—` | `0x843550` |
| `Unwind@00842510` | `—` | `0x842510` |
| `FUN_00648430` | `—` | `0x648430` |
| `FUN_0062fb40` | `—` | `0x62fb40` |
| `FUN_00648de0` | `—` | `0x648de0` |
| `Unwind@008460e0` | `—` | `0x8460e0` |
| `FUN_00630f60` | `—` | `0x630f60` |
| `FUN_005f9bd0` | `—` | `0x5f9bd0` |
| `Unwind@00847240` | `—` | `0x847240` |
| `FUN_00648fc0` | `—` | `0x648fc0` |
| `Unwind@0083f720` | `—` | `0x83f720` |
| `Unwind@008427e0` | `—` | `0x8427e0` |
| `FUN_005fa13d` | `—` | `0x5fa13d` |
| `FUN_00653f30` | `—` | `0x653f30` |
| `FUN_006311b0` | `—` | `0x6311b0` |
| `Unwind@00840850` | `—` | `0x840850` |
| `FUN_005f8900` | `—` | `0x5f8900` |
| `FUN_00647170` | `—` | `0x647170` |
| `FUN_005f9d50` | `—` | `0x5f9d50` |
| `Unwind@00843390` | `—` | `0x843390` |
| `FUN_0068b690` | `—` | `0x68b690` |
| `FUN_00692030` | `—` | `0x692030` |
| `FUN_006355e0` | `—` | `0x6355e0` |
| `FUN_00675c90` | `—` | `0x675c90` |
| `Unwind@00841830` | `—` | `0x841830` |
| `Unwind@00842b50` | `—` | `0x842b50` |
| `FUN_00678d50` | `—` | `0x678d50` |
| `Unwind@00843350` | `—` | `0x843350` |
| `FUN_0067a1d0` | `—` | `0x67a1d0` |
| `FUN_006531d0` | `—` | `0x6531d0` |
| `Unwind@008424d0` | `—` | `0x8424d0` |
| `FUN_0061dca0` | `—` | `0x61dca0` |
| `FUN_00653c90` | `—` | `0x653c90` |
| `Unwind@00842590` | `—` | `0x842590` |
| `FUN_006588a0` | `—` | `0x6588a0` |
| `FUN_006608b0` | `—` | `0x6608b0` |
| `Unwind@0083f510` | `—` | `0x83f510` |
| `Unwind@00843170` | `—` | `0x843170` |
| `FUN_00634500` | `—` | `0x634500` |
| `Unwind@0083f450` | `—` | `0x83f450` |
| `FUN_00667a00` | `—` | `0x667a00` |
| `FUN_005f9840` | `—` | `0x5f9840` |
| `Unwind@00840480` | `—` | `0x840480` |
| `Unwind@008447b0` | `—` | `0x8447b0` |
| `Unwind@00843530` | `—` | `0x843530` |
| `FUN_006218c0` | `—` | `0x6218c0` |
| `Unwind@008424f0` | `—` | `0x8424f0` |
| `Unwind@00847260` | `—` | `0x847260` |
| `FUN_0062f5d0` | `—` | `0x62f5d0` |
| `Unwind@008424b0` | `—` | `0x8424b0` |
| `FUN_00648070` | `—` | `0x648070` |
| `Unwind@008404a0` | `—` | `0x8404a0` |
| `Unwind@00842490` | `—` | `0x842490` |
| `FUN_0043e3d0` | `—` | `0x43e3d0` |
| `FUN_00646a00` | `—` | `0x646a00` |
| `Unwind@00845fe0` | `—` | `0x845fe0` |
| `FUN_0061fc50` | `—` | `0x61fc50` |
| `FUN_00633a97` | `—` | `0x633a97` |
| `Unwind@00842720` | `—` | `0x842720` |
| `Unwind@0083f490` | `—` | `0x83f490` |
| `Unwind@00840870` | `—` | `0x840870` |
| `Unwind@00842b90` | `—` | `0x842b90` |
| `Unwind@00842700` | `—` | `0x842700` |
| `Unwind@00842780` | `—` | `0x842780` |
| `FUN_005f9710` | `—` | `0x5f9710` |
| `Unwind@00846d00` | `—` | `0x846d00` |
| `FUN_0064cea0` | `—` | `0x64cea0` |
| `Unwind@00842570` | `—` | `0x842570` |
| `FUN_00646e50` | `—` | `0x646e50` |
| `Unwind@00842760` | `—` | `0x842760` |
| `FUN_005fa550` | `—` | `0x5fa550` |
| `Unwind@0083f590` | `—` | `0x83f590` |
| `Unwind@00840350` | `—` | `0x840350` |
| `Unwind@00840750` | `—` | `0x840750` |
| `FUN_006346a0` | `—` | `0x6346a0` |
| `FUN_006335b0` | `—` | `0x6335b0` |
| `Unwind@00842530` | `—` | `0x842530` |
| `Unwind@008425b0` | `—` | `0x8425b0` |
| `Unwind@008472a0` | `—` | `0x8472a0` |
| `Unwind@00847280` | `—` | `0x847280` |
| `FUN_00678310` | `—` | `0x678310` |
| `FUN_00633830` | `—` | `0x633830` |
| `Unwind@008426a0` | `—` | `0x8426a0` |
| `Unwind@00845d50` | `—` | `0x845d50` |
| `FUN_0061c530` | `—` | `0x61c530` |
| `FUN_00631320` | `—` | `0x631320` |
| `FUN_0063c460` | `—` | `0x63c460` |
| `FUN_006496a0` | `—` | `0x6496a0` |
| `Unwind@008427a0` | `—` | `0x8427a0` |
| `FUN_00631070` | `—` | `0x631070` |
| `Unwind@00841810` | `—` | `0x841810` |
| `Unwind@0083f390` | `—` | `0x83f390` |
| `Unwind@00847140` | `—` | `0x847140` |
| `FUN_00631d00` | `—` | `0x631d00` |
| `FUN_005f99f0` | `—` | `0x5f99f0` |
| `FUN_00675e90` | `—` | `0x675e90` |

## Reference Graph

**Incoming:** 258 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x647995` | FUN_00647950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6471b5` | FUN_00647170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6470c5` | FUN_00647080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62193f` | FUN_006218c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463566` | thunk_FUN_0061a3a0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x63562b` | FUN_006355e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a77a` | FUN_0061a6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c5cb` | FUN_0061c530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633ae7` | FUN_00633a97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6465c8` | FUN_00646570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648475` | FUN_00648430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f366` | FUN_0062f360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f656` | FUN_0062f650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f5d6` | FUN_0062f5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492d46` | FUN_00492d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667d56` | FUN_00667d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f103` | Unwind@0083f100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f313` | Unwind@0083f310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f333` | Unwind@0083f330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f393` | Unwind@0083f390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f3b3` | Unwind@0083f3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f3d3` | Unwind@0083f3d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f3f3` | Unwind@0083f3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f413` | Unwind@0083f410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f433` | Unwind@0083f430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f453` | Unwind@0083f450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f473` | Unwind@0083f470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f493` | Unwind@0083f490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f4b3` | Unwind@0083f4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f4f3` | Unwind@0083f4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f513` | Unwind@0083f510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f533` | Unwind@0083f530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f553` | Unwind@0083f550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f573` | Unwind@0083f570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f593` | Unwind@0083f590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f703` | Unwind@0083f700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f723` | Unwind@0083f720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f8b3` | Unwind@0083f8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f8d3` | Unwind@0083f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x840353` | Unwind@00840350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x840373` | Unwind@00840370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x840483` | Unwind@00840480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8404a3` | Unwind@008404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x840593` | Unwind@00840590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x840753` | Unwind@00840750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x840773` | Unwind@00840770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x840793` | Unwind@00840790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x840853` | Unwind@00840850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x840873` | Unwind@00840870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x841813` | Unwind@00841810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x841833` | Unwind@00841830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8423b3` | Unwind@008423b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8423d3` | Unwind@008423d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8423f3` | Unwind@008423f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842413` | Unwind@00842410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842433` | Unwind@00842430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842453` | Unwind@00842450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842473` | Unwind@00842470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842493` | Unwind@00842490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8424b3` | Unwind@008424b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8424d3` | Unwind@008424d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8424f3` | Unwind@008424f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842513` | Unwind@00842510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842533` | Unwind@00842530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842553` | Unwind@00842550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842573` | Unwind@00842570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842593` | Unwind@00842590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8425b3` | Unwind@008425b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8425d3` | Unwind@008425d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8425f3` | Unwind@008425f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842613` | Unwind@00842610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842633` | Unwind@00842630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842663` | Unwind@00842660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8426a3` | Unwind@008426a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8426c3` | Unwind@008426c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8426e3` | Unwind@008426e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842703` | Unwind@00842700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842723` | Unwind@00842720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842743` | Unwind@00842740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842763` | Unwind@00842760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842783` | Unwind@00842780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8427a3` | Unwind@008427a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8427c3` | Unwind@008427c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8427e3` | Unwind@008427e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842823` | Unwind@00842820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842843` | Unwind@00842840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842863` | Unwind@00842860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842883` | Unwind@00842880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8428a3` | Unwind@008428a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8428c3` | Unwind@008428c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8429d3` | Unwind@008429d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8429f3` | Unwind@008429f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842a13` | Unwind@00842a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842a33` | Unwind@00842a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842a53` | Unwind@00842a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842a73` | Unwind@00842a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842b33` | Unwind@00842b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842b53` | Unwind@00842b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842b93` | Unwind@00842b90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842bb3` | Unwind@00842bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x843073` | Unwind@00843070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x843173` | Unwind@00843170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x843353` | Unwind@00843350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x843373` | Unwind@00843370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x843393` | Unwind@00843390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x843413` | Unwind@00843410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x843433` | Unwind@00843430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x843513` | Unwind@00843510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x843533` | Unwind@00843530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x843553` | Unwind@00843550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x843573` | Unwind@00843570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x843b03` | Unwind@00843b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x844793` | Unwind@00844790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8447b3` | Unwind@008447b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x845cd3` | Unwind@00845cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x845d13` | Unwind@00845d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x845d53` | Unwind@00845d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x845f03` | Unwind@00845f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x845f43` | Unwind@00845f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x845fe3` | Unwind@00845fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x846003` | Unwind@00846000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8460a3` | Unwind@008460a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8460c3` | Unwind@008460c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8460e3` | Unwind@008460e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x846103` | Unwind@00846100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x846453` | Unwind@00846450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x846b13` | Unwind@00846b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x846c03` | Unwind@00846c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x846c23` | Unwind@00846c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x846ce3` | Unwind@00846ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x846d03` | Unwind@00846d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847143` | Unwind@00847140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847223` | Unwind@00847220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847243` | Unwind@00847240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847263` | Unwind@00847260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847283` | Unwind@00847280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8472a3` | Unwind@008472a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847333` | Unwind@00847330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8ba0` | FUN_005f8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8d21` | FUN_005f8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8f69` | FUN_005f8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9288` | FUN_005f90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9339` | FUN_005f90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9460` | FUN_005f90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f94d2` | FUN_005f90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f95dc` | FUN_005f9530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f96b1` | FUN_005f9530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f97e5` | FUN_005f9710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa46e` | FUN_005fa290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa732` | FUN_005fa550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa24a` | FUN_005fa13d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa8c4` | FUN_005fa820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9d0a` | FUN_005f9bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa0e6` | FUN_005fa020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fab0e` | FUN_005faa57 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f99b6` | FUN_005f9840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9aa5` | FUN_005f99f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9ba1` | FUN_005f9b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb73f` | FUN_005fb670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9eb7` | FUN_005f9d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9f73` | FUN_005f9d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9fcf` | FUN_005f9d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46af10` | thunk_FUN_0061a3a0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x63c4e8` | FUN_0063c460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4748f0` | thunk_FUN_0061a3a0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x5fac82` | FUN_005fab60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61dce5` | FUN_0061dca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61df88` | FUN_0061df30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f515` | FUN_0061f4d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f75f` | FUN_0061f700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f995` | FUN_0061f950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fca2` | FUN_0061fc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fec2` | FUN_0061fe70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6203d2` | FUN_00620370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620872` | FUN_00620810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6226d8` | FUN_00622680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62fb88` | FUN_0062fb40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6310b8` | FUN_00631070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631368` | FUN_00631320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631d48` | FUN_00631d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633881` | FUN_00633830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634545` | FUN_00634500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645c38` | FUN_00645be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645f60` | FUN_00645ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646148` | FUN_006460f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646288` | FUN_00646230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6463d8` | FUN_00646380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646768` | FUN_00646710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6468e8` | FUN_00646890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646a45` | FUN_00646a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646c45` | FUN_00646c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646e9f` | FUN_00646e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6472b8` | FUN_00647260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6474e8` | FUN_00647490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6477d5` | FUN_00647790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6480c8` | FUN_00648070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648318` | FUN_006482c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648cc1` | FUN_00648c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648e25` | FUN_00648de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649005` | FUN_00648fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x86d48c` | — | FUN_0061a3a0 | — | DATA | Yes | Yes |
