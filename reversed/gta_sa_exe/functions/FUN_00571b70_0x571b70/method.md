# Function: `FUN_00571b70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x571b70` |
| **Signature** | `undefined FUN_00571b70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x571b70\n0x571b7a"]
    BB1["Block 1\n0x571b7c\n0x571b83"]
    BB2["Block 2\n0x571b85\n0x571b8a"]
    BB3["Block 3\n0x571cae\n0x571caf"]
    BB4["Block 4\n0x571b90\n0x571b95"]
    BB5["Block 5\n0x571b95\n0x571b95"]
    BB6["Block 6\n0x571ba0\n0x571ba7"]
    BB7["Block 7\n0x571cae\n0x571caf"]
    BB8["Block 8\n0x571bad\n0x571bb1"]
    BB9["Block 9\n0x571bb3\n0x571bba"]
    BB10["Block 10\n0x571bc0\n0x571bce"]
    BB11["Block 11\n0x571bd0\n0x571bd2"]
    BB12["Block 12\n0x571bd8\n0x571be8"]
    BB13["Block 13\n0x571bea\n0x571bee"]
    BB14["Block 14\n0x571bf0\n0x571bfc"]
    BB15["Block 15\n0x571c02\n0x571c04"]
    BB16["Block 16\n0x571c06\n0x571c08"]
    BB17["Block 17\n0x571c0e\n0x571c19"]
    BB18["Block 18\n0x571c1b\n0x571c1d"]
    BB19["Block 19\n0x571c23\n0x571c33"]
    BB20["Block 20\n0x571c35\n0x571c39"]
    BB21["Block 21\n0x571c3b\n0x571c47"]
    BB22["Block 22\n0x571c49\n0x571c4b"]
    BB23["Block 23\n0x571c4d\n0x571c4f"]
    BB24["Block 24\n0x571c51\n0x571c5c"]
    BB25["Block 25\n0x571c5e\n0x571c60"]
    BB26["Block 26\n0x571c66\n0x571c76"]
    BB27["Block 27\n0x571c78\n0x571c7c"]
    BB28["Block 28\n0x571c7e\n0x571c8a"]
    BB29["Block 29\n0x571c8c\n0x571c8e"]
    BB30["Block 30\n0x571c90\n0x571c95"]
    BB31["Block 31\n0x571cae\n0x571caf"]
    BB32["Block 32\n0x571c97\n0x571caf"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB31
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB31
    BB8 -->|"fallthrough"| BB5
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB32
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB17
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB30
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB12
    BB16 -->|"branch false"| BB30
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB30
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB19
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB30
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB26
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x571b70 | 0x571b7a | 0 | 2 |
| 1 | 0x571b7c | 0x571b83 | 1 | 2 |
| 2 | 0x571b85 | 0x571b8a | 1 | 2 |
| 3 | 0x571cae | 0x571caf | 1 | 0 |
| 4 | 0x571b90 | 0x571b95 | 3 | 1 |
| 5 | 0x571b95 | 0x571b95 | 2 | 2 |
| 6 | 0x571ba0 | 0x571ba7 | 1 | 2 |
| 7 | 0x571cae | 0x571caf | 1 | 0 |
| 8 | 0x571bad | 0x571bb1 | 1 | 1 |
| 9 | 0x571bb3 | 0x571bba | 1 | 2 |
| 10 | 0x571bc0 | 0x571bce | 1 | 2 |
| 11 | 0x571bd0 | 0x571bd2 | 1 | 1 |
| 12 | 0x571bd8 | 0x571be8 | 2 | 2 |
| 13 | 0x571bea | 0x571bee | 1 | 2 |
| 14 | 0x571bf0 | 0x571bfc | 1 | 2 |
| 15 | 0x571c02 | 0x571c04 | 3 | 2 |
| 16 | 0x571c06 | 0x571c08 | 1 | 2 |
| 17 | 0x571c0e | 0x571c19 | 2 | 2 |
| 18 | 0x571c1b | 0x571c1d | 1 | 1 |
| 19 | 0x571c23 | 0x571c33 | 2 | 2 |
| 20 | 0x571c35 | 0x571c39 | 1 | 2 |
| 21 | 0x571c3b | 0x571c47 | 1 | 2 |
| 22 | 0x571c49 | 0x571c4b | 3 | 2 |
| 23 | 0x571c4d | 0x571c4f | 1 | 2 |
| 24 | 0x571c51 | 0x571c5c | 2 | 2 |
| 25 | 0x571c5e | 0x571c60 | 1 | 1 |
| 26 | 0x571c66 | 0x571c76 | 2 | 2 |
| 27 | 0x571c78 | 0x571c7c | 1 | 2 |
| 28 | 0x571c7e | 0x571c8a | 1 | 2 |
| 29 | 0x571c8c | 0x571c8e | 3 | 2 |
| 30 | 0x571c90 | 0x571c95 | 7 | 2 |
| 31 | 0x571cae | 0x571caf | 1 | 0 |
| 32 | 0x571c97 | 0x571caf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar4` | local | 9 |
| `iVar5` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |
| `puVar3` | local | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x571a90, 8) |
| call_arg | callee: (ram, 0x571a90, 8) |
| call_arg | callee: (ram, 0x571a90, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00571b70["FUN_00571b70"]
    FUN_00683340_caller["FUN_00683340"]
    FUN_00683340_caller --> FUN_00571b70
    FUN_0050a285_caller["FUN_0050a285"]
    FUN_0050a285_caller --> FUN_00571b70
    FUN_00654840_caller["FUN_00654840"]
    FUN_00654840_caller --> FUN_00571b70
    FUN_00608390_caller["FUN_00608390"]
    FUN_00608390_caller --> FUN_00571b70
    FUN_006321f0_caller["FUN_006321f0"]
    FUN_006321f0_caller --> FUN_00571b70
    FUN_004af350_caller["FUN_004af350"]
    FUN_004af350_caller --> FUN_00571b70
    FUN_0065fed0_caller["FUN_0065fed0"]
    FUN_0065fed0_caller --> FUN_00571b70
    FUN_00659310_caller["FUN_00659310"]
    FUN_00659310_caller --> FUN_00571b70
    FUN_00622240_caller["FUN_00622240"]
    FUN_00622240_caller --> FUN_00571b70
    FUN_00647710_caller["FUN_00647710"]
    FUN_00647710_caller --> FUN_00571b70
    FUN_00621190_caller["FUN_00621190"]
    FUN_00621190_caller --> FUN_00571b70
    FUN_0060b650_caller["FUN_0060b650"]
    FUN_0060b650_caller --> FUN_00571b70
    FUN_004ac130_caller["FUN_004ac130"]
    FUN_004ac130_caller --> FUN_00571b70
    FUN_00695b20_caller["FUN_00695b20"]
    FUN_00695b20_caller --> FUN_00571b70
    FUN_0055bf20_caller["FUN_0055bf20"]
    FUN_0055bf20_caller --> FUN_00571b70
    FUN_0063c340_caller["FUN_0063c340"]
    FUN_0063c340_caller --> FUN_00571b70
    FUN_006836f7_caller["FUN_006836f7"]
    FUN_006836f7_caller --> FUN_00571b70
    FUN_00571a90_callee["FUN_00571a90"]
    FUN_00571b70 -->|"call"| FUN_00571a90_callee
    FUN_00571a90_callee["FUN_00571a90"]
    FUN_00571b70 -->|"call"| FUN_00571a90_callee
    FUN_00571a90_callee["FUN_00571a90"]
    FUN_00571b70 -->|"call"| FUN_00571a90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00683340` | `—` | `0x683340` |
| `FUN_0050a285` | `—` | `0x50a285` |
| `FUN_00654840` | `—` | `0x654840` |
| `FUN_00608390` | `—` | `0x608390` |
| `FUN_006321f0` | `—` | `0x6321f0` |
| `FUN_004af350` | `—` | `0x4af350` |
| `FUN_0065fed0` | `—` | `0x65fed0` |
| `FUN_00659310` | `—` | `0x659310` |
| `FUN_00622240` | `—` | `0x622240` |
| `FUN_00647710` | `—` | `0x647710` |
| `FUN_00621190` | `—` | `0x621190` |
| `FUN_0060b650` | `—` | `0x60b650` |
| `FUN_004ac130` | `—` | `0x4ac130` |
| `FUN_00695b20` | `—` | `0x695b20` |
| `FUN_0055bf20` | `—` | `0x55bf20` |
| `FUN_0063c340` | `—` | `0x63c340` |
| `FUN_006836f7` | `—` | `0x6836f7` |
| `FUN_0063b7d0` | `—` | `0x63b7d0` |
| `FUN_0069c240` | `—` | `0x69c240` |
| `FUN_0063f970` | `—` | `0x63f970` |
| `FUN_0063bf97` | `—` | `0x63bf97` |
| `FUN_0156dc10` | `—` | `0x156dc10` |
| `FUN_0060e537` | `—` | `0x60e537` |
| `FUN_0061f810` | `—` | `0x61f810` |
| `FUN_006220a7` | `—` | `0x6220a7` |
| `FUN_006f8170` | `—` | `0x6f8170` |
| `FUN_0043adb0` | `—` | `0x43adb0` |
| `FUN_0053a270` | `—` | `0x53a270` |
| `FUN_006d16a0` | `—` | `0x6d16a0` |
| `FUN_00608440` | `—` | `0x608440` |
| `FUN_005428c0` | `—` | `0x5428c0` |
| `FUN_006471d0` | `—` | `0x6471d0` |
| `FUN_0066bb20` | `—` | `0x66bb20` |
| `FUN_004aeac0` | `—` | `0x4aeac0` |
| `FUN_0063c947` | `—` | `0x63c947` |
| `FUN_004ae6e0` | `—` | `0x4ae6e0` |
| `FUN_004afb50` | `—` | `0x4afb50` |
| `FUN_005ffa20` | `—` | `0x5ffa20` |
| `FUN_006992b0` | `—` | `0x6992b0` |
| `FUN_004e60d0` | `—` | `0x4e60d0` |
| `FUN_006d14d0` | `—` | `0x6d14d0` |
| `FUN_0050c7d5` | `—` | `0x50c7d5` |
| `FUN_004ae320` | `—` | `0x4ae320` |
| `FUN_0066b897` | `—` | `0x66b897` |
| `FUN_0061f3f0` | `—` | `0x61f3f0` |
| `FUN_0063b030` | `—` | `0x63b030` |
| `FUN_0060dc50` | `—` | `0x60dc50` |
| `FUN_00694b90` | `—` | `0x694b90` |
| `FUN_00646810` | `—` | `0x646810` |
| `FUN_004accf0` | `—` | `0x4accf0` |
| `FUN_0054d696` | `—` | `0x54d696` |
| `FUN_00602240` | `—` | `0x602240` |
| `FUN_006919c0` | `—` | `0x6919c0` |
| `FUN_004af010` | `—` | `0x4af010` |
| `FUN_004b2600` | `—` | `0x4b2600` |
| `FUN_006470e0` | `—` | `0x6470e0` |
| `FUN_0066a100` | `—` | `0x66a100` |
| `FUN_00646690` | `—` | `0x646690` |
| `FUN_00608f70` | `—` | `0x608f70` |
| `FUN_004af670` | `—` | `0x4af670` |
| `FUN_0061f8b0` | `—` | `0x61f8b0` |
| `FUN_00680a9c` | `—` | `0x680a9c` |
| `FUN_0050be30` | `—` | `0x50be30` |
| `FUN_0050c910` | `—` | `0x50c910` |
| `FUN_004b1740` | `—` | `0x4b1740` |
| `FUN_005dde87` | `—` | `0x5dde87` |
| `FUN_0045ca76` | `—` | `0x45ca76` |
| `FUN_005afad0` | `—` | `0x5afad0` |
| `FUN_0060259d` | `—` | `0x60259d` |
| `FUN_0063b5e0` | `—` | `0x63b5e0` |
| `FUN_01563e90` | `—` | `0x1563e90` |
| `FUN_00643d00` | `—` | `0x643d00` |
| `FUN_004ae990` | `—` | `0x4ae990` |
| `FUN_00557530` | `—` | `0x557530` |
| `FUN_00658ba0` | `—` | `0x658ba0` |
| `FUN_0045cdb0` | `—` | `0x45cdb0` |
| `FUN_004b0d10` | `—` | `0x4b0d10` |
| `FUN_0061f660` | `—` | `0x61f660` |
| `FUN_00649450` | `—` | `0x649450` |
| `FUN_00620b00` | `—` | `0x620b00` |
| `FUN_0069caf0` | `—` | `0x69caf0` |
| `FUN_00634447` | `—` | `0x634447` |
| `FUN_0061c5e0` | `—` | `0x61c5e0` |
| `FUN_004b1cc0` | `—` | `0x4b1cc0` |
| `FUN_00620e30` | `—` | `0x620e30` |
| `FUN_00526fc0` | `—` | `0x526fc0` |
| `FUN_0063bb60` | `—` | `0x63bb60` |
| `FUN_00624dc0` | `—` | `0x624dc0` |
| `FUN_0063b430` | `—` | `0x63b430` |
| `FUN_0067b4e7` | `—` | `0x67b4e7` |
| `FUN_005ddeb0` | `—` | `0x5ddeb0` |
| `FUN_005dee40` | `—` | `0x5dee40` |
| `FUN_00691470` | `—` | `0x691470` |
| `FUN_0063d130` | `—` | `0x63d130` |
| `FUN_00648d60` | `—` | `0x648d60` |
| `FUN_00737c87` | `—` | `0x737c87` |
| `FUN_00660f90` | `—` | `0x660f90` |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_005e2530` | `—` | `0x5e2530` |
| `FUN_00649210` | `—` | `0x649210` |
| `FUN_0050bab0` | `—` | `0x50bab0` |
| `FUN_00646fe7` | `—` | `0x646fe7` |
| `FUN_006949a7` | `—` | `0x6949a7` |
| `FUN_004af820` | `—` | `0x4af820` |
| `FUN_005e7cc2` | `—` | `0x5e7cc2` |
| `FUN_006591d0` | `—` | `0x6591d0` |
| `FUN_005deed0` | `—` | `0x5deed0` |
| `FUN_00634050` | `—` | `0x634050` |
| `FUN_006a7650` | `—` | `0x6a7650` |
| `FUN_005db7d0` | `—` | `0x5db7d0` |
| `FUN_0069bb80` | `—` | `0x69bb80` |
| `FUN_00717970` | `—` | `0x717970` |
| `FUN_0063cc30` | `—` | `0x63cc30` |
| `FUN_00659470` | `—` | `0x659470` |
| `FUN_0065eaa0` | `—` | `0x65eaa0` |
| `FUN_00647fe0` | `—` | `0x647fe0` |
| `FUN_0068c6e0` | `—` | `0x68c6e0` |
| `FUN_004ac840` | `—` | `0x4ac840` |
| `FUN_006539a0` | `—` | `0x6539a0` |
| `FUN_00660270` | `—` | `0x660270` |
| `FUN_0064be40` | `—` | `0x64be40` |
| `FUN_006202c0` | `—` | `0x6202c0` |
| `FUN_004ad9c0` | `—` | `0x4ad9c0` |
| `FUN_006899f0` | `—` | `0x6899f0` |
| `FUN_00556070` | `—` | `0x556070` |
| `FUN_00640430` | `—` | `0x640430` |
| `FUN_0045ab10` | `—` | `0x45ab10` |
| `FUN_0063b320` | `—` | `0x63b320` |
| `FUN_0050b930` | `—` | `0x50b930` |
| `FUN_00655020` | `—` | `0x655020` |
| `FUN_00617e00` | `—` | `0x617e00` |
| `FUN_006339c0` | `—` | `0x6339c0` |
| `FUN_00646300` | `—` | `0x646300` |
| `FUN_00695600` | `—` | `0x695600` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_00644470` | `—` | `0x644470` |
| `FUN_0050c360` | `—` | `0x50c360` |
| `FUN_006df3d9` | `—` | `0x6df3d9` |
| `FUN_0063c240` | `—` | `0x63c240` |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `FUN_00635540` | `—` | `0x635540` |
| `FUN_004b10c7` | `—` | `0x4b10c7` |
| `FUN_01565550` | `—` | `0x1565550` |
| `FUN_004b2190` | `—` | `0x4b2190` |
| `FUN_0061c470` | `—` | `0x61c470` |
| `FUN_004ad837` | `—` | `0x4ad837` |
| `FUN_00621c00` | `—` | `0x621c00` |
| `FUN_0068c7f0` | `—` | `0x68c7f0` |
| `FUN_00736a76` | `—` | `0x736a76` |
| `FUN_006217d0` | `—` | `0x6217d0` |
| `FUN_00645370` | `—` | `0x645370` |
| `FUN_00620780` | `—` | `0x620780` |
| `FUN_004aedf0` | `—` | `0x4aedf0` |
| `FUN_00698f30` | `—` | `0x698f30` |
| `FUN_00660e60` | `—` | `0x660e60` |
| `FUN_006464f7` | `—` | `0x6464f7` |
| `FUN_005edfb7` | `—` | `0x5edfb7` |
| `FUN_01560bd0` | `—` | `0x1560bd0` |
| `FUN_00646070` | `—` | `0x646070` |
| `FUN_0063b8c0` | `—` | `0x63b8c0` |
| `FUN_0064b950` | `—` | `0x64b950` |
| `FUN_00698eb0` | `—` | `0x698eb0` |
| `FUN_0067a117` | `—` | `0x67a117` |
| `FUN_006331f0` | `—` | `0x6331f0` |
| `FUN_006479b0` | `—` | `0x6479b0` |
| `FUN_00634150` | `—` | `0x634150` |
| `FUN_006090e0` | `—` | `0x6090e0` |
| `FUN_00618370` | `—` | `0x618370` |
| `FUN_006483b0` | `—` | `0x6483b0` |
| `FUN_006666a0` | `—` | `0x6666a0` |
| `FUN_0068b997` | `—` | `0x68b997` |
| `FUN_004ac990` | `—` | `0x4ac990` |
| `FUN_005e7a60` | `—` | `0x5e7a60` |
| `FUN_0063c9d0` | `—` | `0x63c9d0` |
| `FUN_007112d0` | `—` | `0x7112d0` |
| `FUN_015692c0` | `—` | `0x15692c0` |
| `FUN_00653c10` | `—` | `0x653c10` |
| `FUN_004b18d7` | `—` | `0x4b18d7` |
| `FUN_0061de60` | `—` | `0x61de60` |
| `FUN_00620660` | `—` | `0x620660` |
| `FUN_004afdd0` | `—` | `0x4afdd0` |
| `FUN_006971b0` | `—` | `0x6971b0` |
| `FUN_00696df0` | `—` | `0x696df0` |
| `FUN_0061d0b0` | `—` | `0x61d0b0` |
| `FUN_00629630` | `—` | `0x629630` |
| `FUN_00661dc0` | `—` | `0x661dc0` |
| `FUN_00621f50` | `—` | `0x621f50` |
| `FUN_0052a012` | `—` | `0x52a012` |
| `FUN_004af130` | `—` | `0x4af130` |
| `FUN_0156e100` | `—` | `0x156e100` |
| `FUN_0065dc77` | `—` | `0x65dc77` |
| `FUN_0059f160` | `—` | `0x59f160` |
| `FUN_00644e20` | `—` | `0x644e20` |
| `FUN_00556b40` | `—` | `0x556b40` |
| `FUN_0066aa20` | `—` | `0x66aa20` |
| `FUN_00415320` | `—` | `0x415320` |
| `FUN_00622bc0` | `—` | `0x622bc0` |
| `FUN_0065f3b0` | `—` | `0x65f3b0` |
| `FUN_00649620` | `—` | `0x649620` |
| `FUN_0064b5d8` | `—` | `0x64b5d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a90` | `—` | `0x571a90` | `0x571bf0` | No | No |  |
| `FUN_00571a90` | `—` | `0x571a90` | `0x571c3b` | No | No |  |
| `FUN_00571a90` | `—` | `0x571a90` | `0x571c7e` | No | No |  |

## Reference Graph

**Incoming:** 416 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b1d86` | FUN_004b1d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef78a` | FUN_004ef680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52b7b0` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52b7e7` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52b839` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c417` | FUN_0050c360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c4d4` | FUN_0050c360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c573` | FUN_0050c360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c646` | FUN_0050c360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c6b0` | FUN_0050c360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c6ed` | FUN_0050c360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c729` | FUN_0050c360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c765` | FUN_0050c360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c7b1` | FUN_0050c360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527032` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41542d` | FUN_00415320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x415474` | FUN_00415320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528028` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a3d1` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52b018` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52b43a` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52b536` | FUN_0052b505 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b9ce` | FUN_0050b930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ba6b` | FUN_0050b930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50bb5b` | FUN_0050bab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50bbf8` | FUN_0050bab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50bc96` | FUN_0050bab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50bcbf` | FUN_0050bab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50bce8` | FUN_0050bab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50bd0d` | FUN_0050bab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515342` | FUN_0051520f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515a35` | FUN_0051520f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc760` | FUN_005bc533 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac264` | FUN_004ac1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7dcd` | FUN_004b7cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633eb3` | FUN_00633e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634071` | FUN_00634050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c3bc` | FUN_0063c340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f170` | FUN_0059f160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617e11` | FUN_00617e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717c0e` | FUN_00717970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c87e` | FUN_0050c7d5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653325` | FUN_006532d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6539f7` | FUN_006539a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a31f` | FUN_0050a285 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654244` | FUN_006541b7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af86d` | FUN_004af820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6af6` | FUN_005f6ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae015` | FUN_004adfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2424` | FUN_004b23d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef841` | FUN_004ef820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69143e` | FUN_006913a7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0618` | FUN_005e05b7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65508a` | FUN_00655020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654926` | FUN_00654840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a15c` | FUN_0067a117 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620ea8` | FUN_00620e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621c53` | FUN_00621c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b81e` | FUN_0063b7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b93f` | FUN_0063b8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a2bf` | FUN_0063a220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640478` | FUN_00640430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c4a5` | FUN_0065c430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bef6` | FUN_0068be70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621872` | FUN_006217d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1bad` | FUN_004b1b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad2b5` | FUN_004ad250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad2c1` | FUN_004ad250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad8e5` | FUN_004ad837 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afda8` | FUN_004afcf7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afdb4` | FUN_004afcf7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afe56` | FUN_004afdd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afe62` | FUN_004afdd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518a76` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5c8d` | FUN_004b5ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542913` | FUN_005428c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456992` | FUN_004567e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602860` | FUN_0060259d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62030a` | FUN_006202c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62068d` | FUN_00620660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6207e5` | FUN_00620780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622647` | FUN_006225f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63cc88` | FUN_0063cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c999` | FUN_0063c947 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64790c` | FUN_006478b7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647bc6` | FUN_006479b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653715` | FUN_006536b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b99e` | FUN_0065b930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ccda` | FUN_0065cc60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736b10` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736b30` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d804a` | FUN_006d7c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d81e7` | FUN_006d7c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d826b` | FUN_006d7c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1935` | FUN_004b18d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1941` | FUN_004b18d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696e53` | FUN_00696df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x681ef2` | FUN_00681e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ff31` | FUN_0065fed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156e1ae` | FUN_0156e100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632243` | FUN_006321f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66a196` | FUN_0066a100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63be23` | FUN_0063bdd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63bffc` | FUN_0063bf97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c292` | FUN_0063c240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6971fb` | FUN_006971b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661ac1` | FUN_00661a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66c775` | FUN_0066c720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660a7a` | FUN_00660a37 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661200` | FUN_006611b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6220de` | FUN_006220a7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b9cf` | FUN_0068b997 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63559d` | FUN_00635540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b8d2` | FUN_0066b897 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f442` | FUN_0061f3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694bdc` | FUN_00694b90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b381` | FUN_0063b320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b38d` | FUN_0063b320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b46e` | FUN_0063b430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a02c` | FUN_00539f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f61e3` | FUN_005f6190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c756` | FUN_0069c710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6602cc` | FUN_00660270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c299` | FUN_0069c240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c2a5` | FUN_0069c240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660ea7` | FUN_00660e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac694` | FUN_004ac610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7385ad` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73862a` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738644` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566121` | FUN_005660b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cb36` | FUN_0069caf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65fb2d` | FUN_0065fac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c60a` | FUN_0061c5e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc463` | FUN_006fc180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae1ed` | FUN_004ae1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42cb8b` | FUN_0042c740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aee3d` | FUN_004aedf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ca20` | FUN_0063c9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64703a` | FUN_00646fe7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647133` | FUN_006470e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b629` | FUN_0064b5d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b98a` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156dc4e` | FUN_0156dc10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b178e` | FUN_004b1740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b179a` | FUN_004b1740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d14ba` | FUN_006d13a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d15ec` | FUN_006d14d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d16c7` | FUN_006d16a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b21cd` | FUN_004b2190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ffdbe` | FUN_005ffa20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ffdd8` | FUN_005ffa20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ffeb8` | FUN_005ffe60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aeb1a` | FUN_004aeac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aeb22` | FUN_004aeac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae375` | FUN_004ae320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af3ac` | FUN_004af350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae747` | FUN_004ae6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae625` | FUN_004ae5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ad01` | FUN_0045ab10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cb9c` | FUN_0045ca76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461775` | FUN_00461170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a218` | FUN_0053a067 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a238` | FUN_0053a067 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7cd9` | FUN_005e7cc2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156f6f4` | FUN_0156f640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac13e` | FUN_004ac130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac3be` | FUN_004ac3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac8d2` | FUN_004ac840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aca21` | FUN_004ac990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4acd78` | FUN_004accf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4acf88` | FUN_004acf00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4adefd` | FUN_004adea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae9d3` | FUN_004ae990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae9db` | FUN_004ae990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aed14` | FUN_004aecd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af04d` | FUN_004af010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af16d` | FUN_004af130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af27d` | FUN_004af240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af6ad` | FUN_004af670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afb9d` | FUN_004afb50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0d4c` | FUN_004b0d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b14cd` | FUN_004b1490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1cfd` | FUN_004b1cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b20cd` | FUN_004b2080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b264d` | FUN_004b2600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6542ab` | FUN_00654290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad9d5` | FUN_004ad9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b074d` | FUN_004b0707 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b110d` | FUN_004b10c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dee85` | FUN_005dee40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5def03` | FUN_005deed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2a87` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2ae4` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2b3d` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7ad1` | FUN_005e7a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602266` | FUN_00602240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602292` | FUN_00602240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6083c1` | FUN_00608390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608416` | FUN_006083e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
