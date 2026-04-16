# Function: `FUN_007e2ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e2ee0` |
| **Signature** | `undefined FUN_007e2ee0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 104 | **Edges:** 161

```mermaid
flowchart TD
    BB0["Block 0\n0x7e2ee0\n0x7e2ef4"]
    BB1["Block 1\n0x7e2fc4\n0x7e2fc6"]
    BB2["Block 2\n0x7e307f\n0x7e3081"]
    BB3["Block 3\n0x7e3083\n0x7e308e"]
    BB4["Block 4\n0x7e3093\n0x7e3095"]
    BB5["Block 5\n0x7e309b\n0x7e30a0"]
    BB6["Block 6\n0x7e30a6\n0x7e30a9"]
    BB7["Block 7\n0x7e30af\n0x7e30cd"]
    BB8["Block 8\n0x7e30cd\n0x7e30cd"]
    BB9["Block 9\n0x7e30cf\n0x7e30f6"]
    BB10["Block 10\n0x7e30f8\n0x7e30fa"]
    BB11["Block 11\n0x7e30fc\n0x7e3112"]
    BB12["Block 12\n0x7e3115\n0x7e3120"]
    BB13["Block 13\n0x7e3889\n0x7e3890"]
    BB14["Block 14\n0x7e3126\n0x7e312e"]
    BB15["Block 15\n0x7e3130\n0x7e3136"]
    BB16["Block 16\n0x7e3138\n0x7e313a"]
    BB17["Block 17\n0x7e3140\n0x7e3146"]
    BB18["Block 18\n0x7e314c\n0x7e3161"]
    BB19["Block 19\n0x7e2fcc\n0x7e2fea"]
    BB20["Block 20\n0x7e2fea\n0x7e2fea"]
    BB21["Block 21\n0x7e2fec\n0x7e3013"]
    BB22["Block 22\n0x7e3015\n0x7e3017"]
    BB23["Block 23\n0x7e3019\n0x7e302f"]
    BB24["Block 24\n0x7e3032\n0x7e303d"]
    BB25["Block 25\n0x7e3889\n0x7e3890"]
    BB26["Block 26\n0x7e3043\n0x7e304b"]
    BB27["Block 27\n0x7e304d\n0x7e3053"]
    BB28["Block 28\n0x7e3055\n0x7e3057"]
    BB29["Block 29\n0x7e305d\n0x7e3063"]
    BB30["Block 30\n0x7e3069\n0x7e307e"]
    BB31["Block 31\n0x7e2efa\n0x7e2f00"]
    BB32["Block 32\n0x7e2f08\n0x7e2f0f"]
    BB33["Block 33\n0x7e3162\n0x7e3213"]
    BB34["Block 34\n0x7e3219\n0x7e321e"]
    BB35["Block 35\n0x7e3224\n0x7e322b"]
    BB36["Block 36\n0x7e37d3\n0x7e37f2"]
    BB37["Block 37\n0x7e37f4\n0x7e381b"]
    BB38["Block 38\n0x7e381d\n0x7e381f"]
    BB39["Block 39\n0x7e3821\n0x7e3837"]
    BB40["Block 40\n0x7e383a\n0x7e3845"]
    BB41["Block 41\n0x7e3889\n0x7e3890"]
    BB42["Block 42\n0x7e3847\n0x7e384f"]
    BB43["Block 43\n0x7e3851\n0x7e3857"]
    BB44["Block 44\n0x7e3859\n0x7e385b"]
    BB45["Block 45\n0x7e385d\n0x7e3863"]
    BB46["Block 46\n0x7e3865\n0x7e387a"]
    BB47["Block 47\n0x7e3231\n0x7e32e2"]
    BB48["Block 48\n0x7e32e8\n0x7e32ed"]
    BB49["Block 49\n0x7e32f3\n0x7e32fa"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB31
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB19
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB32
    BB4 -->|"branch false"| BB32
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB32
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB32
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch true"| BB18
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB20
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch true"| BB30
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB47
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 54 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e2ee0 | 0x7e2ef4 | 0 | 2 |
| 1 | 0x7e2fc4 | 0x7e2fc6 | 1 | 2 |
| 2 | 0x7e307f | 0x7e3081 | 1 | 2 |
| 3 | 0x7e3083 | 0x7e308e | 1 | 1 |
| 4 | 0x7e3093 | 0x7e3095 | 1 | 2 |
| 5 | 0x7e309b | 0x7e30a0 | 1 | 2 |
| 6 | 0x7e30a6 | 0x7e30a9 | 1 | 2 |
| 7 | 0x7e30af | 0x7e30cd | 1 | 1 |
| 8 | 0x7e30cd | 0x7e30cd | 2 | 2 |
| 9 | 0x7e30cf | 0x7e30f6 | 1 | 1 |
| 10 | 0x7e30f8 | 0x7e30fa | 1 | 2 |
| 11 | 0x7e30fc | 0x7e3112 | 1 | 1 |
| 12 | 0x7e3115 | 0x7e3120 | 2 | 2 |
| 13 | 0x7e3889 | 0x7e3890 | 1 | 0 |
| 14 | 0x7e3126 | 0x7e312e | 1 | 2 |
| 15 | 0x7e3130 | 0x7e3136 | 1 | 2 |
| 16 | 0x7e3138 | 0x7e313a | 2 | 2 |
| 17 | 0x7e3140 | 0x7e3146 | 1 | 2 |
| 18 | 0x7e314c | 0x7e3161 | 2 | 0 |
| 19 | 0x7e2fcc | 0x7e2fea | 1 | 1 |
| 20 | 0x7e2fea | 0x7e2fea | 2 | 2 |
| 21 | 0x7e2fec | 0x7e3013 | 1 | 1 |
| 22 | 0x7e3015 | 0x7e3017 | 1 | 2 |
| 23 | 0x7e3019 | 0x7e302f | 1 | 1 |
| 24 | 0x7e3032 | 0x7e303d | 2 | 2 |
| 25 | 0x7e3889 | 0x7e3890 | 1 | 0 |
| 26 | 0x7e3043 | 0x7e304b | 1 | 2 |
| 27 | 0x7e304d | 0x7e3053 | 1 | 2 |
| 28 | 0x7e3055 | 0x7e3057 | 2 | 2 |
| 29 | 0x7e305d | 0x7e3063 | 1 | 2 |
| 30 | 0x7e3069 | 0x7e307e | 2 | 0 |
| 31 | 0x7e2efa | 0x7e2f00 | 1 | 1 |
| 32 | 0x7e2f08 | 0x7e2f0f | 5 | 2 |
| 33 | 0x7e3162 | 0x7e3213 | 1 | 2 |
| 34 | 0x7e3219 | 0x7e321e | 1 | 2 |
| 35 | 0x7e3224 | 0x7e322b | 1 | 2 |
| 36 | 0x7e37d3 | 0x7e37f2 | 3 | 2 |
| 37 | 0x7e37f4 | 0x7e381b | 2 | 2 |
| 38 | 0x7e381d | 0x7e381f | 1 | 2 |
| 39 | 0x7e3821 | 0x7e3837 | 2 | 1 |
| 40 | 0x7e383a | 0x7e3845 | 2 | 2 |
| 41 | 0x7e3889 | 0x7e3890 | 1 | 0 |
| 42 | 0x7e3847 | 0x7e384f | 1 | 2 |
| 43 | 0x7e3851 | 0x7e3857 | 1 | 2 |
| 44 | 0x7e3859 | 0x7e385b | 2 | 2 |
| 45 | 0x7e385d | 0x7e3863 | 1 | 2 |
| 46 | 0x7e3865 | 0x7e387a | 2 | 0 |
| 47 | 0x7e3231 | 0x7e32e2 | 1 | 2 |
| 48 | 0x7e32e8 | 0x7e32ed | 1 | 2 |
| 49 | 0x7e32f3 | 0x7e32fa | 1 | 2 |
| 50 | 0x7e371f | 0x7e373e | 3 | 2 |
| 51 | 0x7e3740 | 0x7e3767 | 2 | 2 |
| 52 | 0x7e3769 | 0x7e376b | 1 | 2 |
| 53 | 0x7e376d | 0x7e3783 | 2 | 1 |
| 54 | 0x7e3786 | 0x7e3791 | 2 | 2 |
| 55 | 0x7e3889 | 0x7e3890 | 1 | 0 |
| 56 | 0x7e3797 | 0x7e379f | 1 | 2 |
| 57 | 0x7e37a1 | 0x7e37a7 | 1 | 2 |
| 58 | 0x7e37a9 | 0x7e37ab | 2 | 2 |
| 59 | 0x7e37b1 | 0x7e37b7 | 1 | 2 |
| 60 | 0x7e37bd | 0x7e37d2 | 2 | 0 |
| 61 | 0x7e3300 | 0x7e33b1 | 1 | 2 |
| 62 | 0x7e33b7 | 0x7e33bc | 1 | 2 |
| 63 | 0x7e33c2 | 0x7e33c9 | 1 | 2 |
| 64 | 0x7e33cf | 0x7e3480 | 1 | 2 |
| 65 | 0x7e3486 | 0x7e348c | 1 | 2 |
| 66 | 0x7e3492 | 0x7e349a | 1 | 2 |
| 67 | 0x7e34a0 | 0x7e34fe | 1 | 2 |
| 68 | 0x7e3504 | 0x7e3526 | 1 | 2 |
| 69 | 0x7e352c | 0x7e353f | 1 | 2 |
| 70 | 0x7e3541 | 0x7e3555 | 1 | 2 |
| 71 | 0x7e3557 | 0x7e356b | 1 | 2 |
| 72 | 0x7e356d | 0x7e357d | 1 | 2 |
| 73 | 0x7e357f | 0x7e3592 | 1 | 2 |
| 74 | 0x7e3594 | 0x7e35a4 | 1 | 2 |
| 75 | 0x7e35a6 | 0x7e35b6 | 1 | 2 |
| 76 | 0x7e35b8 | 0x7e35c3 | 8 | 1 |
| 77 | 0x7e35c6 | 0x7e35d8 | 2 | 0 |
| 78 | 0x7e35d9 | 0x7e364c | 1 | 0 |
| 79 | 0x7e364d | 0x7e366a | 3 | 0 |
| 80 | 0x7e366b | 0x7e368a | 3 | 2 |
| 81 | 0x7e368c | 0x7e36b3 | 2 | 2 |
| 82 | 0x7e36b5 | 0x7e36b7 | 1 | 2 |
| 83 | 0x7e36b9 | 0x7e36cf | 2 | 1 |
| 84 | 0x7e36d2 | 0x7e36dd | 2 | 2 |
| 85 | 0x7e3889 | 0x7e3890 | 1 | 0 |
| 86 | 0x7e36e3 | 0x7e36eb | 1 | 2 |
| 87 | 0x7e36ed | 0x7e36f3 | 1 | 2 |
| 88 | 0x7e36f5 | 0x7e36f7 | 2 | 2 |
| 89 | 0x7e36fd | 0x7e3703 | 1 | 2 |
| 90 | 0x7e3709 | 0x7e371e | 2 | 0 |
| 91 | 0x7e2f15 | 0x7e2f2f | 1 | 1 |
| 92 | 0x7e2f2f | 0x7e2f2f | 2 | 2 |
| 93 | 0x7e2f31 | 0x7e2f58 | 1 | 1 |
| 94 | 0x7e2f5a | 0x7e2f5c | 1 | 2 |
| 95 | 0x7e2f5e | 0x7e2f74 | 1 | 1 |
| 96 | 0x7e2f77 | 0x7e2f82 | 2 | 2 |
| 97 | 0x7e3889 | 0x7e3890 | 1 | 0 |
| 98 | 0x7e2f88 | 0x7e2f90 | 1 | 2 |
| 99 | 0x7e2f92 | 0x7e2f98 | 1 | 2 |
| 100 | 0x7e2f9a | 0x7e2f9c | 2 | 2 |
| 101 | 0x7e2fa2 | 0x7e2fa8 | 1 | 2 |
| 102 | 0x7e2fae | 0x7e2fc3 | 2 | 0 |
| 103 | 0x7e387b | 0x7e3890 | 12 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_5` | local | 20 |
| `bVar3` | local | 6 |
| `iVar10` | local | 1 |
| `iVar11` | local | 1 |
| `iVar12` | local | 1 |
| `iVar4` | local | 35 |
| `iVar5` | local | 5 |
| `iVar6` | local | 5 |
| `iVar8` | local | 1 |
| `iVar9` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 7 |
| `uStack_6` | local | 20 |
| `uStack_7` | local | 20 |
| `uStack_8` | local | 20 |
| `uVar1` | local | 12 |
| `uVar13` | local | 12 |
| `uVar14` | local | 40 |
| `uVar2` | local | 6 |
| `uVar7` | local | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7e1bf0, 8) |
| call_arg | callee: (ram, 0x7d3620, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7e1bf0, 8) |
| call_arg | callee: (ram, 0x7d3620, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7e1bf0, 8) |
| call_arg | callee: (ram, 0x7d3620, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007e2ee0["FUN_007e2ee0"]
    FUN_007d43e0_caller["FUN_007d43e0"]
    FUN_007d43e0_caller --> FUN_007e2ee0
    FUN_007d3ab0_caller["FUN_007d3ab0"]
    FUN_007d3ab0_caller --> FUN_007e2ee0
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007e2ee0 -->|"call"| FUN_007d34f0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e2ee0 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e2ee0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e2ee0 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e2ee0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e2ee0 -->|"call"| FUN_007d2e30_callee
    FUN_007e1bf0_callee["FUN_007e1bf0"]
    FUN_007e2ee0 -->|"call"| FUN_007e1bf0_callee
    FUN_007d3620_callee["FUN_007d3620"]
    FUN_007e2ee0 -->|"call"| FUN_007d3620_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e2ee0 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e2ee0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e2ee0 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e2ee0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e2ee0 -->|"call"| FUN_007d2e30_callee
    FUN_007e1bf0_callee["FUN_007e1bf0"]
    FUN_007e2ee0 -->|"call"| FUN_007e1bf0_callee
    FUN_007d3620_callee["FUN_007d3620"]
    FUN_007e2ee0 -->|"call"| FUN_007d3620_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e2ee0 -->|"call"| FUN_007d3510_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e2ee0 -->|"call"| FUN_007d3510_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d43e0` | `—` | `0x7d43e0` |
| `FUN_007d3ab0` | `—` | `0x7d3ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7e2f00` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e2f1b` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e2f40` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e2f48` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e2f67` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e2f6f` | No | No |  |
| `FUN_007e1bf0` | `—` | `0x7e1bf0` | `0x7e2f78` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e2fb4` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e2fd2` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e2ffb` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e3003` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e3022` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e302a` | No | No |  |
| `FUN_007e1bf0` | `—` | `0x7e1bf0` | `0x7e3033` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e306f` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e3089` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e30b5` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e30de` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e30e6` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e3105` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e310d` | No | No |  |
| `FUN_007e1bf0` | `—` | `0x7e1bf0` | `0x7e3116` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e3152` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e316a` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e3177` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e31be` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e31cb` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e3239` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e3246` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e328d` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e329a` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e3308` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e3315` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e335c` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e3369` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e33d7` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e33e4` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e342b` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e3438` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e35be` | No | No |  |
| `FUN_007e1aa0` | `—` | `0x7e1aa0` | `0x7e35c9` | No | No |  |
| `FUN_007d1870` | `—` | `0x7d1870` | `0x7e3605` | No | No |  |
| `FUN_007d1ae0` | `—` | `0x7d1ae0` | `0x7e3632` | No | No |  |
| `FUN_007e1aa0` | `—` | `0x7e1aa0` | `0x7e363d` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e3653` | No | No |  |
| `FUN_007e1aa0` | `—` | `0x7e1aa0` | `0x7e365b` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e3671` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e369b` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e36a3` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e36c2` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e36ca` | No | No |  |
| `FUN_007e1bf0` | `—` | `0x7e1bf0` | `0x7e36d3` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e370f` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e3725` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e374f` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e3757` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e3776` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e377e` | No | No |  |
| `FUN_007e1bf0` | `—` | `0x7e1bf0` | `0x7e3787` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e37c3` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e37d9` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e3803` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e380b` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e382a` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e3832` | No | No |  |
| `FUN_007e1bf0` | `—` | `0x7e1bf0` | `0x7e383b` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e386b` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e3881` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d3c58` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4526` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
