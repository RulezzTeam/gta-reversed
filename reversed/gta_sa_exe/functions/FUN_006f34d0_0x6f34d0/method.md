# Function: `FUN_006f34d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f34d0` |
| **Signature** | `undefined FUN_006f34d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 112 | **Edges:** 174

```mermaid
flowchart TD
    BB0["Block 0\n0x6f34d0\n0x6f34fa"]
    BB1["Block 1\n0x6f34fc\n0x6f34fe"]
    BB2["Block 2\n0x6f3500\n0x6f3500"]
    BB3["Block 3\n0x6f3505\n0x6f3513"]
    BB4["Block 4\n0x6f3515\n0x6f3520"]
    BB5["Block 5\n0x6f3526\n0x6f3526"]
    BB6["Block 6\n0x6f3522\n0x6f3524"]
    BB7["Block 7\n0x6f3528\n0x6f3528"]
    BB8["Block 8\n0x6f3e45\n0x6f3e5a"]
    BB9["Block 9\n0x6f352e\n0x6f3534"]
    BB10["Block 10\n0x6f35f9\n0x6f3606"]
    BB11["Block 11\n0x6f3608\n0x6f3624"]
    BB12["Block 12\n0x6f3626\n0x6f3632"]
    BB13["Block 13\n0x6f353a\n0x6f353e"]
    BB14["Block 14\n0x6f3540\n0x6f3553"]
    BB15["Block 15\n0x6f355f\n0x6f3590"]
    BB16["Block 16\n0x6f3e45\n0x6f3e5a"]
    BB17["Block 17\n0x6f3596\n0x6f35a0"]
    BB18["Block 18\n0x6f3e45\n0x6f3e5a"]
    BB19["Block 19\n0x6f35a6\n0x6f35ab"]
    BB20["Block 20\n0x6f35ad\n0x6f35be"]
    BB21["Block 21\n0x6f3e45\n0x6f3e5a"]
    BB22["Block 22\n0x6f35c4\n0x6f35cf"]
    BB23["Block 23\n0x6f3555\n0x6f355d"]
    BB24["Block 24\n0x6f35d3\n0x6f35dd"]
    BB25["Block 25\n0x6f35df\n0x6f35f8"]
    BB26["Block 26\n0x6f3635\n0x6f3641"]
    BB27["Block 27\n0x6f3e45\n0x6f3e5a"]
    BB28["Block 28\n0x6f3647\n0x6f364d"]
    BB29["Block 29\n0x6f364f\n0x6f3652"]
    BB30["Block 30\n0x6f3654\n0x6f365b"]
    BB31["Block 31\n0x6f3e45\n0x6f3e5a"]
    BB32["Block 32\n0x6f3661\n0x6f366c"]
    BB33["Block 33\n0x6f3672\n0x6f3678"]
    BB34["Block 34\n0x6f367e\n0x6f3684"]
    BB35["Block 35\n0x6f368a\n0x6f3690"]
    BB36["Block 36\n0x6f3990\n0x6f399d"]
    BB37["Block 37\n0x6f3a26\n0x6f3a44"]
    BB38["Block 38\n0x6f3a46\n0x6f3a5d"]
    BB39["Block 39\n0x6f39a3\n0x6f39a4"]
    BB40["Block 40\n0x6f39ed\n0x6f3a0b"]
    BB41["Block 41\n0x6f3a0d\n0x6f3a24"]
    BB42["Block 42\n0x6f39a6\n0x6f39a7"]
    BB43["Block 43\n0x6f39ad\n0x6f39cb"]
    BB44["Block 44\n0x6f3a5f\n0x6f3a6e"]
    BB45["Block 45\n0x6f39d1\n0x6f39e8"]
    BB46["Block 46\n0x6f3a74\n0x6f3a95"]
    BB47["Block 47\n0x6f3a97\n0x6f3ace"]
    BB48["Block 48\n0x6f3ad1\n0x6f3ad1"]
    BB49["Block 49\n0x6f3696\n0x6f36df"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB25
    BB11 -->|"branch false"| BB26
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB26
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB17 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB36
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB36
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB49
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB44
    BB38 -->|"fallthrough"| BB46
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB44
    BB41 -->|"fallthrough"| BB46
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    MORE["... 62 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f34d0 | 0x6f34fa | 0 | 2 |
| 1 | 0x6f34fc | 0x6f34fe | 1 | 2 |
| 2 | 0x6f3500 | 0x6f3500 | 2 | 1 |
| 3 | 0x6f3505 | 0x6f3513 | 2 | 2 |
| 4 | 0x6f3515 | 0x6f3520 | 1 | 2 |
| 5 | 0x6f3526 | 0x6f3526 | 1 | 1 |
| 6 | 0x6f3522 | 0x6f3524 | 1 | 1 |
| 7 | 0x6f3528 | 0x6f3528 | 2 | 2 |
| 8 | 0x6f3e45 | 0x6f3e5a | 1 | 0 |
| 9 | 0x6f352e | 0x6f3534 | 2 | 2 |
| 10 | 0x6f35f9 | 0x6f3606 | 1 | 2 |
| 11 | 0x6f3608 | 0x6f3624 | 1 | 2 |
| 12 | 0x6f3626 | 0x6f3632 | 1 | 1 |
| 13 | 0x6f353a | 0x6f353e | 1 | 2 |
| 14 | 0x6f3540 | 0x6f3553 | 1 | 2 |
| 15 | 0x6f355f | 0x6f3590 | 2 | 2 |
| 16 | 0x6f3e45 | 0x6f3e5a | 1 | 0 |
| 17 | 0x6f3596 | 0x6f35a0 | 1 | 2 |
| 18 | 0x6f3e45 | 0x6f3e5a | 1 | 0 |
| 19 | 0x6f35a6 | 0x6f35ab | 1 | 2 |
| 20 | 0x6f35ad | 0x6f35be | 1 | 2 |
| 21 | 0x6f3e45 | 0x6f3e5a | 1 | 0 |
| 22 | 0x6f35c4 | 0x6f35cf | 2 | 1 |
| 23 | 0x6f3555 | 0x6f355d | 1 | 1 |
| 24 | 0x6f35d3 | 0x6f35dd | 2 | 2 |
| 25 | 0x6f35df | 0x6f35f8 | 2 | 0 |
| 26 | 0x6f3635 | 0x6f3641 | 3 | 2 |
| 27 | 0x6f3e45 | 0x6f3e5a | 1 | 0 |
| 28 | 0x6f3647 | 0x6f364d | 1 | 2 |
| 29 | 0x6f364f | 0x6f3652 | 1 | 2 |
| 30 | 0x6f3654 | 0x6f365b | 1 | 2 |
| 31 | 0x6f3e45 | 0x6f3e5a | 1 | 0 |
| 32 | 0x6f3661 | 0x6f366c | 3 | 2 |
| 33 | 0x6f3672 | 0x6f3678 | 1 | 2 |
| 34 | 0x6f367e | 0x6f3684 | 1 | 2 |
| 35 | 0x6f368a | 0x6f3690 | 1 | 2 |
| 36 | 0x6f3990 | 0x6f399d | 4 | 2 |
| 37 | 0x6f3a26 | 0x6f3a44 | 1 | 2 |
| 38 | 0x6f3a46 | 0x6f3a5d | 1 | 1 |
| 39 | 0x6f39a3 | 0x6f39a4 | 1 | 2 |
| 40 | 0x6f39ed | 0x6f3a0b | 1 | 2 |
| 41 | 0x6f3a0d | 0x6f3a24 | 1 | 1 |
| 42 | 0x6f39a6 | 0x6f39a7 | 1 | 2 |
| 43 | 0x6f39ad | 0x6f39cb | 1 | 2 |
| 44 | 0x6f3a5f | 0x6f3a6e | 3 | 1 |
| 45 | 0x6f39d1 | 0x6f39e8 | 1 | 1 |
| 46 | 0x6f3a74 | 0x6f3a95 | 5 | 2 |
| 47 | 0x6f3a97 | 0x6f3ace | 1 | 1 |
| 48 | 0x6f3ad1 | 0x6f3ad1 | 2 | 1 |
| 49 | 0x6f3696 | 0x6f36df | 1 | 2 |
| 50 | 0x6f36ed | 0x6f36f3 | 1 | 1 |
| 51 | 0x6f36e1 | 0x6f36eb | 1 | 1 |
| 52 | 0x6f36f7 | 0x6f3723 | 2 | 2 |
| 53 | 0x6f3e45 | 0x6f3e5a | 1 | 0 |
| 54 | 0x6f3729 | 0x6f3751 | 1 | 2 |
| 55 | 0x6f3753 | 0x6f375f | 1 | 2 |
| 56 | 0x6f3761 | 0x6f3766 | 1 | 1 |
| 57 | 0x6f376b | 0x6f377e | 3 | 9 |
| 58 | 0x6f38c7 | 0x6f38e5 | 1 | 2 |
| 59 | 0x6f38e7 | 0x6f38f1 | 1 | 1 |
| 60 | 0x6f3883 | 0x6f38a1 | 1 | 2 |
| 61 | 0x6f38a3 | 0x6f38b4 | 1 | 1 |
| 62 | 0x6f384d | 0x6f386b | 1 | 2 |
| 63 | 0x6f38b9 | 0x6f38c2 | 2 | 1 |
| 64 | 0x6f386d | 0x6f387e | 1 | 1 |
| 65 | 0x6f38f3 | 0x6f390d | 1 | 2 |
| 66 | 0x6f390f | 0x6f3919 | 1 | 1 |
| 67 | 0x6f391b | 0x6f3939 | 1 | 2 |
| 68 | 0x6f393b | 0x6f3947 | 1 | 1 |
| 69 | 0x6f381a | 0x6f3838 | 1 | 2 |
| 70 | 0x6f383e | 0x6f3848 | 1 | 1 |
| 71 | 0x6f37eb | 0x6f3805 | 1 | 2 |
| 72 | 0x6f380b | 0x6f3815 | 1 | 1 |
| 73 | 0x6f37b8 | 0x6f37d6 | 1 | 2 |
| 74 | 0x6f37dc | 0x6f37e6 | 1 | 1 |
| 75 | 0x6f3785 | 0x6f37a3 | 1 | 2 |
| 76 | 0x6f37a9 | 0x6f37b3 | 1 | 1 |
| 77 | 0x6f3949 | 0x6f3949 | 7 | 1 |
| 78 | 0x6f394b | 0x6f398b | 11 | 1 |
| 79 | 0x6f3ada | 0x6f3b8e | 2 | 2 |
| 80 | 0x6f3b94 | 0x6f3b9c | 1 | 2 |
| 81 | 0x6f3b9e | 0x6f3ba2 | 1 | 2 |
| 82 | 0x6f3ba8 | 0x6f3bad | 2 | 2 |
| 83 | 0x6f3bb4 | 0x6f3bb4 | 1 | 1 |
| 84 | 0x6f3baf | 0x6f3bb2 | 1 | 1 |
| 85 | 0x6f3bb7 | 0x6f3bf4 | 2 | 2 |
| 86 | 0x6f3bfa | 0x6f3c12 | 1 | 2 |
| 87 | 0x6f3c14 | 0x6f3c2d | 1 | 2 |
| 88 | 0x6f3c2f | 0x6f3c84 | 1 | 1 |
| 89 | 0x6f3c8b | 0x6f3c97 | 6 | 2 |
| 90 | 0x6f3c99 | 0x6f3ca8 | 1 | 1 |
| 91 | 0x6f3cab | 0x6f3cb1 | 2 | 2 |
| 92 | 0x6f3cb7 | 0x6f3cba | 1 | 2 |
| 93 | 0x6f3cc0 | 0x6f3cc7 | 1 | 2 |
| 94 | 0x6f3ccd | 0x6f3cd5 | 1 | 2 |
| 95 | 0x6f3cd7 | 0x6f3cd7 | 1 | 1 |
| 96 | 0x6f3cda | 0x6f3d0f | 2 | 2 |
| 97 | 0x6f3d11 | 0x6f3d18 | 1 | 2 |
| 98 | 0x6f3d1a | 0x6f3d35 | 1 | 1 |
| 99 | 0x6f3d3f | 0x6f3d76 | 2 | 1 |
| 100 | 0x6f3d7b | 0x6f3d8d | 5 | 2 |
| 101 | 0x6f3d8f | 0x6f3d8f | 1 | 1 |
| 102 | 0x6f3d98 | 0x6f3daa | 2 | 2 |
| 103 | 0x6f3dac | 0x6f3dac | 1 | 1 |
| 104 | 0x6f3db6 | 0x6f3dbb | 2 | 2 |
| 105 | 0x6f3dbd | 0x6f3dc1 | 1 | 2 |
| 106 | 0x6f3dd4 | 0x6f3dd8 | 2 | 2 |
| 107 | 0x6f3dda | 0x6f3de9 | 1 | 1 |
| 108 | 0x6f3dc3 | 0x6f3dd2 | 1 | 1 |
| 109 | 0x6f3dec | 0x6f3e32 | 3 | 2 |
| 110 | 0x6f3e34 | 0x6f3e35 | 1 | 1 |
| 111 | 0x6f3e39 | 0x6f3e5a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_68` | local | 13 |
| `afStack_54` | local | 72 |
| `bVar12` | local | 3 |
| `cVar4` | local | 4 |
| `fStack_30` | local | 12 |
| `fStack_58` | local | 69 |
| `fStack_5c` | local | 69 |
| `fStack_74` | local | 54 |
| `fStack_78` | local | 66 |
| `fVar13` | local | 2 |
| `fVar14` | local | 1 |
| `fVar5` | local | 11 |
| `iVar10` | local | 1 |
| `iVar11` | local | 13 |
| `iVar8` | local | 1 |
| `in_ECX` | local | 1 |
| `piStack_6c` | local | 64 |
| `piVar6` | local | 22 |
| `piVar7` | local | 6 |
| `puStack_8` | local | 68 |
| `pvStack_c` | local | 69 |
| `sVar1` | local | 1 |
| `uStack_13` | local | 37 |
| `uStack_4` | local | 81 |
| `uStack_7c` | local | 3 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar9` | local | 2 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x572400, 8) |
| call_arg | callee: (ram, 0x611c50, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x100006ea, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6f32e0, 8) |
| global_write | addr: (unique, 0x100006fe, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6f32e0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4c5a70, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (ram, 0x6f2d30, 8) |
| call_arg | callee: (ram, 0x4c8980, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6c8d60, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6ce370, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6c4190, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6c8e20, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6bf430, 8) |
| global_write | addr: (unique, 0x10000780, 4) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6bf820, 8) |
| global_write | addr: (unique, 0x10000770, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006f34d0["FUN_006f34d0"]
    FUN_006f3e90_caller["FUN_006f3e90"]
    FUN_006f3e90_caller --> FUN_006f34d0
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_006f34d0 -->|"call"| FUN_0056e010_callee
    FUN_00572400_callee["FUN_00572400"]
    FUN_006f34d0 -->|"call"| FUN_00572400_callee
    FUN_00611c50_callee["FUN_00611c50"]
    FUN_006f34d0 -->|"call"| FUN_00611c50_callee
    FUN_006f32e0_callee["FUN_006f32e0"]
    FUN_006f34d0 -->|"call"| FUN_006f32e0_callee
    FUN_006f32e0_callee["FUN_006f32e0"]
    FUN_006f34d0 -->|"call"| FUN_006f32e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_006f34d0 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_006f34d0 -->|"call"| FUN_004087e0_callee
    FUN_004c5a70_callee["FUN_004c5a70"]
    FUN_006f34d0 -->|"call"| FUN_004c5a70_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_006f34d0 -->|"call"| FUN_005674e0_callee
    FUN_006f2d30_callee["FUN_006f2d30"]
    FUN_006f34d0 -->|"call"| FUN_006f2d30_callee
    FUN_004c8980_callee["FUN_004c8980"]
    FUN_006f34d0 -->|"call"| FUN_004c8980_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_006f34d0 -->|"call"| FUN_006e2d50_callee
    FUN_006c8d60_callee["FUN_006c8d60"]
    FUN_006f34d0 -->|"call"| FUN_006c8d60_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_006f34d0 -->|"call"| FUN_006e2d50_callee
    FUN_006ce370_callee["FUN_006ce370"]
    FUN_006f34d0 -->|"call"| FUN_006ce370_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_006f34d0 -->|"call"| FUN_006e2d50_callee
    FUN_006c4190_callee["FUN_006c4190"]
    FUN_006f34d0 -->|"call"| FUN_006c4190_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f3e90` | `—` | `0x6f3e90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e010` | `—` | `0x56e010` | `0x6f3566` | No | No |  |
| `FUN_00572400` | `—` | `0x572400` | `0x6f3572` | No | No |  |
| `FUN_00611c50` | `—` | `0x611c50` | `0x6f3583` | No | No |  |
| `FUN_006f32e0` | `—` | `0x6f32e0` | `0x6f35d6` | No | No |  |
| `FUN_006f32e0` | `—` | `0x6f32e0` | `0x6f35ff` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x6f360e` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x6f362d` | No | No |  |
| `FUN_004c5a70` | `—` | `0x4c5a70` | `0x6f3662` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x6f3719` | No | No |  |
| `FUN_006f2d30` | `—` | `0x6f2d30` | `0x6f3746` | No | No |  |
| `FUN_004c8980` | `—` | `0x4c8980` | `0x6f3766` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x6f378a` | No | No |  |
| `FUN_006c8d60` | `—` | `0x6c8d60` | `0x6f37ae` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x6f37bd` | No | No |  |
| `FUN_006ce370` | `—` | `0x6ce370` | `0x6f37e1` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x6f37f0` | No | No |  |
| `FUN_006c4190` | `—` | `0x6c4190` | `0x6f3810` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x6f381f` | No | No |  |
| `FUN_006c8e20` | `—` | `0x6c8e20` | `0x6f3843` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x6f3852` | No | No |  |
| `FUN_006bf430` | `—` | `0x6bf430` | `0x6f3872` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x6f3888` | No | No |  |
| `FUN_006bf820` | `—` | `0x6bf820` | `0x6f38a8` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x6f38cc` | No | No |  |
| `FUN_006d03a0` | `—` | `0x6d03a0` | `0x6f38ec` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x6f38f8` | No | No |  |
| `FUN_006f6030` | `—` | `0x6f6030` | `0x6f3914` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x6f3920` | No | No |  |
| `FUN_006b0a90` | `—` | `0x6b0a90` | `0x6f3942` | No | No |  |
| `FUN_00536be0` | `—` | `0x536be0` | `0x6f395a` | No | No |  |
| `FUN_006d0ca0` | `—` | `0x6d0ca0` | `0x6f3986` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x6f39b2` | No | No |  |
| `FUN_006f2940` | `—` | `0x6f2940` | `0x6f39d6` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x6f39f2` | No | No |  |
| `FUN_006c8e20` | `—` | `0x6c8e20` | `0x6f3a12` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x6f3a2b` | No | No |  |
| `FUN_006c4190` | `—` | `0x6c4190` | `0x6f3a4b` | No | No |  |
| `FUN_00569660` | `—` | `0x569660` | `0x6f3ac5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6f3ae0` | Yes | No |  |
| `FUN_00536be0` | `—` | `0x536be0` | `0x6f3af3` | No | No |  |
| `thunk_FUN_01566e30` | `—` | `0x420b80` | `0x6f3b30` | No | Yes | FUN_01566e30 |
| `FUN_00439a80` | `—` | `0x439a80` | `0x6f3b51` | No | No |  |
| `FUN_0044f460` | `—` | `0x44f460` | `0x6f3be7` | No | No |  |
| `FUN_006d5d70` | `—` | `0x6d5d70` | `0x6f3c33` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x6f3c8c` | No | No |  |
| `FUN_004217c0` | `—` | `0x4217c0` | `0x6f3ca3` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6f3ce7` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x6f3cf3` | No | No |  |
| `thunk_FUN_004018c3` | `—` | `0x612710` | `0x6f3d03` | No | Yes | FUN_004018c3 |
| `FUN_005e7cb0` | `—` | `0x5e7cb0` | `0x6f3d67` | No | No |  |
| `FUN_0046ff20` | `—` | `0x46ff20` | `0x6f3d76` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x6f3d7f` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x6f3d9c` | No | No |  |
| `FUN_00732b00` | `—` | `0x732b00` | `0x6f3df2` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 2390 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f3ec1` | FUN_006f3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
