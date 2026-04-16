# Function: `FUN_006e4670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e4670` |
| **Signature** | `undefined FUN_006e4670(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 118 | **Edges:** 174

```mermaid
flowchart TD
    BB0["Block 0\n0x6e4670\n0x6e4690"]
    BB1["Block 1\n0x6e4694\n0x6e4694"]
    BB2["Block 2\n0x6e4694\n0x6e4694"]
    BB3["Block 3\n0x6e4696\n0x6e469a"]
    BB4["Block 4\n0x6e46a0\n0x6e46a8"]
    BB5["Block 5\n0x6e46af\n0x6e46af"]
    BB6["Block 6\n0x6e46aa\n0x6e46ad"]
    BB7["Block 7\n0x6e46b2\n0x6e46d3"]
    BB8["Block 8\n0x6e46da\n0x6e46da"]
    BB9["Block 9\n0x6e46d5\n0x6e46d8"]
    BB10["Block 10\n0x6e46dd\n0x6e4711"]
    BB11["Block 11\n0x6e4713\n0x6e4741"]
    BB12["Block 12\n0x6e474f\n0x6e4753"]
    BB13["Block 13\n0x6e4743\n0x6e474d"]
    BB14["Block 14\n0x6e4756\n0x6e477c"]
    BB15["Block 15\n0x6e477e\n0x6e47a9"]
    BB16["Block 16\n0x6e47ac\n0x6e47b7"]
    BB17["Block 17\n0x6e47b9\n0x6e47bb"]
    BB18["Block 18\n0x6e47be\n0x6e47cd"]
    BB19["Block 19\n0x6e47cf\n0x6e47db"]
    BB20["Block 20\n0x6e47e1\n0x6e47e9"]
    BB21["Block 21\n0x6e47f0\n0x6e47f0"]
    BB22["Block 22\n0x6e47eb\n0x6e47ee"]
    BB23["Block 23\n0x6e47f3\n0x6e4820"]
    BB24["Block 24\n0x6e482c\n0x6e482c"]
    BB25["Block 25\n0x6e4834\n0x6e4844"]
    BB26["Block 26\n0x6e4846\n0x6e4857"]
    BB27["Block 27\n0x6e485f\n0x6e485f"]
    BB28["Block 28\n0x6e4859\n0x6e485d"]
    BB29["Block 29\n0x6e4865\n0x6e486a"]
    BB30["Block 30\n0x6e488d\n0x6e489f"]
    BB31["Block 31\n0x6e486c\n0x6e488b"]
    BB32["Block 32\n0x6e48a1\n0x6e48e0"]
    BB33["Block 33\n0x6e48fb\n0x6e4909"]
    BB34["Block 34\n0x6e48e2\n0x6e48f9"]
    BB35["Block 35\n0x6e490c\n0x6e491f"]
    BB36["Block 36\n0x6e4925\n0x6e4928"]
    BB37["Block 37\n0x6e492d\n0x6e4935"]
    BB38["Block 38\n0x6e4937\n0x6e493c"]
    BB39["Block 39\n0x6e493e\n0x6e495a"]
    BB40["Block 40\n0x6e495c\n0x6e4971"]
    BB41["Block 41\n0x6e4973\n0x6e497b"]
    BB42["Block 42\n0x6e4982\n0x6e4982"]
    BB43["Block 43\n0x6e497d\n0x6e4980"]
    BB44["Block 44\n0x6e4985\n0x6e49c0"]
    BB45["Block 45\n0x6e49c6\n0x6e49e4"]
    BB46["Block 46\n0x6e49e6\n0x6e49e8"]
    BB47["Block 47\n0x6e49ea\n0x6e49ef"]
    BB48["Block 48\n0x6e49f5\n0x6e4a26"]
    BB49["Block 49\n0x6e4a2d\n0x6e4a2d"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB37
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB48
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 68 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e4670 | 0x6e4690 | 0 | 1 |
| 1 | 0x6e4694 | 0x6e4694 | 2 | 2 |
| 2 | 0x6e4694 | 0x6e4694 | 1 | 1 |
| 3 | 0x6e4696 | 0x6e469a | 1 | 2 |
| 4 | 0x6e46a0 | 0x6e46a8 | 1 | 2 |
| 5 | 0x6e46af | 0x6e46af | 1 | 1 |
| 6 | 0x6e46aa | 0x6e46ad | 1 | 1 |
| 7 | 0x6e46b2 | 0x6e46d3 | 2 | 2 |
| 8 | 0x6e46da | 0x6e46da | 1 | 1 |
| 9 | 0x6e46d5 | 0x6e46d8 | 1 | 1 |
| 10 | 0x6e46dd | 0x6e4711 | 2 | 2 |
| 11 | 0x6e4713 | 0x6e4741 | 1 | 2 |
| 12 | 0x6e474f | 0x6e4753 | 1 | 1 |
| 13 | 0x6e4743 | 0x6e474d | 1 | 1 |
| 14 | 0x6e4756 | 0x6e477c | 3 | 2 |
| 15 | 0x6e477e | 0x6e47a9 | 1 | 1 |
| 16 | 0x6e47ac | 0x6e47b7 | 2 | 2 |
| 17 | 0x6e47b9 | 0x6e47bb | 1 | 1 |
| 18 | 0x6e47be | 0x6e47cd | 2 | 2 |
| 19 | 0x6e47cf | 0x6e47db | 1 | 1 |
| 20 | 0x6e47e1 | 0x6e47e9 | 2 | 2 |
| 21 | 0x6e47f0 | 0x6e47f0 | 1 | 1 |
| 22 | 0x6e47eb | 0x6e47ee | 1 | 1 |
| 23 | 0x6e47f3 | 0x6e4820 | 2 | 2 |
| 24 | 0x6e482c | 0x6e482c | 1 | 1 |
| 25 | 0x6e4834 | 0x6e4844 | 2 | 2 |
| 26 | 0x6e4846 | 0x6e4857 | 1 | 2 |
| 27 | 0x6e485f | 0x6e485f | 1 | 1 |
| 28 | 0x6e4859 | 0x6e485d | 1 | 1 |
| 29 | 0x6e4865 | 0x6e486a | 3 | 2 |
| 30 | 0x6e488d | 0x6e489f | 1 | 1 |
| 31 | 0x6e486c | 0x6e488b | 1 | 1 |
| 32 | 0x6e48a1 | 0x6e48e0 | 2 | 2 |
| 33 | 0x6e48fb | 0x6e4909 | 1 | 1 |
| 34 | 0x6e48e2 | 0x6e48f9 | 1 | 1 |
| 35 | 0x6e490c | 0x6e491f | 2 | 2 |
| 36 | 0x6e4925 | 0x6e4928 | 1 | 1 |
| 37 | 0x6e492d | 0x6e4935 | 1 | 2 |
| 38 | 0x6e4937 | 0x6e493c | 1 | 2 |
| 39 | 0x6e493e | 0x6e495a | 1 | 2 |
| 40 | 0x6e495c | 0x6e4971 | 1 | 1 |
| 41 | 0x6e4973 | 0x6e497b | 4 | 2 |
| 42 | 0x6e4982 | 0x6e4982 | 1 | 1 |
| 43 | 0x6e497d | 0x6e4980 | 1 | 1 |
| 44 | 0x6e4985 | 0x6e49c0 | 2 | 2 |
| 45 | 0x6e49c6 | 0x6e49e4 | 1 | 2 |
| 46 | 0x6e49e6 | 0x6e49e8 | 1 | 2 |
| 47 | 0x6e49ea | 0x6e49ef | 1 | 2 |
| 48 | 0x6e49f5 | 0x6e4a26 | 3 | 2 |
| 49 | 0x6e4a2d | 0x6e4a2d | 1 | 1 |
| 50 | 0x6e4a28 | 0x6e4a2b | 1 | 1 |
| 51 | 0x6e4a30 | 0x6e4a76 | 2 | 2 |
| 52 | 0x6e4aa9 | 0x6e4aad | 1 | 1 |
| 53 | 0x6e4a78 | 0x6e4aa7 | 1 | 1 |
| 54 | 0x6e4ab1 | 0x6e4ab9 | 4 | 2 |
| 55 | 0x6e4acb | 0x6e4ace | 1 | 1 |
| 56 | 0x6e4abb | 0x6e4ac9 | 1 | 1 |
| 57 | 0x6e4ad2 | 0x6e4ae4 | 2 | 2 |
| 58 | 0x6e4af1 | 0x6e4b03 | 1 | 2 |
| 59 | 0x6e4b05 | 0x6e4b08 | 1 | 1 |
| 60 | 0x6e4ae6 | 0x6e4aef | 1 | 1 |
| 61 | 0x6e4b0e | 0x6e4b0e | 2 | 1 |
| 62 | 0x6e4b11 | 0x6e4b25 | 2 | 2 |
| 63 | 0x6e4b27 | 0x6e4b27 | 1 | 1 |
| 64 | 0x6e4b29 | 0x6e4b32 | 2 | 2 |
| 65 | 0x6e4b34 | 0x6e4b3f | 1 | 2 |
| 66 | 0x6e4b4f | 0x6e4b5b | 1 | 1 |
| 67 | 0x6e4b41 | 0x6e4b4d | 1 | 1 |
| 68 | 0x6e4b5f | 0x6e4b64 | 3 | 2 |
| 69 | 0x6e4b72 | 0x6e4b76 | 1 | 1 |
| 70 | 0x6e4b66 | 0x6e4b70 | 1 | 1 |
| 71 | 0x6e4b79 | 0x6e4b7e | 2 | 2 |
| 72 | 0x6e4c50 | 0x6e4c55 | 1 | 2 |
| 73 | 0x6e4c57 | 0x6e4c68 | 1 | 2 |
| 74 | 0x6e4c6a | 0x6e4c90 | 1 | 1 |
| 75 | 0x6e4b84 | 0x6e4b92 | 1 | 2 |
| 76 | 0x6e4b99 | 0x6e4b99 | 1 | 1 |
| 77 | 0x6e4b94 | 0x6e4b97 | 1 | 1 |
| 78 | 0x6e4b9c | 0x6e4bd0 | 2 | 2 |
| 79 | 0x6e4bd6 | 0x6e4c23 | 1 | 2 |
| 80 | 0x6e4c25 | 0x6e4c27 | 1 | 2 |
| 81 | 0x6e4c29 | 0x6e4c2b | 1 | 2 |
| 82 | 0x6e4c2d | 0x6e4c39 | 3 | 2 |
| 83 | 0x6e4c47 | 0x6e4c4e | 1 | 1 |
| 84 | 0x6e4c3b | 0x6e4c45 | 1 | 1 |
| 85 | 0x6e4c94 | 0x6e4c9c | 7 | 2 |
| 86 | 0x6e4c9e | 0x6e4ce3 | 1 | 2 |
| 87 | 0x6e4ce5 | 0x6e4ce7 | 1 | 1 |
| 88 | 0x6e4ced | 0x6e4d09 | 2 | 2 |
| 89 | 0x6e4d0b | 0x6e4d0b | 1 | 1 |
| 90 | 0x6e4d0f | 0x6e4d0f | 2 | 1 |
| 91 | 0x6e4d12 | 0x6e4d1b | 2 | 2 |
| 92 | 0x6e4d3a | 0x6e4d4e | 1 | 1 |
| 93 | 0x6e4d1d | 0x6e4d38 | 1 | 1 |
| 94 | 0x6e4d52 | 0x6e4db2 | 2 | 2 |
| 95 | 0x6e4dc9 | 0x6e4dd3 | 1 | 1 |
| 96 | 0x6e4db4 | 0x6e4dc7 | 1 | 1 |
| 97 | 0x6e4dd6 | 0x6e4ddb | 4 | 2 |
| 98 | 0x6e4ddd | 0x6e4ddf | 1 | 2 |
| 99 | 0x6e4de1 | 0x6e4de9 | 2 | 2 |
| 100 | 0x6e4df0 | 0x6e4df0 | 1 | 1 |
| 101 | 0x6e4deb | 0x6e4dee | 1 | 1 |
| 102 | 0x6e4df3 | 0x6e4e18 | 2 | 2 |
| 103 | 0x6e4e1a | 0x6e4e2c | 1 | 2 |
| 104 | 0x6e4e47 | 0x6e4e55 | 1 | 1 |
| 105 | 0x6e4e2e | 0x6e4e45 | 1 | 1 |
| 106 | 0x6e4e58 | 0x6e4e60 | 4 | 2 |
| 107 | 0x6e4e62 | 0x6e4e6e | 1 | 2 |
| 108 | 0x6e4e77 | 0x6e4e7a | 1 | 1 |
| 109 | 0x6e4e70 | 0x6e4e75 | 1 | 1 |
| 110 | 0x6e4e7f | 0x6e4ea6 | 3 | 2 |
| 111 | 0x6e4ea8 | 0x6e4ea8 | 1 | 1 |
| 112 | 0x6e4ead | 0x6e4eb5 | 2 | 2 |
| 113 | 0x6e4ebc | 0x6e4ebc | 1 | 1 |
| 114 | 0x6e4eb7 | 0x6e4eba | 1 | 1 |
| 115 | 0x6e4ebf | 0x6e4ef0 | 2 | 2 |
| 116 | 0x6e4ef2 | 0x6e4ef8 | 1 | 1 |
| 117 | 0x6e4efd | 0x6e4f06 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `cVar5` | local | 4 |
| `extraout_ST0` | local | 1 |
| `fStack_30` | local | 9 |
| `fStack_34` | local | 4 |
| `fStack_38` | local | 13 |
| `fStack_40` | local | 11 |
| `fStack_44` | local | 12 |
| `fStack_5c` | local | 46 |
| `fStack_60` | local | 46 |
| `fStack_64` | local | 46 |
| `fStack_68` | local | 16 |
| `fStack_6c` | local | 25 |
| `fStack_70` | local | 49 |
| `fStack_74` | local | 45 |
| `fStack_78` | local | 35 |
| `fStack_7c` | local | 35 |
| `fStack_80` | local | 35 |
| `fStack_84` | local | 37 |
| `fStack_88` | local | 48 |
| `fStack_8c` | local | 48 |
| `fStack_90` | local | 43 |
| `fStack_94` | local | 49 |
| `fVar1` | local | 7 |
| `fVar15` | local | 23 |
| `fVar16` | local | 5 |
| `fVar17` | local | 7 |
| `fVar2` | local | 3 |
| `iVar12` | local | 7 |
| `iVar9` | local | 17 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar10` | local | 19 |
| `pfVar11` | local | 9 |
| `ppuVar13` | local | 3 |
| `puVar14` | local | 3 |
| `sVar7` | local | 1 |
| `uStack_18` | local | 10 |
| `uStack_1c` | local | 10 |
| `uVar4` | local | 2 |
| `uVar6` | local | 2 |
| `uVar8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x59c970, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| call_arg | callee: (ram, 0x59b020, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x41ccb0, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006e4670["FUN_006e4670"]
    FUN_006e4f10_caller["FUN_006e4f10"]
    FUN_006e4f10_caller --> FUN_006e4670
    FUN_0059c970_callee["FUN_0059c970"]
    FUN_006e4670 -->|"call"| FUN_0059c970_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_006e4670 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_006e4670 -->|"call"| FUN_0053cb50_callee
    FUN_0059b020_callee["FUN_0059b020"]
    FUN_006e4670 -->|"call"| FUN_0059b020_callee
    _rand_callee["_rand"]
    FUN_006e4670 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e4670 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_006e4670 -->|"call"| _rand_callee
    None_callee[""]
    FUN_006e4670 -->|"call"| None_callee
    None_callee[""]
    FUN_006e4670 -->|"call"| None_callee
    _rand_callee["_rand"]
    FUN_006e4670 -->|"call"| _rand_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_006e4670 -->|"call"| FUN_0041bd90_callee
    _rand_callee["_rand"]
    FUN_006e4670 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e4670 -->|"call"| FUN_00821b40_callee
    FUN_0041ccb0_callee["FUN_0041ccb0"]
    FUN_006e4670 -->|"call"| FUN_0041ccb0_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_006e4670 -->|"call"| FUN_0056ba00_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_006e4670 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_006e4670 -->|"call"| FUN_0053cb50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e4f10` | `—` | `0x6e4f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c970` | `—` | `0x59c970` | `0x6e46fd` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x6e471f` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x6e472d` | No | No |  |
| `FUN_0059b020` | `—` | `0x59b020` | `0x6e4748` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6e4756` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e4774` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6e4788` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6e4898` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6e489f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6e493e` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x6e4966` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6e4999` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e49cc` | No | No |  |
| `FUN_0041ccb0` | `—` | `0x41ccb0` | `0x6e49fd` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x6e4a6c` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x6e4a8a` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x6e4a98` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6e4ac3` | No | No |  |
| `FUN_0059b020` | `—` | `0x59b020` | `0x6e4b6b` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6e4b85` | No | No |  |
| `FUN_0059c970` | `—` | `0x59c970` | `0x6e4bc0` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x6e4bda` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x6e4bf0` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x6e4c05` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x6e4c13` | No | No |  |
| `FUN_0059b020` | `—` | `0x59b020` | `0x6e4c40` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x6e4c5d` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x6e4c6e` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x6e4c84` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e4cab` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6e4d45` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6e4d4c` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x6e4e0e` | No | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x6e4e70` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x6e4e7a` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x6e4e82` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x6e4e8b` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x6e4e94` | No | No |  |
| `FUN_006e45b0` | `—` | `0x6e45b0` | `0x6e4ef8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e5174` | FUN_006e4f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
