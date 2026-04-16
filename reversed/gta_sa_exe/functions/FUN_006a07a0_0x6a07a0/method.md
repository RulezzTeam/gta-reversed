# Function: `FUN_006a07a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a07a0` |
| **Signature** | `undefined FUN_006a07a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 113 | **Edges:** 173

```mermaid
flowchart TD
    BB0["Block 0\n0x6a07a0\n0x6a07cb"]
    BB1["Block 1\n0x6a07cd\n0x6a07cf"]
    BB2["Block 2\n0x6a1454\n0x6a1459"]
    BB3["Block 3\n0x6a07d5\n0x6a07dc"]
    BB4["Block 4\n0x6a1454\n0x6a1459"]
    BB5["Block 5\n0x6a07e2\n0x6a07ea"]
    BB6["Block 6\n0x6a1454\n0x6a1459"]
    BB7["Block 7\n0x6a07f0\n0x6a07fa"]
    BB8["Block 8\n0x6a1454\n0x6a1459"]
    BB9["Block 9\n0x6a0800\n0x6a0805"]
    BB10["Block 10\n0x6a0807\n0x6a080f"]
    BB11["Block 11\n0x6a0811\n0x6a0818"]
    BB12["Block 12\n0x6a081a\n0x6a081a"]
    BB13["Block 13\n0x6a0820\n0x6a0827"]
    BB14["Block 14\n0x6a1454\n0x6a1459"]
    BB15["Block 15\n0x6a082d\n0x6a0836"]
    BB16["Block 16\n0x6a1454\n0x6a1459"]
    BB17["Block 17\n0x6a083c\n0x6a0867"]
    BB18["Block 18\n0x6a0ab1\n0x6a0af1"]
    BB19["Block 19\n0x6a086d\n0x6a087a"]
    BB20["Block 20\n0x6a087c\n0x6a0882"]
    BB21["Block 21\n0x6a0884\n0x6a0892"]
    BB22["Block 22\n0x6a0894\n0x6a0898"]
    BB23["Block 23\n0x6a089c\n0x6a08a0"]
    BB24["Block 24\n0x6a08a2\n0x6a08e1"]
    BB25["Block 25\n0x6a08eb\n0x6a08eb"]
    BB26["Block 26\n0x6a08e3\n0x6a08e9"]
    BB27["Block 27\n0x6a08f1\n0x6a0937"]
    BB28["Block 28\n0x6a094f\n0x6a095d"]
    BB29["Block 29\n0x6a0939\n0x6a094d"]
    BB30["Block 30\n0x6a0963\n0x6a097a"]
    BB31["Block 31\n0x6a097c\n0x6a0980"]
    BB32["Block 32\n0x6a0984\n0x6a0a18"]
    BB33["Block 33\n0x6a0a1a\n0x6a0a41"]
    BB34["Block 34\n0x6a0a4a\n0x6a0a5a"]
    BB35["Block 35\n0x6a0a60\n0x6a0a71"]
    BB36["Block 36\n0x6a0a77\n0x6a0a88"]
    BB37["Block 37\n0x6a0b00\n0x6a0b03"]
    BB38["Block 38\n0x6a0b05\n0x6a0b09"]
    BB39["Block 39\n0x6a0b0b\n0x6a0b1c"]
    BB40["Block 40\n0x6a0b1e\n0x6a0b2b"]
    BB41["Block 41\n0x6a0b2d\n0x6a0b37"]
    BB42["Block 42\n0x6a0a8a\n0x6a0a8d"]
    BB43["Block 43\n0x6a0af6\n0x6a0afe"]
    BB44["Block 44\n0x6a0a8f\n0x6a0aac"]
    BB45["Block 45\n0x6a0b3c\n0x6a0b3e"]
    BB46["Block 46\n0x6a0b44\n0x6a0b54"]
    BB47["Block 47\n0x6a0dbf\n0x6a0df0"]
    BB48["Block 48\n0x6a0e2c\n0x6a0e2e"]
    BB49["Block 49\n0x6a0e34\n0x6a0e44"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB16
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB34
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB21
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB42
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB45
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB45
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB45
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB45
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 63 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a07a0 | 0x6a07cb | 0 | 2 |
| 1 | 0x6a07cd | 0x6a07cf | 1 | 2 |
| 2 | 0x6a1454 | 0x6a1459 | 1 | 0 |
| 3 | 0x6a07d5 | 0x6a07dc | 1 | 2 |
| 4 | 0x6a1454 | 0x6a1459 | 1 | 0 |
| 5 | 0x6a07e2 | 0x6a07ea | 1 | 2 |
| 6 | 0x6a1454 | 0x6a1459 | 1 | 0 |
| 7 | 0x6a07f0 | 0x6a07fa | 2 | 2 |
| 8 | 0x6a1454 | 0x6a1459 | 1 | 0 |
| 9 | 0x6a0800 | 0x6a0805 | 1 | 2 |
| 10 | 0x6a0807 | 0x6a080f | 1 | 2 |
| 11 | 0x6a0811 | 0x6a0818 | 1 | 2 |
| 12 | 0x6a081a | 0x6a081a | 1 | 1 |
| 13 | 0x6a0820 | 0x6a0827 | 3 | 2 |
| 14 | 0x6a1454 | 0x6a1459 | 1 | 0 |
| 15 | 0x6a082d | 0x6a0836 | 2 | 2 |
| 16 | 0x6a1454 | 0x6a1459 | 1 | 0 |
| 17 | 0x6a083c | 0x6a0867 | 1 | 2 |
| 18 | 0x6a0ab1 | 0x6a0af1 | 1 | 1 |
| 19 | 0x6a086d | 0x6a087a | 1 | 2 |
| 20 | 0x6a087c | 0x6a0882 | 1 | 1 |
| 21 | 0x6a0884 | 0x6a0892 | 2 | 2 |
| 22 | 0x6a0894 | 0x6a0898 | 1 | 1 |
| 23 | 0x6a089c | 0x6a08a0 | 2 | 2 |
| 24 | 0x6a08a2 | 0x6a08e1 | 2 | 2 |
| 25 | 0x6a08eb | 0x6a08eb | 1 | 1 |
| 26 | 0x6a08e3 | 0x6a08e9 | 1 | 1 |
| 27 | 0x6a08f1 | 0x6a0937 | 2 | 2 |
| 28 | 0x6a094f | 0x6a095d | 1 | 1 |
| 29 | 0x6a0939 | 0x6a094d | 1 | 1 |
| 30 | 0x6a0963 | 0x6a097a | 2 | 2 |
| 31 | 0x6a097c | 0x6a0980 | 1 | 1 |
| 32 | 0x6a0984 | 0x6a0a18 | 2 | 2 |
| 33 | 0x6a0a1a | 0x6a0a41 | 1 | 1 |
| 34 | 0x6a0a4a | 0x6a0a5a | 3 | 2 |
| 35 | 0x6a0a60 | 0x6a0a71 | 1 | 2 |
| 36 | 0x6a0a77 | 0x6a0a88 | 1 | 2 |
| 37 | 0x6a0b00 | 0x6a0b03 | 3 | 2 |
| 38 | 0x6a0b05 | 0x6a0b09 | 1 | 2 |
| 39 | 0x6a0b0b | 0x6a0b1c | 1 | 2 |
| 40 | 0x6a0b1e | 0x6a0b2b | 1 | 2 |
| 41 | 0x6a0b2d | 0x6a0b37 | 1 | 1 |
| 42 | 0x6a0a8a | 0x6a0a8d | 1 | 2 |
| 43 | 0x6a0af6 | 0x6a0afe | 1 | 1 |
| 44 | 0x6a0a8f | 0x6a0aac | 1 | 1 |
| 45 | 0x6a0b3c | 0x6a0b3e | 7 | 2 |
| 46 | 0x6a0b44 | 0x6a0b54 | 1 | 2 |
| 47 | 0x6a0dbf | 0x6a0df0 | 2 | 2 |
| 48 | 0x6a0e2c | 0x6a0e2e | 1 | 2 |
| 49 | 0x6a0e34 | 0x6a0e44 | 1 | 2 |
| 50 | 0x6a0e4a | 0x6a0f0c | 1 | 1 |
| 51 | 0x6a0df2 | 0x6a0e27 | 1 | 1 |
| 52 | 0x6a0f0f | 0x6a0f1d | 4 | 2 |
| 53 | 0x6a10a3 | 0x6a10b2 | 1 | 2 |
| 54 | 0x6a10b4 | 0x6a10c3 | 1 | 2 |
| 55 | 0x6a10c5 | 0x6a10d4 | 1 | 2 |
| 56 | 0x6a10d6 | 0x6a10e5 | 1 | 2 |
| 57 | 0x6a111b | 0x6a111e | 4 | 2 |
| 58 | 0x6a1120 | 0x6a1138 | 1 | 1 |
| 59 | 0x6a1140 | 0x6a1140 | 2 | 1 |
| 60 | 0x6a10e7 | 0x6a10ea | 1 | 2 |
| 61 | 0x6a10ec | 0x6a1119 | 1 | 1 |
| 62 | 0x6a1149 | 0x6a1175 | 3 | 1 |
| 63 | 0x6a1180 | 0x6a1193 | 2 | 2 |
| 64 | 0x6a1195 | 0x6a1195 | 1 | 1 |
| 65 | 0x6a119d | 0x6a123a | 2 | 2 |
| 66 | 0x6a123c | 0x6a1240 | 1 | 1 |
| 67 | 0x6a1244 | 0x6a1278 | 2 | 2 |
| 68 | 0x6a127a | 0x6a1298 | 1 | 2 |
| 69 | 0x6a129a | 0x6a12a1 | 1 | 1 |
| 70 | 0x6a12a5 | 0x6a12b8 | 3 | 2 |
| 71 | 0x6a0f23 | 0x6a0f28 | 1 | 2 |
| 72 | 0x6a0f2a | 0x6a0f2b | 1 | 1 |
| 73 | 0x6a0f32 | 0x6a0f5e | 2 | 1 |
| 74 | 0x6a0f60 | 0x6a0f73 | 2 | 2 |
| 75 | 0x6a0f75 | 0x6a0f75 | 1 | 1 |
| 76 | 0x6a0f7d | 0x6a101a | 2 | 2 |
| 77 | 0x6a101c | 0x6a1020 | 1 | 1 |
| 78 | 0x6a1024 | 0x6a1058 | 2 | 2 |
| 79 | 0x6a105a | 0x6a1078 | 1 | 2 |
| 80 | 0x6a107a | 0x6a1081 | 1 | 1 |
| 81 | 0x6a1085 | 0x6a1098 | 3 | 2 |
| 82 | 0x6a12be | 0x6a12d5 | 2 | 2 |
| 83 | 0x6a12db | 0x6a12f0 | 1 | 2 |
| 84 | 0x6a12f6 | 0x6a1313 | 1 | 2 |
| 85 | 0x6a131f | 0x6a132a | 1 | 2 |
| 86 | 0x6a132c | 0x6a1334 | 1 | 1 |
| 87 | 0x6a1336 | 0x6a1341 | 1 | 2 |
| 88 | 0x6a1343 | 0x6a134e | 1 | 2 |
| 89 | 0x6a1315 | 0x6a131d | 1 | 1 |
| 90 | 0x6a1350 | 0x6a1350 | 4 | 1 |
| 91 | 0x6a1355 | 0x6a1370 | 2 | 2 |
| 92 | 0x6a1376 | 0x6a1391 | 1 | 2 |
| 93 | 0x6a139b | 0x6a13b6 | 1 | 2 |
| 94 | 0x6a1393 | 0x6a1399 | 1 | 1 |
| 95 | 0x6a0b5a | 0x6a0b87 | 1 | 2 |
| 96 | 0x6a0cae | 0x6a0cca | 1 | 1 |
| 97 | 0x6a0cd0 | 0x6a0d67 | 2 | 2 |
| 98 | 0x6a0d69 | 0x6a0d87 | 1 | 2 |
| 99 | 0x6a0d89 | 0x6a0d8f | 1 | 1 |
| 100 | 0x6a0d91 | 0x6a0db4 | 3 | 2 |
| 101 | 0x6a13b8 | 0x6a13ba | 3 | 1 |
| 102 | 0x6a13bc | 0x6a13c2 | 2 | 1 |
| 103 | 0x6a13c7 | 0x6a13cd | 4 | 2 |
| 104 | 0x6a0b8d | 0x6a0ba9 | 1 | 1 |
| 105 | 0x6a0bb0 | 0x6a0c47 | 2 | 2 |
| 106 | 0x6a0c49 | 0x6a0c67 | 1 | 2 |
| 107 | 0x6a0c69 | 0x6a0c6f | 1 | 1 |
| 108 | 0x6a0c71 | 0x6a0c94 | 3 | 2 |
| 109 | 0x6a0c9a | 0x6a0ca9 | 1 | 1 |
| 110 | 0x6a13cf | 0x6a13da | 2 | 1 |
| 111 | 0x6a13e0 | 0x6a140a | 2 | 2 |
| 112 | 0x6a140c | 0x6a1459 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_20` | local | 43 |
| `bVar3` | local | 1 |
| `bVar8` | local | 8 |
| `cVar9` | local | 4 |
| `fStack_24` | local | 43 |
| `fStack_38` | local | 16 |
| `fStack_48` | local | 14 |
| `fStack_4c` | local | 6 |
| `fStack_50` | local | 11 |
| `fStack_54` | local | 7 |
| `fStack_58` | local | 6 |
| `fStack_5c` | local | 5 |
| `fVar1` | local | 8 |
| `fVar16` | local | 7 |
| `fVar17` | local | 1 |
| `fVar18` | local | 1 |
| `fVar2` | local | 5 |
| `fVar5` | local | 4 |
| `fVar6` | local | 4 |
| `fVar7` | local | 2 |
| `iStack_34` | local | 6 |
| `iStack_44` | local | 6 |
| `iVar12` | local | 7 |
| `iVar15` | local | 22 |
| `in_ECX` | local | 1 |
| `pfStack_40` | local | 5 |
| `pfVar13` | local | 17 |
| `psVar4` | local | 1 |
| `puVar14` | local | 6 |
| `sVar10` | local | 2 |
| `uStack_28` | local | 32 |
| `uStack_2c` | local | 32 |
| `uVar11` | local | 3 |
| `uVar19` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x6df3d0, 8) |
| call_arg | callee: (ram, 0x4c7d20, 8) |
| global_write | addr: (unique, 0x10000bfe, 4) |
| global_write | addr: (unique, 0x10000c06, 4) |
| global_write | addr: (unique, 0x10000c12, 4) |
| global_write | addr: (unique, 0x10000c1a, 4) |
| global_write | addr: (unique, 0x10000c22, 4) |
| global_write | addr: (unique, 0x10000c2a, 4) |
| global_write | addr: (unique, 0x10000c3e, 4) |
| global_write | addr: (unique, 0x10000c4a, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4f6420, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4f6420, 8) |
| call_arg | callee: (ram, 0x609560, 8) |
| call_arg | callee: (ram, 0x53ff30, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (stack, 0xffffffffffffffc0, 4) |
| call_arg | callee: (ram, 0x4c7d20, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006a07a0["FUN_006a07a0"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_006a07a0
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006a07a0 -->|"call"| FUN_005df8f0_callee
    FUN_006df3d0_callee["FUN_006df3d0"]
    FUN_006a07a0 -->|"call"| FUN_006df3d0_callee
    FUN_004c7d20_callee["FUN_004c7d20"]
    FUN_006a07a0 -->|"call"| FUN_004c7d20_callee
    FUN_004f6420_callee["FUN_004f6420"]
    FUN_006a07a0 -->|"call"| FUN_004f6420_callee
    FUN_004f6420_callee["FUN_004f6420"]
    FUN_006a07a0 -->|"call"| FUN_004f6420_callee
    FUN_00609560_callee["FUN_00609560"]
    FUN_006a07a0 -->|"call"| FUN_00609560_callee
    FUN_0053ff30_callee["FUN_0053ff30"]
    FUN_006a07a0 -->|"call"| FUN_0053ff30_callee
    FUN_004c7d20_callee["FUN_004c7d20"]
    FUN_006a07a0 -->|"call"| FUN_004c7d20_callee
    FUN_004f6420_callee["FUN_004f6420"]
    FUN_006a07a0 -->|"call"| FUN_004f6420_callee
    FUN_004c7d20_callee["FUN_004c7d20"]
    FUN_006a07a0 -->|"call"| FUN_004c7d20_callee
    FUN_00609560_callee["FUN_00609560"]
    FUN_006a07a0 -->|"call"| FUN_00609560_callee
    FUN_0053ff70_callee["FUN_0053ff70"]
    FUN_006a07a0 -->|"call"| FUN_0053ff70_callee
    FUN_00609560_callee["FUN_00609560"]
    FUN_006a07a0 -->|"call"| FUN_00609560_callee
    FUN_0053fc50_callee["FUN_0053fc50"]
    FUN_006a07a0 -->|"call"| FUN_0053fc50_callee
    FUN_00609560_callee["FUN_00609560"]
    FUN_006a07a0 -->|"call"| FUN_00609560_callee
    FUN_0053fc10_callee["FUN_0053fc10"]
    FUN_006a07a0 -->|"call"| FUN_0053fc10_callee
    None_callee[""]
    FUN_006a07a0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6a0811` | No | No |  |
| `FUN_006df3d0` | `—` | `0x6df3d0` | `0x6a082f` | No | No |  |
| `FUN_004c7d20` | `—` | `0x4c7d20` | `0x6a08ad` | No | No |  |
| `FUN_004f6420` | `—` | `0x4f6420` | `0x6a0aa2` | No | No |  |
| `FUN_004f6420` | `—` | `0x4f6420` | `0x6a0b37` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x6a0b46` | No | No |  |
| `FUN_0053ff30` | `—` | `0x53ff30` | `0x6a0b4d` | No | No |  |
| `FUN_004c7d20` | `—` | `0x4c7d20` | `0x6a0bd5` | No | No |  |
| `FUN_004f6420` | `—` | `0x4f6420` | `0x6a0ca4` | No | No |  |
| `FUN_004c7d20` | `—` | `0x4c7d20` | `0x6a0cf5` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x6a0e36` | No | No |  |
| `FUN_0053ff70` | `—` | `0x53ff70` | `0x6a0e3d` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x6a0e4c` | No | No |  |
| `FUN_0053fc50` | `—` | `0x53fc50` | `0x6a0e53` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x6a0e69` | No | No |  |
| `FUN_0053fc10` | `—` | `0x53fc10` | `0x6a0e70` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6a0ea5` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6a0eaf` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6a0eb7` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x6a0ecc` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x6a0ee3` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x6a0ef3` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x6a0f03` | No | No |  |
| `FUN_004c7d20` | `—` | `0x4c7d20` | `0x6a0fb0` | No | No |  |
| `FUN_004c7d20` | `—` | `0x4c7d20` | `0x6a11d0` | No | No |  |
| `FUN_004f6420` | `—` | `0x4f6420` | `0x6a13c2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b1fcd` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
