# Function: `FUN_007c9680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c9680` |
| **Signature** | `undefined FUN_007c9680(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 119 | **Edges:** 175

```mermaid
flowchart TD
    BB0["Block 0\n0x7c9680\n0x7c96db"]
    BB1["Block 1\n0x7c96dd\n0x7c96e2"]
    BB2["Block 2\n0x7c96e4\n0x7c96ec"]
    BB3["Block 3\n0x7c9704\n0x7c9706"]
    BB4["Block 4\n0x7c9708\n0x7c970d"]
    BB5["Block 5\n0x7c970f\n0x7c9715"]
    BB6["Block 6\n0x7c96ee\n0x7c9702"]
    BB7["Block 7\n0x7c971a\n0x7c971a"]
    BB8["Block 8\n0x7c971d\n0x7c9732"]
    BB9["Block 9\n0x7c9734\n0x7c9740"]
    BB10["Block 10\n0x7c9742\n0x7c9748"]
    BB11["Block 11\n0x7c974a\n0x7c974f"]
    BB12["Block 12\n0x7c9751\n0x7c975a"]
    BB13["Block 13\n0x7c975c\n0x7c976f"]
    BB14["Block 14\n0x7c977f\n0x7c9799"]
    BB15["Block 15\n0x7c9771\n0x7c977d"]
    BB16["Block 16\n0x7c979c\n0x7c97a2"]
    BB17["Block 17\n0x7c97a8\n0x7c97ad"]
    BB18["Block 18\n0x7c9af6\n0x7c9b39"]
    BB19["Block 19\n0x7c9b3b\n0x7c9b65"]
    BB20["Block 20\n0x7c9b6a\n0x7c9b6d"]
    BB21["Block 21\n0x7c9b6f\n0x7c9b74"]
    BB22["Block 22\n0x7c9b7a\n0x7c9b7a"]
    BB23["Block 23\n0x7c9b76\n0x7c9b78"]
    BB24["Block 24\n0x7c9b7d\n0x7c9bae"]
    BB25["Block 25\n0x7c9bb1\n0x7c9bb9"]
    BB26["Block 26\n0x7c9bbd\n0x7c9bca"]
    BB27["Block 27\n0x7c9bd0\n0x7c9bd4"]
    BB28["Block 28\n0x7c9bcc\n0x7c9bce"]
    BB29["Block 29\n0x7c9bd5\n0x7c9c13"]
    BB30["Block 30\n0x7c97b3\n0x7c97b8"]
    BB31["Block 31\n0x7c97be\n0x7c97be"]
    BB32["Block 32\n0x7c97ba\n0x7c97bc"]
    BB33["Block 33\n0x7c97c1\n0x7c9807"]
    BB34["Block 34\n0x7c9809\n0x7c980e"]
    BB35["Block 35\n0x7c9814\n0x7c9814"]
    BB36["Block 36\n0x7c9810\n0x7c9812"]
    BB37["Block 37\n0x7c9817\n0x7c9835"]
    BB38["Block 38\n0x7c9843\n0x7c984b"]
    BB39["Block 39\n0x7c9837\n0x7c9841"]
    BB40["Block 40\n0x7c984d\n0x7c9863"]
    BB41["Block 41\n0x7c9868\n0x7c9871"]
    BB42["Block 42\n0x7c9873\n0x7c9878"]
    BB43["Block 43\n0x7c987e\n0x7c987e"]
    BB44["Block 44\n0x7c987a\n0x7c987c"]
    BB45["Block 45\n0x7c9881\n0x7c98a2"]
    BB46["Block 46\n0x7c98b1\n0x7c98ba"]
    BB47["Block 47\n0x7c98a4\n0x7c98af"]
    BB48["Block 48\n0x7c98bc\n0x7c98cf"]
    BB49["Block 49\n0x7c98d0\n0x7c98d3"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB30
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch true"| BB26
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB41
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB49
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 69 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c9680 | 0x7c96db | 0 | 1 |
| 1 | 0x7c96dd | 0x7c96e2 | 2 | 2 |
| 2 | 0x7c96e4 | 0x7c96ec | 1 | 2 |
| 3 | 0x7c9704 | 0x7c9706 | 1 | 2 |
| 4 | 0x7c9708 | 0x7c970d | 1 | 2 |
| 5 | 0x7c970f | 0x7c9715 | 1 | 1 |
| 6 | 0x7c96ee | 0x7c9702 | 1 | 1 |
| 7 | 0x7c971a | 0x7c971a | 4 | 1 |
| 8 | 0x7c971d | 0x7c9732 | 2 | 2 |
| 9 | 0x7c9734 | 0x7c9740 | 1 | 2 |
| 10 | 0x7c9742 | 0x7c9748 | 1 | 2 |
| 11 | 0x7c974a | 0x7c974f | 1 | 2 |
| 12 | 0x7c9751 | 0x7c975a | 1 | 2 |
| 13 | 0x7c975c | 0x7c976f | 1 | 2 |
| 14 | 0x7c977f | 0x7c9799 | 2 | 1 |
| 15 | 0x7c9771 | 0x7c977d | 4 | 1 |
| 16 | 0x7c979c | 0x7c97a2 | 2 | 2 |
| 17 | 0x7c97a8 | 0x7c97ad | 1 | 2 |
| 18 | 0x7c9af6 | 0x7c9b39 | 2 | 2 |
| 19 | 0x7c9b3b | 0x7c9b65 | 1 | 1 |
| 20 | 0x7c9b6a | 0x7c9b6d | 2 | 2 |
| 21 | 0x7c9b6f | 0x7c9b74 | 1 | 2 |
| 22 | 0x7c9b7a | 0x7c9b7a | 1 | 1 |
| 23 | 0x7c9b76 | 0x7c9b78 | 1 | 1 |
| 24 | 0x7c9b7d | 0x7c9bae | 2 | 1 |
| 25 | 0x7c9bb1 | 0x7c9bb9 | 2 | 2 |
| 26 | 0x7c9bbd | 0x7c9bca | 2 | 2 |
| 27 | 0x7c9bd0 | 0x7c9bd4 | 1 | 1 |
| 28 | 0x7c9bcc | 0x7c9bce | 1 | 1 |
| 29 | 0x7c9bd5 | 0x7c9c13 | 2 | 2 |
| 30 | 0x7c97b3 | 0x7c97b8 | 1 | 2 |
| 31 | 0x7c97be | 0x7c97be | 1 | 1 |
| 32 | 0x7c97ba | 0x7c97bc | 1 | 1 |
| 33 | 0x7c97c1 | 0x7c9807 | 2 | 2 |
| 34 | 0x7c9809 | 0x7c980e | 1 | 2 |
| 35 | 0x7c9814 | 0x7c9814 | 1 | 1 |
| 36 | 0x7c9810 | 0x7c9812 | 1 | 1 |
| 37 | 0x7c9817 | 0x7c9835 | 2 | 2 |
| 38 | 0x7c9843 | 0x7c984b | 1 | 1 |
| 39 | 0x7c9837 | 0x7c9841 | 1 | 1 |
| 40 | 0x7c984d | 0x7c9863 | 2 | 1 |
| 41 | 0x7c9868 | 0x7c9871 | 2 | 2 |
| 42 | 0x7c9873 | 0x7c9878 | 1 | 2 |
| 43 | 0x7c987e | 0x7c987e | 1 | 1 |
| 44 | 0x7c987a | 0x7c987c | 1 | 1 |
| 45 | 0x7c9881 | 0x7c98a2 | 2 | 2 |
| 46 | 0x7c98b1 | 0x7c98ba | 1 | 1 |
| 47 | 0x7c98a4 | 0x7c98af | 1 | 1 |
| 48 | 0x7c98bc | 0x7c98cf | 2 | 1 |
| 49 | 0x7c98d0 | 0x7c98d3 | 2 | 2 |
| 50 | 0x7c98d5 | 0x7c98da | 1 | 2 |
| 51 | 0x7c98e0 | 0x7c98e0 | 1 | 1 |
| 52 | 0x7c98dc | 0x7c98de | 1 | 1 |
| 53 | 0x7c98e3 | 0x7c9914 | 2 | 1 |
| 54 | 0x7c9917 | 0x7c991f | 2 | 2 |
| 55 | 0x7c9925 | 0x7c992f | 1 | 1 |
| 56 | 0x7c9933 | 0x7c9942 | 2 | 2 |
| 57 | 0x7c9948 | 0x7c994c | 1 | 1 |
| 58 | 0x7c9944 | 0x7c9946 | 1 | 1 |
| 59 | 0x7c994f | 0x7c99c2 | 2 | 2 |
| 60 | 0x7c99c8 | 0x7c99d9 | 2 | 2 |
| 61 | 0x7c99df | 0x7c99fd | 1 | 2 |
| 62 | 0x7c9a1a | 0x7c9a27 | 1 | 2 |
| 63 | 0x7c9a45 | 0x7c9a48 | 1 | 2 |
| 64 | 0x7c9a51 | 0x7c9a54 | 1 | 2 |
| 65 | 0x7c9a5d | 0x7c9a5f | 1 | 2 |
| 66 | 0x7c9a61 | 0x7c9a66 | 1 | 1 |
| 67 | 0x7c9a56 | 0x7c9a5b | 1 | 1 |
| 68 | 0x7c9a4a | 0x7c9a4f | 1 | 1 |
| 69 | 0x7c9a29 | 0x7c9a2b | 1 | 2 |
| 70 | 0x7c9a2d | 0x7c9a32 | 1 | 1 |
| 71 | 0x7c99ff | 0x7c9a03 | 1 | 1 |
| 72 | 0x7c9a09 | 0x7c9a0c | 2 | 2 |
| 73 | 0x7c9a34 | 0x7c9a37 | 1 | 2 |
| 74 | 0x7c9a68 | 0x7c9a6b | 2 | 2 |
| 75 | 0x7c9a74 | 0x7c9a74 | 1 | 1 |
| 76 | 0x7c9a6d | 0x7c9a72 | 1 | 1 |
| 77 | 0x7c9a79 | 0x7c9a7b | 6 | 1 |
| 78 | 0x7c9a39 | 0x7c9a43 | 1 | 1 |
| 79 | 0x7c9a0e | 0x7c9a18 | 1 | 1 |
| 80 | 0x7c9a7e | 0x7c9a8f | 3 | 1 |
| 81 | 0x7c9a90 | 0x7c9aac | 2 | 2 |
| 82 | 0x7c9ace | 0x7c9ace | 1 | 1 |
| 83 | 0x7c9aae | 0x7c9ab9 | 1 | 2 |
| 84 | 0x7c9abb | 0x7c9ac0 | 1 | 1 |
| 85 | 0x7c9ad3 | 0x7c9ad5 | 2 | 1 |
| 86 | 0x7c9ac2 | 0x7c9acc | 1 | 1 |
| 87 | 0x7c9ad8 | 0x7c9af1 | 2 | 1 |
| 88 | 0x7c9c15 | 0x7c9c4f | 3 | 2 |
| 89 | 0x7c9c51 | 0x7c9c56 | 1 | 1 |
| 90 | 0x7c9c5a | 0x7c9c5d | 2 | 2 |
| 91 | 0x7c9c5f | 0x7c9c66 | 1 | 2 |
| 92 | 0x7c9c6b | 0x7c9c6b | 3 | 2 |
| 93 | 0x7c9c6d | 0x7c9c72 | 1 | 2 |
| 94 | 0x7c9ca1 | 0x7c9ca5 | 2 | 2 |
| 95 | 0x7c9ca7 | 0x7c9ca7 | 1 | 1 |
| 96 | 0x7c9caa | 0x7c9cb7 | 2 | 2 |
| 97 | 0x7c9cb9 | 0x7c9cc4 | 1 | 2 |
| 98 | 0x7c9cde | 0x7c9ce7 | 2 | 2 |
| 99 | 0x7c9ce9 | 0x7c9cf4 | 1 | 2 |
| 100 | 0x7c9cf6 | 0x7c9cf9 | 1 | 2 |
| 101 | 0x7c9d01 | 0x7c9d10 | 2 | 2 |
| 102 | 0x7c9c94 | 0x7c9ca0 | 1 | 0 |
| 103 | 0x7c9cfb | 0x7c9cff | 2 | 1 |
| 104 | 0x7c9d12 | 0x7c9d16 | 2 | 1 |
| 105 | 0x7c9cc6 | 0x7c9cda | 1 | 2 |
| 106 | 0x7c9c94 | 0x7c9ca0 | 1 | 0 |
| 107 | 0x7c9d1d | 0x7c9d23 | 2 | 2 |
| 108 | 0x7c9d25 | 0x7c9d28 | 2 | 2 |
| 109 | 0x7c9d2a | 0x7c9d35 | 1 | 2 |
| 110 | 0x7c9d37 | 0x7c9d37 | 1 | 1 |
| 111 | 0x7c9d3e | 0x7c9d41 | 2 | 1 |
| 112 | 0x7c9d44 | 0x7c9d4d | 2 | 2 |
| 113 | 0x7c9d4f | 0x7c9d5e | 1 | 0 |
| 114 | 0x7c9c74 | 0x7c9c8e | 1 | 2 |
| 115 | 0x7c9c94 | 0x7c9ca0 | 1 | 0 |
| 116 | 0x7c9d5f | 0x7c9d69 | 2 | 1 |
| 117 | 0x7c9d6c | 0x7c9d80 | 2 | 2 |
| 118 | 0x7c9d82 | 0x7c9d91 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `abStack_90` | local | 37 |
| `auStack_88` | local | 84 |
| `auStack_8c` | local | 75 |
| `bVar11` | local | 2 |
| `bVar3` | local | 1 |
| `iStack_4` | local | 69 |
| `iVar14` | local | 4 |
| `iVar4` | local | 1 |
| `iVar6` | local | 29 |
| `iVar7` | local | 39 |
| `iVar8` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar9` | local | 15 |
| `puStack_a0` | local | 3 |
| `puVar10` | local | 3 |
| `uStack_92` | local | 21 |
| `uStack_94` | local | 18 |
| `uStack_98` | local | 24 |
| `uStack_9c` | local | 23 |
| `uStack_a4` | local | 6 |
| `uVar1` | local | 3 |
| `uVar12` | local | 6 |
| `uVar13` | local | 14 |
| `uVar2` | local | 1 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fad20, 8) |
| call_arg | callee: (ram, 0x7588d0, 8) |
| call_arg | callee: (ram, 0x7f56a0, 8) |
| call_arg | callee: (ram, 0x7f5ae0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x1000060e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7c89c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x74e970, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x100006de, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x100006f2, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007c9680["FUN_007c9680"]
    FUN_007fad20_callee["FUN_007fad20"]
    FUN_007c9680 -->|"call"| FUN_007fad20_callee
    FUN_007588d0_callee["FUN_007588d0"]
    FUN_007c9680 -->|"call"| FUN_007588d0_callee
    FUN_007f56a0_callee["FUN_007f56a0"]
    FUN_007c9680 -->|"call"| FUN_007f56a0_callee
    FUN_007f5ae0_callee["FUN_007f5ae0"]
    FUN_007c9680 -->|"call"| FUN_007f5ae0_callee
    FUN_007c89c0_callee["FUN_007c89c0"]
    FUN_007c9680 -->|"call"| FUN_007c89c0_callee
    FUN_0074e970_callee["FUN_0074e970"]
    FUN_007c9680 -->|"call"| FUN_0074e970_callee
    FUN_00755aa0_callee["FUN_00755aa0"]
    FUN_007c9680 -->|"call"| FUN_00755aa0_callee
    FUN_007522e0_callee["FUN_007522e0"]
    FUN_007c9680 -->|"call"| FUN_007522e0_callee
    FUN_007faa30_callee["FUN_007faa30"]
    FUN_007c9680 -->|"call"| FUN_007faa30_callee
    FUN_007f5500_callee["FUN_007f5500"]
    FUN_007c9680 -->|"call"| FUN_007f5500_callee
    FUN_007f5500_callee["FUN_007f5500"]
    FUN_007c9680 -->|"call"| FUN_007f5500_callee
    FUN_007f5a00_callee["FUN_007f5a00"]
    FUN_007c9680 -->|"call"| FUN_007f5a00_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fad20` | `—` | `0x7fad20` | `0x7c968a` | No | No |  |
| `FUN_007588d0` | `—` | `0x7588d0` | `0x7c96b9` | No | No |  |
| `FUN_007f56a0` | `—` | `0x7f56a0` | `0x7c96fa` | No | No |  |
| `FUN_007f5ae0` | `—` | `0x7f5ae0` | `0x7c9710` | No | No |  |
| `FUN_007c89c0` | `—` | `0x7c89c0` | `0x7c9765` | No | No |  |
| `FUN_0074e970` | `—` | `0x74e970` | `0x7c9790` | No | No |  |
| `FUN_00755aa0` | `—` | `0x755aa0` | `0x7c9975` | No | No |  |
| `FUN_007522e0` | `—` | `0x7522e0` | `0x7c9992` | No | No |  |
| `FUN_007faa30` | `—` | `0x7faa30` | `0x7c9c40` | No | No |  |
| `FUN_007f5500` | `—` | `0x7f5500` | `0x7c9c84` | No | No |  |
| `FUN_007f5500` | `—` | `0x7f5500` | `0x7c9cd0` | No | No |  |
| `FUN_007f5a00` | `—` | `0x7f5a00` | `0x7c9d06` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c9031` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
