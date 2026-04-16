# Function: `FUN_0046f800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46f800` |
| **Signature** | `undefined FUN_0046f800(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 80 | **Edges:** 134

```mermaid
flowchart TD
    BB0["Block 0\n0x46f800\n0x46f834"]
    BB1["Block 1\n0x46f83a\n0x46f843"]
    BB2["Block 2\n0x46f849\n0x46f857"]
    BB3["Block 3\n0x46f859\n0x46f85f"]
    BB4["Block 4\n0x46f861\n0x46f869"]
    BB5["Block 5\n0x46f86b\n0x46f874"]
    BB6["Block 6\n0x46f876\n0x46f87c"]
    BB7["Block 7\n0x46f87e\n0x46f884"]
    BB8["Block 8\n0x46f893\n0x46f89b"]
    BB9["Block 9\n0x46f89d\n0x46f8a4"]
    BB10["Block 10\n0x46f8a6\n0x46f8ac"]
    BB11["Block 11\n0x46f8ae\n0x46f8b4"]
    BB12["Block 12\n0x46f8b6\n0x46f8bd"]
    BB13["Block 13\n0x46f8bf\n0x46f8bf"]
    BB14["Block 14\n0x46f886\n0x46f88d"]
    BB15["Block 15\n0x46f88f\n0x46f891"]
    BB16["Block 16\n0x46f8c1\n0x46f8c9"]
    BB17["Block 17\n0x46f8cb\n0x46f8cd"]
    BB18["Block 18\n0x46f922\n0x46f924"]
    BB19["Block 19\n0x46f926\n0x46f928"]
    BB20["Block 20\n0x46f92a\n0x46f937"]
    BB21["Block 21\n0x46f939\n0x46f948"]
    BB22["Block 22\n0x46f94a\n0x46f951"]
    BB23["Block 23\n0x46f958\n0x46f958"]
    BB24["Block 24\n0x46f953\n0x46f956"]
    BB25["Block 25\n0x46f95b\n0x46f960"]
    BB26["Block 26\n0x46f967\n0x46f967"]
    BB27["Block 27\n0x46f962\n0x46f965"]
    BB28["Block 28\n0x46f96a\n0x46f9ee"]
    BB29["Block 29\n0x46f9f5\n0x46f9f5"]
    BB30["Block 30\n0x46f9f0\n0x46f9f3"]
    BB31["Block 31\n0x46f9f8\n0x46fa3f"]
    BB32["Block 32\n0x46fa41\n0x46fa55"]
    BB33["Block 33\n0x46fa59\n0x46fa61"]
    BB34["Block 34\n0x46fa63\n0x46fa63"]
    BB35["Block 35\n0x46fa66\n0x46fb34"]
    BB36["Block 36\n0x46fb36\n0x46fb49"]
    BB37["Block 37\n0x46fb4b\n0x46fb61"]
    BB38["Block 38\n0x46f8cf\n0x46f8d1"]
    BB39["Block 39\n0x46f8d6\n0x46f8e3"]
    BB40["Block 40\n0x46f8e5\n0x46f8f2"]
    BB41["Block 41\n0x46f8f8\n0x46f8ff"]
    BB42["Block 42\n0x46fb66\n0x46fb6b"]
    BB43["Block 43\n0x46fb71\n0x46fb73"]
    BB44["Block 44\n0x46fb79\n0x46fb7e"]
    BB45["Block 45\n0x46fb80\n0x46fb88"]
    BB46["Block 46\n0x46fb8c\n0x46fba2"]
    BB47["Block 47\n0x46fc0d\n0x46fc19"]
    BB48["Block 48\n0x46fc1f\n0x46fc44"]
    BB49["Block 49\n0x46fc4b\n0x46fc4b"]
    BB0 -->|"branch false"| BB39
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB39
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB39
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB38
    BB18 -->|"branch false"| BB39
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB39
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB39
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB39
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 30 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46f800 | 0x46f834 | 0 | 2 |
| 1 | 0x46f83a | 0x46f843 | 1 | 2 |
| 2 | 0x46f849 | 0x46f857 | 1 | 2 |
| 3 | 0x46f859 | 0x46f85f | 1 | 2 |
| 4 | 0x46f861 | 0x46f869 | 1 | 2 |
| 5 | 0x46f86b | 0x46f874 | 1 | 2 |
| 6 | 0x46f876 | 0x46f87c | 1 | 2 |
| 7 | 0x46f87e | 0x46f884 | 1 | 2 |
| 8 | 0x46f893 | 0x46f89b | 3 | 2 |
| 9 | 0x46f89d | 0x46f8a4 | 1 | 2 |
| 10 | 0x46f8a6 | 0x46f8ac | 1 | 2 |
| 11 | 0x46f8ae | 0x46f8b4 | 1 | 2 |
| 12 | 0x46f8b6 | 0x46f8bd | 2 | 2 |
| 13 | 0x46f8bf | 0x46f8bf | 1 | 1 |
| 14 | 0x46f886 | 0x46f88d | 2 | 2 |
| 15 | 0x46f88f | 0x46f891 | 1 | 1 |
| 16 | 0x46f8c1 | 0x46f8c9 | 8 | 2 |
| 17 | 0x46f8cb | 0x46f8cd | 1 | 2 |
| 18 | 0x46f922 | 0x46f924 | 1 | 2 |
| 19 | 0x46f926 | 0x46f928 | 2 | 2 |
| 20 | 0x46f92a | 0x46f937 | 1 | 2 |
| 21 | 0x46f939 | 0x46f948 | 1 | 2 |
| 22 | 0x46f94a | 0x46f951 | 1 | 2 |
| 23 | 0x46f958 | 0x46f958 | 1 | 1 |
| 24 | 0x46f953 | 0x46f956 | 1 | 1 |
| 25 | 0x46f95b | 0x46f960 | 2 | 2 |
| 26 | 0x46f967 | 0x46f967 | 1 | 1 |
| 27 | 0x46f962 | 0x46f965 | 1 | 1 |
| 28 | 0x46f96a | 0x46f9ee | 2 | 2 |
| 29 | 0x46f9f5 | 0x46f9f5 | 1 | 1 |
| 30 | 0x46f9f0 | 0x46f9f3 | 1 | 1 |
| 31 | 0x46f9f8 | 0x46fa3f | 2 | 2 |
| 32 | 0x46fa41 | 0x46fa55 | 1 | 1 |
| 33 | 0x46fa59 | 0x46fa61 | 2 | 2 |
| 34 | 0x46fa63 | 0x46fa63 | 1 | 1 |
| 35 | 0x46fa66 | 0x46fb34 | 2 | 2 |
| 36 | 0x46fb36 | 0x46fb49 | 1 | 1 |
| 37 | 0x46fb4b | 0x46fb61 | 2 | 1 |
| 38 | 0x46f8cf | 0x46f8d1 | 1 | 1 |
| 39 | 0x46f8d6 | 0x46f8e3 | 8 | 2 |
| 40 | 0x46f8e5 | 0x46f8f2 | 1 | 2 |
| 41 | 0x46f8f8 | 0x46f8ff | 2 | 2 |
| 42 | 0x46fb66 | 0x46fb6b | 1 | 2 |
| 43 | 0x46fb71 | 0x46fb73 | 1 | 2 |
| 44 | 0x46fb79 | 0x46fb7e | 1 | 2 |
| 45 | 0x46fb80 | 0x46fb88 | 1 | 1 |
| 46 | 0x46fb8c | 0x46fba2 | 2 | 2 |
| 47 | 0x46fc0d | 0x46fc19 | 3 | 2 |
| 48 | 0x46fc1f | 0x46fc44 | 1 | 2 |
| 49 | 0x46fc4b | 0x46fc4b | 1 | 1 |
| 50 | 0x46fc46 | 0x46fc49 | 1 | 1 |
| 51 | 0x46fc4e | 0x46fc88 | 2 | 2 |
| 52 | 0x46fcfc | 0x46fd03 | 1 | 2 |
| 53 | 0x46fd09 | 0x46fd17 | 1 | 2 |
| 54 | 0x46fd19 | 0x46fd33 | 1 | 2 |
| 55 | 0x46fd98 | 0x46fda6 | 2 | 1 |
| 56 | 0x46fd35 | 0x46fd40 | 1 | 2 |
| 57 | 0x46fd42 | 0x46fd5f | 1 | 2 |
| 58 | 0x46fd61 | 0x46fd8c | 1 | 1 |
| 59 | 0x46fc8a | 0x46fc98 | 1 | 2 |
| 60 | 0x46fc9a | 0x46fcb4 | 1 | 2 |
| 61 | 0x46fcdc | 0x46fcf7 | 2 | 1 |
| 62 | 0x46fcb6 | 0x46fcc4 | 1 | 2 |
| 63 | 0x46fcca | 0x46fcd7 | 1 | 1 |
| 64 | 0x46fba4 | 0x46fbb2 | 1 | 2 |
| 65 | 0x46fbb8 | 0x46fbbc | 1 | 2 |
| 66 | 0x46fbc2 | 0x46fbdd | 1 | 2 |
| 67 | 0x46fbfb | 0x46fc08 | 1 | 1 |
| 68 | 0x46fbdf | 0x46fbf6 | 1 | 1 |
| 69 | 0x46f905 | 0x46f913 | 1 | 1 |
| 70 | 0x46fdb2 | 0x46fdb7 | 12 | 2 |
| 71 | 0x46fdbd | 0x46fdc6 | 1 | 2 |
| 72 | 0x46fdc8 | 0x46fdd1 | 1 | 2 |
| 73 | 0x46fdd3 | 0x46fdfa | 1 | 2 |
| 74 | 0x46fdfc | 0x46fe05 | 1 | 2 |
| 75 | 0x46fe07 | 0x46fe0a | 1 | 2 |
| 76 | 0x46fe0c | 0x46fe0f | 1 | 2 |
| 77 | 0x46fe11 | 0x46fe25 | 3 | 2 |
| 78 | 0x46fe27 | 0x46fe38 | 1 | 1 |
| 79 | 0x46fe43 | 0x46fe43 | 11 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 9 |
| `fStack_80` | local | 12 |
| `fStack_84` | local | 12 |
| `fStack_88` | local | 44 |
| `fStack_8c` | local | 44 |
| `fStack_90` | local | 44 |
| `fStack_94` | local | 45 |
| `fStack_98` | local | 45 |
| `fStack_9c` | local | 45 |
| `fStack_a0` | local | 49 |
| `fStack_a4` | local | 49 |
| `fStack_a8` | local | 49 |
| `fVar11` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 2 |
| `iVar1` | local | 1 |
| `iVar10` | local | 10 |
| `iVar5` | local | 14 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar6` | local | 3 |
| `pfVar9` | local | 9 |
| `puStack_8` | local | 44 |
| `pvStack_c` | local | 44 |
| `uStack_10` | local | 43 |
| `uStack_14` | local | 43 |
| `uStack_4` | local | 50 |
| `uStack_64` | local | 11 |
| `uStack_68` | local | 11 |
| `uStack_6c` | local | 11 |
| `uStack_7c` | local | 43 |
| `uVar12` | local | 2 |
| `uVar13` | local | 2 |
| `uVar14` | local | 2 |
| `uVar15` | local | 2 |
| `uVar16` | local | 2 |
| `uVar7` | local | 3 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f7f40, 8) |
| call_arg | callee: (ram, 0x5e7ec0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x616920, 8) |
| call_arg | callee: (ram, 0x59b920, 8) |
| call_arg | callee: (ram, 0x59c6d0, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x5e7cb0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x630f20, 8) |
| call_arg | callee: (ram, 0x420e30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x46fee0, 8) |
| call_arg | callee: (ram, 0x40fe00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0046f800["FUN_0046f800"]
    FUN_005f7f40_callee["FUN_005f7f40"]
    FUN_0046f800 -->|"call"| FUN_005f7f40_callee
    FUN_005e7ec0_callee["FUN_005e7ec0"]
    FUN_0046f800 -->|"call"| FUN_005e7ec0_callee
    None_callee[""]
    FUN_0046f800 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0046f800 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0046f800 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0046f800 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0046f800 --->|"indirect"| None_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0046f800 -->|"call"| FUN_0059c910_callee
    FUN_00616920_callee["FUN_00616920"]
    FUN_0046f800 -->|"call"| FUN_00616920_callee
    FUN_0059b920_callee["FUN_0059b920"]
    FUN_0046f800 -->|"call"| FUN_0059b920_callee
    FUN_0059c6d0_callee["FUN_0059c6d0"]
    FUN_0046f800 -->|"call"| FUN_0059c6d0_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_0046f800 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_0046f800 -->|"call"| FUN_0053cb50_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0046f800 -->|"call"| FUN_00821b40_callee
    FUN_005e7cb0_callee["FUN_005e7cb0"]
    FUN_0046f800 -->|"call"| FUN_005e7cb0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0046f800 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_0046f800 -->|"call"| FUN_0062f310_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f7f40` | `—` | `0x5f7f40` | `0x46f84d` | No | No |  |
