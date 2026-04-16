# Function: `__stricmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8229b6` |
| **Signature** | `int __stricmp(char * _Str1, char * _Str2)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __stricmp

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str1 | char * | stack[4] |
| 1 | _Str2 | char * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x8229b6\n0x8229c9"]
    BB1["Block 1\n0x8229cb\n0x8229d0"]
    BB2["Block 2\n0x8229d2\n0x8229d6"]
    BB3["Block 3\n0x8229ef\n0x822a12"]
    BB4["Block 4\n0x822a14\n0x822a16"]
    BB5["Block 5\n0x822a18\n0x822a1b"]
    BB6["Block 6\n0x8229d8\n0x8229e5"]
    BB7["Block 7\n0x822a1c\n0x822a1e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8229b6 | 0x8229c9 | 0 | 2 |
| 1 | 0x8229cb | 0x8229d0 | 1 | 1 |
| 2 | 0x8229d2 | 0x8229d6 | 2 | 2 |
| 3 | 0x8229ef | 0x822a12 | 2 | 2 |
| 4 | 0x822a14 | 0x822a16 | 1 | 2 |
| 5 | 0x822a18 | 0x822a1b | 2 | 1 |
| 6 | 0x8229d8 | 0x8229e5 | 1 | 1 |
| 7 | 0x822a1c | 0x822a1e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str1` | param | 3 |
| `_Str2` | param | 3 |
| `iVar3` | local | 4 |
| `iVar4` | local | 1 |
| `p_Var1` | local | 1 |
| `ptVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str1 | char * |
| parameter | _Str2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x825456, 8) |
| call_arg | callee: (ram, 0x82abc0, 8) |
| call_arg | callee: (ram, 0x825c88, 8) |
| call_arg | callee: (ram, 0x825c88, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __stricmp["__stricmp"]
    lpLocaleEnumProc_00830b60_caller["lpLocaleEnumProc_00830b60"]
    lpLocaleEnumProc_00830b60_caller --> __stricmp
    FUN_005a47e0_caller["FUN_005a47e0"]
    FUN_005a47e0_caller --> __stricmp
    FUN_0156ec50_caller["FUN_0156ec50"]
    FUN_0156ec50_caller --> __stricmp
    FUN_006002f0_caller["FUN_006002f0"]
    FUN_006002f0_caller --> __stricmp
    lpLocaleEnumProc_0083082f_caller["lpLocaleEnumProc_0083082f"]
    lpLocaleEnumProc_0083082f_caller --> __stricmp
    FUN_004c5200_caller["FUN_004c5200"]
    FUN_004c5200_caller --> __stricmp
    FUN_007a698e_caller["FUN_007a698e"]
    FUN_007a698e_caller --> __stricmp
    FUN_004c7670_caller["FUN_004c7670"]
    FUN_004c7670_caller --> __stricmp
    FUN_00574010_caller["FUN_00574010"]
    FUN_00574010_caller --> __stricmp
    FUN_004c52f0_caller["FUN_004c52f0"]
    FUN_004c52f0_caller --> __stricmp
    FUN_01569100_caller["FUN_01569100"]
    FUN_01569100_caller --> __stricmp
    FUN_006110e0_caller["FUN_006110e0"]
    FUN_006110e0_caller --> __stricmp
    FUN_00404de0_caller["FUN_00404de0"]
    FUN_00404de0_caller --> __stricmp
    FUN_015659e0_caller["FUN_015659e0"]
    FUN_015659e0_caller --> __stricmp
    FUN_0079665b_caller["FUN_0079665b"]
    FUN_0079665b_caller --> __stricmp
    FUN_00404ac0_caller["FUN_00404ac0"]
    FUN_00404ac0_caller --> __stricmp
    FUN_005afd60_caller["FUN_005afd60"]
    FUN_005afd60_caller --> __stricmp
    __getptd_callee["__getptd"]
    __stricmp -->|"call"| __getptd_callee
    ___updatetlocinfo_callee["___updatetlocinfo"]
    __stricmp -->|"call"| ___updatetlocinfo_callee
    ___ascii_stricmp_callee["___ascii_stricmp"]
    __stricmp -->|"call"| ___ascii_stricmp_callee
    FUN_00825c88_callee["FUN_00825c88"]
    __stricmp -->|"call"| FUN_00825c88_callee
    FUN_00825c88_callee["FUN_00825c88"]
    __stricmp -->|"call"| FUN_00825c88_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `lpLocaleEnumProc_00830b60` | `—` | `0x830b60` |
| `FUN_005a47e0` | `—` | `0x5a47e0` |
| `FUN_0156ec50` | `—` | `0x156ec50` |
| `FUN_006002f0` | `—` | `0x6002f0` |
| `lpLocaleEnumProc_0083082f` | `—` | `0x83082f` |
| `FUN_004c5200` | `—` | `0x4c5200` |
| `FUN_007a698e` | `—` | `0x7a698e` |
| `FUN_004c7670` | `—` | `0x4c7670` |
| `FUN_00574010` | `—` | `0x574010` |
| `FUN_004c52f0` | `—` | `0x4c52f0` |
| `FUN_01569100` | `—` | `0x1569100` |
| `FUN_006110e0` | `—` | `0x6110e0` |
| `FUN_00404de0` | `—` | `0x404de0` |
| `FUN_015659e0` | `—` | `0x15659e0` |
| `FUN_0079665b` | `—` | `0x79665b` |
| `FUN_00404ac0` | `—` | `0x404ac0` |
| `FUN_005afd60` | `—` | `0x5afd60` |
| `FUN_01563290` | `—` | `0x1563290` |
| `FUN_005bccd0` | `—` | `0x5bccd0` |
| `FUN_0043e6d0` | `—` | `0x43e6d0` |
| `FUN_0049aad0` | `—` | `0x49aad0` |
| `FUN_0156f450` | `—` | `0x156f450` |
| `FUN_004d3945` | `—` | `0x4d3945` |
| `FUN_004d3cc0` | `—` | `0x4d3cc0` |
| `FUN_00743d10` | `—` | `0x743d10` |
| `FUN_00532450` | `—` | `0x532450` |
| `FUN_00616470` | `—` | `0x616470` |
| `FUN_0156dcf0` | `—` | `0x156dcf0` |
| `FUN_005b05a0` | `—` | `0x5b05a0` |
| `FUN_004c52a0` | `—` | `0x4c52a0` |
| `FUN_005afa50` | `—` | `0x5afa50` |
| `FUN_006011b0` | `—` | `0x6011b0` |
| `FUN_004f320a` | `—` | `0x4f320a` |
| `FUN_004d39b0` | `—` | `0x4d39b0` |
| `FUN_00444040` | `—` | `0x444040` |
| `FUN_0043e8b0` | `—` | `0x43e8b0` |
| `FUN_007a9d19` | `—` | `0x7a9d19` |
| `FUN_007a3ea2` | `—` | `0x7a3ea2` |
| `FUN_00508320` | `—` | `0x508320` |
| `FUN_005a7b30` | `—` | `0x5a7b30` |
| `FUN_007abbbc` | `—` | `0x7abbbc` |
| `FUN_0049b6a0` | `—` | `0x49b6a0` |
| `FUN_005b1720` | `—` | `0x5b1720` |
| `FUN_0049bbe0` | `—` | `0x49bbe0` |
| `_TranslateName` | `—` | `0x8305e6` |
| `lpLocaleEnumProc_00830940` | `—` | `0x830940` |
| `FUN_006fe060` | `—` | `0x6fe060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x8229bb` | No | No |  |
| `___updatetlocinfo` | `—` | `0x825456` | `0x8229cb` | No | No |  |
| `___ascii_stricmp` | `—` | `0x82abc0` | `0x8229de` | No | No |  |
| `FUN_00825c88` | `—` | `0x825c88` | `0x8229f4` | No | No |  |
| `FUN_00825c88` | `—` | `0x825c88` | `0x822a02` | No | No |  |

## Reference Graph

**Incoming:** 173 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1569126` | FUN_01569100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3959` | FUN_004d3945 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3cf9` | FUN_004d3cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d39c2` | FUN_004d39b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156f4b8` | FUN_0156f450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57428f` | FUN_00574010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5742a1` | FUN_00574010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5742b3` | FUN_00574010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5742c5` | FUN_00574010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aff62` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601204` | FUN_006011b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743d29` | FUN_00743d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404e3d` | FUN_00404de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404e57` | FUN_00404de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404e71` | FUN_00404de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404e8b` | FUN_00404de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404ea5` | FUN_00404de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404ebf` | FUN_00404de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404ed9` | FUN_00404de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404ef3` | FUN_00404de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404f09` | FUN_00404de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404f1f` | FUN_00404de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404f35` | FUN_00404de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404f4b` | FUN_00404de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404f61` | FUN_00404de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404af4` | FUN_00404ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15632df` | FUN_01563290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15632f1` | FUN_01563290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563310` | FUN_01563290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b6ef` | FUN_0049b6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1565a3f` | FUN_015659e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7beb` | FUN_005a7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7c06` | FUN_005a7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7c25` | FUN_005a7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7c44` | FUN_005a7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7c60` | FUN_005a7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7c7c` | FUN_005a7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7c98` | FUN_005a7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7cb4` | FUN_005a7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcd34` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcd60` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcd8a` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcdac` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcdca` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcded` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bce10` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bce33` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bce55` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bce77` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bce96` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bceb5` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcedc` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156ec63` | FUN_0156ec50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156ec7c` | FUN_0156ec50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e6ee` | FUN_0043e6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e74e` | FUN_0043e6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e798` | FUN_0043e6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e7e3` | FUN_0043e6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e843` | FUN_0043e6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e90a` | FUN_0043e8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e91c` | FUN_0043e8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e92e` | FUN_0043e8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e940` | FUN_0043e8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bbee` | FUN_0049bbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bc28` | FUN_0049bbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49aae9` | FUN_0049aad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6165d0` | FUN_00616470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616610` | FUN_00616470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611103` | FUN_006110e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611119` | FUN_006110e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61112f` | FUN_006110e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61114e` | FUN_006110e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611180` | FUN_006110e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611196` | FUN_006110e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6111a8` | FUN_006110e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6111ba` | FUN_006110e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6111cc` | FUN_006110e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6111f6` | FUN_006110e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3218` | FUN_004f320a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53246d` | FUN_00532450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b05d5` | FUN_005b05a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afa68` | FUN_005afa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830613` | _TranslateName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796a59` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796a70` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796abc` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796af9` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796b38` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796b4f` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796b66` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796b7d` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3fbf` | FUN_007a3ea2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3feb` | FUN_007a3ea2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4015` | FUN_007a3ea2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4029` | FUN_007a3ea2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a403d` | FUN_007a3ea2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4061` | FUN_007a3ea2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a408a` | FUN_007a3ea2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a416e` | FUN_007a3ea2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4197` | FUN_007a3ea2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6aa4` | FUN_007a698e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6ad3` | FUN_007a698e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6af3` | FUN_007a698e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6b07` | FUN_007a698e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6b1b` | FUN_007a698e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6b3e` | FUN_007a698e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6b64` | FUN_007a698e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6bf3` | FUN_007a698e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6c1c` | FUN_007a698e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9e97` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9eb9` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9ed4` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9eef` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9f0a` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9f25` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9f40` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9f5b` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9f76` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9fa5` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9fbd` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9fd5` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9fed` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa009` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa02f` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa0c6` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa0e7` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa0ff` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa11b` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa137` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa153` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa179` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abca1` | FUN_007abbbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abcc4` | FUN_007abbbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abd02` | FUN_007abbbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830883` | lpLocaleEnumProc_0083082f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830999` | lpLocaleEnumProc_00830940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8309ea` | lpLocaleEnumProc_00830940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830abb` | lpLocaleEnumProc_00830940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830bb4` | lpLocaleEnumProc_00830b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c52b4` | FUN_004c52a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5311` | FUN_004c52f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a47f7` | FUN_005a47e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44417f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4441af` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4441e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444211` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444241` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444272` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4442a3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c520e` | FUN_004c5200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c767e` | FUN_004c7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x508345` | FUN_00508320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x508389` | FUN_00508320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6003f8` | FUN_006002f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156dd10` | FUN_0156dcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477064` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e27b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ef53` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47551d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4756ea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47572a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47579e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fdf69` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fdf94` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe079` | FUN_006fe060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe0ac` | FUN_006fe060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44408b` | FUN_00444040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4440bc` | FUN_00444040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4440ed` | FUN_00444040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44411d` | FUN_00444040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b18e8` | FUN_005b1720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1779` | FUN_005b1720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47070a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
