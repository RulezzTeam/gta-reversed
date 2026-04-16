# Function: `FUN_0059c910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59c910` |
| **Signature** | `undefined FUN_0059c910(void)` |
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
    BB0["Block 0\n0x59c910\n0x59c939"]
    BB1["Block 1\n0x59c944\n0x59c960"]
    BB2["Block 2\n0x59c93b\n0x59c943"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59c910 | 0x59c939 | 0 | 2 |
| 1 | 0x59c944 | 0x59c960 | 1 | 0 |
| 2 | 0x59c93b | 0x59c943 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059c910["FUN_0059c910"]
    FUN_00654840_caller["FUN_00654840"]
    FUN_00654840_caller --> FUN_0059c910
    FUN_00436555_caller["FUN_00436555"]
    FUN_00436555_caller --> FUN_0059c910
    FUN_00717d30_caller["FUN_00717d30"]
    FUN_00717d30_caller --> FUN_0059c910
    FUN_005f1e70_caller["FUN_005f1e70"]
    FUN_005f1e70_caller --> FUN_0059c910
    FUN_0045d060_caller["FUN_0045d060"]
    FUN_0045d060_caller --> FUN_0059c910
    FUN_006c34e6_caller["FUN_006c34e6"]
    FUN_006c34e6_caller --> FUN_0059c910
    FUN_004bdb80_caller["FUN_004bdb80"]
    FUN_004bdb80_caller --> FUN_0059c910
    FUN_00713950_caller["FUN_00713950"]
    FUN_00713950_caller --> FUN_0059c910
    FUN_00414d70_caller["FUN_00414d70"]
    FUN_00414d70_caller --> FUN_0059c910
    FUN_00699ff0_caller["FUN_00699ff0"]
    FUN_00699ff0_caller --> FUN_0059c910
    FUN_006a8c00_caller["FUN_006a8c00"]
    FUN_006a8c00_caller --> FUN_0059c910
    FUN_00416ba0_caller["FUN_00416ba0"]
    FUN_00416ba0_caller --> FUN_0059c910
    FUN_00654c86_caller["FUN_00654c86"]
    FUN_00654c86_caller --> FUN_0059c910
    FUN_00722c40_caller["FUN_00722c40"]
    FUN_00722c40_caller --> FUN_0059c910
    FUN_00626fc0_caller["FUN_00626fc0"]
    FUN_00626fc0_caller --> FUN_0059c910
    FUN_004ff900_caller["FUN_004ff900"]
    FUN_004ff900_caller --> FUN_0059c910
    FUN_005f0360_caller["FUN_005f0360"]
    FUN_005f0360_caller --> FUN_0059c910
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00654840` | `—` | `0x654840` |
| `FUN_00436555` | `—` | `0x436555` |
| `FUN_00717d30` | `—` | `0x717d30` |
| `FUN_005f1e70` | `—` | `0x5f1e70` |
| `FUN_0045d060` | `—` | `0x45d060` |
| `FUN_006c34e6` | `—` | `0x6c34e6` |
| `FUN_004bdb80` | `—` | `0x4bdb80` |
| `FUN_00713950` | `—` | `0x713950` |
| `FUN_00414d70` | `—` | `0x414d70` |
| `FUN_00699ff0` | `—` | `0x699ff0` |
| `FUN_006a8c00` | `—` | `0x6a8c00` |
| `FUN_00416ba0` | `—` | `0x416ba0` |
| `FUN_00654c86` | `—` | `0x654c86` |
| `FUN_00722c40` | `—` | `0x722c40` |
| `FUN_00626fc0` | `—` | `0x626fc0` |
| `FUN_004ff900` | `—` | `0x4ff900` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_006e0050` | `—` | `0x6e0050` |
| `FUN_00448330` | `—` | `0x448330` |
| `FUN_005f1fa6` | `—` | `0x5f1fa6` |
| `FUN_00520690` | `—` | `0x520690` |
| `FUN_00657ba0` | `—` | `0x657ba0` |
| `FUN_005a3850` | `—` | `0x5a3850` |
| `FUN_00689640` | `—` | `0x689640` |
| `FUN_00739c30` | `—` | `0x739c30` |
| `FUN_00654740` | `—` | `0x654740` |
| `FUN_006a4ec9` | `—` | `0x6a4ec9` |
| `FUN_0060dc50` | `—` | `0x60dc50` |
| `FUN_007223d0` | `—` | `0x7223d0` |
| `FUN_005132d0` | `—` | `0x5132d0` |
| `FUN_00726af0` | `—` | `0x726af0` |
| `FUN_006a8588` | `—` | `0x6a8588` |
| `FUN_006c0810` | `—` | `0x6c0810` |
| `FUN_004ad1e0` | `—` | `0x4ad1e0` |
| `FUN_00450137` | `—` | `0x450137` |
| `FUN_00621300` | `—` | `0x621300` |
| `FUN_004b35a0` | `—` | `0x4b35a0` |
| `FUN_00422b20` | `—` | `0x422b20` |
| `FUN_0042952e` | `—` | `0x42952e` |
| `FUN_0050e760` | `—` | `0x50e760` |
| `FUN_006962a6` | `—` | `0x6962a6` |
| `FUN_0073af18` | `—` | `0x73af18` |
| `FUN_00516010` | `—` | `0x516010` |
| `FUN_005d8870` | `—` | `0x5d8870` |
| `FUN_004d7f60` | `—` | `0x4d7f60` |
| `FUN_0050f970` | `—` | `0x50f970` |
| `FUN_00557530` | `—` | `0x557530` |
| `FUN_005b25f0` | `—` | `0x5b25f0` |
| `FUN_006d73b0` | `—` | `0x6d73b0` |
| `FUN_0073aac0` | `—` | `0x73aac0` |
| `FUN_004fe940` | `—` | `0x4fe940` |
| `FUN_00604500` | `—` | `0x604500` |
| `FUN_0043f1f0` | `—` | `0x43f1f0` |
| `FUN_00716380` | `—` | `0x716380` |
| `FUN_004939f0` | `—` | `0x4939f0` |
| `FUN_00526fc0` | `—` | `0x526fc0` |
| `FUN_0051c760` | `—` | `0x51c760` |
| `FUN_00429300` | `—` | `0x429300` |
| `FUN_005603d0` | `—` | `0x5603d0` |
| `FUN_004ad070` | `—` | `0x4ad070` |
| `FUN_005e2530` | `—` | `0x5e2530` |
| `FUN_0073c1f0` | `—` | `0x73c1f0` |
| `FUN_00512ef0` | `—` | `0x512ef0` |
| `FUN_00667ad0` | `—` | `0x667ad0` |
| `FUN_00442ad0` | `—` | `0x442ad0` |
| `FUN_0066ebe0` | `—` | `0x66ebe0` |
| `FUN_007211f0` | `—` | `0x7211f0` |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_0069a770` | `—` | `0x69a770` |
| `FUN_00717970` | `—` | `0x717970` |
| `FUN_006c58e0` | `—` | `0x6c58e0` |
| `FUN_00654b80` | `—` | `0x654b80` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |
| `FUN_006faec0` | `—` | `0x6faec0` |
| `FUN_004be7d0` | `—` | `0x4be7d0` |
| `FUN_0052913d` | `—` | `0x52913d` |
| `FUN_00516560` | `—` | `0x516560` |
| `FUN_00450328` | `—` | `0x450328` |
| `FUN_00711ef0` | `—` | `0x711ef0` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_0061cba0` | `—` | `0x61cba0` |
| `FUN_00429a70` | `—` | `0x429a70` |
| `FUN_0050f3f0` | `—` | `0x50f3f0` |
| `FUN_004100e0` | `—` | `0x4100e0` |
| `FUN_00653f90` | `—` | `0x653f90` |
| `FUN_0042bd20` | `—` | `0x42bd20` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_005a32d0` | `—` | `0x5a32d0` |
| `FUN_00712330` | `—` | `0x712330` |
| `FUN_00412aa0` | `—` | `0x412aa0` |
| `FUN_00515d80` | `—` | `0x515d80` |
| `FUN_0053af00` | `—` | `0x53af00` |
| `FUN_0066b9d0` | `—` | `0x66b9d0` |
| `FUN_004fe420` | `—` | `0x4fe420` |
| `FUN_006e4f10` | `—` | `0x6e4f10` |
| `FUN_00512b10` | `—` | `0x512b10` |
| `FUN_005ea220` | `—` | `0x5ea220` |
| `FUN_004fd8f0` | `—` | `0x4fd8f0` |
| `FUN_0046f800` | `—` | `0x46f800` |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `FUN_00521500` | `—` | `0x521500` |
| `FUN_005f1890` | `—` | `0x5f1890` |
| `FUN_00436a90` | `—` | `0x436a90` |
| `FUN_006133f0` | `—` | `0x6133f0` |
| `FUN_0073c710` | `—` | `0x73c710` |
| `FUN_00707ca0` | `—` | `0x707ca0` |
| `FUN_00525e50` | `—` | `0x525e50` |
| `FUN_00737620` | `—` | `0x737620` |
| `FUN_0065b820` | `—` | `0x65b820` |
| `FUN_007229c0` | `—` | `0x7229c0` |
| `FUN_005f1670` | `—` | `0x5f1670` |
| `FUN_0066e150` | `—` | `0x66e150` |
| `FUN_004998a0` | `—` | `0x4998a0` |
| `FUN_00496760` | `—` | `0x496760` |
| `FUN_00423940` | `—` | `0x423940` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_0052a012` | `—` | `0x52a012` |
| `FUN_00728da0` | `—` | `0x728da0` |
| `FUN_0050dd70` | `—` | `0x50dd70` |
| `FUN_00741367` | `—` | `0x741367` |
| `FUN_00527d0d` | `—` | `0x527d0d` |
| `FUN_00415320` | `—` | `0x415320` |
| `FUN_00429600` | `—` | `0x429600` |
| `FUN_00462aab` | `—` | `0x462aab` |
| `FUN_00710b50` | `—` | `0x710b50` |
| `FUN_0052b730` | `—` | `0x52b730` |
| `FUN_005561b0` | `—` | `0x5561b0` |
| `FUN_006fbaa0` | `—` | `0x6fbaa0` |
| `FUN_00723c10` | `—` | `0x723c10` |
| `FUN_0051b126` | `—` | `0x51b126` |
| `FUN_007354e0` | `—` | `0x7354e0` |
| `FUN_00738b20` | `—` | `0x738b20` |
| `FUN_005f3dd0` | `—` | `0x5f3dd0` |
| `FUN_00514030` | `—` | `0x514030` |
| `FUN_0053a570` | `—` | `0x53a570` |
| `FUN_00411660` | `—` | `0x411660` |
| `FUN_004619c7` | `—` | `0x4619c7` |
| `FUN_00583670` | `—` | `0x583670` |
| `FUN_0065d780` | `—` | `0x65d780` |
| `FUN_005454c0` | `—` | `0x5454c0` |
| `FUN_006af426` | `—` | `0x6af426` |
| `FUN_005161a0` | `—` | `0x5161a0` |
| `FUN_00665760` | `—` | `0x665760` |
| `FUN_00513510` | `—` | `0x513510` |
| `FUN_0071c2b0` | `—` | `0x71c2b0` |
| `FUN_006e81e0` | `—` | `0x6e81e0` |
| `FUN_00460ee0` | `—` | `0x460ee0` |
| `FUN_006c94a0` | `—` | `0x6c94a0` |
| `FUN_0071b626` | `—` | `0x71b626` |
| `FUN_006daf07` | `—` | `0x6daf07` |
| `FUN_00433ba0` | `—` | `0x433ba0` |
| `FUN_00519250` | `—` | `0x519250` |
| `FUN_007360d0` | `—` | `0x7360d0` |
| `FUN_0045d760` | `—` | `0x45d760` |
| `FUN_0041cd00` | `—` | `0x41cd00` |
| `FUN_006dfc5d` | `—` | `0x6dfc5d` |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_00699570` | `—` | `0x699570` |
| `FUN_00723150` | `—` | `0x723150` |
| `FUN_0044922b` | `—` | `0x44922b` |
| `FUN_00450780` | `—` | `0x450780` |
| `FUN_005bbac0` | `—` | `0x5bbac0` |
| `FUN_004fee20` | `—` | `0x4fee20` |
| `FUN_00416450` | `—` | `0x416450` |
| `FUN_005f2f70` | `—` | `0x5f2f70` |
| `FUN_00513e4d` | `—` | `0x513e4d` |
| `FUN_00422e10` | `—` | `0x422e10` |
| `FUN_0060ba80` | `—` | `0x60ba80` |
| `FUN_00543890` | `—` | `0x543890` |
| `FUN_006e0e20` | `—` | `0x6e0e20` |
| `FUN_0051e566` | `—` | `0x51e566` |
| `FUN_0071e5d0` | `—` | `0x71e5d0` |
| `FUN_0073c073` | `—` | `0x73c073` |
| `FUN_004fd290` | `—` | `0x4fd290` |
| `FUN_0043ffd0` | `—` | `0x43ffd0` |
| `FUN_0066a850` | `—` | `0x66a850` |
| `FUN_005d8590` | `—` | `0x5d8590` |
| `FUN_004453d0` | `—` | `0x4453d0` |
| `FUN_0052869c` | `—` | `0x52869c` |
| `FUN_00518500` | `—` | `0x518500` |
| `FUN_0051d470` | `—` | `0x51d470` |
| `FUN_00696ee0` | `—` | `0x696ee0` |
| `FUN_00520e65` | `—` | `0x520e65` |
| `FUN_00607a90` | `—` | `0x607a90` |
| `FUN_0073e800` | `—` | `0x73e800` |
| `FUN_005f5d80` | `—` | `0x5f5d80` |
| `FUN_00673540` | `—` | `0x673540` |
| `FUN_00627cc0` | `—` | `0x627cc0` |
| `FUN_004ace80` | `—` | `0x4ace80` |
| `FUN_0041fa99` | `—` | `0x41fa99` |
| `FUN_0051b850` | `—` | `0x51b850` |
| `FUN_0051cc36` | `—` | `0x51cc36` |
| `FUN_00429090` | `—` | `0x429090` |
| `FUN_006fc7a0` | `—` | `0x6fc7a0` |
| `FUN_004ff320` | `—` | `0x4ff320` |
| `FUN_0069b860` | `—` | `0x69b860` |
| `FUN_00602c00` | `—` | `0x602c00` |
| `FUN_00714650` | `—` | `0x714650` |
| `FUN_005128db` | `—` | `0x5128db` |
| `FUN_0051497d` | `—` | `0x51497d` |

## Reference Graph

**Incoming:** 452 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d7f7f` | FUN_004d7f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4504c3` | FUN_00450328 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4508b4` | FUN_00450780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x412bfc` | FUN_00412aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4117ba` | FUN_00411660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4164f2` | FUN_00416450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4173f0` | FUN_00416ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493cd8` | FUN_004939f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bee3` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bf2d` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bf54` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bf5d` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bf91` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bfa4` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c008` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c21d` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c27a` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c283` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c2ba` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c2cd` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c331` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c496` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c4b6` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c4ed` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c641` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c674` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c67d` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c6b0` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c6e7` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c71e` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5169ce` | FUN_00516560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516a1e` | FUN_00516560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516aa1` | FUN_00516560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5271ee` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527eb9` | FUN_00527d0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509d24` | FUN_00509ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509d82` | FUN_00509ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52097a` | FUN_00520690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520be8` | FUN_00520690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41537a` | FUN_00415320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520f8e` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5213f7` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52143c` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52148c` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5284e6` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5287fb` | FUN_0052869c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5289e3` | FUN_0052869c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52935f` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5296aa` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5297d8` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52981b` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529b21` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ad57` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc066` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af7b7` | FUN_006af426 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e835c` | FUN_006e81e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e844e` | FUN_006e81e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493c46` | FUN_004939f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717b2f` | FUN_00717970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ddbc` | FUN_0050dd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50de24` | FUN_0050dd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50dea7` | FUN_0050dd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50df45` | FUN_0050dd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50dfbe` | FUN_0050dd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e041` | FUN_0050dd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51b438` | FUN_0051b126 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51b564` | FUN_0051b126 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51bd5b` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c039` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c941` | FUN_0051c760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c94a` | FUN_0051c760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ce11` | FUN_0051cc36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ce1a` | FUN_0051cc36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50fa5d` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52346c` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e6dd` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e990` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ec09` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ed6c` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e7c0` | FUN_0050e760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e8d9` | FUN_0050e760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e993` | FUN_0050e760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ea17` | FUN_0050e760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ea92` | FUN_0050e760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f3ed` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f25f4` | FUN_005f1fa6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f276b` | FUN_005f1fa6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f2891` | FUN_005f1fa6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f5ce` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f617` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f81d` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f866` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51fb52` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51fdcd` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bdf87` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be012` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f40d4` | FUN_005f3dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f441f` | FUN_005f3dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f44cb` | FUN_005f3dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f50e4` | FUN_005f3dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f53b4` | FUN_005f3dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f16c7` | FUN_005f1670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4beb87` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bee06` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4beef6` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf267` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522b5d` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aceb1` | FUN_004ace80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512436` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512466` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5126ed` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5128a0` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5128d0` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512a8b` | FUN_005128db | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512a92` | FUN_005128db | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d4e3` | FUN_0051d470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d55f` | FUN_0051d470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d57d` | FUN_0051d470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517602` | FUN_00517500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51761a` | FUN_00517500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517644` | FUN_00517500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad211` | FUN_004ad1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5141c2` | FUN_00514030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x514543` | FUN_00514030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x514569` | FUN_00514030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6547d8` | FUN_00654740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6548e8` | FUN_00654840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518383` | FUN_00517ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5183a7` | FUN_00517ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5183d3` | FUN_00517ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5183ff` | FUN_00517ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2a2d` | FUN_005b25f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2a79` | FUN_005b25f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5193c5` | FUN_00519250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51940a` | FUN_00519250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51943a` | FUN_00519250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519541` | FUN_00519250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519601` | FUN_00519250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519783` | FUN_00519250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5197b3` | FUN_00519250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52664c` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526664` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52668e` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51333c` | FUN_005132d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5133d3` | FUN_005132d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627efc` | FUN_00627cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x514abe` | FUN_0051497d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513ff5` | FUN_00513e4d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51357a` | FUN_00513510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5136c0` | FUN_00513510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51371c` | FUN_00513510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513745` | FUN_00513510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513756` | FUN_00513510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5139af` | FUN_00513510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513a28` | FUN_00513510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513a46` | FUN_00513510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513a73` | FUN_00513510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513adf` | FUN_00513510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f62a` | FUN_0050f3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ede8` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f1f3` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b37e7` | FUN_004b35a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5187b9` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518805` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518cfb` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518d47` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518f34` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518f72` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518ff7` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51919f` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5191eb` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51311d` | FUN_00512ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513169` | FUN_00512ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515e16` | FUN_00515d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515e5f` | FUN_00515d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515edf` | FUN_00515d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512ca2` | FUN_00512b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512d02` | FUN_00512b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512d32` | FUN_00512b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5439ba` | FUN_00543890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5458a7` | FUN_005454c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f097e` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f106b` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f11c1` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a89ba` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8b28` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b908` | FUN_0071b626 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71baaa` | FUN_0071b626 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1ea1` | FUN_005f1e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516075` | FUN_00516010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51634e` | FUN_005161a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fd42` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74005d` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7400e2` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740403` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7404f5` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74057a` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7408de` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7409ac` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b8ed` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
