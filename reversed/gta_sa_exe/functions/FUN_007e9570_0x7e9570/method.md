# Function: `FUN_007e9570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e9570` |
| **Signature** | `undefined FUN_007e9570(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 131 | **Edges:** 187

```mermaid
flowchart TD
    BB0["Block 0\n0x7e9570\n0x7e95a2"]
    BB1["Block 1\n0x7e95a9\n0x7e95ac"]
    BB2["Block 2\n0x7e95a4\n0x7e95a7"]
    BB3["Block 3\n0x7e95b2\n0x7e95bd"]
    BB4["Block 4\n0x7ea138\n0x7ea143"]
    BB5["Block 5\n0x7ea11f\n0x7ea136"]
    BB6["Block 6\n0x7ea0db\n0x7ea0e3"]
    BB7["Block 7\n0x7ea074\n0x7ea07c"]
    BB8["Block 8\n0x7e9c32\n0x7e9c36"]
    BB9["Block 9\n0x7e99dd\n0x7e99e1"]
    BB10["Block 10\n0x7e98f4\n0x7e98f8"]
    BB11["Block 11\n0x7e9856\n0x7e985d"]
    BB12["Block 12\n0x7e9867\n0x7e9869"]
    BB13["Block 13\n0x7e9e75\n0x7e9e9c"]
    BB14["Block 14\n0x7e986f\n0x7e9893"]
    BB15["Block 15\n0x7e9895\n0x7e98a7"]
    BB16["Block 16\n0x7e98ad\n0x7e98b6"]
    BB17["Block 17\n0x7e98bc\n0x7e98d9"]
    BB18["Block 18\n0x7e9ea1\n0x7e9edc"]
    BB19["Block 19\n0x7e98df\n0x7e98f2"]
    BB20["Block 20\n0x7e98fc\n0x7e990a"]
    BB21["Block 21\n0x7e990f\n0x7e990f"]
    BB22["Block 22\n0x7e9915\n0x7e991b"]
    BB23["Block 23\n0x7e9ef8\n0x7e9f36"]
    BB24["Block 24\n0x7e9921\n0x7e9947"]
    BB25["Block 25\n0x7e9949\n0x7e9978"]
    BB26["Block 26\n0x7e997a\n0x7e9984"]
    BB27["Block 27\n0x7e9984\n0x7e9984"]
    BB28["Block 28\n0x7e9986\n0x7e99a5"]
    BB29["Block 29\n0x7e99a7\n0x7e99cc"]
    BB30["Block 30\n0x7e9f37\n0x7e9f4c"]
    BB31["Block 31\n0x7e99d2\n0x7e99db"]
    BB32["Block 32\n0x7e99e5\n0x7e9a03"]
    BB33["Block 33\n0x7e9a0f\n0x7e9a14"]
    BB34["Block 34\n0x7e9a16\n0x7e9a1c"]
    BB35["Block 35\n0x7e9a22\n0x7e9a48"]
    BB36["Block 36\n0x7e9a4a\n0x7e9a6c"]
    BB37["Block 37\n0x7e9a87\n0x7e9a8a"]
    BB38["Block 38\n0x7e9a96\n0x7e9a99"]
    BB39["Block 39\n0x7e9a8c\n0x7e9a94"]
    BB40["Block 40\n0x7e9a9d\n0x7e9ac0"]
    BB41["Block 41\n0x7e9ac0\n0x7e9ac0"]
    BB42["Block 42\n0x7e9ac2\n0x7e9ac8"]
    BB43["Block 43\n0x7e9f51\n0x7e9f8f"]
    BB44["Block 44\n0x7e9ace\n0x7e9af5"]
    BB45["Block 45\n0x7e9af7\n0x7e9b3e"]
    BB46["Block 46\n0x7e9b44\n0x7e9b49"]
    BB47["Block 47\n0x7e9b5d\n0x7e9b5d"]
    BB48["Block 48\n0x7e9b4b\n0x7e9b4e"]
    BB49["Block 49\n0x7e9f90\n0x7e9fe3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"switch case"| BB11
    BB3 -->|"switch case"| BB10
    BB3 -->|"switch case"| BB9
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB9 -->|"fallthrough"| BB32
    BB10 -->|"fallthrough"| BB20
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB12
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB21
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB21
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB27
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB43
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB34
    BB36 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB44 -->|"fallthrough"| BB41
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB49
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 81 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e9570 | 0x7e95a2 | 0 | 2 |
| 1 | 0x7e95a9 | 0x7e95ac | 1 | 1 |
| 2 | 0x7e95a4 | 0x7e95a7 | 1 | 1 |
| 3 | 0x7e95b2 | 0x7e95bd | 10 | 11 |
| 4 | 0x7ea138 | 0x7ea143 | 1 | 1 |
| 5 | 0x7ea11f | 0x7ea136 | 1 | 1 |
| 6 | 0x7ea0db | 0x7ea0e3 | 1 | 1 |
| 7 | 0x7ea074 | 0x7ea07c | 1 | 1 |
| 8 | 0x7e9c32 | 0x7e9c36 | 1 | 1 |
| 9 | 0x7e99dd | 0x7e99e1 | 1 | 1 |
| 10 | 0x7e98f4 | 0x7e98f8 | 1 | 1 |
| 11 | 0x7e9856 | 0x7e985d | 1 | 2 |
| 12 | 0x7e9867 | 0x7e9869 | 2 | 2 |
| 13 | 0x7e9e75 | 0x7e9e9c | 1 | 1 |
| 14 | 0x7e986f | 0x7e9893 | 1 | 2 |
| 15 | 0x7e9895 | 0x7e98a7 | 2 | 2 |
| 16 | 0x7e98ad | 0x7e98b6 | 1 | 2 |
| 17 | 0x7e98bc | 0x7e98d9 | 1 | 2 |
| 18 | 0x7e9ea1 | 0x7e9edc | 1 | 0 |
| 19 | 0x7e98df | 0x7e98f2 | 1 | 1 |
| 20 | 0x7e98fc | 0x7e990a | 2 | 2 |
| 21 | 0x7e990f | 0x7e990f | 3 | 2 |
| 22 | 0x7e9915 | 0x7e991b | 1 | 2 |
| 23 | 0x7e9ef8 | 0x7e9f36 | 1 | 0 |
| 24 | 0x7e9921 | 0x7e9947 | 1 | 1 |
| 25 | 0x7e9949 | 0x7e9978 | 1 | 2 |
| 26 | 0x7e997a | 0x7e9984 | 2 | 1 |
| 27 | 0x7e9984 | 0x7e9984 | 2 | 2 |
| 28 | 0x7e9986 | 0x7e99a5 | 1 | 1 |
| 29 | 0x7e99a7 | 0x7e99cc | 1 | 2 |
| 30 | 0x7e9f37 | 0x7e9f4c | 1 | 1 |
| 31 | 0x7e99d2 | 0x7e99db | 1 | 1 |
| 32 | 0x7e99e5 | 0x7e9a03 | 2 | 2 |
| 33 | 0x7e9a0f | 0x7e9a14 | 2 | 2 |
| 34 | 0x7e9a16 | 0x7e9a1c | 2 | 2 |
| 35 | 0x7e9a22 | 0x7e9a48 | 1 | 2 |
| 36 | 0x7e9a4a | 0x7e9a6c | 2 | 2 |
| 37 | 0x7e9a87 | 0x7e9a8a | 1 | 2 |
| 38 | 0x7e9a96 | 0x7e9a99 | 1 | 1 |
| 39 | 0x7e9a8c | 0x7e9a94 | 1 | 1 |
| 40 | 0x7e9a9d | 0x7e9ac0 | 2 | 1 |
| 41 | 0x7e9ac0 | 0x7e9ac0 | 2 | 2 |
| 42 | 0x7e9ac2 | 0x7e9ac8 | 1 | 2 |
| 43 | 0x7e9f51 | 0x7e9f8f | 2 | 0 |
| 44 | 0x7e9ace | 0x7e9af5 | 1 | 1 |
| 45 | 0x7e9af7 | 0x7e9b3e | 1 | 2 |
| 46 | 0x7e9b44 | 0x7e9b49 | 1 | 2 |
| 47 | 0x7e9b5d | 0x7e9b5d | 1 | 1 |
| 48 | 0x7e9b4b | 0x7e9b4e | 1 | 2 |
| 49 | 0x7e9f90 | 0x7e9fe3 | 2 | 0 |
| 50 | 0x7e9b54 | 0x7e9b5b | 1 | 1 |
| 51 | 0x7e9b5f | 0x7e9b70 | 3 | 2 |
| 52 | 0x7e9b72 | 0x7e9b72 | 1 | 1 |
| 53 | 0x7e9a6e | 0x7e9a82 | 1 | 1 |
| 54 | 0x7e9b75 | 0x7e9b8f | 2 | 2 |
| 55 | 0x7e9b95 | 0x7e9bfc | 2 | 2 |
| 56 | 0x7e9fe9 | 0x7e9fe9 | 2 | 2 |
| 57 | 0x7e9feb | 0x7e9feb | 1 | 1 |
| 58 | 0x7e9ff1 | 0x7ea02f | 2 | 0 |
| 59 | 0x7e9c02 | 0x7e9c21 | 1 | 2 |
| 60 | 0x7ea030 | 0x7ea06b | 1 | 0 |
| 61 | 0x7e9c27 | 0x7e9c30 | 1 | 1 |
| 62 | 0x7e9c3a | 0x7e9c74 | 2 | 2 |
| 63 | 0x7e9c7a | 0x7e9cb2 | 1 | 2 |
| 64 | 0x7e9cb9 | 0x7e9cbc | 1 | 1 |
| 65 | 0x7e9cb4 | 0x7e9cb7 | 1 | 1 |
| 66 | 0x7e9cbe | 0x7e9cc7 | 2 | 2 |
| 67 | 0x7e9ccd | 0x7e9cd3 | 1 | 1 |
| 68 | 0x7ea06c | 0x7ea072 | 1 | 1 |
| 69 | 0x7ea080 | 0x7ea09a | 2 | 2 |
| 70 | 0x7ea0d3 | 0x7ea0d9 | 1 | 1 |
| 71 | 0x7ea0e7 | 0x7ea11e | 2 | 0 |
| 72 | 0x7ea09c | 0x7ea0bd | 1 | 1 |
| 73 | 0x7ea0c0 | 0x7ea0d2 | 2 | 0 |
| 74 | 0x7e9edd | 0x7e9ef3 | 2 | 1 |
| 75 | 0x7ea145 | 0x7ea14c | 2 | 1 |
| 76 | 0x7ea14f | 0x7ea159 | 2 | 1 |
| 77 | 0x7e9727 | 0x7e972d | 1 | 2 |
| 78 | 0x7e9e06 | 0x7e9e31 | 1 | 1 |
| 79 | 0x7e9733 | 0x7e9739 | 1 | 2 |
| 80 | 0x7e973f | 0x7e9748 | 1 | 2 |
| 81 | 0x7e974a | 0x7e9752 | 1 | 2 |
| 82 | 0x7e9754 | 0x7e975c | 1 | 2 |
| 83 | 0x7e9765 | 0x7e9765 | 1 | 1 |
| 84 | 0x7e975e | 0x7e9763 | 1 | 1 |
| 85 | 0x7e9767 | 0x7e976d | 2 | 2 |
| 86 | 0x7e976f | 0x7e9795 | 3 | 2 |
| 87 | 0x7e979e | 0x7e97a1 | 1 | 1 |
| 88 | 0x7e9797 | 0x7e979c | 1 | 1 |
| 89 | 0x7e97a3 | 0x7e97b0 | 2 | 2 |
| 90 | 0x7e97b2 | 0x7e97b7 | 1 | 2 |
| 91 | 0x7e97b9 | 0x7e97c1 | 1 | 2 |
| 92 | 0x7e97ca | 0x7e97ce | 1 | 1 |
| 93 | 0x7e97c3 | 0x7e97c8 | 1 | 1 |
| 94 | 0x7e97d4 | 0x7e97d6 | 4 | 2 |
| 95 | 0x7e9e36 | 0x7e9e74 | 1 | 0 |
| 96 | 0x7e97e0 | 0x7e97ed | 3 | 2 |
| 97 | 0x7e97ef | 0x7e97ef | 1 | 1 |
| 98 | 0x7e97f1 | 0x7e97f3 | 2 | 2 |
| 99 | 0x7e97f5 | 0x7e97f5 | 1 | 1 |
| 100 | 0x7e97f7 | 0x7e9803 | 2 | 1 |
| 101 | 0x7e9806 | 0x7e9806 | 2 | 2 |
| 102 | 0x7e9806 | 0x7e9806 | 1 | 1 |
| 103 | 0x7e9808 | 0x7e9811 | 1 | 1 |
| 104 | 0x7e9813 | 0x7e9813 | 2 | 2 |
| 105 | 0x7e9813 | 0x7e9813 | 1 | 1 |
| 106 | 0x7e9815 | 0x7e983f | 1 | 2 |
| 107 | 0x7e96b4 | 0x7e96c3 | 1 | 1 |
| 108 | 0x7e96c3 | 0x7e96c3 | 2 | 2 |
| 109 | 0x7e96c5 | 0x7e96c9 | 1 | 2 |
| 110 | 0x7e9d86 | 0x7e9dc0 | 1 | 0 |
| 111 | 0x7e96cf | 0x7e96ef | 1 | 1 |
| 112 | 0x7e96f1 | 0x7e9702 | 1 | 2 |
| 113 | 0x7e9dc1 | 0x7e9e05 | 1 | 0 |
| 114 | 0x7e9708 | 0x7e9715 | 1 | 2 |
| 115 | 0x7e971b | 0x7e9722 | 1 | 1 |
| 116 | 0x7e9845 | 0x7e9851 | 2 | 1 |
| 117 | 0x7e95c4 | 0x7e95cf | 1 | 1 |
| 118 | 0x7e95cf | 0x7e95cf | 2 | 2 |
| 119 | 0x7e95d5 | 0x7e95d7 | 1 | 2 |
| 120 | 0x7e9cd8 | 0x7e9d16 | 1 | 0 |
| 121 | 0x7e95dd | 0x7e9605 | 1 | 1 |
| 122 | 0x7e9607 | 0x7e961b | 1 | 5 |
| 123 | 0x7e9d53 | 0x7e9d81 | 1 | 1 |
| 124 | 0x7ea15b | 0x7ea15e | 2 | 1 |
| 125 | 0x7ea160 | 0x7ea17b | 3 | 0 |
| 126 | 0x7e969f | 0x7e96af | 1 | 1 |
| 127 | 0x7e9640 | 0x7e9684 | 1 | 2 |
| 128 | 0x7e9d17 | 0x7e9d52 | 1 | 0 |
| 129 | 0x7e968a | 0x7e969a | 1 | 1 |
| 130 | 0x7e9622 | 0x7e963b | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 2 |
| `iVar1` | local | 1 |
| `iVar6` | local | 18 |
| `param_1` | param | 29 |
| `param_2` | param | 1 |
| `param_3` | param | 36 |
| `pbStack_10` | local | 43 |
| `pbStack_24` | local | 46 |
| `pbStack_28` | local | 60 |
| `pbStack_30` | local | 30 |
| `pbStack_34` | local | 32 |
| `pbVar10` | local | 6 |
| `pbVar7` | local | 34 |
| `pbVar8` | local | 15 |
| `pbVar9` | local | 16 |
| `puVar2` | local | 1 |
| `uStack_14` | local | 17 |
| `uStack_18` | local | 17 |
| `uStack_1c` | local | 17 |
| `uStack_20` | local | 17 |
| `uStack_2c` | local | 60 |
| `uStack_4` | local | 17 |
| `uStack_8` | local | 17 |
| `uStack_c` | local | 42 |
| `uVar11` | local | 40 |
| `uVar3` | local | 4 |
| `uVar4` | local | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_3 | undefined4 |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100007e7, 4) |
| call_arg | callee: (ram, 0x7eb0f0, 8) |
| call_arg | callee: (ram, 0x7ea2a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100007e7, 4) |
| global_write | addr: (unique, 0x100007e7, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100007e7, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7eb120, 8) |
| global_write | addr: (unique, 0x10000ad3, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100007e7, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100007e7, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7eaa00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100007e7, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007e9570["FUN_007e9570"]
    FUN_007e1410_caller["FUN_007e1410"]
    FUN_007e1410_caller --> FUN_007e9570
    FUN_007eb0f0_callee["FUN_007eb0f0"]
    FUN_007e9570 -->|"call"| FUN_007eb0f0_callee
    FUN_007ea2a0_callee["FUN_007ea2a0"]
    FUN_007e9570 -->|"call"| FUN_007ea2a0_callee
    FUN_007eb120_callee["FUN_007eb120"]
    FUN_007e9570 -->|"call"| FUN_007eb120_callee
    None_callee[""]
    FUN_007e9570 --->|"indirect"| None_callee
    FUN_007eaa00_callee["FUN_007eaa00"]
    FUN_007e9570 -->|"call"| FUN_007eaa00_callee
    FUN_007eaf60_callee["FUN_007eaf60"]
    FUN_007e9570 -->|"call"| FUN_007eaf60_callee
    None_callee[""]
    FUN_007e9570 --->|"indirect"| None_callee
    FUN_007ea2a0_callee["FUN_007ea2a0"]
    FUN_007e9570 -->|"call"| FUN_007ea2a0_callee
    FUN_007ea2e0_callee["FUN_007ea2e0"]
    FUN_007e9570 -->|"call"| FUN_007ea2e0_callee
    FUN_007ea9e0_callee["FUN_007ea9e0"]
    FUN_007e9570 -->|"call"| FUN_007ea9e0_callee
    FUN_007eb120_callee["FUN_007eb120"]
    FUN_007e9570 -->|"call"| FUN_007eb120_callee
    FUN_007eb120_callee["FUN_007eb120"]
    FUN_007e9570 -->|"call"| FUN_007eb120_callee
    FUN_007eb120_callee["FUN_007eb120"]
    FUN_007e9570 -->|"call"| FUN_007eb120_callee
    FUN_007eb120_callee["FUN_007eb120"]
    FUN_007e9570 -->|"call"| FUN_007eb120_callee
    FUN_007eb120_callee["FUN_007eb120"]
    FUN_007e9570 -->|"call"| FUN_007eb120_callee
    FUN_007eb120_callee["FUN_007eb120"]
    FUN_007e9570 -->|"call"| FUN_007eb120_callee
    FUN_007eb120_callee["FUN_007eb120"]
    FUN_007e9570 -->|"call"| FUN_007eb120_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e1410` | `—` | `0x7e1410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007eb0f0` | `—` | `0x7eb0f0` | `0x7e9659` | No | No |  |
| `FUN_007ea2a0` | `—` | `0x7ea2a0` | `0x7e9677` | No | No |  |
| `FUN_007eb120` | `—` | `0x7eb120` | `0x7e977d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7e98ce` | Yes | No |  |
| `FUN_007eaa00` | `—` | `0x7eaa00` | `0x7e99be` | No | No |  |
| `FUN_007eaf60` | `—` | `0x7eaf60` | `0x7e9bdf` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7e9bf0` | Yes | No |  |
| `FUN_007ea2a0` | `—` | `0x7ea2a0` | `0x7e9c17` | No | No |  |
| `FUN_007ea2e0` | `—` | `0x7ea2e0` | `0x7e9c69` | No | No |  |
| `FUN_007ea9e0` | `—` | `0x7ea9e0` | `0x7e9c87` | No | No |  |
| `FUN_007eb120` | `—` | `0x7eb120` | `0x7e9d07` | No | No |  |
| `FUN_007eb120` | `—` | `0x7eb120` | `0x7e9d43` | No | No |  |
| `FUN_007eb120` | `—` | `0x7eb120` | `0x7e9db1` | No | No |  |
| `FUN_007eb120` | `—` | `0x7eb120` | `0x7e9df6` | No | No |  |
| `FUN_007eb120` | `—` | `0x7eb120` | `0x7e9e65` | No | No |  |
| `FUN_007eb120` | `—` | `0x7eb120` | `0x7e9ecd` | No | No |  |
| `FUN_007eb120` | `—` | `0x7eb120` | `0x7e9f27` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7e9f3f` | Yes | No |  |
| `FUN_007eb120` | `—` | `0x7eb120` | `0x7e9f80` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7e9f98` | Yes | No |  |
| `FUN_007eb120` | `—` | `0x7eb120` | `0x7e9fd4` | No | No |  |
| `FUN_007eb120` | `—` | `0x7eb120` | `0x7ea020` | No | No |  |
| `FUN_007eb120` | `—` | `0x7eb120` | `0x7ea05c` | No | No |  |
| `FUN_007eb120` | `—` | `0x7eb120` | `0x7ea08a` | No | No |  |
| `FUN_007eb120` | `—` | `0x7eb120` | `0x7ea0c3` | No | No |  |
| `FUN_007eb120` | `—` | `0x7eb120` | `0x7ea10f` | No | No |  |
| `FUN_007eb120` | `—` | `0x7eb120` | `0x7ea16c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e1556` | FUN_007e1410 | — | UNCONDITIONAL_CALL | Yes | Yes |
