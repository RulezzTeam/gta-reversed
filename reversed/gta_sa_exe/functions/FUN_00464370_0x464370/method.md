# Function: `FUN_00464370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x464370` |
| **Signature** | `undefined FUN_00464370(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x464370\n0x464378"]
    BB1["Block 1\n0x46437e\n0x46438a"]
    BB2["Block 2\n0x464390\n0x4643a8"]
    BB3["Block 3\n0x464455\n0x464471"]
    BB4["Block 4\n0x464489\n0x464490"]
    BB5["Block 5\n0x4644ab\n0x4644bc"]
    BB6["Block 6\n0x464492\n0x4644a6"]
    BB7["Block 7\n0x464473\n0x464484"]
    BB8["Block 8\n0x4643f4\n0x464410"]
    BB9["Block 9\n0x46442c\n0x464433"]
    BB10["Block 10\n0x46443e\n0x46443e"]
    BB11["Block 11\n0x464435\n0x46443c"]
    BB12["Block 12\n0x464442\n0x464453"]
    BB13["Block 13\n0x464412\n0x464427"]
    BB14["Block 14\n0x4643cb\n0x4643d7"]
    BB15["Block 15\n0x4643da\n0x4643e2"]
    BB16["Block 16\n0x4644c1\n0x4644c1"]
    BB17["Block 17\n0x4643e8\n0x4643ef"]
    BB18["Block 18\n0x4644c5\n0x4644c7"]
    BB19["Block 19\n0x4643af\n0x4643c6"]
    BB20["Block 20\n0x4644c9\n0x4644cd"]
    BB21["Block 21\n0x4644d7\n0x4644d7"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"switch case"| BB19
    BB2 -->|"switch case"| BB14
    BB2 -->|"switch case"| BB20
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB15
    BB6 -->|"fallthrough"| BB15
    BB7 -->|"fallthrough"| BB15
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB20
    BB13 -->|"fallthrough"| BB20
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x464370 | 0x464378 | 0 | 2 |
| 1 | 0x46437e | 0x46438a | 1 | 1 |
| 2 | 0x464390 | 0x4643a8 | 2 | 5 |
| 3 | 0x464455 | 0x464471 | 1 | 2 |
| 4 | 0x464489 | 0x464490 | 1 | 2 |
| 5 | 0x4644ab | 0x4644bc | 1 | 1 |
| 6 | 0x464492 | 0x4644a6 | 1 | 1 |
| 7 | 0x464473 | 0x464484 | 1 | 1 |
| 8 | 0x4643f4 | 0x464410 | 1 | 2 |
| 9 | 0x46442c | 0x464433 | 1 | 2 |
| 10 | 0x46443e | 0x46443e | 1 | 1 |
| 11 | 0x464435 | 0x46443c | 1 | 1 |
| 12 | 0x464442 | 0x464453 | 2 | 1 |
| 13 | 0x464412 | 0x464427 | 1 | 1 |
| 14 | 0x4643cb | 0x4643d7 | 1 | 1 |
| 15 | 0x4643da | 0x4643e2 | 4 | 2 |
| 16 | 0x4644c1 | 0x4644c1 | 1 | 1 |
| 17 | 0x4643e8 | 0x4643ef | 1 | 1 |
| 18 | 0x4644c5 | 0x4644c7 | 2 | 1 |
| 19 | 0x4643af | 0x4643c6 | 1 | 1 |
| 20 | 0x4644c9 | 0x4644cd | 5 | 2 |
| 21 | 0x4644d7 | 0x4644d7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar7` | local | 3 |
| `puVar4` | local | 2 |
| `puVar5` | local | 1 |
| `puVar6` | local | 3 |
| `puVar9` | local | 3 |
| `uVar1` | local | 1 |
| `uVar10` | local | 3 |
| `uVar2` | local | 4 |
| `uVar8` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00464370["FUN_00464370"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_00464370
    caseD_3_caller["caseD_3"]
    caseD_3_caller --> FUN_00464370
    FUN_00477be5_caller["FUN_00477be5"]
    FUN_00477be5_caller --> FUN_00464370
    FUN_00467747_caller["FUN_00467747"]
    FUN_00467747_caller --> FUN_00464370
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_00464370
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |
| `caseD_3` | `switchD_004983d5` | `0x498c94` |
| `FUN_00477be5` | `—` | `0x477be5` |
| `FUN_00467747` | `—` | `0x467747` |
| `FUN_0048b590` | `—` | `0x48b590` |

## Reference Graph

**Incoming:** 220 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46b565` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b880` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b89a` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b986` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b9b9` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b9ec` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bb04` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bbad` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bbc7` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bc24` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46be03` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46be24` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bd59` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c043` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c112` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c13d` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c216` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c3f8` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c45c` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c486` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c4ab` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c73b` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c84e` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b7a9` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b8e8` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bb44` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bcba` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c159` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c736` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c9c8` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cb0a` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cb61` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497275` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49733d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4974f9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498c98` | switchD_004983d5::caseD_3 | switchD_004983d5 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497934` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497c1a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49837c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4988f4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498a14` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4983ea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498404` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49841e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498438` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498452` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49846c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498496` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4984b0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4984ca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4984e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4984fe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498518` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498532` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49854c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498566` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498580` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49859a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ceca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47649c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47658d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4765ff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4769e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477be9` | FUN_00477be5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d7ee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476bcb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48dbf3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476e5b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476ed6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484b6b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4776b0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484c4b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ebcf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477994` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477bc6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f3a7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f4a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485367` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f608` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f810` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48550a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e166` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e33c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46eb8b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ed8d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4669d1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d5ae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47dda0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d9d4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47dd5a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46959d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e180` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469745` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e316` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e34c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469895` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e3ad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4699af` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e3ef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e647` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469d97` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ea59` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46774e` | FUN_00467747 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46785b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46829d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467d9b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46821e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47abb0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470b20` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470c75` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470d9e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47aec3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470e4f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470ecd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47afc6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b16d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49412e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49414f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47124e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4942fd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494317` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495dd8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489677` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494464` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494495` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b4fd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489825` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b57b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494654` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49466f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49475b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489b47` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489c3c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b750` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471714` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47172e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494a62` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494dba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489da8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b96b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489ef9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489fdf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471d6e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471e00` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c220` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495da4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495ae8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c651` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c755` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cb35` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cc55` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cffc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d08a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a11d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a1db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a502` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a640` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fbbe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fed8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ff6f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48050d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480669` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4806e7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a3f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a7a0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a9ad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a9cf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48aa34` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ab05` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48af1f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b189` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b254` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48074d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480969` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48099e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4809f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480a43` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47235e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474bc8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474bfe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472998` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472a05` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472a93` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472c57` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472fac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472fc8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4754ac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4754f4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4755c4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475626` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475655` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473344` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47598a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4759b0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47378f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473825` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475b8a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475da5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473d97` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476082` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
