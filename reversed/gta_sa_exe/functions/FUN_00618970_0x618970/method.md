# Function: `FUN_00618970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x618970` |
| **Signature** | `undefined FUN_00618970(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x618970\n0x61899a"]
    BB1["Block 1\n0x61899c\n0x6189a4"]
    BB2["Block 2\n0x618b47\n0x618b59"]
    BB3["Block 3\n0x6189aa\n0x6189b1"]
    BB4["Block 4\n0x618b47\n0x618b59"]
    BB5["Block 5\n0x6189b7\n0x6189cb"]
    BB6["Block 6\n0x6189cd\n0x6189e1"]
    BB7["Block 7\n0x6189ec\n0x6189ec"]
    BB8["Block 8\n0x6189e3\n0x6189ea"]
    BB9["Block 9\n0x6189ee\n0x618a17"]
    BB10["Block 10\n0x618a19\n0x618a37"]
    BB11["Block 11\n0x618a47\n0x618a4b"]
    BB12["Block 12\n0x618a39\n0x618a45"]
    BB13["Block 13\n0x618a4f\n0x618a5a"]
    BB14["Block 14\n0x618ad7\n0x618aef"]
    BB15["Block 15\n0x618b33\n0x618b33"]
    BB16["Block 16\n0x618af1\n0x618b31"]
    BB17["Block 17\n0x618b35\n0x618b42"]
    BB18["Block 18\n0x618a5c\n0x618a66"]
    BB19["Block 19\n0x618a6c\n0x618a75"]
    BB20["Block 20\n0x618ac2\n0x618ac4"]
    BB21["Block 21\n0x618ac6\n0x618b59"]
    BB22["Block 22\n0x618a77\n0x618a79"]
    BB23["Block 23\n0x618a7b\n0x618a7b"]
    BB24["Block 24\n0x618a80\n0x618abd"]
    BB25["Block 25\n0x618b47\n0x618b59"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB25
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB25
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB25
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x618970 | 0x61899a | 0 | 2 |
| 1 | 0x61899c | 0x6189a4 | 1 | 2 |
| 2 | 0x618b47 | 0x618b59 | 1 | 0 |
| 3 | 0x6189aa | 0x6189b1 | 1 | 2 |
| 4 | 0x618b47 | 0x618b59 | 1 | 0 |
| 5 | 0x6189b7 | 0x6189cb | 2 | 2 |
| 6 | 0x6189cd | 0x6189e1 | 1 | 2 |
| 7 | 0x6189ec | 0x6189ec | 1 | 1 |
| 8 | 0x6189e3 | 0x6189ea | 1 | 1 |
| 9 | 0x6189ee | 0x618a17 | 2 | 1 |
| 10 | 0x618a19 | 0x618a37 | 2 | 2 |
| 11 | 0x618a47 | 0x618a4b | 1 | 1 |
| 12 | 0x618a39 | 0x618a45 | 1 | 1 |
| 13 | 0x618a4f | 0x618a5a | 2 | 2 |
| 14 | 0x618ad7 | 0x618aef | 1 | 2 |
| 15 | 0x618b33 | 0x618b33 | 1 | 1 |
| 16 | 0x618af1 | 0x618b31 | 1 | 1 |
| 17 | 0x618b35 | 0x618b42 | 2 | 1 |
| 18 | 0x618a5c | 0x618a66 | 1 | 2 |
| 19 | 0x618a6c | 0x618a75 | 1 | 2 |
| 20 | 0x618ac2 | 0x618ac4 | 1 | 2 |
| 21 | 0x618ac6 | 0x618b59 | 1 | 0 |
| 22 | 0x618a77 | 0x618a79 | 1 | 2 |
| 23 | 0x618a7b | 0x618a7b | 1 | 1 |
| 24 | 0x618a80 | 0x618abd | 3 | 1 |
| 25 | 0x618b47 | 0x618b59 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_4` | local | 19 |
| `iVar2` | local | 3 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 3 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `puStack_8` | local | 17 |
| `pvStack_c` | local | 18 |
| `uStack_10` | local | 3 |
| `uVar4` | local | 9 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_7 | uint |
| parameter | param_6 | undefined4 * |
| parameter | param_9 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_11 | char |
| parameter | param_10 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6188b0, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6337f0, 8) |
| call_arg | callee: (ram, 0x681b60, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x6339b0, 8) |
| call_arg | callee: (ram, 0x634050, 8) |
| call_arg | callee: (ram, 0x618280, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x633e00, 8) |
| call_arg | callee: (ram, 0x633940, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00618970["FUN_00618970"]
    FUN_004be7d0_caller["FUN_004be7d0"]
    FUN_004be7d0_caller --> FUN_00618970
    FUN_004b8ce0_caller["FUN_004b8ce0"]
    FUN_004b8ce0_caller --> FUN_00618970
    FUN_005fa550_caller["FUN_005fa550"]
    FUN_005fa550_caller --> FUN_00618970
    FUN_0061ed10_caller["FUN_0061ed10"]
    FUN_0061ed10_caller --> FUN_00618970
    FUN_0065c1e0_caller["FUN_0065c1e0"]
    FUN_0065c1e0_caller --> FUN_00618970
    FUN_004ac5a0_caller["FUN_004ac5a0"]
    FUN_004ac5a0_caller --> FUN_00618970
    FUN_006754d0_caller["FUN_006754d0"]
    FUN_006754d0_caller --> FUN_00618970
    FUN_00696f90_caller["FUN_00696f90"]
    FUN_00696f90_caller --> FUN_00618970
    FUN_004bdb80_caller["FUN_004bdb80"]
    FUN_004bdb80_caller --> FUN_00618970
    FUN_004b9aa0_caller["FUN_004b9aa0"]
    FUN_004b9aa0_caller --> FUN_00618970
    FUN_00640145_caller["FUN_00640145"]
    FUN_00640145_caller --> FUN_00618970
    FUN_004b9470_caller["FUN_004b9470"]
    FUN_004b9470_caller --> FUN_00618970
    FUN_004bf2b0_caller["FUN_004bf2b0"]
    FUN_004bf2b0_caller --> FUN_00618970
    FUN_00697840_caller["FUN_00697840"]
    FUN_00697840_caller --> FUN_00618970
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_00618970
    FUN_004c0bd0_caller["FUN_004c0bd0"]
    FUN_004c0bd0_caller --> FUN_00618970
    FUN_0063c500_caller["FUN_0063c500"]
    FUN_0063c500_caller --> FUN_00618970
    FUN_006188b0_callee["FUN_006188b0"]
    FUN_00618970 -->|"call"| FUN_006188b0_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00618970 -->|"call"| FUN_00681810_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00618970 -->|"call"| FUN_0061a5a0_callee
    FUN_006337f0_callee["FUN_006337f0"]
    FUN_00618970 -->|"call"| FUN_006337f0_callee
    FUN_00681b60_callee["FUN_00681b60"]
    FUN_00618970 -->|"call"| FUN_00681b60_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00618970 -->|"call"| FUN_00681810_callee
    FUN_006339b0_callee["FUN_006339b0"]
    FUN_00618970 -->|"call"| FUN_006339b0_callee
    FUN_00634050_callee["FUN_00634050"]
    FUN_00618970 -->|"call"| FUN_00634050_callee
    FUN_00618280_callee["FUN_00618280"]
    FUN_00618970 -->|"call"| FUN_00618280_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00618970 -->|"call"| FUN_0061a5a0_callee
    FUN_00633e00_callee["FUN_00633e00"]
    FUN_00618970 -->|"call"| FUN_00633e00_callee
    FUN_00633940_callee["FUN_00633940"]
    FUN_00618970 -->|"call"| FUN_00633940_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004be7d0` | `—` | `0x4be7d0` |
| `FUN_004b8ce0` | `—` | `0x4b8ce0` |
| `FUN_005fa550` | `—` | `0x5fa550` |
| `FUN_0061ed10` | `—` | `0x61ed10` |
| `FUN_0065c1e0` | `—` | `0x65c1e0` |
| `FUN_004ac5a0` | `—` | `0x4ac5a0` |
| `FUN_006754d0` | `—` | `0x6754d0` |
| `FUN_00696f90` | `—` | `0x696f90` |
| `FUN_004bdb80` | `—` | `0x4bdb80` |
| `FUN_004b9aa0` | `—` | `0x4b9aa0` |
| `FUN_00640145` | `—` | `0x640145` |
| `FUN_004b9470` | `—` | `0x4b9470` |
| `FUN_004bf2b0` | `—` | `0x4bf2b0` |
| `FUN_00697840` | `—` | `0x697840` |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_004c0bd0` | `—` | `0x4c0bd0` |
| `FUN_0063c500` | `—` | `0x63c500` |
| `FUN_00667ad0` | `—` | `0x667ad0` |
| `FUN_00667f20` | `—` | `0x667f20` |
| `FUN_0066a850` | `—` | `0x66a850` |
| `FUN_0043b9a0` | `—` | `0x43b9a0` |
| `FUN_0065b660` | `—` | `0x65b660` |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_005fa290` | `—` | `0x5fa290` |
| `FUN_00666780` | `—` | `0x666780` |
| `FUN_0066ab40` | `—` | `0x66ab40` |
| `FUN_0065a8f0` | `—` | `0x65a8f0` |
| `FUN_004bd6a0` | `—` | `0x4bd6a0` |
| `FUN_006d5490` | `—` | `0x6d5490` |
| `FUN_006020d0` | `—` | `0x6020d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006188b0` | `—` | `0x6188b0` | `0x61899d` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x6189c2` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6189cf` | No | No |  |
| `FUN_006337f0` | `—` | `0x6337f0` | `0x6189e5` | No | No |  |
| `FUN_00681b60` | `—` | `0x681b60` | `0x618a02` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x618a12` | No | No |  |
| `FUN_006339b0` | `—` | `0x6339b0` | `0x618a53` | No | No |  |
| `FUN_00634050` | `—` | `0x634050` | `0x618ab8` | No | No |  |
| `FUN_00618280` | `—` | `0x618280` | `0x618ad0` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x618ad9` | No | No |  |
| `FUN_00633e00` | `—` | `0x633e00` | `0x618b2c` | No | No |  |
| `FUN_00633940` | `—` | `0x633940` | `0x618b42` | No | No |  |

## Reference Graph

**Incoming:** 76 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ac5dd` | FUN_004ac5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac5f9` | FUN_004ac5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523dd4` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bda19` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bdad2` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bdd8d` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be165` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be250` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be2cf` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be457` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be542` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be68c` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be785` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bea63` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4beb57` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bedd6` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4beec6` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf11d` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8e2f` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8e8d` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9017` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9162` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9216` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b927d` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf7af` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b95b3` | FUN_004b9470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c0ec1` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c152d` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1562` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9b36` | FUN_004b9aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa4f0` | FUN_005fa290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa7bd` | FUN_005fa550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602228` | FUN_006020d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6401fd` | FUN_00640145 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6402c7` | FUN_00640145 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c62e` | FUN_0063c500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a959` | FUN_0065a8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b79e` | FUN_0065b660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c2be` | FUN_0065c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666801` | FUN_00666780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6669af` | FUN_00666780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66acf5` | FUN_0066ab40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6755da` | FUN_006754d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68724c` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6978e1` | FUN_00697840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6970bd` | FUN_00696f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5534` | FUN_006d5490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d55b0` | FUN_006d5490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497119` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af64e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61eedc` | FUN_0061ed10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f0ae` | FUN_0061ed10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f1a7` | FUN_0061ed10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f25f` | FUN_0061ed10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634662` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637cc6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bb5b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c763` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6606d5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660712` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660d20` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662615` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662ff5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667c84` | FUN_00667ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663a7c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66804e` | FUN_00667f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66c973` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66aa05` | FUN_0066a850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677283` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684c7e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684cdc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494559` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fe7b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ff8a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b9f0` | FUN_0043b9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ba17` | FUN_0043b9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
