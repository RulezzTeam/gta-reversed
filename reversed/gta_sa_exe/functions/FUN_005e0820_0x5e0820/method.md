# Function: `FUN_005e0820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e0820` |
| **Signature** | `undefined FUN_005e0820(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 89 | **Edges:** 135

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0820\n0x5e082f"]
    BB1["Block 1\n0x5e0831\n0x5e0839"]
    BB2["Block 2\n0x5e13aa\n0x5e13b3"]
    BB3["Block 3\n0x5e083f\n0x5e0846"]
    BB4["Block 4\n0x5e139e\n0x5e13a7"]
    BB5["Block 5\n0x5e084c\n0x5e085f"]
    BB6["Block 6\n0x5e0866\n0x5e0866"]
    BB7["Block 7\n0x5e0861\n0x5e0864"]
    BB8["Block 8\n0x5e0869\n0x5e0882"]
    BB9["Block 9\n0x5e0889\n0x5e0889"]
    BB10["Block 10\n0x5e0884\n0x5e0887"]
    BB11["Block 11\n0x5e088c\n0x5e090c"]
    BB12["Block 12\n0x5e090e\n0x5e0915"]
    BB13["Block 13\n0x5e0978\n0x5e097a"]
    BB14["Block 14\n0x5e0980\n0x5e09b8"]
    BB15["Block 15\n0x5e09ba\n0x5e09dc"]
    BB16["Block 16\n0x5e09e2\n0x5e09e9"]
    BB17["Block 17\n0x5e09eb\n0x5e09ee"]
    BB18["Block 18\n0x5e09f0\n0x5e09f3"]
    BB19["Block 19\n0x5e09f5\n0x5e09fd"]
    BB20["Block 20\n0x5e09ff\n0x5e09ff"]
    BB21["Block 21\n0x5e0a04\n0x5e0a3c"]
    BB22["Block 22\n0x5e0917\n0x5e0955"]
    BB23["Block 23\n0x5e0a3c\n0x5e0a3c"]
    BB24["Block 24\n0x5e0a56\n0x5e0a60"]
    BB25["Block 25\n0x5e0a62\n0x5e0a62"]
    BB26["Block 26\n0x5e0a67\n0x5e0a83"]
    BB27["Block 27\n0x5e0a85\n0x5e0a87"]
    BB28["Block 28\n0x5e0a8b\n0x5e0aa2"]
    BB29["Block 29\n0x5e0aa4\n0x5e0aa7"]
    BB30["Block 30\n0x5e0aa9\n0x5e0ab2"]
    BB31["Block 31\n0x5e0ab6\n0x5e0abc"]
    BB32["Block 32\n0x5e0ac2\n0x5e0b51"]
    BB33["Block 33\n0x5e0b53\n0x5e0b75"]
    BB34["Block 34\n0x5e0b7b\n0x5e0b99"]
    BB35["Block 35\n0x5e0ba0\n0x5e0c3d"]
    BB36["Block 36\n0x5e0c54\n0x5e0c5e"]
    BB37["Block 37\n0x5e0c3f\n0x5e0c52"]
    BB38["Block 38\n0x5e0c61\n0x5e0c6a"]
    BB39["Block 39\n0x5e0c6c\n0x5e0c8e"]
    BB40["Block 40\n0x5e0c94\n0x5e0c9c"]
    BB41["Block 41\n0x5e0ca2\n0x5e0d04"]
    BB42["Block 42\n0x5e0d1b\n0x5e0d25"]
    BB43["Block 43\n0x5e0d06\n0x5e0d19"]
    BB44["Block 44\n0x5e0d28\n0x5e0d31"]
    BB45["Block 45\n0x5e0d33\n0x5e0d55"]
    BB46["Block 46\n0x5e0d5b\n0x5e0dbd"]
    BB47["Block 47\n0x5e0dd8\n0x5e0de6"]
    BB48["Block 48\n0x5e0dbf\n0x5e0dd6"]
    BB49["Block 49\n0x5e0de9\n0x5e0df2"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB25
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB35
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 39 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e0820 | 0x5e082f | 0 | 2 |
| 1 | 0x5e0831 | 0x5e0839 | 1 | 2 |
| 2 | 0x5e13aa | 0x5e13b3 | 1 | 0 |
| 3 | 0x5e083f | 0x5e0846 | 2 | 2 |
| 4 | 0x5e139e | 0x5e13a7 | 1 | 0 |
| 5 | 0x5e084c | 0x5e085f | 1 | 2 |
| 6 | 0x5e0866 | 0x5e0866 | 1 | 1 |
| 7 | 0x5e0861 | 0x5e0864 | 1 | 1 |
| 8 | 0x5e0869 | 0x5e0882 | 2 | 2 |
| 9 | 0x5e0889 | 0x5e0889 | 1 | 1 |
| 10 | 0x5e0884 | 0x5e0887 | 1 | 1 |
| 11 | 0x5e088c | 0x5e090c | 2 | 2 |
| 12 | 0x5e090e | 0x5e0915 | 1 | 2 |
| 13 | 0x5e0978 | 0x5e097a | 2 | 2 |
| 14 | 0x5e0980 | 0x5e09b8 | 1 | 2 |
| 15 | 0x5e09ba | 0x5e09dc | 1 | 2 |
| 16 | 0x5e09e2 | 0x5e09e9 | 2 | 2 |
| 17 | 0x5e09eb | 0x5e09ee | 1 | 2 |
| 18 | 0x5e09f0 | 0x5e09f3 | 1 | 2 |
| 19 | 0x5e09f5 | 0x5e09fd | 2 | 2 |
| 20 | 0x5e09ff | 0x5e09ff | 1 | 1 |
| 21 | 0x5e0a04 | 0x5e0a3c | 2 | 1 |
| 22 | 0x5e0917 | 0x5e0955 | 1 | 1 |
| 23 | 0x5e0a3c | 0x5e0a3c | 2 | 2 |
| 24 | 0x5e0a56 | 0x5e0a60 | 1 | 2 |
| 25 | 0x5e0a62 | 0x5e0a62 | 2 | 1 |
| 26 | 0x5e0a67 | 0x5e0a83 | 6 | 2 |
| 27 | 0x5e0a85 | 0x5e0a87 | 1 | 1 |
| 28 | 0x5e0a8b | 0x5e0aa2 | 2 | 2 |
| 29 | 0x5e0aa4 | 0x5e0aa7 | 1 | 2 |
| 30 | 0x5e0aa9 | 0x5e0ab2 | 2 | 1 |
| 31 | 0x5e0ab6 | 0x5e0abc | 2 | 2 |
| 32 | 0x5e0ac2 | 0x5e0b51 | 1 | 2 |
| 33 | 0x5e0b53 | 0x5e0b75 | 1 | 2 |
| 34 | 0x5e0b7b | 0x5e0b99 | 2 | 1 |
| 35 | 0x5e0ba0 | 0x5e0c3d | 2 | 2 |
| 36 | 0x5e0c54 | 0x5e0c5e | 1 | 1 |
| 37 | 0x5e0c3f | 0x5e0c52 | 1 | 1 |
| 38 | 0x5e0c61 | 0x5e0c6a | 2 | 2 |
| 39 | 0x5e0c6c | 0x5e0c8e | 1 | 2 |
| 40 | 0x5e0c94 | 0x5e0c9c | 2 | 2 |
| 41 | 0x5e0ca2 | 0x5e0d04 | 1 | 2 |
| 42 | 0x5e0d1b | 0x5e0d25 | 1 | 1 |
| 43 | 0x5e0d06 | 0x5e0d19 | 1 | 1 |
| 44 | 0x5e0d28 | 0x5e0d31 | 2 | 2 |
| 45 | 0x5e0d33 | 0x5e0d55 | 1 | 2 |
| 46 | 0x5e0d5b | 0x5e0dbd | 2 | 2 |
| 47 | 0x5e0dd8 | 0x5e0de6 | 1 | 1 |
| 48 | 0x5e0dbf | 0x5e0dd6 | 1 | 1 |
| 49 | 0x5e0de9 | 0x5e0df2 | 2 | 2 |
| 50 | 0x5e0df4 | 0x5e0e16 | 1 | 2 |
| 51 | 0x5e0e1c | 0x5e0eb6 | 2 | 2 |
| 52 | 0x5e0ecd | 0x5e0ed7 | 1 | 1 |
| 53 | 0x5e0eb8 | 0x5e0ecb | 1 | 1 |
| 54 | 0x5e0eda | 0x5e0ee3 | 2 | 2 |
| 55 | 0x5e0ee5 | 0x5e0f07 | 1 | 2 |
| 56 | 0x5e0f0d | 0x5e0fa7 | 2 | 2 |
| 57 | 0x5e0fbe | 0x5e0fc8 | 1 | 1 |
| 58 | 0x5e0fa9 | 0x5e0fbc | 1 | 1 |
| 59 | 0x5e0fcb | 0x5e0fd4 | 2 | 2 |
| 60 | 0x5e0fd6 | 0x5e0ff8 | 1 | 2 |
| 61 | 0x5e0ffe | 0x5e1006 | 2 | 2 |
| 62 | 0x5e100c | 0x5e107a | 1 | 2 |
| 63 | 0x5e108d | 0x5e109f | 1 | 1 |
| 64 | 0x5e107c | 0x5e108b | 1 | 1 |
| 65 | 0x5e10a2 | 0x5e10ab | 2 | 2 |
| 66 | 0x5e10ad | 0x5e10cf | 1 | 2 |
| 67 | 0x5e10d1 | 0x5e10d1 | 7 | 1 |
| 68 | 0x5e10d6 | 0x5e1107 | 5 | 2 |
| 69 | 0x5e1109 | 0x5e113f | 1 | 2 |
| 70 | 0x5e1141 | 0x5e114a | 1 | 2 |
| 71 | 0x5e114c | 0x5e116b | 2 | 1 |
| 72 | 0x5e116e | 0x5e1177 | 2 | 0 |
| 73 | 0x5e117a | 0x5e1183 | 1 | 2 |
| 74 | 0x5e1189 | 0x5e120b | 1 | 2 |
| 75 | 0x5e120d | 0x5e123e | 1 | 1 |
| 76 | 0x5e1242 | 0x5e124a | 2 | 2 |
| 77 | 0x5e12e8 | 0x5e12ea | 1 | 2 |
| 78 | 0x5e13aa | 0x5e13b3 | 1 | 0 |
| 79 | 0x5e1250 | 0x5e12c4 | 1 | 2 |
| 80 | 0x5e12c6 | 0x5e12e6 | 1 | 1 |
| 81 | 0x5e12f0 | 0x5e130e | 3 | 2 |
| 82 | 0x5e1323 | 0x5e1326 | 1 | 1 |
| 83 | 0x5e1310 | 0x5e1321 | 1 | 1 |
| 84 | 0x5e132d | 0x5e1332 | 2 | 2 |
| 85 | 0x5e1343 | 0x5e134a | 1 | 1 |
| 86 | 0x5e1334 | 0x5e1341 | 1 | 1 |
| 87 | 0x5e134d | 0x5e13a7 | 2 | 0 |
| 88 | 0x5e13aa | 0x5e13b3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar11` | local | 1 |
| `bVar2` | local | 1 |
| `cVar6` | local | 21 |
| `fStack_10` | local | 53 |
| `fStack_14` | local | 53 |
| `fStack_1c` | local | 52 |
| `fStack_20` | local | 52 |
| `fStack_24` | local | 52 |
| `fStack_28` | local | 51 |
| `fStack_2c` | local | 51 |
| `fStack_30` | local | 51 |
| `fStack_4` | local | 51 |
| `fStack_40` | local | 51 |
| `fStack_44` | local | 51 |
| `fStack_48` | local | 51 |
| `fStack_4c` | local | 57 |
| `fStack_50` | local | 57 |
| `fStack_54` | local | 57 |
| `fVar1` | local | 10 |
| `fVar12` | local | 1 |
| `fVar3` | local | 1 |
| `fVar5` | local | 1 |
| `iStack_5c` | local | 3 |
| `iVar4` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 53 |
| `param_2` | param | 55 |
| `param_3` | param | 55 |
| `pfVar7` | local | 6 |
| `pfVar8` | local | 12 |
| `uStack_34` | local | 52 |
| `uStack_38` | local | 52 |
| `uStack_3c` | local | 52 |
| `uVar10` | local | 3 |
| `uVar9` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_2 | uint |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6d1dd0, 8) |
| call_arg | callee: (ram, 0x4241c0, 8) |
| call_arg | callee: (ram, 0x54d920, 8) |
| call_arg | callee: (ram, 0x64e740, 8) |
| call_arg | callee: (ram, 0x4241c0, 8) |
| call_arg | callee: (ram, 0x54d920, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x64e740, 8) |
| call_arg | callee: (ram, 0x4241c0, 8) |
| call_arg | callee: (ram, 0x54d920, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x4241c0, 8) |
| call_arg | callee: (ram, 0x54d920, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54d920, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005e0820["FUN_005e0820"]
    FUN_006477f0_caller["FUN_006477f0"]
    FUN_006477f0_caller --> FUN_005e0820
    FUN_006479b0_caller["FUN_006479b0"]
    FUN_006479b0_caller --> FUN_005e0820
    FUN_004b4ac0_caller["FUN_004b4ac0"]
    FUN_004b4ac0_caller --> FUN_005e0820
    FUN_0064c220_caller["FUN_0064c220"]
    FUN_0064c220_caller --> FUN_005e0820
    FUN_00535300_callee["FUN_00535300"]
    FUN_005e0820 -->|"call"| FUN_00535300_callee
    FUN_006d1dd0_callee["FUN_006d1dd0"]
    FUN_005e0820 -->|"call"| FUN_006d1dd0_callee
    FUN_004241c0_callee["FUN_004241c0"]
    FUN_005e0820 -->|"call"| FUN_004241c0_callee
    FUN_0054d920_callee["FUN_0054d920"]
    FUN_005e0820 -->|"call"| FUN_0054d920_callee
    FUN_0064e740_callee["FUN_0064e740"]
    FUN_005e0820 -->|"call"| FUN_0064e740_callee
    FUN_004241c0_callee["FUN_004241c0"]
    FUN_005e0820 -->|"call"| FUN_004241c0_callee
    FUN_0054d920_callee["FUN_0054d920"]
    FUN_005e0820 -->|"call"| FUN_0054d920_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_005e0820 -->|"call"| FUN_0056a490_callee
    FUN_0064e740_callee["FUN_0064e740"]
    FUN_005e0820 -->|"call"| FUN_0064e740_callee
    FUN_004241c0_callee["FUN_004241c0"]
    FUN_005e0820 -->|"call"| FUN_004241c0_callee
    FUN_0054d920_callee["FUN_0054d920"]
    FUN_005e0820 -->|"call"| FUN_0054d920_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_005e0820 -->|"call"| FUN_0056a490_callee
    FUN_004241c0_callee["FUN_004241c0"]
    FUN_005e0820 -->|"call"| FUN_004241c0_callee
    FUN_0054d920_callee["FUN_0054d920"]
    FUN_005e0820 -->|"call"| FUN_0054d920_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_005e0820 -->|"call"| FUN_0056a490_callee
    FUN_0054d920_callee["FUN_0054d920"]
    FUN_005e0820 -->|"call"| FUN_0054d920_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_005e0820 -->|"call"| FUN_0056a490_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006477f0` | `—` | `0x6477f0` |
| `FUN_006479b0` | `—` | `0x6479b0` |
| `FUN_004b4ac0` | `—` | `0x4b4ac0` |
| `FUN_0064c220` | `—` | `0x64c220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x5e0853` | No | No |  |
| `FUN_006d1dd0` | `—` | `0x6d1dd0` | `0x5e0901` | No | No |  |
| `FUN_004241c0` | `—` | `0x4241c0` | `0x5e0947` | No | No |  |
| `FUN_0054d920` | `—` | `0x54d920` | `0x5e094e` | No | No |  |
| `FUN_0064e740` | `—` | `0x64e740` | `0x5e0987` | No | No |  |
| `FUN_004241c0` | `—` | `0x4241c0` | `0x5e09aa` | No | No |  |
| `FUN_0054d920` | `—` | `0x54d920` | `0x5e09b1` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x5e09d2` | No | No |  |
| `FUN_0064e740` | `—` | `0x64e740` | `0x5e0a0b` | No | No |  |
| `FUN_004241c0` | `—` | `0x4241c0` | `0x5e0a2e` | No | No |  |
| `FUN_0054d920` | `—` | `0x54d920` | `0x5e0a35` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x5e0a56` | No | No |  |
| `FUN_004241c0` | `—` | `0x4241c0` | `0x5e0b43` | No | No |  |
| `FUN_0054d920` | `—` | `0x54d920` | `0x5e0b4a` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x5e0b6b` | No | No |  |
| `FUN_0054d920` | `—` | `0x54d920` | `0x5e0c63` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x5e0c84` | No | No |  |
| `FUN_0054d920` | `—` | `0x54d920` | `0x5e0d2a` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x5e0d4b` | No | No |  |
| `FUN_0054d920` | `—` | `0x54d920` | `0x5e0deb` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x5e0e0c` | No | No |  |
| `FUN_0054d920` | `—` | `0x54d920` | `0x5e0edc` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x5e0efd` | No | No |  |
| `FUN_0054d920` | `—` | `0x54d920` | `0x5e0fcd` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x5e0fee` | No | No |  |
| `FUN_0054d920` | `—` | `0x54d920` | `0x5e10a4` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x5e10c5` | No | No |  |
| `FUN_0044f460` | `—` | `0x44f460` | `0x5e11c0` | No | No |  |
| `FUN_0044f460` | `—` | `0x44f460` | `0x5e11fc` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x5e1229` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x5e1271` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x5e127c` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x5e12cd` | No | No |  |
| `FUN_00616920` | `—` | `0x616920` | `0x5e12f5` | No | No |  |
| `FUN_004241c0` | `—` | `0x4241c0` | `0x5e1304` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x5e1318` | No | No |  |
| `FUN_0059b020` | `—` | `0x59b020` | `0x5e133c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b4e27` | FUN_004b4ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647aca` | FUN_006479b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647b48` | FUN_006479b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647cf0` | FUN_006479b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64781c` | FUN_006477f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647896` | FUN_006477f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c542` | FUN_0064c220 | — | UNCONDITIONAL_CALL | Yes | Yes |