| `FUN_005e7ec0` | `—` | `0x5e7ec0` | `0x46f8d1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x46f8db` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x46f8ea` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x46f90e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x46f92f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x46f943` | Yes | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x46f9a2` | No | No |  |
| `FUN_00616920` | `—` | `0x616920` | `0x46fa35` | No | No |  |
| `FUN_0059b920` | `—` | `0x59b920` | `0x46faa1` | No | No |  |
| `FUN_0059c6d0` | `—` | `0x59c6d0` | `0x46fab7` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x46fac8` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x46fad6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x46faf5` | No | No |  |
| `FUN_005e7cb0` | `—` | `0x5e7cb0` | `0x46fb17` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x46fb1e` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x46fb44` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x46fb5a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x46fbad` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x46fbc4` | No | No |  |
| `FUN_00630f20` | `—` | `0x630f20` | `0x46fbe6` | No | No |  |
| `thunk_FUN_0156d5d0` | `—` | `0x420e30` | `0x46fc12` | No | Yes | FUN_0156d5d0 |
| `FUN_0046fee0` | `—` | `0x46fee0` | `0x46fc3a` | No | No |  |
| `FUN_0040fe00` | `—` | `0x40fe00` | `0x46fc58` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x46fc80` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x46fcbf` | Yes | No |  |
| `FUN_0046f1e0` | `—` | `0x46f1e0` | `0x46fcd2` | No | No |  |
| `FUN_00671750` | `—` | `0x671750` | `0x46fcf2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x46fd3b` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x46fd44` | No | No |  |
| `FUN_0046fee0` | `—` | `0x46fee0` | `0x46fd7b` | No | No |  |
| `FUN_0066ea30` | `—` | `0x66ea30` | `0x46fd87` | No | No |  |
| `FUN_0046fe60` | `—` | `0x46fe60` | `0x46fda6` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x46fdca` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x46fdd5` | No | No |  |
| `FUN_005f6a10` | `—` | `0x5f6a10` | `0x46fdf3` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x46fe38` | No | No |  |
| `FUN_00403979` | `—` | `0x403979` | `0x46fe43` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x859e20` | — | — | DATA | No | Yes |
