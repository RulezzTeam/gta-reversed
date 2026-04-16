# Function: `FUN_00496760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x496760` |
| **Signature** | `undefined FUN_00496760(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 83 | **Edges:** 134

```mermaid
flowchart TD
    BB0["Block 0\n0x496760\n0x496794"]
    BB1["Block 1\n0x49679a\n0x4967a3"]
    BB2["Block 2\n0x4967a9\n0x4967b7"]
    BB3["Block 3\n0x4967b9\n0x4967bf"]
    BB4["Block 4\n0x4967c1\n0x4967c9"]
    BB5["Block 5\n0x4967cb\n0x4967d4"]
    BB6["Block 6\n0x4967d6\n0x4967dc"]
    BB7["Block 7\n0x4967de\n0x4967e4"]
    BB8["Block 8\n0x4967f3\n0x4967fb"]
    BB9["Block 9\n0x4967fd\n0x496804"]
    BB10["Block 10\n0x496806\n0x49680c"]
    BB11["Block 11\n0x49680e\n0x496814"]
    BB12["Block 12\n0x496816\n0x49681d"]
    BB13["Block 13\n0x49681f\n0x49681f"]
    BB14["Block 14\n0x4967e6\n0x4967ed"]
    BB15["Block 15\n0x4967ef\n0x4967f1"]
    BB16["Block 16\n0x496821\n0x496829"]
    BB17["Block 17\n0x49682b\n0x49682d"]
    BB18["Block 18\n0x496882\n0x496884"]
    BB19["Block 19\n0x496886\n0x496888"]
    BB20["Block 20\n0x49688a\n0x496897"]
    BB21["Block 21\n0x496899\n0x4968a8"]
    BB22["Block 22\n0x4968aa\n0x4968b1"]
    BB23["Block 23\n0x4968b8\n0x4968b8"]
    BB24["Block 24\n0x4968b3\n0x4968b6"]
    BB25["Block 25\n0x4968bb\n0x4968c0"]
    BB26["Block 26\n0x4968c7\n0x4968c7"]
    BB27["Block 27\n0x4968c2\n0x4968c5"]
    BB28["Block 28\n0x4968ca\n0x49694e"]
    BB29["Block 29\n0x496955\n0x496955"]
    BB30["Block 30\n0x496950\n0x496953"]
    BB31["Block 31\n0x496958\n0x49699f"]
    BB32["Block 32\n0x4969a1\n0x4969b5"]
    BB33["Block 33\n0x4969b9\n0x4969c1"]
    BB34["Block 34\n0x4969c3\n0x4969c3"]
    BB35["Block 35\n0x4969c6\n0x496a94"]
    BB36["Block 36\n0x496a96\n0x496aa9"]
    BB37["Block 37\n0x496aab\n0x496db9"]
    BB38["Block 38\n0x49682f\n0x496831"]
    BB39["Block 39\n0x496836\n0x496843"]
    BB40["Block 40\n0x496845\n0x496852"]
    BB41["Block 41\n0x496858\n0x49685f"]
    BB42["Block 42\n0x496ac6\n0x496acb"]
    BB43["Block 43\n0x496ad1\n0x496ad3"]
    BB44["Block 44\n0x496ad9\n0x496ade"]
    BB45["Block 45\n0x496ae0\n0x496ae8"]
    BB46["Block 46\n0x496aec\n0x496b02"]
    BB47["Block 47\n0x496b04\n0x496b12"]
    BB48["Block 48\n0x496b18\n0x496b1c"]
    BB49["Block 49\n0x496b22\n0x496b3d"]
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
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 33 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x496760 | 0x496794 | 0 | 2 |
| 1 | 0x49679a | 0x4967a3 | 1 | 2 |
| 2 | 0x4967a9 | 0x4967b7 | 1 | 2 |
| 3 | 0x4967b9 | 0x4967bf | 1 | 2 |
| 4 | 0x4967c1 | 0x4967c9 | 1 | 2 |
| 5 | 0x4967cb | 0x4967d4 | 1 | 2 |
| 6 | 0x4967d6 | 0x4967dc | 1 | 2 |
| 7 | 0x4967de | 0x4967e4 | 1 | 2 |
| 8 | 0x4967f3 | 0x4967fb | 3 | 2 |
| 9 | 0x4967fd | 0x496804 | 1 | 2 |
| 10 | 0x496806 | 0x49680c | 1 | 2 |
| 11 | 0x49680e | 0x496814 | 1 | 2 |
| 12 | 0x496816 | 0x49681d | 2 | 2 |
| 13 | 0x49681f | 0x49681f | 1 | 1 |
| 14 | 0x4967e6 | 0x4967ed | 2 | 2 |
| 15 | 0x4967ef | 0x4967f1 | 1 | 1 |
| 16 | 0x496821 | 0x496829 | 8 | 2 |
| 17 | 0x49682b | 0x49682d | 1 | 2 |
| 18 | 0x496882 | 0x496884 | 1 | 2 |
| 19 | 0x496886 | 0x496888 | 2 | 2 |
| 20 | 0x49688a | 0x496897 | 1 | 2 |
| 21 | 0x496899 | 0x4968a8 | 1 | 2 |
| 22 | 0x4968aa | 0x4968b1 | 1 | 2 |
| 23 | 0x4968b8 | 0x4968b8 | 1 | 1 |
| 24 | 0x4968b3 | 0x4968b6 | 1 | 1 |
| 25 | 0x4968bb | 0x4968c0 | 2 | 2 |
| 26 | 0x4968c7 | 0x4968c7 | 1 | 1 |
| 27 | 0x4968c2 | 0x4968c5 | 1 | 1 |
| 28 | 0x4968ca | 0x49694e | 2 | 2 |
| 29 | 0x496955 | 0x496955 | 1 | 1 |
| 30 | 0x496950 | 0x496953 | 1 | 1 |
| 31 | 0x496958 | 0x49699f | 2 | 2 |
| 32 | 0x4969a1 | 0x4969b5 | 1 | 1 |
| 33 | 0x4969b9 | 0x4969c1 | 2 | 2 |
| 34 | 0x4969c3 | 0x4969c3 | 1 | 1 |
| 35 | 0x4969c6 | 0x496a94 | 2 | 2 |
| 36 | 0x496a96 | 0x496aa9 | 1 | 1 |
| 37 | 0x496aab | 0x496db9 | 2 | 0 |
| 38 | 0x49682f | 0x496831 | 1 | 1 |
| 39 | 0x496836 | 0x496843 | 8 | 2 |
| 40 | 0x496845 | 0x496852 | 1 | 2 |
| 41 | 0x496858 | 0x49685f | 2 | 2 |
| 42 | 0x496ac6 | 0x496acb | 1 | 2 |
| 43 | 0x496ad1 | 0x496ad3 | 1 | 2 |
| 44 | 0x496ad9 | 0x496ade | 1 | 2 |
| 45 | 0x496ae0 | 0x496ae8 | 1 | 1 |
| 46 | 0x496aec | 0x496b02 | 2 | 2 |
| 47 | 0x496b04 | 0x496b12 | 1 | 2 |
| 48 | 0x496b18 | 0x496b1c | 1 | 2 |
| 49 | 0x496b22 | 0x496b3d | 1 | 2 |
| 50 | 0x496b5b | 0x496b68 | 1 | 1 |
| 51 | 0x496b3f | 0x496b56 | 1 | 1 |
| 52 | 0x496b6d | 0x496b79 | 3 | 2 |
| 53 | 0x496b7f | 0x496ba4 | 1 | 2 |
| 54 | 0x496bab | 0x496bab | 1 | 1 |
| 55 | 0x496ba6 | 0x496ba9 | 1 | 1 |
| 56 | 0x496bae | 0x496be8 | 2 | 2 |
| 57 | 0x496c5c | 0x496c63 | 1 | 2 |
| 58 | 0x496c69 | 0x496c77 | 1 | 2 |
| 59 | 0x496c79 | 0x496c93 | 1 | 2 |
| 60 | 0x496cf8 | 0x496d06 | 2 | 1 |
| 61 | 0x496c95 | 0x496ca0 | 1 | 2 |
| 62 | 0x496ca2 | 0x496cbf | 1 | 2 |
| 63 | 0x496cf1 | 0x496db9 | 1 | 0 |
| 64 | 0x496cc1 | 0x496db9 | 1 | 0 |
| 65 | 0x496bea | 0x496bf8 | 1 | 2 |
| 66 | 0x496bfa | 0x496c14 | 1 | 2 |
| 67 | 0x496c3c | 0x496c57 | 2 | 1 |
| 68 | 0x496c16 | 0x496c24 | 1 | 2 |
| 69 | 0x496c2a | 0x496db9 | 1 | 0 |
| 70 | 0x496d0b | 0x496d0b | 5 | 1 |
| 71 | 0x496865 | 0x496873 | 1 | 2 |
| 72 | 0x496879 | 0x49687d | 2 | 1 |
| 73 | 0x496d12 | 0x496d17 | 8 | 2 |
| 74 | 0x496d1d | 0x496d26 | 1 | 2 |
| 75 | 0x496d28 | 0x496d31 | 1 | 2 |
| 76 | 0x496d33 | 0x496d5a | 1 | 2 |
| 77 | 0x496d5c | 0x496d65 | 1 | 2 |
| 78 | 0x496d67 | 0x496d6a | 1 | 2 |
| 79 | 0x496d6c | 0x496d6f | 1 | 2 |
| 80 | 0x496d71 | 0x496d85 | 3 | 2 |
| 81 | 0x496d87 | 0x496d98 | 1 | 1 |
| 82 | 0x496da1 | 0x496db9 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 10 |
| `fStack_80` | local | 12 |
| `fStack_84` | local | 12 |
| `fStack_88` | local | 12 |
| `fStack_8c` | local | 12 |
| `fStack_90` | local | 12 |
| `fStack_94` | local | 13 |
| `fStack_98` | local | 13 |
| `fStack_9c` | local | 13 |
| `fStack_a0` | local | 17 |
| `fStack_a4` | local | 17 |
| `fStack_a8` | local | 17 |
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
| `pvStack_c` | local | 45 |
| `uStack_10` | local | 11 |
| `uStack_14` | local | 11 |
| `uStack_4` | local | 50 |
| `uStack_64` | local | 11 |
| `uStack_68` | local | 11 |
| `uStack_6c` | local | 11 |
| `uStack_7c` | local | 31 |
| `uVar12` | local | 2 |
| `uVar13` | local | 2 |
| `uVar14` | local | 2 |
| `uVar15` | local | 2 |
| `uVar16` | local | 13 |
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
| call_arg | callee: (ram, 0x496dc0, 8) |
| call_arg | callee: (ram, 0x40fe00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00496760["FUN_00496760"]
    FUN_005f7f40_callee["FUN_005f7f40"]
    FUN_00496760 -->|"call"| FUN_005f7f40_callee
    FUN_005e7ec0_callee["FUN_005e7ec0"]
    FUN_00496760 -->|"call"| FUN_005e7ec0_callee
    None_callee[""]
    FUN_00496760 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00496760 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00496760 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00496760 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00496760 --->|"indirect"| None_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00496760 -->|"call"| FUN_0059c910_callee
    FUN_00616920_callee["FUN_00616920"]
    FUN_00496760 -->|"call"| FUN_00616920_callee
    FUN_0059b920_callee["FUN_0059b920"]
    FUN_00496760 -->|"call"| FUN_0059b920_callee
    FUN_0059c6d0_callee["FUN_0059c6d0"]
    FUN_00496760 -->|"call"| FUN_0059c6d0_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_00496760 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_00496760 -->|"call"| FUN_0053cb50_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00496760 -->|"call"| FUN_00821b40_callee
    FUN_005e7cb0_callee["FUN_005e7cb0"]
    FUN_00496760 -->|"call"| FUN_005e7cb0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00496760 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00496760 -->|"call"| FUN_0062f310_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f7f40` | `—` | `0x5f7f40` | `0x4967ad` | No | No |  |
| `FUN_005e7ec0` | `—` | `0x5e7ec0` | `0x496831` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x49683b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x49684a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x49686e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x49688f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4968a3` | Yes | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x496902` | No | No |  |
| `FUN_00616920` | `—` | `0x616920` | `0x496995` | No | No |  |
| `FUN_0059b920` | `—` | `0x59b920` | `0x496a01` | No | No |  |
| `FUN_0059c6d0` | `—` | `0x59c6d0` | `0x496a17` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x496a28` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x496a36` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x496a55` | No | No |  |
| `FUN_005e7cb0` | `—` | `0x5e7cb0` | `0x496a77` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x496a7e` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x496aa4` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x496aba` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x496b0d` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x496b24` | No | No |  |
| `FUN_00630f20` | `—` | `0x630f20` | `0x496b46` | No | No |  |
| `thunk_FUN_0156d5d0` | `—` | `0x420e30` | `0x496b72` | No | Yes | FUN_0156d5d0 |
| `FUN_00496dc0` | `—` | `0x496dc0` | `0x496b9a` | No | No |  |
| `FUN_0040fe00` | `—` | `0x40fe00` | `0x496bb8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x496be0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x496c1f` | Yes | No |  |
| `FUN_00496270` | `—` | `0x496270` | `0x496c32` | No | No |  |
| `FUN_00671750` | `—` | `0x671750` | `0x496c52` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x496c9b` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x496ca4` | No | No |  |
| `FUN_00496dc0` | `—` | `0x496dc0` | `0x496cdb` | No | No |  |
| `FUN_0066ea30` | `—` | `0x66ea30` | `0x496ce7` | No | No |  |
| `FUN_0046fe60` | `—` | `0x46fe60` | `0x496d06` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x496d2a` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x496d35` | No | No |  |
| `FUN_005f6a10` | `—` | `0x5f6a10` | `0x496d53` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x496d98` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85a3b0` | — | — | DATA | No | Yes |
