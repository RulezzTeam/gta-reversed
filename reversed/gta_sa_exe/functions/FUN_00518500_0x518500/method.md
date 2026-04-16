# Function: `FUN_00518500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x518500` |
| **Signature** | `undefined FUN_00518500(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 110 | **Edges:** 171

```mermaid
flowchart TD
    BB0["Block 0\n0x518500\n0x518511"]
    BB1["Block 1\n0x518515\n0x518515"]
    BB2["Block 2\n0x518515\n0x518515"]
    BB3["Block 3\n0x518517\n0x518531"]
    BB4["Block 4\n0x518b45\n0x518b4e"]
    BB5["Block 5\n0x518b50\n0x518b6d"]
    BB6["Block 6\n0x518b6f\n0x518b84"]
    BB7["Block 7\n0x518b86\n0x518b96"]
    BB8["Block 8\n0x518b99\n0x518baf"]
    BB9["Block 9\n0x518bb0\n0x518bbd"]
    BB10["Block 10\n0x518bdb\n0x518bdd"]
    BB11["Block 11\n0x51921d\n0x519226"]
    BB12["Block 12\n0x518be3\n0x518beb"]
    BB13["Block 13\n0x518bed\n0x518bf6"]
    BB14["Block 14\n0x518c1b\n0x518c20"]
    BB15["Block 15\n0x518c27\n0x518c27"]
    BB16["Block 16\n0x518c22\n0x518c25"]
    BB17["Block 17\n0x518c2a\n0x518c3a"]
    BB18["Block 18\n0x518bc8\n0x518bd9"]
    BB19["Block 19\n0x518c3e\n0x518c41"]
    BB20["Block 20\n0x518c91\n0x518c94"]
    BB21["Block 21\n0x518c9a\n0x518c9d"]
    BB22["Block 22\n0x518ec7\n0x518eca"]
    BB23["Block 23\n0x518ed0\n0x519077"]
    BB24["Block 24\n0x519079\n0x5190d1"]
    BB25["Block 25\n0x518ca3\n0x518d54"]
    BB26["Block 26\n0x518d56\n0x518d59"]
    BB27["Block 27\n0x518d5b\n0x518d81"]
    BB28["Block 28\n0x518d85\n0x518dff"]
    BB29["Block 29\n0x518e05\n0x518e69"]
    BB30["Block 30\n0x518e6b\n0x518e6e"]
    BB31["Block 31\n0x518eae\n0x518ec2"]
    BB32["Block 32\n0x518e70\n0x518e99"]
    BB33["Block 33\n0x518e9f\n0x518ea9"]
    BB34["Block 34\n0x518c43\n0x518c4a"]
    BB35["Block 35\n0x518c50\n0x518c82"]
    BB36["Block 36\n0x518c88\n0x518c8c"]
    BB37["Block 37\n0x5190d5\n0x5190d7"]
    BB38["Block 38\n0x51911d\n0x51921c"]
    BB39["Block 39\n0x5190d9\n0x51911a"]
    BB40["Block 40\n0x518537\n0x51854a"]
    BB41["Block 41\n0x518605\n0x518607"]
    BB42["Block 42\n0x51921d\n0x519226"]
    BB43["Block 43\n0x51860d\n0x518615"]
    BB44["Block 44\n0x518617\n0x51861e"]
    BB45["Block 45\n0x51863c\n0x518647"]
    BB46["Block 46\n0x51864e\n0x51864e"]
    BB47["Block 47\n0x518649\n0x51864c"]
    BB48["Block 48\n0x518651\n0x518661"]
    BB49["Block 49\n0x518620\n0x51863a"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB40
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB18
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB42
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB34
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB39
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB39
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB38
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB39
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB38
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB38
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB40 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB49
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    MORE["... 60 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x518500 | 0x518511 | 0 | 1 |
| 1 | 0x518515 | 0x518515 | 2 | 2 |
| 2 | 0x518515 | 0x518515 | 1 | 1 |
| 3 | 0x518517 | 0x518531 | 1 | 2 |
| 4 | 0x518b45 | 0x518b4e | 1 | 2 |
| 5 | 0x518b50 | 0x518b6d | 1 | 2 |
| 6 | 0x518b6f | 0x518b84 | 1 | 2 |
| 7 | 0x518b86 | 0x518b96 | 1 | 1 |
| 8 | 0x518b99 | 0x518baf | 3 | 0 |
| 9 | 0x518bb0 | 0x518bbd | 1 | 2 |
| 10 | 0x518bdb | 0x518bdd | 1 | 2 |
| 11 | 0x51921d | 0x519226 | 1 | 0 |
| 12 | 0x518be3 | 0x518beb | 1 | 2 |
| 13 | 0x518bed | 0x518bf6 | 1 | 2 |
| 14 | 0x518c1b | 0x518c20 | 2 | 2 |
| 15 | 0x518c27 | 0x518c27 | 1 | 1 |
| 16 | 0x518c22 | 0x518c25 | 1 | 1 |
| 17 | 0x518c2a | 0x518c3a | 2 | 1 |
| 18 | 0x518bc8 | 0x518bd9 | 2 | 1 |
| 19 | 0x518c3e | 0x518c41 | 2 | 2 |
| 20 | 0x518c91 | 0x518c94 | 1 | 2 |
| 21 | 0x518c9a | 0x518c9d | 1 | 2 |
| 22 | 0x518ec7 | 0x518eca | 2 | 2 |
| 23 | 0x518ed0 | 0x519077 | 1 | 2 |
| 24 | 0x519079 | 0x5190d1 | 1 | 1 |
| 25 | 0x518ca3 | 0x518d54 | 1 | 2 |
| 26 | 0x518d56 | 0x518d59 | 1 | 2 |
| 27 | 0x518d5b | 0x518d81 | 2 | 1 |
| 28 | 0x518d85 | 0x518dff | 2 | 2 |
| 29 | 0x518e05 | 0x518e69 | 1 | 2 |
| 30 | 0x518e6b | 0x518e6e | 1 | 2 |
| 31 | 0x518eae | 0x518ec2 | 2 | 1 |
| 32 | 0x518e70 | 0x518e99 | 1 | 2 |
| 33 | 0x518e9f | 0x518ea9 | 1 | 1 |
| 34 | 0x518c43 | 0x518c4a | 1 | 2 |
| 35 | 0x518c50 | 0x518c82 | 1 | 2 |
| 36 | 0x518c88 | 0x518c8c | 1 | 1 |
| 37 | 0x5190d5 | 0x5190d7 | 2 | 2 |
| 38 | 0x51911d | 0x51921c | 5 | 0 |
| 39 | 0x5190d9 | 0x51911a | 5 | 0 |
| 40 | 0x518537 | 0x51854a | 1 | 2 |
| 41 | 0x518605 | 0x518607 | 1 | 2 |
| 42 | 0x51921d | 0x519226 | 1 | 0 |
| 43 | 0x51860d | 0x518615 | 1 | 2 |
| 44 | 0x518617 | 0x51861e | 1 | 2 |
| 45 | 0x51863c | 0x518647 | 2 | 2 |
| 46 | 0x51864e | 0x51864e | 1 | 1 |
| 47 | 0x518649 | 0x51864c | 1 | 1 |
| 48 | 0x518651 | 0x518661 | 2 | 1 |
| 49 | 0x518620 | 0x51863a | 1 | 1 |
| 50 | 0x518665 | 0x518671 | 2 | 2 |
| 51 | 0x518673 | 0x518688 | 1 | 2 |
| 52 | 0x51868a | 0x5186a3 | 1 | 2 |
| 53 | 0x5186a5 | 0x5186c3 | 1 | 2 |
| 54 | 0x5186c5 | 0x5186e2 | 1 | 1 |
| 55 | 0x5186e4 | 0x5186e4 | 4 | 1 |
| 56 | 0x518550 | 0x518572 | 1 | 2 |
| 57 | 0x518574 | 0x518589 | 1 | 2 |
| 58 | 0x51858b | 0x5185a4 | 1 | 2 |
| 59 | 0x5185a6 | 0x5185c4 | 1 | 2 |
| 60 | 0x5185f0 | 0x518600 | 4 | 1 |
| 61 | 0x5186ec | 0x5186f4 | 2 | 1 |
| 62 | 0x5185c6 | 0x5185eb | 1 | 1 |
| 63 | 0x5186fc | 0x518703 | 3 | 2 |
| 64 | 0x518705 | 0x518721 | 1 | 1 |
| 65 | 0x518724 | 0x518731 | 2 | 1 |
| 66 | 0x518731 | 0x518731 | 2 | 2 |
| 67 | 0x518850 | 0x518853 | 1 | 2 |
| 68 | 0x518859 | 0x51885f | 1 | 2 |
| 69 | 0x518865 | 0x518879 | 1 | 5 |
| 70 | 0x518a3e | 0x518a52 | 1 | 1 |
| 71 | 0x518987 | 0x518989 | 1 | 2 |
| 72 | 0x51898b | 0x5189b0 | 1 | 1 |
| 73 | 0x5189b5 | 0x5189b7 | 1 | 2 |
| 74 | 0x5189bd | 0x5189d0 | 1 | 1 |
| 75 | 0x5189d2 | 0x5189db | 2 | 2 |
| 76 | 0x5189dd | 0x5189f2 | 1 | 2 |
| 77 | 0x5189f4 | 0x518a03 | 1 | 2 |
| 78 | 0x518a05 | 0x518a24 | 1 | 2 |
| 79 | 0x518a26 | 0x518a2a | 4 | 2 |
| 80 | 0x5188d1 | 0x5188d3 | 1 | 2 |
| 81 | 0x5188d5 | 0x5188f9 | 1 | 1 |
| 82 | 0x5188fe | 0x518900 | 1 | 2 |
| 83 | 0x518906 | 0x51891b | 1 | 1 |
| 84 | 0x518920 | 0x518929 | 2 | 2 |
| 85 | 0x51892b | 0x518940 | 1 | 2 |
| 86 | 0x518942 | 0x518951 | 1 | 2 |
| 87 | 0x518953 | 0x518972 | 1 | 2 |
| 88 | 0x518978 | 0x51897c | 4 | 2 |
| 89 | 0x518880 | 0x51888d | 1 | 2 |
| 90 | 0x51888f | 0x51888f | 1 | 1 |
| 91 | 0x518895 | 0x5188a7 | 2 | 2 |
| 92 | 0x5188ad | 0x5188d0 | 1 | 0 |
| 93 | 0x518a5b | 0x518a61 | 11 | 2 |
| 94 | 0x518a67 | 0x518a6f | 1 | 2 |
| 95 | 0x518a71 | 0x518a76 | 1 | 1 |
| 96 | 0x518a7b | 0x518a8b | 2 | 2 |
| 97 | 0x518a91 | 0x518ab9 | 1 | 2 |
| 98 | 0x518ac7 | 0x518ad6 | 1 | 2 |
| 99 | 0x518ae4 | 0x518af3 | 1 | 2 |
| 100 | 0x518b01 | 0x518b10 | 1 | 2 |
| 101 | 0x518b1e | 0x518b28 | 1 | 1 |
| 102 | 0x518b12 | 0x518b1c | 1 | 1 |
| 103 | 0x518af5 | 0x518aff | 1 | 1 |
| 104 | 0x518ad8 | 0x518ae2 | 1 | 1 |
| 105 | 0x518abb | 0x518ac5 | 1 | 1 |
| 106 | 0x518b33 | 0x518b3a | 7 | 1 |
| 107 | 0x518737 | 0x518834 | 3 | 2 |
| 108 | 0x51883a | 0x518847 | 1 | 0 |
| 109 | 0x519111 | 0x51911a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_18` | local | 34 |
| `bVar3` | local | 2 |
| `cStack_65` | local | 81 |
| `cVar4` | local | 5 |
| `fStack_10` | local | 59 |
| `fStack_1c` | local | 15 |
| `fStack_20` | local | 11 |
| `fStack_24` | local | 8 |
| `fStack_28` | local | 32 |
| `fStack_2c` | local | 32 |
| `fStack_30` | local | 33 |
| `fStack_34` | local | 34 |
| `fStack_38` | local | 34 |
| `fStack_3c` | local | 34 |
| `fStack_40` | local | 70 |
| `fStack_44` | local | 70 |
| `fStack_48` | local | 70 |
| `fStack_4c` | local | 73 |
| `fStack_50` | local | 69 |
| `fStack_54` | local | 69 |
| `fVar13` | local | 1 |
| `fVar2` | local | 2 |
| `iStack_58` | local | 49 |
| `iStack_5c` | local | 53 |
| `iStack_60` | local | 46 |
| `iStack_64` | local | 83 |
| `iVar12` | local | 13 |
| `iVar5` | local | 11 |
| `iVar6` | local | 18 |
| `iVar9` | local | 27 |
| `in_ECX` | local | 1 |
| `pfVar10` | local | 12 |
| `piVar11` | local | 3 |
| `puVar1` | local | 2 |
| `puVar8` | local | 2 |
| `uStack_8` | local | 49 |
| `uStack_c` | local | 45 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69f2b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x514030, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00518500["FUN_00518500"]
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_00518500
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_00518500 -->|"call"| FUN_005e4280_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00518500 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00518500 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00518500 -->|"call"| FUN_0056e210_callee
    _rand_callee["_rand"]
    FUN_00518500 -->|"call"| _rand_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00518500 -->|"call"| FUN_005df8f0_callee
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_00518500 -->|"call"| FUN_005e4280_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00518500 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00518500 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00518500 -->|"call"| FUN_0056e210_callee
    _rand_callee["_rand"]
    FUN_00518500 -->|"call"| _rand_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00518500 -->|"call"| FUN_006a0050_callee
    FUN_0069f2b0_callee["FUN_0069f2b0"]
    FUN_00518500 -->|"call"| FUN_0069f2b0_callee
    FUN_00514030_callee["FUN_00514030"]
    FUN_00518500 -->|"call"| FUN_00514030_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00518500 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00518500 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00518500 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526fc0` | `—` | `0x526fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x518561` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x518568` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x518576` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x51858d` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5185a6` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x518617` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x518635` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x518667` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x518675` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x51868c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5186a5` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x51870f` | No | No |  |
| `FUN_0069f2b0` | `—` | `0x69f2b0` | `0x51871c` | No | No |  |
| `FUN_00514030` | `—` | `0x514030` | `0x518776` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5187b9` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x5187f9` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x518805` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x518815` | No | No |  |
| `FUN_00512ef0` | `—` | `0x512ef0` | `0x5188a0` | No | No |  |
| `FUN_00515d80` | `—` | `0x515d80` | `0x5188e8` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x518939` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x518947` | No | No |  |
| `FUN_00515d80` | `—` | `0x515d80` | `0x518967` | No | No |  |
| `FUN_00516010` | `—` | `0x516010` | `0x51899f` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x5189eb` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5189f9` | No | No |  |
| `FUN_00515d80` | `—` | `0x515d80` | `0x518a19` | No | No |  |
| `FUN_005161a0` | `—` | `0x5161a0` | `0x518a52` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x518a76` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x518a91` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x518b63` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x518b71` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x518b88` | No | No |  |
| `FUN_00512ef0` | `—` | `0x512ef0` | `0x518b9e` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x518bc8` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x518bef` | No | No |  |
| `FUN_00515d80` | `—` | `0x515d80` | `0x518c5e` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x518cfb` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x518d3b` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x518d47` | No | No |  |
| `FUN_00569e20` | `—` | `0x569e20` | `0x518df5` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x518e8b` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x518f34` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x518f66` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x518f72` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x518ff7` | No | No |  |
| `FUN_00569e20` | `—` | `0x569e20` | `0x51906d` | No | No |  |
| `FUN_00514030` | `—` | `0x514030` | `0x51910c` | No | No |  |
| `FUN_00514030` | `—` | `0x514030` | `0x51915c` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51919f` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x5191df` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5191eb` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x5191fb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x527bd9` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
