# Function: `FUN_005be670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5be670` |
| **Signature** | `undefined FUN_005be670(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 106

```mermaid
flowchart TD
    BB0["Block 0\n0x5be670\n0x5be6a3"]
    BB1["Block 1\n0x5be6a3\n0x5be6a3"]
    BB2["Block 2\n0x5be6b0\n0x5be6b4"]
    BB3["Block 3\n0x5be6ba\n0x5be6bd"]
    BB4["Block 4\n0x5be6c3\n0x5be6e8"]
    BB5["Block 5\n0x5be857\n0x5be85a"]
    BB6["Block 6\n0x5bec76\n0x5bec79"]
    BB7["Block 7\n0x5bed83\n0x5bedaf"]
    BB8["Block 8\n0x5bec7f\n0x5becce"]
    BB9["Block 9\n0x5becd0\n0x5becdb"]
    BB10["Block 10\n0x5bece2\n0x5becea"]
    BB11["Block 11\n0x5becec\n0x5becee"]
    BB12["Block 12\n0x5becf0\n0x5becfa"]
    BB13["Block 13\n0x5bed0a\n0x5bed0c"]
    BB14["Block 14\n0x5becfc\n0x5bed04"]
    BB15["Block 15\n0x5bed06\n0x5bed08"]
    BB16["Block 16\n0x5bed0f\n0x5bed11"]
    BB17["Block 17\n0x5bed13\n0x5bed1b"]
    BB18["Block 18\n0x5bed1d\n0x5bed7e"]
    BB19["Block 19\n0x5be860\n0x5be97c"]
    BB20["Block 20\n0x5be97e\n0x5be981"]
    BB21["Block 21\n0x5be9b5\n0x5be9ba"]
    BB22["Block 22\n0x5be983\n0x5be989"]
    BB23["Block 23\n0x5be994\n0x5be997"]
    BB24["Block 24\n0x5be999\n0x5be99c"]
    BB25["Block 25\n0x5be9a7\n0x5be9aa"]
    BB26["Block 26\n0x5be9ac\n0x5be9b3"]
    BB27["Block 27\n0x5be99e\n0x5be9a5"]
    BB28["Block 28\n0x5be98b\n0x5be992"]
    BB29["Block 29\n0x5be9c2\n0x5beb35"]
    BB30["Block 30\n0x5beb37\n0x5beb40"]
    BB31["Block 31\n0x5beb42\n0x5beb4d"]
    BB32["Block 32\n0x5beb54\n0x5beb5a"]
    BB33["Block 33\n0x5beb5c\n0x5beb5e"]
    BB34["Block 34\n0x5beb60\n0x5beb68"]
    BB35["Block 35\n0x5beb78\n0x5beb7a"]
    BB36["Block 36\n0x5beb6a\n0x5beb72"]
    BB37["Block 37\n0x5beb74\n0x5beb76"]
    BB38["Block 38\n0x5beb7d\n0x5beb7f"]
    BB39["Block 39\n0x5beb8d\n0x5beb8d"]
    BB40["Block 40\n0x5beb81\n0x5beb89"]
    BB41["Block 41\n0x5beb93\n0x5beb9c"]
    BB42["Block 42\n0x5beb9e\n0x5beba1"]
    BB43["Block 43\n0x5beba3\n0x5beba7"]
    BB44["Block 44\n0x5bebae\n0x5bebb3"]
    BB45["Block 45\n0x5bebb5\n0x5bebb8"]
    BB46["Block 46\n0x5bebbe\n0x5bebbe"]
    BB47["Block 47\n0x5bebba\n0x5bebbc"]
    BB48["Block 48\n0x5bebc0\n0x5bec38"]
    BB49["Block 49\n0x5be6ee\n0x5be7e3"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB49
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB19
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB10
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB9
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB29
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB28
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB41
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB41
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB37
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB32
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB31
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    MORE["... 15 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5be670 | 0x5be6a3 | 0 | 1 |
| 1 | 0x5be6a3 | 0x5be6a3 | 2 | 2 |
| 2 | 0x5be6b0 | 0x5be6b4 | 1 | 2 |
| 3 | 0x5be6ba | 0x5be6bd | 1 | 2 |
| 4 | 0x5be6c3 | 0x5be6e8 | 1 | 2 |
| 5 | 0x5be857 | 0x5be85a | 1 | 2 |
| 6 | 0x5bec76 | 0x5bec79 | 1 | 2 |
| 7 | 0x5bed83 | 0x5bedaf | 1 | 2 |
| 8 | 0x5bec7f | 0x5becce | 1 | 2 |
| 9 | 0x5becd0 | 0x5becdb | 2 | 1 |
| 10 | 0x5bece2 | 0x5becea | 2 | 2 |
| 11 | 0x5becec | 0x5becee | 1 | 2 |
| 12 | 0x5becf0 | 0x5becfa | 1 | 2 |
| 13 | 0x5bed0a | 0x5bed0c | 2 | 1 |
| 14 | 0x5becfc | 0x5bed04 | 1 | 2 |
| 15 | 0x5bed06 | 0x5bed08 | 2 | 1 |
| 16 | 0x5bed0f | 0x5bed11 | 2 | 2 |
| 17 | 0x5bed13 | 0x5bed1b | 1 | 2 |
| 18 | 0x5bed1d | 0x5bed7e | 3 | 1 |
| 19 | 0x5be860 | 0x5be97c | 1 | 2 |
| 20 | 0x5be97e | 0x5be981 | 1 | 2 |
| 21 | 0x5be9b5 | 0x5be9ba | 2 | 1 |
| 22 | 0x5be983 | 0x5be989 | 1 | 2 |
| 23 | 0x5be994 | 0x5be997 | 1 | 2 |
| 24 | 0x5be999 | 0x5be99c | 1 | 2 |
| 25 | 0x5be9a7 | 0x5be9aa | 1 | 2 |
| 26 | 0x5be9ac | 0x5be9b3 | 1 | 1 |
| 27 | 0x5be99e | 0x5be9a5 | 1 | 1 |
| 28 | 0x5be98b | 0x5be992 | 1 | 1 |
| 29 | 0x5be9c2 | 0x5beb35 | 6 | 2 |
| 30 | 0x5beb37 | 0x5beb40 | 1 | 2 |
| 31 | 0x5beb42 | 0x5beb4d | 2 | 1 |
| 32 | 0x5beb54 | 0x5beb5a | 2 | 2 |
| 33 | 0x5beb5c | 0x5beb5e | 1 | 2 |
| 34 | 0x5beb60 | 0x5beb68 | 1 | 2 |
| 35 | 0x5beb78 | 0x5beb7a | 2 | 1 |
| 36 | 0x5beb6a | 0x5beb72 | 1 | 2 |
| 37 | 0x5beb74 | 0x5beb76 | 2 | 1 |
| 38 | 0x5beb7d | 0x5beb7f | 2 | 2 |
| 39 | 0x5beb8d | 0x5beb8d | 1 | 1 |
| 40 | 0x5beb81 | 0x5beb89 | 1 | 2 |
| 41 | 0x5beb93 | 0x5beb9c | 4 | 2 |
| 42 | 0x5beb9e | 0x5beba1 | 1 | 2 |
| 43 | 0x5beba3 | 0x5beba7 | 1 | 1 |
| 44 | 0x5bebae | 0x5bebb3 | 3 | 2 |
| 45 | 0x5bebb5 | 0x5bebb8 | 1 | 2 |
| 46 | 0x5bebbe | 0x5bebbe | 2 | 1 |
| 47 | 0x5bebba | 0x5bebbc | 1 | 1 |
| 48 | 0x5bebc0 | 0x5bec38 | 2 | 2 |
| 49 | 0x5be6ee | 0x5be7e3 | 1 | 2 |
| 50 | 0x5be7e9 | 0x5be7f2 | 1 | 2 |
| 51 | 0x5be7f8 | 0x5be80a | 2 | 1 |
| 52 | 0x5be810 | 0x5be816 | 2 | 2 |
| 53 | 0x5be818 | 0x5be81a | 1 | 2 |
| 54 | 0x5be81c | 0x5be824 | 1 | 2 |
| 55 | 0x5be834 | 0x5be836 | 2 | 1 |
| 56 | 0x5be826 | 0x5be82e | 1 | 2 |
| 57 | 0x5be830 | 0x5be832 | 2 | 1 |
| 58 | 0x5be839 | 0x5be83b | 2 | 2 |
| 59 | 0x5be84c | 0x5be852 | 1 | 1 |
| 60 | 0x5be83d | 0x5be845 | 1 | 2 |
| 61 | 0x5bec3e | 0x5bec44 | 5 | 2 |
| 62 | 0x5bec46 | 0x5bec4d | 1 | 1 |
| 63 | 0x5bec50 | 0x5bec5f | 7 | 1 |
| 64 | 0x5bec65 | 0x5bec75 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 3 |
| `_Src` | local | 3 |
| `abStack_88` | local | 32 |
| `acStack_68` | local | 32 |
| `auStack_28` | local | 32 |
| `auStack_48` | local | 32 |
| `auStack_98` | local | 29 |
| `auStack_c4` | local | 29 |
| `auStack_c8` | local | 29 |
| `auStack_d0` | local | 29 |
| `auStack_d4` | local | 29 |
| `auStack_d8` | local | 29 |
| `bVar11` | local | 12 |
| `bVar2` | local | 6 |
| `cVar1` | local | 1 |
| `fVar12` | local | 2 |
| `iStack_10c` | local | 29 |
| `iStack_110` | local | 32 |
| `iStack_a0` | local | 29 |
| `iStack_a4` | local | 29 |
| `iStack_a8` | local | 29 |
| `iStack_ac` | local | 29 |
| `iStack_b4` | local | 29 |
| `iStack_b8` | local | 32 |
| `iStack_bc` | local | 29 |
| `iStack_dc` | local | 29 |
| `iStack_fc` | local | 33 |
| `iVar4` | local | 24 |
| `iVar6` | local | 8 |
| `iVar8` | local | 4 |
| `iVar9` | local | 3 |
| `pFStack_b0` | local | 30 |
| `pbVar10` | local | 9 |
| `pbVar7` | local | 9 |
| `uStack_100` | local | 29 |
| `uStack_104` | local | 29 |
| `uStack_108` | local | 29 |
| `uStack_114` | local | 29 |
| `uStack_118` | local | 29 |
| `uStack_94` | local | 29 |
| `uStack_9c` | local | 29 |
| `uStack_c0` | local | 29 |
| `uStack_cc` | local | 29 |
| `uStack_e0` | local | 32 |
| `uStack_e4` | local | 32 |
| `uStack_e8` | local | 32 |
| `uStack_ec` | local | 32 |
| `uStack_f0` | local | 29 |
| `uStack_f4` | local | 29 |
| `uStack_f8` | local | 29 |
| `uVar3` | local | 1 |
| `uVar5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x743d10, 8) |
| call_arg | callee: (ram, 0x5bcf30, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x61db30, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x4d3a20, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x743d10, 8) |
| call_arg | callee: (ram, 0x5bcf30, 8) |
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
    FUN_005be670["FUN_005be670"]
    FUN_005bf750_caller["FUN_005bf750"]
    FUN_005bf750_caller --> FUN_005be670
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005be670 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005be670 -->|"call"| FUN_00536f80_callee
    _sscanf_callee["_sscanf"]
    FUN_005be670 -->|"call"| _sscanf_callee
    FUN_00743d10_callee["FUN_00743d10"]
    FUN_005be670 -->|"call"| FUN_00743d10_callee
    FUN_005bcf30_callee["FUN_005bcf30"]
    FUN_005be670 -->|"call"| FUN_005bcf30_callee
    FUN_0061db30_callee["FUN_0061db30"]
    FUN_005be670 -->|"call"| FUN_0061db30_callee
    _strncmp_callee["_strncmp"]
    FUN_005be670 -->|"call"| _strncmp_callee
    FUN_004d3a20_callee["FUN_004d3a20"]
    FUN_005be670 -->|"call"| FUN_004d3a20_callee
    _sscanf_callee["_sscanf"]
    FUN_005be670 -->|"call"| _sscanf_callee
    FUN_00743d10_callee["FUN_00743d10"]
    FUN_005be670 -->|"call"| FUN_00743d10_callee
    FUN_005bcf30_callee["FUN_005bcf30"]
    FUN_005be670 -->|"call"| FUN_005bcf30_callee
    _strncmp_callee["_strncmp"]
    FUN_005be670 -->|"call"| _strncmp_callee
    FUN_004d3a20_callee["FUN_004d3a20"]
    FUN_005be670 -->|"call"| FUN_004d3a20_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_005be670 -->|"call"| FUN_008219f0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_005be670 -->|"call"| FUN_008219f0_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005be670 -->|"call"| FUN_00536f80_callee
    _fclose_callee["_fclose"]
    FUN_005be670 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bf750` | `—` | `0x5bf750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5be68a` | No | Yes | FUN_008232d8 |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5be699` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5be73f` | No | No |  |
| `FUN_00743d10` | `—` | `0x743d10` | `0x5be74c` | No | No |  |
| `FUN_005bcf30` | `—` | `0x5bcf30` | `0x5be760` | No | No |  |
| `FUN_0061db30` | `—` | `0x61db30` | `0x5be7b5` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x5be7d9` | No | No |  |
| `FUN_004d3a20` | `—` | `0x4d3a20` | `0x5be7f9` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5be95b` | No | No |  |
| `FUN_00743d10` | `—` | `0x743d10` | `0x5be968` | No | No |  |
| `FUN_005bcf30` | `—` | `0x5bcf30` | `0x5be9d2` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x5beb2b` | No | No |  |
| `FUN_004d3a20` | `—` | `0x4d3a20` | `0x5beb43` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5bebde` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5bec16` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5bec55` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5bec66` | No | Yes | _fclose |
| `_sscanf` | `—` | `0x8220ad` | `0x5becbd` | No | No |  |
| `FUN_004d3a20` | `—` | `0x4d3a20` | `0x5becd1` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5bed91` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x5beda5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf82f` | FUN_005bf750 | — | UNCONDITIONAL_CALL | Yes | Yes |
