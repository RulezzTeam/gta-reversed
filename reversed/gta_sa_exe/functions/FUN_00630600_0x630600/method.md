# Function: `FUN_00630600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x630600` |
| **Signature** | `undefined FUN_00630600(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 136 | **Edges:** 211

```mermaid
flowchart TD
    BB0["Block 0\n0x630600\n0x630637"]
    BB1["Block 1\n0x63063d\n0x630646"]
    BB2["Block 2\n0x630648\n0x63065b"]
    BB3["Block 3\n0x63065d\n0x630660"]
    BB4["Block 4\n0x630674\n0x630683"]
    BB5["Block 5\n0x630662\n0x630672"]
    BB6["Block 6\n0x630684\n0x630689"]
    BB7["Block 7\n0x63068c\n0x6306a0"]
    BB8["Block 8\n0x6306a2\n0x6306ac"]
    BB9["Block 9\n0x6306ae\n0x6306ae"]
    BB10["Block 10\n0x6306b3\n0x6306c5"]
    BB11["Block 11\n0x6306c7\n0x6306d3"]
    BB12["Block 12\n0x6306d5\n0x6306e7"]
    BB13["Block 13\n0x6306e9\n0x6306e9"]
    BB14["Block 14\n0x6306eb\n0x6306ef"]
    BB15["Block 15\n0x6306f1\n0x6306f9"]
    BB16["Block 16\n0x6306fb\n0x6306fd"]
    BB17["Block 17\n0x6306ff\n0x6306ff"]
    BB18["Block 18\n0x630702\n0x630743"]
    BB19["Block 19\n0x630745\n0x63075c"]
    BB20["Block 20\n0x630761\n0x6307b0"]
    BB21["Block 21\n0x6307b5\n0x6307ba"]
    BB22["Block 22\n0x6307bc\n0x6307be"]
    BB23["Block 23\n0x6307c0\n0x6307c7"]
    BB24["Block 24\n0x6307f0\n0x6307f4"]
    BB25["Block 25\n0x6307f6\n0x6307f8"]
    BB26["Block 26\n0x6307fa\n0x630801"]
    BB27["Block 27\n0x630803\n0x63080b"]
    BB28["Block 28\n0x63080d\n0x63081f"]
    BB29["Block 29\n0x630821\n0x63082d"]
    BB30["Block 30\n0x63082f\n0x630841"]
    BB31["Block 31\n0x630843\n0x630845"]
    BB32["Block 32\n0x63084c\n0x630852"]
    BB33["Block 33\n0x630847\n0x63084a"]
    BB34["Block 34\n0x6307c9\n0x6307ee"]
    BB35["Block 35\n0x630858\n0x63092c"]
    BB36["Block 36\n0x630932\n0x630940"]
    BB37["Block 37\n0x630946\n0x63094e"]
    BB38["Block 38\n0x630954\n0x630967"]
    BB39["Block 39\n0x630971\n0x630976"]
    BB40["Block 40\n0x630980\n0x63098f"]
    BB41["Block 41\n0x630991\n0x630991"]
    BB42["Block 42\n0x630997\n0x630997"]
    BB43["Block 43\n0x630978\n0x63097e"]
    BB44["Block 44\n0x630969\n0x63096f"]
    BB45["Block 45\n0x63099d\n0x6309bd"]
    BB46["Block 46\n0x6309c0\n0x6309c5"]
    BB47["Block 47\n0x6309c7\n0x6309cf"]
    BB48["Block 48\n0x6309d1\n0x6309d1"]
    BB49["Block 49\n0x6309d4\n0x6309d9"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB34
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB32
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB32
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB32
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB32
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB32
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB36
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB44
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB45
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 86 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x630600 | 0x630637 | 0 | 2 |
| 1 | 0x63063d | 0x630646 | 1 | 2 |
| 2 | 0x630648 | 0x63065b | 1 | 2 |
| 3 | 0x63065d | 0x630660 | 1 | 2 |
| 4 | 0x630674 | 0x630683 | 2 | 1 |
| 5 | 0x630662 | 0x630672 | 1 | 1 |
| 6 | 0x630684 | 0x630689 | 2 | 1 |
| 7 | 0x63068c | 0x6306a0 | 2 | 2 |
| 8 | 0x6306a2 | 0x6306ac | 1 | 2 |
| 9 | 0x6306ae | 0x6306ae | 2 | 1 |
| 10 | 0x6306b3 | 0x6306c5 | 2 | 2 |
| 11 | 0x6306c7 | 0x6306d3 | 1 | 2 |
| 12 | 0x6306d5 | 0x6306e7 | 1 | 2 |
| 13 | 0x6306e9 | 0x6306e9 | 2 | 1 |
| 14 | 0x6306eb | 0x6306ef | 3 | 2 |
| 15 | 0x6306f1 | 0x6306f9 | 1 | 2 |
| 16 | 0x6306fb | 0x6306fd | 1 | 2 |
| 17 | 0x6306ff | 0x6306ff | 1 | 1 |
| 18 | 0x630702 | 0x630743 | 4 | 2 |
| 19 | 0x630745 | 0x63075c | 1 | 1 |
| 20 | 0x630761 | 0x6307b0 | 2 | 1 |
| 21 | 0x6307b5 | 0x6307ba | 2 | 2 |
| 22 | 0x6307bc | 0x6307be | 1 | 2 |
| 23 | 0x6307c0 | 0x6307c7 | 1 | 2 |
| 24 | 0x6307f0 | 0x6307f4 | 3 | 2 |
| 25 | 0x6307f6 | 0x6307f8 | 1 | 2 |
| 26 | 0x6307fa | 0x630801 | 1 | 2 |
| 27 | 0x630803 | 0x63080b | 1 | 2 |
| 28 | 0x63080d | 0x63081f | 1 | 2 |
| 29 | 0x630821 | 0x63082d | 1 | 2 |
| 30 | 0x63082f | 0x630841 | 1 | 2 |
| 31 | 0x630843 | 0x630845 | 2 | 2 |
| 32 | 0x63084c | 0x630852 | 7 | 2 |
| 33 | 0x630847 | 0x63084a | 1 | 1 |
| 34 | 0x6307c9 | 0x6307ee | 1 | 1 |
| 35 | 0x630858 | 0x63092c | 3 | 1 |
| 36 | 0x630932 | 0x630940 | 2 | 2 |
| 37 | 0x630946 | 0x63094e | 1 | 2 |
| 38 | 0x630954 | 0x630967 | 1 | 2 |
| 39 | 0x630971 | 0x630976 | 1 | 2 |
| 40 | 0x630980 | 0x63098f | 1 | 2 |
| 41 | 0x630991 | 0x630991 | 1 | 1 |
| 42 | 0x630997 | 0x630997 | 2 | 1 |
| 43 | 0x630978 | 0x63097e | 1 | 1 |
| 44 | 0x630969 | 0x63096f | 1 | 1 |
| 45 | 0x63099d | 0x6309bd | 3 | 1 |
| 46 | 0x6309c0 | 0x6309c5 | 2 | 2 |
| 47 | 0x6309c7 | 0x6309cf | 1 | 2 |
| 48 | 0x6309d1 | 0x6309d1 | 1 | 1 |
| 49 | 0x6309d4 | 0x6309d9 | 2 | 2 |
| 50 | 0x6309e0 | 0x6309e0 | 1 | 1 |
| 51 | 0x6309db | 0x6309de | 1 | 1 |
| 52 | 0x6309e3 | 0x630a14 | 2 | 2 |
| 53 | 0x630a16 | 0x630a24 | 1 | 1 |
| 54 | 0x630a2a | 0x630a2f | 3 | 2 |
| 55 | 0x630a31 | 0x630a39 | 1 | 2 |
| 56 | 0x630a3b | 0x630a3b | 1 | 1 |
| 57 | 0x630a3e | 0x630a43 | 2 | 2 |
| 58 | 0x630a4a | 0x630a4a | 1 | 1 |
| 59 | 0x630a45 | 0x630a48 | 1 | 1 |
| 60 | 0x630a4d | 0x630a7e | 2 | 2 |
| 61 | 0x630a80 | 0x630a8e | 1 | 1 |
| 62 | 0x630a94 | 0x630a98 | 3 | 2 |
| 63 | 0x630a9a | 0x630aa2 | 1 | 2 |
| 64 | 0x630aa4 | 0x630aa4 | 1 | 1 |
| 65 | 0x630aa7 | 0x630aac | 2 | 2 |
| 66 | 0x630ab3 | 0x630ab3 | 1 | 1 |
| 67 | 0x630aae | 0x630ab1 | 1 | 1 |
| 68 | 0x630ab6 | 0x630ae7 | 2 | 2 |
| 69 | 0x630ae9 | 0x630af7 | 1 | 1 |
| 70 | 0x630afd | 0x630b02 | 3 | 2 |
| 71 | 0x630b04 | 0x630b0c | 1 | 2 |
| 72 | 0x630b0e | 0x630b0e | 1 | 1 |
| 73 | 0x630b11 | 0x630b16 | 2 | 2 |
| 74 | 0x630b1d | 0x630b1d | 1 | 1 |
| 75 | 0x630b18 | 0x630b1b | 1 | 1 |
| 76 | 0x630b20 | 0x630b51 | 2 | 2 |
| 77 | 0x630b53 | 0x630b61 | 1 | 1 |
| 78 | 0x630b67 | 0x630b6c | 3 | 2 |
| 79 | 0x630b6e | 0x630b76 | 1 | 2 |
| 80 | 0x630b78 | 0x630b78 | 1 | 1 |
| 81 | 0x630b7b | 0x630b80 | 2 | 2 |
| 82 | 0x630b87 | 0x630b87 | 1 | 1 |
| 83 | 0x630b82 | 0x630b85 | 1 | 1 |
| 84 | 0x630b8a | 0x630bbb | 2 | 2 |
| 85 | 0x630bbd | 0x630bcb | 1 | 1 |
| 86 | 0x630bd1 | 0x630bd6 | 3 | 2 |
| 87 | 0x630bd8 | 0x630be0 | 1 | 2 |
| 88 | 0x630be2 | 0x630be2 | 1 | 1 |
| 89 | 0x630be5 | 0x630bea | 2 | 2 |
| 90 | 0x630bf1 | 0x630bf1 | 1 | 1 |
| 91 | 0x630bec | 0x630bef | 1 | 1 |
| 92 | 0x630bf4 | 0x630c25 | 2 | 2 |
| 93 | 0x630c27 | 0x630c35 | 1 | 1 |
| 94 | 0x630c3b | 0x630c40 | 3 | 2 |
| 95 | 0x630c42 | 0x630c4a | 1 | 2 |
| 96 | 0x630c4c | 0x630c4c | 1 | 1 |
| 97 | 0x630c4f | 0x630c54 | 2 | 2 |
| 98 | 0x630c5b | 0x630c5b | 1 | 1 |
| 99 | 0x630c56 | 0x630c59 | 1 | 1 |
| 100 | 0x630c5e | 0x630c8f | 2 | 2 |
| 101 | 0x630c91 | 0x630c9f | 1 | 1 |
| 102 | 0x630ca5 | 0x630caa | 3 | 2 |
| 103 | 0x630cac | 0x630cb4 | 1 | 2 |
| 104 | 0x630cb6 | 0x630cb6 | 1 | 1 |
| 105 | 0x630cb9 | 0x630cbe | 2 | 2 |
| 106 | 0x630cc5 | 0x630cc5 | 1 | 1 |
| 107 | 0x630cc0 | 0x630cc3 | 1 | 1 |
| 108 | 0x630cc8 | 0x630cf9 | 2 | 2 |
| 109 | 0x630cfb | 0x630d09 | 1 | 1 |
| 110 | 0x630d0f | 0x630d1b | 3 | 2 |
| 111 | 0x630d21 | 0x630d2c | 1 | 2 |
| 112 | 0x630d32 | 0x630d3d | 1 | 2 |
| 113 | 0x630d43 | 0x630d4b | 1 | 2 |
| 114 | 0x630d4d | 0x630d4d | 1 | 1 |
| 115 | 0x630d50 | 0x630d81 | 2 | 2 |
| 116 | 0x630d83 | 0x630d88 | 1 | 2 |
| 117 | 0x630dc6 | 0x630dc9 | 1 | 1 |
| 118 | 0x630d8a | 0x630d97 | 1 | 1 |
| 119 | 0x630d9a | 0x630db8 | 2 | 2 |
| 120 | 0x630dba | 0x630dbf | 1 | 2 |
| 121 | 0x630dcb | 0x630dcb | 1 | 1 |
| 122 | 0x630dc1 | 0x630dc4 | 1 | 1 |
| 123 | 0x630dce | 0x630dda | 2 | 2 |
| 124 | 0x630ddc | 0x630de0 | 1 | 1 |
| 125 | 0x630de3 | 0x630dea | 4 | 2 |
| 126 | 0x630df0 | 0x630df7 | 1 | 2 |
| 127 | 0x630dfd | 0x630e06 | 1 | 2 |
| 128 | 0x630e6d | 0x630eaf | 1 | 1 |
| 129 | 0x630e08 | 0x630e12 | 1 | 2 |
| 130 | 0x630e14 | 0x630e14 | 1 | 1 |
| 131 | 0x630e1a | 0x630e6b | 2 | 1 |
| 132 | 0x630eb2 | 0x630eba | 8 | 2 |
| 133 | 0x630ec5 | 0x630ef8 | 1 | 1 |
| 134 | 0x630ebc | 0x630ec3 | 1 | 1 |
| 135 | 0x630efb | 0x630f0f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `bVar4` | local | 4 |
| `bVar5` | local | 4 |
| `cVar6` | local | 1 |
| `fStack_3c` | local | 43 |
| `fVar14` | local | 2 |
| `fVar2` | local | 11 |
| `iVar1` | local | 3 |
| `iVar7` | local | 27 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar10` | local | 24 |
| `pfVar12` | local | 24 |
| `piVar13` | local | 3 |
| `puStack_8` | local | 41 |
| `puVar11` | local | 6 |
| `puVar16` | local | 2 |
| `pvStack_c` | local | 42 |
| `uStack_30` | local | 6 |
| `uStack_34` | local | 6 |
| `uStack_38` | local | 6 |
| `uStack_4` | local | 43 |
| `uVar15` | local | 3 |
| `uVar17` | local | 6 |
| `uVar8` | local | 17 |
| `uVar9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x64f110, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| call_arg | callee: (ram, 0x5e4500, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e3990, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5f0250, 8) |
| call_arg | callee: (ram, 0x4591d0, 8) |
| call_arg | callee: (ram, 0x4590f0, 8) |
| call_arg | callee: (ram, 0x4adea0, 8) |
| call_arg | callee: (ram, 0x4aba50, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x56cf20, 8) |
| call_arg | callee: (ram, 0x56ce80, 8) |
| call_arg | callee: (ram, 0x4adf70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00630600["FUN_00630600"]
    FUN_0064f110_callee["FUN_0064f110"]
    FUN_00630600 -->|"call"| FUN_0064f110_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00630600 -->|"call"| FUN_004d4610_callee
    FUN_005e4500_callee["FUN_005e4500"]
    FUN_00630600 -->|"call"| FUN_005e4500_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00630600 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00630600 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00630600 -->|"call"| FUN_0056e210_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00630600 -->|"call"| FUN_00743c60_callee
    FUN_005e3990_callee["FUN_005e3990"]
    FUN_00630600 -->|"call"| FUN_005e3990_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00630600 -->|"call"| FUN_005df8f0_callee
    FUN_005f0250_callee["FUN_005f0250"]
    FUN_00630600 -->|"call"| FUN_005f0250_callee
    FUN_004591d0_callee["FUN_004591d0"]
    FUN_00630600 -->|"call"| FUN_004591d0_callee
    thunk_FUN_01564140_callee["thunk_FUN_01564140"]
    FUN_00630600 -->|"call"| thunk_FUN_01564140_callee
    FUN_004adea0_callee["FUN_004adea0"]
    FUN_00630600 -->|"call"| FUN_004adea0_callee
    FUN_004aba50_callee["FUN_004aba50"]
    FUN_00630600 -->|"call"| FUN_004aba50_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_00630600 -->|"call"| FUN_004ab420_callee
    FUN_0056cf20_callee["FUN_0056cf20"]
    FUN_00630600 -->|"call"| FUN_0056cf20_callee
    FUN_0056ce80_callee["FUN_0056ce80"]
    FUN_00630600 -->|"call"| FUN_0056ce80_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0064f110` | `—` | `0x64f110` | `0x630650` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x630684` | No | No |  |
| `FUN_005e4500` | `—` | `0x5e4500` | `0x630690` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6306b5` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6306c9` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6306d7` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x630720` | No | No |  |
| `FUN_005e3990` | `—` | `0x5e3990` | `0x63072e` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x63073c` | No | No |  |
| `FUN_005f0250` | `—` | `0x5f0250` | `0x63074e` | No | No |  |
| `FUN_004591d0` | `—` | `0x4591d0` | `0x630755` | No | No |  |
| `thunk_FUN_01564140` | `—` | `0x4590f0` | `0x63075c` | No | Yes | FUN_01564140 |
| `FUN_004adea0` | `—` | `0x4adea0` | `0x630777` | No | No |  |
| `FUN_004aba50` | `—` | `0x4aba50` | `0x63078b` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x630792` | No | No |  |
| `FUN_0056cf20` | `—` | `0x56cf20` | `0x630798` | No | No |  |
| `FUN_0056ce80` | `—` | `0x56ce80` | `0x63079f` | No | No |  |
| `FUN_004adf70` | `—` | `0x4adf70` | `0x6307b0` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x6307e2` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x63080f` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x630823` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x630831` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x6308da` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x630927` | No | No |  |
| `FUN_006b4200` | `—` | `0x6b4200` | `0x630934` | No | No |  |
| `FUN_0056d230` | `—` | `0x56d230` | `0x630939` | No | No |  |
| `FUN_006e8580` | `—` | `0x6e8580` | `0x630dae` | No | No |  |
| `FUN_0056d230` | `—` | `0x56d230` | `0x630df0` | No | No |  |
| `thunk_FUN_00401efa` | `—` | `0x70ba00` | `0x630e63` | No | Yes | FUN_00401efa |
| `FUN_00706f60` | `—` | `0x706f60` | `0x630ea2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86dec0` | — | — | DATA | No | Yes |
