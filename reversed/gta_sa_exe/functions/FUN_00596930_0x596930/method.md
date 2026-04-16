# Function: `FUN_00596930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x596930` |
| **Signature** | `undefined FUN_00596930(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x596930\n0x5969d5"]
    BB1["Block 1\n0x5969d7\n0x5969d7"]
    BB2["Block 2\n0x5969d9\n0x5969ee"]
    BB3["Block 3\n0x5969f0\n0x5969f0"]
    BB4["Block 4\n0x5969f2\n0x596a01"]
    BB5["Block 5\n0x596a13\n0x596a15"]
    BB6["Block 6\n0x596a23\n0x596a38"]
    BB7["Block 7\n0x596a17\n0x596a21"]
    BB8["Block 8\n0x596a03\n0x596a09"]
    BB9["Block 9\n0x596a3c\n0x596a3e"]
    BB10["Block 10\n0x596a40\n0x596a4d"]
    BB11["Block 11\n0x596a0f\n0x596a11"]
    BB12["Block 12\n0x596a52\n0x596a58"]
    BB13["Block 13\n0x596a5a\n0x596a66"]
    BB14["Block 14\n0x596a6b\n0x596aef"]
    BB15["Block 15\n0x596af1\n0x596af1"]
    BB16["Block 16\n0x596af4\n0x596b24"]
    BB17["Block 17\n0x596b26\n0x596b5a"]
    BB18["Block 18\n0x596b5f\n0x596c15"]
    BB19["Block 19\n0x596c1c\n0x596c1c"]
    BB20["Block 20\n0x596c1c\n0x596c1c"]
    BB21["Block 21\n0x596c1e\n0x596c33"]
    BB22["Block 22\n0x596c33\n0x596c33"]
    BB23["Block 23\n0x596c35\n0x596c54"]
    BB24["Block 24\n0x596c56\n0x596c7f"]
    BB25["Block 25\n0x596c8c\n0x596c9b"]
    BB26["Block 26\n0x596ca0\n0x596cbe"]
    BB27["Block 27\n0x596cc0\n0x596cef"]
    BB28["Block 28\n0x596cf3\n0x596cfe"]
    BB29["Block 29\n0x596d00\n0x596d0c"]
    BB30["Block 30\n0x596d0c\n0x596d0c"]
    BB31["Block 31\n0x596d10\n0x596d32"]
    BB32["Block 32\n0x596d34\n0x596d63"]
    BB33["Block 33\n0x596d70\n0x596d95"]
    BB34["Block 34\n0x596d97\n0x596d9d"]
    BB35["Block 35\n0x596dc9\n0x596dcf"]
    BB36["Block 36\n0x596dd1\n0x596e09"]
    BB37["Block 37\n0x596d9f\n0x596dc7"]
    BB38["Block 38\n0x596e0c\n0x596e11"]
    BB39["Block 39\n0x596e16\n0x596e1c"]
    BB40["Block 40\n0x596e22\n0x596e89"]
    BB41["Block 41\n0x596e90\n0x596e93"]
    BB42["Block 42\n0x596e95\n0x596ec2"]
    BB43["Block 43\n0x596ec7\n0x596ec7"]
    BB44["Block 44\n0x596ec9\n0x596ec9"]
    BB45["Block 45\n0x596ecc\n0x596ed4"]
    BB46["Block 46\n0x596efd\n0x596eff"]
    BB47["Block 47\n0x596f2b\n0x596f4e"]
    BB48["Block 48\n0x596f01\n0x596f29"]
    BB49["Block 49\n0x596f53\n0x596f53"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB20
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB22
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB22
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB26
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB30
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB30
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB39
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB41
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 15 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x596930 | 0x5969d5 | 0 | 2 |
| 1 | 0x5969d7 | 0x5969d7 | 1 | 1 |
| 2 | 0x5969d9 | 0x5969ee | 2 | 2 |
| 3 | 0x5969f0 | 0x5969f0 | 1 | 1 |
| 4 | 0x5969f2 | 0x596a01 | 2 | 2 |
| 5 | 0x596a13 | 0x596a15 | 1 | 2 |
| 6 | 0x596a23 | 0x596a38 | 1 | 1 |
| 7 | 0x596a17 | 0x596a21 | 1 | 1 |
| 8 | 0x596a03 | 0x596a09 | 1 | 2 |
| 9 | 0x596a3c | 0x596a3e | 3 | 2 |
| 10 | 0x596a40 | 0x596a4d | 1 | 1 |
| 11 | 0x596a0f | 0x596a11 | 1 | 1 |
| 12 | 0x596a52 | 0x596a58 | 3 | 2 |
| 13 | 0x596a5a | 0x596a66 | 1 | 1 |
| 14 | 0x596a6b | 0x596aef | 2 | 2 |
| 15 | 0x596af1 | 0x596af1 | 1 | 1 |
| 16 | 0x596af4 | 0x596b24 | 2 | 2 |
| 17 | 0x596b26 | 0x596b5a | 1 | 1 |
| 18 | 0x596b5f | 0x596c15 | 2 | 1 |
| 19 | 0x596c1c | 0x596c1c | 2 | 2 |
| 20 | 0x596c1c | 0x596c1c | 1 | 1 |
| 21 | 0x596c1e | 0x596c33 | 1 | 1 |
| 22 | 0x596c33 | 0x596c33 | 3 | 2 |
| 23 | 0x596c35 | 0x596c54 | 1 | 2 |
| 24 | 0x596c56 | 0x596c7f | 1 | 1 |
| 25 | 0x596c8c | 0x596c9b | 1 | 2 |
| 26 | 0x596ca0 | 0x596cbe | 2 | 2 |
| 27 | 0x596cc0 | 0x596cef | 1 | 1 |
| 28 | 0x596cf3 | 0x596cfe | 2 | 2 |
| 29 | 0x596d00 | 0x596d0c | 2 | 1 |
| 30 | 0x596d0c | 0x596d0c | 3 | 2 |
| 31 | 0x596d10 | 0x596d32 | 1 | 2 |
| 32 | 0x596d34 | 0x596d63 | 1 | 1 |
| 33 | 0x596d70 | 0x596d95 | 1 | 2 |
| 34 | 0x596d97 | 0x596d9d | 1 | 2 |
| 35 | 0x596dc9 | 0x596dcf | 2 | 2 |
| 36 | 0x596dd1 | 0x596e09 | 1 | 1 |
| 37 | 0x596d9f | 0x596dc7 | 1 | 1 |
| 38 | 0x596e0c | 0x596e11 | 2 | 1 |
| 39 | 0x596e16 | 0x596e1c | 2 | 2 |
| 40 | 0x596e22 | 0x596e89 | 1 | 2 |
| 41 | 0x596e90 | 0x596e93 | 2 | 2 |
| 42 | 0x596e95 | 0x596ec2 | 1 | 2 |
| 43 | 0x596ec7 | 0x596ec7 | 2 | 2 |
| 44 | 0x596ec9 | 0x596ec9 | 1 | 1 |
| 45 | 0x596ecc | 0x596ed4 | 3 | 2 |
| 46 | 0x596efd | 0x596eff | 1 | 2 |
| 47 | 0x596f2b | 0x596f4e | 1 | 1 |
| 48 | 0x596f01 | 0x596f29 | 1 | 1 |
| 49 | 0x596f53 | 0x596f53 | 2 | 1 |
| 50 | 0x596ed6 | 0x596efb | 1 | 1 |
| 51 | 0x596f55 | 0x596f5d | 2 | 2 |
| 52 | 0x596f70 | 0x596f82 | 2 | 2 |
| 53 | 0x596f88 | 0x596fad | 1 | 2 |
| 54 | 0x596faf | 0x596fb9 | 1 | 2 |
| 55 | 0x596fca | 0x596fd5 | 1 | 1 |
| 56 | 0x596fbb | 0x596fc8 | 1 | 1 |
| 57 | 0x596fd7 | 0x596fe5 | 2 | 2 |
| 58 | 0x596fe7 | 0x597006 | 1 | 1 |
| 59 | 0x59700b | 0x597012 | 4 | 2 |
| 60 | 0x597018 | 0x59701f | 2 | 2 |
| 61 | 0x597021 | 0x597059 | 1 | 1 |
| 62 | 0x59705e | 0x597061 | 2 | 2 |
| 63 | 0x597063 | 0x59709b | 1 | 1 |
| 64 | 0x5970a0 | 0x5970a7 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_26c` | local | 55 |
| `afStack_2ec` | local | 50 |
| `bVar1` | local | 4 |
| `cVar3` | local | 7 |
| `extraout_ECX` | local | 1 |
| `extraout_ECX_00` | local | 1 |
| `extraout_var` | local | 1 |
| `extraout_var_00` | local | 1 |
| `fStack_284` | local | 52 |
| `fStack_288` | local | 52 |
| `fVar17` | local | 3 |
| `iStack_250` | local | 78 |
| `iStack_260` | local | 75 |
| `iStack_270` | local | 53 |
| `iStack_2a8` | local | 50 |
| `iStack_2e0` | local | 49 |
| `iStack_2f0` | local | 44 |
| `iVar10` | local | 14 |
| `iVar15` | local | 29 |
| `iVar5` | local | 46 |
| `iVar7` | local | 16 |
| `iVar8` | local | 4 |
| `iVar9` | local | 9 |
| `in_ECX` | local | 1 |
| `pfStack_2c4` | local | 49 |
| `pfVar16` | local | 3 |
| `piStack_28c` | local | 52 |
| `puStack_248` | local | 77 |
| `puStack_24c` | local | 78 |
| `puStack_254` | local | 77 |
| `puStack_258` | local | 75 |
| `puStack_290` | local | 52 |
| `puStack_2c8` | local | 49 |
| `puStack_2fc` | local | 44 |
| `uStack_210` | local | 71 |
| `uStack_244` | local | 77 |
| `uStack_25c` | local | 75 |
| `uStack_264` | local | 74 |
| `uStack_274` | local | 53 |
| `uStack_278` | local | 53 |
| `uStack_27c` | local | 54 |
| `uStack_280` | local | 52 |
| `uStack_294` | local | 50 |
| `uStack_298` | local | 50 |
| `uStack_29c` | local | 50 |
| `uStack_2a0` | local | 50 |
| `uStack_2a4` | local | 50 |
| `uStack_2ac` | local | 50 |
| `uStack_2b0` | local | 50 |
| `uStack_2b4` | local | 51 |
| `uStack_2b8` | local | 49 |
| `uStack_2bc` | local | 49 |
| `uStack_2c0` | local | 49 |
| `uStack_2cc` | local | 49 |
| `uStack_2d0` | local | 49 |
| `uStack_2d4` | local | 49 |
| `uStack_2d8` | local | 49 |
| `uStack_2dc` | local | 49 |
| `uStack_2f4` | local | 44 |
| `uStack_2f8` | local | 44 |
| `uVar11` | local | 5 |
| `uVar12` | local | 8 |
| `uVar13` | local | 7 |
| `uVar14` | local | 4 |
| `uVar2` | local | 3 |
| `uVar4` | local | 17 |
| `uVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5911e0, 8) |
| call_arg | callee: (ram, 0x592aa0, 8) |
| call_arg | callee: (ram, 0x592aa0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x5911e0, 8) |
| call_arg | callee: (ram, 0x592aa0, 8) |
| call_arg | callee: (ram, 0x5911e0, 8) |
| call_arg | callee: (ram, 0x592aa0, 8) |
| call_arg | callee: (ram, 0x593120, 8) |
| call_arg | callee: (ram, 0x591e40, 8) |
| call_arg | callee: (ram, 0x593120, 8) |
| call_arg | callee: (ram, 0x593120, 8) |
| call_arg | callee: (ram, 0x593120, 8) |
| call_arg | callee: (ram, 0x5911e0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x592aa0, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x592aa0, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x592aa0, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00596930["FUN_00596930"]
    FUN_005970b0_caller["FUN_005970b0"]
    FUN_005970b0_caller --> FUN_00596930
    FUN_005911e0_callee["FUN_005911e0"]
    FUN_00596930 -->|"call"| FUN_005911e0_callee
    FUN_00592aa0_callee["FUN_00592aa0"]
    FUN_00596930 -->|"call"| FUN_00592aa0_callee
    FUN_00592aa0_callee["FUN_00592aa0"]
    FUN_00596930 -->|"call"| FUN_00592aa0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00596930 -->|"call"| FUN_00407180_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00596930 -->|"call"| FUN_00407180_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_00596930 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_00596930 -->|"call"| FUN_00591700_callee
    FUN_005911e0_callee["FUN_005911e0"]
    FUN_00596930 -->|"call"| FUN_005911e0_callee
    FUN_00592aa0_callee["FUN_00592aa0"]
    FUN_00596930 -->|"call"| FUN_00592aa0_callee
    FUN_005911e0_callee["FUN_005911e0"]
    FUN_00596930 -->|"call"| FUN_005911e0_callee
    FUN_00592aa0_callee["FUN_00592aa0"]
    FUN_00596930 -->|"call"| FUN_00592aa0_callee
    FUN_00593120_callee["FUN_00593120"]
    FUN_00596930 -->|"call"| FUN_00593120_callee
    FUN_00591e40_callee["FUN_00591e40"]
    FUN_00596930 -->|"call"| FUN_00591e40_callee
    FUN_00593120_callee["FUN_00593120"]
    FUN_00596930 -->|"call"| FUN_00593120_callee
    FUN_00593120_callee["FUN_00593120"]
    FUN_00596930 -->|"call"| FUN_00593120_callee
    FUN_00593120_callee["FUN_00593120"]
    FUN_00596930 -->|"call"| FUN_00593120_callee
    FUN_005911e0_callee["FUN_005911e0"]
    FUN_00596930 -->|"call"| FUN_005911e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005970b0` | `—` | `0x5970b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x596978` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x596997` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x5969bc` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x596a26` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x596a30` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x596a4d` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x596a66` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x596a86` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x596aa3` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x596ac3` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x596adf` | No | No |  |
| `FUN_00593120` | `—` | `0x593120` | `0x596b1d` | No | No |  |
| `FUN_00591e40` | `—` | `0x591e40` | `0x596b5a` | No | No |  |
| `FUN_00593120` | `—` | `0x593120` | `0x596b89` | No | No |  |
| `FUN_00593120` | `—` | `0x593120` | `0x596bb8` | No | No |  |
| `FUN_00593120` | `—` | `0x593120` | `0x596be7` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x596c07` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x596c4d` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x596cb7` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x596d2b` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x596d84` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x596d8b` | No | No |  |
| `FUN_005934e0` | `—` | `0x5934e0` | `0x596e11` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x596e2a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x596e46` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x596e5b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x596e77` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x596e95` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x596eb1` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x596ed6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x596ef4` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x596f01` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x596f1f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x596f2b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x596f49` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x596f88` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x596fa6` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x596faf` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x596fde` | No | No |  |
| `FUN_005934e0` | `—` | `0x5934e0` | `0x597006` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x597035` | No | No |  |
| `FUN_005934e0` | `—` | `0x5934e0` | `0x597059` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x597077` | No | No |  |
| `FUN_005934e0` | `—` | `0x5934e0` | `0x59709b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59719f` | FUN_005970b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
