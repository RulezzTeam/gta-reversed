# Function: `FUN_007a4be2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a4be2` |
| **Signature** | `undefined FUN_007a4be2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 115 | **Edges:** 186

```mermaid
flowchart TD
    BB0["Block 0\n0x7a4be2\n0x7a4bff"]
    BB1["Block 1\n0x7a4c01\n0x7a4c0f"]
    BB2["Block 2\n0x7a4c11\n0x7a4c11"]
    BB3["Block 3\n0x7a4c15\n0x7a4c19"]
    BB4["Block 4\n0x7a4c1b\n0x7a4c21"]
    BB5["Block 5\n0x7a4c53\n0x7a4c59"]
    BB6["Block 6\n0x7a4c23\n0x7a4c2e"]
    BB7["Block 7\n0x7a4c30\n0x7a4c32"]
    BB8["Block 8\n0x7a4c34\n0x7a4c39"]
    BB9["Block 9\n0x7a4c3b\n0x7a4c4e"]
    BB10["Block 10\n0x7a4c52\n0x7a4c52"]
    BB11["Block 11\n0x7a4c5b\n0x7a4c6c"]
    BB12["Block 12\n0x7a52b3\n0x7a52b6"]
    BB13["Block 13\n0x7a52bc\n0x7a52bc"]
    BB14["Block 14\n0x7a4c71\n0x7a4c7f"]
    BB15["Block 15\n0x7a4c85\n0x7a4c87"]
    BB16["Block 16\n0x7a4c8d\n0x7a4c97"]
    BB17["Block 17\n0x7a4ca5\n0x7a4ca5"]
    BB18["Block 18\n0x7a4c99\n0x7a4ca3"]
    BB19["Block 19\n0x7a4ca8\n0x7a4cab"]
    BB20["Block 20\n0x7a4cb1\n0x7a4cc1"]
    BB21["Block 21\n0x7a4cc7\n0x7a4cd6"]
    BB22["Block 22\n0x7a4cdc\n0x7a4ceb"]
    BB23["Block 23\n0x7a4cf1\n0x7a4cf5"]
    BB24["Block 24\n0x7a4cfb\n0x7a4d0d"]
    BB25["Block 25\n0x7a4e2f\n0x7a4e38"]
    BB26["Block 26\n0x7a4d13\n0x7a4d3a"]
    BB27["Block 27\n0x7a4d40\n0x7a4d5a"]
    BB28["Block 28\n0x7a4d60\n0x7a4d8a"]
    BB29["Block 29\n0x7a4d97\n0x7a4d97"]
    BB30["Block 30\n0x7a4d8c\n0x7a4d95"]
    BB31["Block 31\n0x7a4d99\n0x7a4d9b"]
    BB32["Block 32\n0x7a4da1\n0x7a4db8"]
    BB33["Block 33\n0x7a4dbe\n0x7a4dcd"]
    BB34["Block 34\n0x7a4dd3\n0x7a4e10"]
    BB35["Block 35\n0x7a4e16\n0x7a4e22"]
    BB36["Block 36\n0x7a4e24\n0x7a4e2d"]
    BB37["Block 37\n0x7a4e3e\n0x7a4e52"]
    BB38["Block 38\n0x7a4e58\n0x7a4e6a"]
    BB39["Block 39\n0x7a4e6c\n0x7a4e75"]
    BB40["Block 40\n0x7a4e78\n0x7a4e81"]
    BB41["Block 41\n0x7a4e83\n0x7a4e8a"]
    BB42["Block 42\n0x7a4e91\n0x7a4e97"]
    BB43["Block 43\n0x7a4e99\n0x7a4ec2"]
    BB44["Block 44\n0x7a524e\n0x7a5252"]
    BB45["Block 45\n0x7a5254\n0x7a5264"]
    BB46["Block 46\n0x7a5266\n0x7a5266"]
    BB47["Block 47\n0x7a5269\n0x7a5274"]
    BB48["Block 48\n0x7a4ec8\n0x7a4eda"]
    BB49["Block 49\n0x7a4edc\n0x7a4eef"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB5
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB15 -->|"branch false"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB37
    BB26 -->|"branch false"| BB36
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB33 -->|"branch false"| BB34
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB40
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB45
    BB48 -->|"branch true"| BB49
    MORE["... 65 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a4be2 | 0x7a4bff | 0 | 2 |
| 1 | 0x7a4c01 | 0x7a4c0f | 2 | 2 |
| 2 | 0x7a4c11 | 0x7a4c11 | 1 | 1 |
| 3 | 0x7a4c15 | 0x7a4c19 | 2 | 2 |
| 4 | 0x7a4c1b | 0x7a4c21 | 2 | 1 |
| 5 | 0x7a4c53 | 0x7a4c59 | 2 | 2 |
| 6 | 0x7a4c23 | 0x7a4c2e | 1 | 2 |
| 7 | 0x7a4c30 | 0x7a4c32 | 1 | 2 |
| 8 | 0x7a4c34 | 0x7a4c39 | 1 | 2 |
| 9 | 0x7a4c3b | 0x7a4c4e | 2 | 2 |
| 10 | 0x7a4c52 | 0x7a4c52 | 4 | 1 |
| 11 | 0x7a4c5b | 0x7a4c6c | 1 | 1 |
| 12 | 0x7a52b3 | 0x7a52b6 | 2 | 2 |
| 13 | 0x7a52bc | 0x7a52bc | 1 | 1 |
| 14 | 0x7a4c71 | 0x7a4c7f | 1 | 2 |
| 15 | 0x7a4c85 | 0x7a4c87 | 1 | 2 |
| 16 | 0x7a4c8d | 0x7a4c97 | 1 | 2 |
| 17 | 0x7a4ca5 | 0x7a4ca5 | 1 | 1 |
| 18 | 0x7a4c99 | 0x7a4ca3 | 1 | 1 |
| 19 | 0x7a4ca8 | 0x7a4cab | 2 | 2 |
| 20 | 0x7a4cb1 | 0x7a4cc1 | 1 | 2 |
| 21 | 0x7a4cc7 | 0x7a4cd6 | 1 | 2 |
| 22 | 0x7a4cdc | 0x7a4ceb | 1 | 2 |
| 23 | 0x7a4cf1 | 0x7a4cf5 | 1 | 2 |
| 24 | 0x7a4cfb | 0x7a4d0d | 1 | 2 |
| 25 | 0x7a4e2f | 0x7a4e38 | 3 | 1 |
| 26 | 0x7a4d13 | 0x7a4d3a | 1 | 2 |
| 27 | 0x7a4d40 | 0x7a4d5a | 1 | 2 |
| 28 | 0x7a4d60 | 0x7a4d8a | 1 | 2 |
| 29 | 0x7a4d97 | 0x7a4d97 | 1 | 1 |
| 30 | 0x7a4d8c | 0x7a4d95 | 1 | 1 |
| 31 | 0x7a4d99 | 0x7a4d9b | 2 | 2 |
| 32 | 0x7a4da1 | 0x7a4db8 | 1 | 2 |
| 33 | 0x7a4dbe | 0x7a4dcd | 1 | 2 |
| 34 | 0x7a4dd3 | 0x7a4e10 | 1 | 2 |
| 35 | 0x7a4e16 | 0x7a4e22 | 1 | 1 |
| 36 | 0x7a4e24 | 0x7a4e2d | 1 | 1 |
| 37 | 0x7a4e3e | 0x7a4e52 | 3 | 2 |
| 38 | 0x7a4e58 | 0x7a4e6a | 1 | 2 |
| 39 | 0x7a4e6c | 0x7a4e75 | 1 | 1 |
| 40 | 0x7a4e78 | 0x7a4e81 | 2 | 2 |
| 41 | 0x7a4e83 | 0x7a4e8a | 1 | 1 |
| 42 | 0x7a4e91 | 0x7a4e97 | 2 | 2 |
| 43 | 0x7a4e99 | 0x7a4ec2 | 2 | 2 |
| 44 | 0x7a524e | 0x7a5252 | 1 | 2 |
| 45 | 0x7a5254 | 0x7a5264 | 2 | 2 |
| 46 | 0x7a5266 | 0x7a5266 | 1 | 1 |
| 47 | 0x7a5269 | 0x7a5274 | 2 | 2 |
| 48 | 0x7a4ec8 | 0x7a4eda | 1 | 2 |
| 49 | 0x7a4edc | 0x7a4eef | 2 | 2 |
| 50 | 0x7a4ef1 | 0x7a4ef4 | 1 | 1 |
| 51 | 0x7a4ef6 | 0x7a4efc | 2 | 2 |
| 52 | 0x7a4efe | 0x7a4f01 | 1 | 2 |
| 53 | 0x7a4f03 | 0x7a4f06 | 2 | 2 |
| 54 | 0x7a4f08 | 0x7a4f1a | 1 | 2 |
| 55 | 0x7a4f1c | 0x7a4f28 | 1 | 2 |
| 56 | 0x7a4f2e | 0x7a4f30 | 1 | 2 |
| 57 | 0x7a4f2a | 0x7a4f2c | 1 | 1 |
| 58 | 0x7a4f36 | 0x7a4f3f | 5 | 2 |
| 59 | 0x7a4f41 | 0x7a4f48 | 2 | 1 |
| 60 | 0x7a4f4b | 0x7a4f51 | 2 | 2 |
| 61 | 0x7a4f53 | 0x7a4f57 | 1 | 2 |
| 62 | 0x7a52db | 0x7a5313 | 2 | 0 |
| 63 | 0x7a4f5d | 0x7a4f5f | 1 | 2 |
| 64 | 0x7a4f61 | 0x7a4f65 | 2 | 2 |
| 65 | 0x7a4f67 | 0x7a4f68 | 2 | 1 |
| 66 | 0x7a4f6b | 0x7a4f71 | 2 | 2 |
| 67 | 0x7a4f73 | 0x7a4f7d | 1 | 2 |
| 68 | 0x7a4f88 | 0x7a4f88 | 1 | 1 |
| 69 | 0x7a4f7f | 0x7a4f86 | 1 | 1 |
| 70 | 0x7a4f8a | 0x7a4f8f | 2 | 2 |
| 71 | 0x7a52db | 0x7a531c | 1 | 0 |
| 72 | 0x7a4f95 | 0x7a4fb5 | 1 | 2 |
| 73 | 0x7a4fbb | 0x7a4fcb | 1 | 2 |
| 74 | 0x7a4fd1 | 0x7a4fdf | 1 | 1 |
| 75 | 0x7a4fe2 | 0x7a4fec | 2 | 2 |
| 76 | 0x7a507b | 0x7a5085 | 1 | 2 |
| 77 | 0x7a508b | 0x7a50b9 | 1 | 2 |
| 78 | 0x7a50bf | 0x7a50d5 | 1 | 2 |
| 79 | 0x7a50db | 0x7a50e1 | 1 | 2 |
| 80 | 0x7a50e7 | 0x7a50fb | 1 | 2 |
| 81 | 0x7a50fd | 0x7a510b | 2 | 2 |
| 82 | 0x7a510d | 0x7a510d | 1 | 1 |
| 83 | 0x7a510f | 0x7a511b | 2 | 2 |
| 84 | 0x7a511d | 0x7a5144 | 2 | 1 |
| 85 | 0x7a531e | 0x7a5337 | 2 | 1 |
| 86 | 0x7a4ff2 | 0x7a501d | 1 | 2 |
| 87 | 0x7a5023 | 0x7a5044 | 1 | 2 |
| 88 | 0x7a5046 | 0x7a504e | 2 | 2 |
| 89 | 0x7a5050 | 0x7a5050 | 1 | 1 |
| 90 | 0x7a5052 | 0x7a5056 | 2 | 2 |
| 91 | 0x7a5058 | 0x7a5076 | 2 | 1 |
| 92 | 0x7a5147 | 0x7a514a | 2 | 1 |
| 93 | 0x7a514e | 0x7a5156 | 2 | 2 |
| 94 | 0x7a515c | 0x7a516d | 1 | 1 |
| 95 | 0x7a5170 | 0x7a517a | 2 | 2 |
| 96 | 0x7a51c4 | 0x7a51ce | 1 | 2 |
| 97 | 0x7a51d0 | 0x7a51ef | 1 | 2 |
| 98 | 0x7a51f5 | 0x7a520d | 1 | 1 |
| 99 | 0x7a517c | 0x7a519b | 1 | 2 |
| 100 | 0x7a51a1 | 0x7a51c2 | 1 | 1 |
| 101 | 0x7a5210 | 0x7a5213 | 2 | 1 |
| 102 | 0x7a5217 | 0x7a521f | 2 | 2 |
| 103 | 0x7a5225 | 0x7a5230 | 1 | 2 |
| 104 | 0x7a5236 | 0x7a524c | 1 | 1 |
| 105 | 0x7a5276 | 0x7a5281 | 4 | 2 |
| 106 | 0x7a5283 | 0x7a52a5 | 2 | 2 |
| 107 | 0x7a52a7 | 0x7a52aa | 2 | 1 |
| 108 | 0x7a52ac | 0x7a52b0 | 3 | 1 |
| 109 | 0x7a5339 | 0x7a5340 | 10 | 1 |
| 110 | 0x7a52bf | 0x7a52c4 | 5 | 2 |
| 111 | 0x7a52c6 | 0x7a52c8 | 3 | 1 |
| 112 | 0x7a52cd | 0x7a52d2 | 3 | 2 |
| 113 | 0x7a52d4 | 0x7a52d6 | 1 | 1 |
| 114 | 0x7a52db | 0x7a52e5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_64` | local | 49 |
| `bVar12` | local | 3 |
| `iStack_14` | local | 56 |
| `iStack_1c` | local | 55 |
| `iStack_24` | local | 54 |
| `iStack_2c` | local | 56 |
| `iStack_38` | local | 53 |
| `iStack_3c` | local | 54 |
| `iStack_40` | local | 53 |
| `iVar3` | local | 4 |
| `iVar5` | local | 15 |
| `iVar6` | local | 12 |
| `iVar7` | local | 7 |
| `in_ECX` | local | 1 |
| `piVar9` | local | 7 |
| `puStack_20` | local | 53 |
| `puVar1` | local | 1 |
| `puVar10` | local | 6 |
| `pvVar4` | local | 3 |
| `uStack_10` | local | 61 |
| `uStack_18` | local | 52 |
| `uStack_28` | local | 58 |
| `uStack_30` | local | 53 |
| `uStack_34` | local | 52 |
| `uStack_8` | local | 59 |
| `uStack_c` | local | 63 |
| `uVar11` | local | 7 |
| `uVar2` | local | 1 |
| `uVar8` | local | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x78543d, 8) |
| call_arg | callee: (ram, 0x7a0acc, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x78572c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x79dfaf, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7a08b2, 8) |
| call_arg | callee: (ram, 0x79dfaf, 8) |
| global_write | addr: (unique, 0x7400, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007a4be2["FUN_007a4be2"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_007a4be2
    operator_new_callee["operator_new"]
    FUN_007a4be2 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007a4be2 -->|"call"| FUN_007851ab_callee
    FUN_0078543d_callee["FUN_0078543d"]
    FUN_007a4be2 -->|"call"| FUN_0078543d_callee
    FUN_007a0acc_callee["FUN_007a0acc"]
    FUN_007a4be2 -->|"call"| FUN_007a0acc_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_007a4be2 -->|"call"| FUN_00784f26_callee
    FUN_0078572c_callee["FUN_0078572c"]
    FUN_007a4be2 -->|"call"| FUN_0078572c_callee
    operator_new_callee["operator_new"]
    FUN_007a4be2 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007a4be2 -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007a4be2 -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_007a4be2 -->|"call"| FUN_007854e4_callee
    FUN_0079dfaf_callee["FUN_0079dfaf"]
    FUN_007a4be2 -->|"call"| FUN_0079dfaf_callee
    FUN_007a08b2_callee["FUN_007a08b2"]
    FUN_007a4be2 -->|"call"| FUN_007a08b2_callee
    FUN_0079dfaf_callee["FUN_0079dfaf"]
    FUN_007a4be2 -->|"call"| FUN_0079dfaf_callee
    operator_new_callee["operator_new"]
    FUN_007a4be2 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007a4be2 -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007a4be2 -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_007a4be2 -->|"call"| FUN_007854e4_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x7a4c8f` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7a4c9b` | No | No |  |
| `FUN_0078543d` | `—` | `0x78543d` | `0x7a4cb7` | No | No |  |
| `FUN_007a0acc` | `—` | `0x7a0acc` | `0x7a4d31` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7a4d50` | No | No |  |
| `FUN_0078572c` | `—` | `0x78572c` | `0x7a4d6b` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a4d82` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7a4d8e` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7a4dae` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7a4dc3` | No | No |  |
| `FUN_0079dfaf` | `—` | `0x79dfaf` | `0x7a4e4b` | No | No |  |
| `FUN_007a08b2` | `—` | `0x7a08b2` | `0x7a4eba` | No | No |  |
| `FUN_0079dfaf` | `—` | `0x79dfaf` | `0x7a4f13` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a4f75` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7a4f81` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7a4fab` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7a4fc1` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7a5015` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7a50b1` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7a5193` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7a51e7` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a52c8` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a52d6` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a5304` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a532f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5dec` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
