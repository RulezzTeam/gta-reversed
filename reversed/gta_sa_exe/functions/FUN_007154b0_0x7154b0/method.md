# Function: `FUN_007154b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7154b0` |
| **Signature** | `undefined FUN_007154b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 120 | **Edges:** 178

```mermaid
flowchart TD
    BB0["Block 0\n0x7154b0\n0x715560"]
    BB1["Block 1\n0x715562\n0x715562"]
    BB2["Block 2\n0x715567\n0x715575"]
    BB3["Block 3\n0x71557b\n0x715590"]
    BB4["Block 4\n0x715592\n0x715592"]
    BB5["Block 5\n0x715597\n0x7155b7"]
    BB6["Block 6\n0x7155b9\n0x7155cf"]
    BB7["Block 7\n0x7155d3\n0x71566a"]
    BB8["Block 8\n0x715670\n0x71568e"]
    BB9["Block 9\n0x715693\n0x715769"]
    BB10["Block 10\n0x715772\n0x715777"]
    BB11["Block 11\n0x71576b\n0x715770"]
    BB12["Block 12\n0x715779\n0x7157c7"]
    BB13["Block 13\n0x7157c9\n0x7157c9"]
    BB14["Block 14\n0x7157ce\n0x7157e0"]
    BB15["Block 15\n0x7157e2\n0x7157f9"]
    BB16["Block 16\n0x715801\n0x715807"]
    BB17["Block 17\n0x71580d\n0x715812"]
    BB18["Block 18\n0x715814\n0x715814"]
    BB19["Block 19\n0x715819\n0x71582d"]
    BB20["Block 20\n0x715842\n0x715844"]
    BB21["Block 21\n0x715846\n0x715846"]
    BB22["Block 22\n0x71584b\n0x71584d"]
    BB23["Block 23\n0x71582f\n0x715831"]
    BB24["Block 24\n0x715833\n0x715833"]
    BB25["Block 25\n0x715838\n0x715840"]
    BB26["Block 26\n0x715851\n0x715856"]
    BB27["Block 27\n0x715858\n0x715858"]
    BB28["Block 28\n0x71585d\n0x715872"]
    BB29["Block 29\n0x715888\n0x71588a"]
    BB30["Block 30\n0x71588c\n0x71588c"]
    BB31["Block 31\n0x715891\n0x715894"]
    BB32["Block 32\n0x715874\n0x715876"]
    BB33["Block 33\n0x715878\n0x715878"]
    BB34["Block 34\n0x71587d\n0x715886"]
    BB35["Block 35\n0x715898\n0x7158a6"]
    BB36["Block 36\n0x7158eb\n0x7158ed"]
    BB37["Block 37\n0x7158ef\n0x7158ef"]
    BB38["Block 38\n0x7158f4\n0x715909"]
    BB39["Block 39\n0x71591f\n0x715921"]
    BB40["Block 40\n0x715923\n0x715923"]
    BB41["Block 41\n0x715928\n0x71592b"]
    BB42["Block 42\n0x71590b\n0x71590d"]
    BB43["Block 43\n0x71590f\n0x71590f"]
    BB44["Block 44\n0x715914\n0x71591d"]
    BB45["Block 45\n0x7158a8\n0x7158aa"]
    BB46["Block 46\n0x7158ac\n0x7158ac"]
    BB47["Block 47\n0x7158b1\n0x7158c5"]
    BB48["Block 48\n0x7158da\n0x7158dc"]
    BB49["Block 49\n0x7158de\n0x7158de"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB35
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB45
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 70 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7154b0 | 0x715560 | 0 | 2 |
| 1 | 0x715562 | 0x715562 | 1 | 1 |
| 2 | 0x715567 | 0x715575 | 2 | 2 |
| 3 | 0x71557b | 0x715590 | 1 | 2 |
| 4 | 0x715592 | 0x715592 | 1 | 1 |
| 5 | 0x715597 | 0x7155b7 | 2 | 2 |
| 6 | 0x7155b9 | 0x7155cf | 1 | 1 |
| 7 | 0x7155d3 | 0x71566a | 2 | 2 |
| 8 | 0x715670 | 0x71568e | 1 | 1 |
| 9 | 0x715693 | 0x715769 | 2 | 2 |
| 10 | 0x715772 | 0x715777 | 1 | 1 |
| 11 | 0x71576b | 0x715770 | 1 | 1 |
| 12 | 0x715779 | 0x7157c7 | 2 | 2 |
| 13 | 0x7157c9 | 0x7157c9 | 1 | 1 |
| 14 | 0x7157ce | 0x7157e0 | 2 | 2 |
| 15 | 0x7157e2 | 0x7157f9 | 1 | 1 |
| 16 | 0x715801 | 0x715807 | 2 | 2 |
| 17 | 0x71580d | 0x715812 | 1 | 2 |
| 18 | 0x715814 | 0x715814 | 1 | 1 |
| 19 | 0x715819 | 0x71582d | 2 | 2 |
| 20 | 0x715842 | 0x715844 | 1 | 2 |
| 21 | 0x715846 | 0x715846 | 1 | 1 |
| 22 | 0x71584b | 0x71584d | 2 | 1 |
| 23 | 0x71582f | 0x715831 | 1 | 2 |
| 24 | 0x715833 | 0x715833 | 1 | 1 |
| 25 | 0x715838 | 0x715840 | 2 | 1 |
| 26 | 0x715851 | 0x715856 | 2 | 2 |
| 27 | 0x715858 | 0x715858 | 1 | 1 |
| 28 | 0x71585d | 0x715872 | 2 | 2 |
| 29 | 0x715888 | 0x71588a | 1 | 2 |
| 30 | 0x71588c | 0x71588c | 1 | 1 |
| 31 | 0x715891 | 0x715894 | 2 | 1 |
| 32 | 0x715874 | 0x715876 | 1 | 2 |
| 33 | 0x715878 | 0x715878 | 1 | 1 |
| 34 | 0x71587d | 0x715886 | 2 | 1 |
| 35 | 0x715898 | 0x7158a6 | 2 | 2 |
| 36 | 0x7158eb | 0x7158ed | 1 | 2 |
| 37 | 0x7158ef | 0x7158ef | 1 | 1 |
| 38 | 0x7158f4 | 0x715909 | 2 | 2 |
| 39 | 0x71591f | 0x715921 | 1 | 2 |
| 40 | 0x715923 | 0x715923 | 1 | 1 |
| 41 | 0x715928 | 0x71592b | 2 | 1 |
| 42 | 0x71590b | 0x71590d | 1 | 2 |
| 43 | 0x71590f | 0x71590f | 1 | 1 |
| 44 | 0x715914 | 0x71591d | 2 | 1 |
| 45 | 0x7158a8 | 0x7158aa | 1 | 2 |
| 46 | 0x7158ac | 0x7158ac | 1 | 1 |
| 47 | 0x7158b1 | 0x7158c5 | 2 | 2 |
| 48 | 0x7158da | 0x7158dc | 1 | 2 |
| 49 | 0x7158de | 0x7158de | 1 | 1 |
| 50 | 0x7158e3 | 0x7158e9 | 2 | 1 |
| 51 | 0x7158c7 | 0x7158c9 | 1 | 2 |
| 52 | 0x7158cb | 0x7158cb | 1 | 1 |
| 53 | 0x7158d0 | 0x7158d8 | 2 | 1 |
| 54 | 0x71592f | 0x715940 | 4 | 2 |
| 55 | 0x715942 | 0x715963 | 1 | 1 |
| 56 | 0x715967 | 0x715969 | 2 | 2 |
| 57 | 0x71596f | 0x715af7 | 1 | 1 |
| 58 | 0x715afd | 0x715b07 | 3 | 2 |
| 59 | 0x715b0d | 0x715b11 | 1 | 2 |
| 60 | 0x715b13 | 0x715b27 | 1 | 2 |
| 61 | 0x715b29 | 0x715b3e | 1 | 1 |
| 62 | 0x715b43 | 0x715b52 | 3 | 1 |
| 63 | 0x715b57 | 0x715b5e | 2 | 2 |
| 64 | 0x715b64 | 0x715b7c | 1 | 1 |
| 65 | 0x715b80 | 0x715b85 | 2 | 2 |
| 66 | 0x715b87 | 0x715b87 | 1 | 1 |
| 67 | 0x715b8c | 0x715bfe | 2 | 2 |
| 68 | 0x715c00 | 0x715c00 | 1 | 1 |
| 69 | 0x715c05 | 0x715c14 | 2 | 2 |
| 70 | 0x715c16 | 0x715c16 | 1 | 1 |
| 71 | 0x715c1b | 0x715ca3 | 2 | 2 |
| 72 | 0x715ca9 | 0x715cd0 | 1 | 2 |
| 73 | 0x715cd2 | 0x715cd2 | 1 | 1 |
| 74 | 0x715cd7 | 0x715ceb | 2 | 2 |
| 75 | 0x715d00 | 0x715d02 | 1 | 2 |
| 76 | 0x715d04 | 0x715d04 | 1 | 1 |
| 77 | 0x715d09 | 0x715d0b | 2 | 1 |
| 78 | 0x715ced | 0x715cef | 1 | 2 |
| 79 | 0x715cf1 | 0x715cf1 | 1 | 1 |
| 80 | 0x715cf6 | 0x715cfe | 2 | 1 |
| 81 | 0x715d0f | 0x715d14 | 2 | 2 |
| 82 | 0x715d16 | 0x715d16 | 1 | 1 |
| 83 | 0x715d1b | 0x715d30 | 2 | 2 |
| 84 | 0x715d46 | 0x715d48 | 1 | 2 |
| 85 | 0x715d4a | 0x715d4a | 1 | 1 |
| 86 | 0x715d4f | 0x715d52 | 2 | 1 |
| 87 | 0x715d32 | 0x715d34 | 1 | 2 |
| 88 | 0x715d36 | 0x715d36 | 1 | 1 |
| 89 | 0x715d3b | 0x715d44 | 2 | 1 |
| 90 | 0x715d56 | 0x715d64 | 2 | 2 |
| 91 | 0x715da9 | 0x715dab | 1 | 2 |
| 92 | 0x715dad | 0x715dad | 1 | 1 |
| 93 | 0x715db2 | 0x715dc7 | 2 | 2 |
| 94 | 0x715ddd | 0x715ddf | 1 | 2 |
| 95 | 0x715de1 | 0x715de1 | 1 | 1 |
| 96 | 0x715de6 | 0x715de9 | 2 | 1 |
| 97 | 0x715dc9 | 0x715dcb | 1 | 2 |
| 98 | 0x715dcd | 0x715dcd | 1 | 1 |
| 99 | 0x715dd2 | 0x715ddb | 2 | 1 |
| 100 | 0x715d66 | 0x715d68 | 1 | 2 |
| 101 | 0x715d6a | 0x715d6a | 1 | 1 |
| 102 | 0x715d6f | 0x715d83 | 2 | 2 |
| 103 | 0x715d98 | 0x715d9a | 1 | 2 |
| 104 | 0x715d9c | 0x715d9c | 1 | 1 |
| 105 | 0x715da1 | 0x715da7 | 2 | 1 |
| 106 | 0x715d85 | 0x715d87 | 1 | 2 |
| 107 | 0x715d89 | 0x715d89 | 1 | 1 |
| 108 | 0x715d8e | 0x715d96 | 2 | 1 |
| 109 | 0x715ded | 0x715dfe | 4 | 2 |
| 110 | 0x715e0a | 0x715e15 | 1 | 2 |
| 111 | 0x715e17 | 0x715e36 | 2 | 1 |
| 112 | 0x715e3a | 0x715e45 | 2 | 2 |
| 113 | 0x715e4b | 0x715e56 | 1 | 2 |
| 114 | 0x715e58 | 0x715e6f | 1 | 1 |
| 115 | 0x715e73 | 0x715e95 | 2 | 2 |
| 116 | 0x715e97 | 0x715ee4 | 1 | 1 |
| 117 | 0x715ef1 | 0x715ef5 | 4 | 2 |
| 118 | 0x715efb | 0x715f38 | 2 | 1 |
| 119 | 0x715f39 | 0x715f3d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar6` | local | 1 |
| `extraout_ST0` | local | 1 |
| `extraout_ST0_00` | local | 1 |
| `extraout_ST0_01` | local | 1 |
| `extraout_ST1` | local | 1 |
| `fStack_10` | local | 44 |
| `fStack_14` | local | 44 |
| `fStack_18` | local | 44 |
| `fStack_20` | local | 42 |
| `fStack_24` | local | 43 |
| `fStack_28` | local | 46 |
| `fStack_34` | local | 42 |
| `fStack_38` | local | 43 |
| `fStack_4` | local | 45 |
| `fStack_40` | local | 3 |
| `fStack_8` | local | 45 |
| `fStack_c` | local | 45 |
| `fVar1` | local | 14 |
| `fVar16` | local | 9 |
| `fVar19` | local | 1 |
| `fVar2` | local | 7 |
| `fVar20` | local | 10 |
| `fVar3` | local | 1 |
| `fVar5` | local | 1 |
| `iVar10` | local | 6 |
| `iVar14` | local | 9 |
| `iVar15` | local | 6 |
| `iVar17` | local | 4 |
| `iVar18` | local | 3 |
| `iVar8` | local | 6 |
| `pfVar11` | local | 25 |
| `pfVar12` | local | 20 |
| `puVar13` | local | 10 |
| `puVar7` | local | 28 |
| `sVar4` | local | 1 |
| `uStack_1c` | local | 42 |
| `uStack_2c` | local | 43 |
| `uStack_30` | local | 43 |
| `uVar9` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007154b0["FUN_007154b0"]
    FUN_0053df40_caller["FUN_0053df40"]
    FUN_0053df40_caller --> FUN_007154b0
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007154b0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007154b0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007154b0 -->|"call"| FUN_00821b40_callee
    None_callee[""]
    FUN_007154b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007154b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007154b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007154b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007154b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007154b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007154b0 --->|"indirect"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007154b0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007154b0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007154b0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007154b0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007154b0 -->|"call"| FUN_00821b40_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_007154b0 -->|"call"| FUN_007ef450_callee
    FUN_007ef550_callee["FUN_007ef550"]
    FUN_007154b0 -->|"call"| FUN_007ef550_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053df40` | `—` | `0x53df40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7154f8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x715522` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71554c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7155fe` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x71560a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x715617` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x715624` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x715630` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x71563d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x715651` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71565d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71572b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71574a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7157f2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x715958` | No | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x715b1d` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x715b36` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x715b3e` | No | No |  |
| `thunk_FUN_0040a196` | `—` | `0x70cfb0` | `0x715b57` | No | Yes | FUN_0040a196 |
| `FUN_00821b40` | `—` | `0x821b40` | `0x715bc1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x715be2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x715c96` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x715e2f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x715e68` | No | No |  |
| `FUN_0070ce30` | `—` | `0x70ce30` | `0x715e8b` | No | No |  |
| `FUN_0070e4a0` | `—` | `0x70e4a0` | `0x715edf` | No | No |  |
| `FUN_0070cf20` | `—` | `0x70cf20` | `0x715efb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x715f0a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x715f16` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x715f23` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x715f30` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c6aa7c` | `0xc6aa7c` | .data | 285 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e121` | FUN_0053df40 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
