# Function: `FUN_00424210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x424210` |
| **Signature** | `undefined FUN_00424210(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 88 | **Edges:** 135

```mermaid
flowchart TD
    BB0["Block 0\n0x424210\n0x42422e"]
    BB1["Block 1\n0x424230\n0x424238"]
    BB2["Block 2\n0x42423f\n0x424241"]
    BB3["Block 3\n0x424243\n0x42424b"]
    BB4["Block 4\n0x424252\n0x424254"]
    BB5["Block 5\n0x424256\n0x42425e"]
    BB6["Block 6\n0x424265\n0x424267"]
    BB7["Block 7\n0x424269\n0x424271"]
    BB8["Block 8\n0x424278\n0x42427a"]
    BB9["Block 9\n0x42427c\n0x42427f"]
    BB10["Block 10\n0x424284\n0x4242ce"]
    BB11["Block 11\n0x4242d0\n0x4242db"]
    BB12["Block 12\n0x4242e1\n0x424351"]
    BB13["Block 13\n0x424357\n0x424363"]
    BB14["Block 14\n0x424369\n0x424399"]
    BB15["Block 15\n0x42439b\n0x4243b6"]
    BB16["Block 16\n0x4243b8\n0x4243be"]
    BB17["Block 17\n0x4243c0\n0x4243fd"]
    BB18["Block 18\n0x4243ff\n0x42440d"]
    BB19["Block 19\n0x42440f\n0x42440f"]
    BB20["Block 20\n0x424416\n0x42441f"]
    BB21["Block 21\n0x424421\n0x42442a"]
    BB22["Block 22\n0x424471\n0x42447f"]
    BB23["Block 23\n0x424495\n0x42449d"]
    BB24["Block 24\n0x42449f\n0x42449f"]
    BB25["Block 25\n0x424481\n0x424483"]
    BB26["Block 26\n0x424485\n0x42448b"]
    BB27["Block 27\n0x42442c\n0x42446f"]
    BB28["Block 28\n0x4244a5\n0x4244ae"]
    BB29["Block 29\n0x4244b4\n0x4244c0"]
    BB30["Block 30\n0x424b34\n0x424b40"]
    BB31["Block 31\n0x4244c6\n0x4244eb"]
    BB32["Block 32\n0x4244f0\n0x4244ff"]
    BB33["Block 33\n0x424505\n0x424517"]
    BB34["Block 34\n0x42451d\n0x424574"]
    BB35["Block 35\n0x424578\n0x42457a"]
    BB36["Block 36\n0x424b34\n0x424b40"]
    BB37["Block 37\n0x424580\n0x424582"]
    BB38["Block 38\n0x424584\n0x42458c"]
    BB39["Block 39\n0x424592\n0x4245b5"]
    BB40["Block 40\n0x4245b7\n0x4245cd"]
    BB41["Block 41\n0x4245cf\n0x4245e6"]
    BB42["Block 42\n0x4245f0\n0x4245f8"]
    BB43["Block 43\n0x4245fa\n0x424602"]
    BB44["Block 44\n0x424604\n0x424604"]
    BB45["Block 45\n0x424606\n0x424609"]
    BB46["Block 46\n0x42460b\n0x42460d"]
    BB47["Block 47\n0x42463e\n0x424700"]
    BB48["Block 48\n0x424702\n0x424706"]
    BB49["Block 49\n0x424708\n0x424711"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB27
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB29 -->|"branch false"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB33 -->|"branch false"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB47
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB42
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch true"| BB49
    MORE["... 38 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x424210 | 0x42422e | 0 | 2 |
| 1 | 0x424230 | 0x424238 | 1 | 1 |
| 2 | 0x42423f | 0x424241 | 2 | 2 |
| 3 | 0x424243 | 0x42424b | 1 | 1 |
| 4 | 0x424252 | 0x424254 | 2 | 2 |
| 5 | 0x424256 | 0x42425e | 1 | 1 |
| 6 | 0x424265 | 0x424267 | 2 | 2 |
| 7 | 0x424269 | 0x424271 | 1 | 1 |
| 8 | 0x424278 | 0x42427a | 2 | 2 |
| 9 | 0x42427c | 0x42427f | 1 | 1 |
| 10 | 0x424284 | 0x4242ce | 2 | 2 |
| 11 | 0x4242d0 | 0x4242db | 1 | 2 |
| 12 | 0x4242e1 | 0x424351 | 2 | 2 |
| 13 | 0x424357 | 0x424363 | 1 | 2 |
| 14 | 0x424369 | 0x424399 | 1 | 2 |
| 15 | 0x42439b | 0x4243b6 | 1 | 2 |
| 16 | 0x4243b8 | 0x4243be | 1 | 2 |
| 17 | 0x4243c0 | 0x4243fd | 2 | 2 |
| 18 | 0x4243ff | 0x42440d | 1 | 2 |
| 19 | 0x42440f | 0x42440f | 3 | 1 |
| 20 | 0x424416 | 0x42441f | 6 | 2 |
| 21 | 0x424421 | 0x42442a | 1 | 2 |
| 22 | 0x424471 | 0x42447f | 2 | 2 |
| 23 | 0x424495 | 0x42449d | 1 | 2 |
| 24 | 0x42449f | 0x42449f | 1 | 1 |
| 25 | 0x424481 | 0x424483 | 1 | 2 |
| 26 | 0x424485 | 0x42448b | 1 | 1 |
| 27 | 0x42442c | 0x42446f | 1 | 1 |
| 28 | 0x4244a5 | 0x4244ae | 5 | 2 |
| 29 | 0x4244b4 | 0x4244c0 | 1 | 2 |
| 30 | 0x424b34 | 0x424b40 | 2 | 0 |
| 31 | 0x4244c6 | 0x4244eb | 1 | 1 |
| 32 | 0x4244f0 | 0x4244ff | 2 | 2 |
| 33 | 0x424505 | 0x424517 | 1 | 2 |
| 34 | 0x42451d | 0x424574 | 1 | 1 |
| 35 | 0x424578 | 0x42457a | 2 | 2 |
| 36 | 0x424b34 | 0x424b40 | 1 | 0 |
| 37 | 0x424580 | 0x424582 | 1 | 2 |
| 38 | 0x424584 | 0x42458c | 1 | 1 |
| 39 | 0x424592 | 0x4245b5 | 2 | 2 |
| 40 | 0x4245b7 | 0x4245cd | 1 | 2 |
| 41 | 0x4245cf | 0x4245e6 | 1 | 2 |
| 42 | 0x4245f0 | 0x4245f8 | 2 | 2 |
| 43 | 0x4245fa | 0x424602 | 1 | 2 |
| 44 | 0x424604 | 0x424604 | 1 | 1 |
| 45 | 0x424606 | 0x424609 | 3 | 2 |
| 46 | 0x42460b | 0x42460d | 1 | 2 |
| 47 | 0x42463e | 0x424700 | 2 | 2 |
| 48 | 0x424702 | 0x424706 | 1 | 2 |
| 49 | 0x424708 | 0x424711 | 2 | 2 |
| 50 | 0x424717 | 0x42473c | 2 | 2 |
| 51 | 0x424742 | 0x42474d | 1 | 2 |
| 52 | 0x42474f | 0x42474f | 1 | 1 |
| 53 | 0x424751 | 0x424760 | 2 | 2 |
| 54 | 0x424762 | 0x424762 | 1 | 1 |
| 55 | 0x424764 | 0x424855 | 2 | 2 |
| 56 | 0x424878 | 0x42489d | 2 | 2 |
| 57 | 0x4248a3 | 0x4248ae | 1 | 2 |
| 58 | 0x4248b0 | 0x4248b0 | 1 | 1 |
| 59 | 0x4248b2 | 0x4248c1 | 2 | 2 |
| 60 | 0x4248c3 | 0x4248c3 | 1 | 1 |
| 61 | 0x4248c5 | 0x424995 | 2 | 2 |
| 62 | 0x42499b | 0x4249aa | 1 | 1 |
| 63 | 0x424857 | 0x424868 | 1 | 1 |
| 64 | 0x4249ac | 0x424a64 | 2 | 2 |
| 65 | 0x424a66 | 0x424a7b | 1 | 2 |
| 66 | 0x424b41 | 0x424b58 | 1 | 1 |
| 67 | 0x424a81 | 0x424a89 | 1 | 1 |
| 68 | 0x424b5a | 0x424b90 | 2 | 2 |
| 69 | 0x424b92 | 0x424ba0 | 1 | 2 |
| 70 | 0x424ba2 | 0x424bab | 1 | 2 |
| 71 | 0x424b34 | 0x424b40 | 1 | 0 |
| 72 | 0x424bad | 0x424c00 | 3 | 2 |
| 73 | 0x424c14 | 0x424c17 | 1 | 2 |
| 74 | 0x424b34 | 0x424b40 | 1 | 0 |
| 75 | 0x424c02 | 0x424c05 | 1 | 2 |
| 76 | 0x424c07 | 0x424c13 | 1 | 0 |
| 77 | 0x424c1d | 0x424c3c | 2 | 2 |
| 78 | 0x424c3e | 0x424c5e | 1 | 1 |
| 79 | 0x424c65 | 0x424c74 | 2 | 2 |
| 80 | 0x424c76 | 0x424c7e | 1 | 2 |
| 81 | 0x424c80 | 0x424ca5 | 2 | 2 |
| 82 | 0x424ca7 | 0x424cd7 | 3 | 0 |
| 83 | 0x424a92 | 0x424b2e | 4 | 2 |
| 84 | 0x424b34 | 0x424b40 | 1 | 0 |
| 85 | 0x424619 | 0x424639 | 3 | 1 |
| 86 | 0x424b34 | 0x424b40 | 1 | 0 |
| 87 | 0x424b34 | 0x424b40 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar9` | local | 4 |
| `cVar10` | local | 3 |
| `fStack_108` | local | 25 |
| `fStack_114` | local | 26 |
| `fStack_118` | local | 26 |
| `fStack_120` | local | 26 |
| `fStack_128` | local | 26 |
| `fStack_12c` | local | 26 |
| `fStack_130` | local | 26 |
| `fStack_134` | local | 26 |
| `fStack_138` | local | 26 |
| `fStack_13c` | local | 26 |
| `fStack_140` | local | 26 |
| `fStack_144` | local | 26 |
| `fStack_148` | local | 26 |
| `fStack_14c` | local | 26 |
| `fStack_150` | local | 26 |
| `fStack_154` | local | 28 |
| `fStack_158` | local | 26 |
| `fStack_15c` | local | 14 |
| `fStack_160` | local | 26 |
| `fStack_164` | local | 19 |
| `fStack_168` | local | 17 |
| `fStack_16c` | local | 14 |
| `fStack_170` | local | 32 |
| `fStack_174` | local | 30 |
| `fStack_178` | local | 32 |
| `fStack_9c` | local | 26 |
| `fStack_a0` | local | 26 |
| `fStack_ac` | local | 26 |
| `fStack_b8` | local | 26 |
| `fStack_c8` | local | 25 |
| `fStack_d8` | local | 26 |
| `fStack_e4` | local | 26 |
| `fStack_ec` | local | 25 |
| `fStack_fc` | local | 25 |
| `fVar14` | local | 18 |
| `fVar17` | local | 13 |
| `fVar6` | local | 4 |
| `fVar7` | local | 3 |
| `fVar8` | local | 3 |
| `iVar13` | local | 12 |
| `iVar15` | local | 3 |
| `iVar16` | local | 2 |
| `param_1` | param | 2 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_14` | param | 1 |
| `param_15` | param | 1 |
| `param_2` | param | 2 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 3 |
| `param_9` | param | 1 |
| `pfVar11` | local | 4 |
| `sVar3` | local | 1 |
| `sVar4` | local | 1 |
| `sVar5` | local | 1 |
| `uStack_78` | local | 16 |
| `uVar12` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_7 | char |
| parameter | param_6 | float |
| parameter | param_9 | float |
| parameter | param_8 | float |
| parameter | param_11 | float * |
| parameter | param_10 | float * |
| parameter | param_1 | float |
| parameter | param_3 | undefined4 |
| parameter | param_2 | float |
| parameter | param_13 | float * |
| parameter | param_12 | float * |
| parameter | param_15 | char |
| parameter | param_14 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x452090, 8) |
| call_arg | callee: (ram, 0x452090, 8) |
| call_arg | callee: (ram, 0x420a60, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x44f460, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x403d60, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (stack, 0x28, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x420d40, 8) |
| global_write | addr: (stack, 0x34, 4) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| global_write | addr: (stack, 0x28, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x420d40, 8) |
| global_write | addr: (stack, 0x34, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (stack, 0x2c, 4) |
| global_write | addr: (stack, 0x30, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00424210["FUN_00424210"]
    FUN_00444817_caller["FUN_00444817"]
    FUN_00444817_caller --> FUN_00424210
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_00424210
    thunk_FUN_0156d150_callee["thunk_FUN_0156d150"]
    FUN_00424210 -->|"call"| thunk_FUN_0156d150_callee
    thunk_FUN_0156d150_callee["thunk_FUN_0156d150"]
    FUN_00424210 -->|"call"| thunk_FUN_0156d150_callee
    FUN_00420a60_callee["FUN_00420a60"]
    FUN_00424210 -->|"call"| FUN_00420a60_callee
    _rand_callee["_rand"]
    FUN_00424210 -->|"call"| _rand_callee
    FUN_0044f460_callee["FUN_0044f460"]
    FUN_00424210 -->|"call"| FUN_0044f460_callee
    _rand_callee["_rand"]
    FUN_00424210 -->|"call"| _rand_callee
    FUN_00403d60_callee["FUN_00403d60"]
    FUN_00424210 -->|"call"| FUN_00403d60_callee
    _rand_callee["_rand"]
    FUN_00424210 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00424210 -->|"call"| _rand_callee
    FUN_00420d40_callee["FUN_00420d40"]
    FUN_00424210 -->|"call"| FUN_00420d40_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00424210 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00424210 -->|"call"| FUN_00420a10_callee
    FUN_00420d40_callee["FUN_00420d40"]
    FUN_00424210 -->|"call"| FUN_00420d40_callee
    _rand_callee["_rand"]
    FUN_00424210 -->|"call"| _rand_callee
    thunk_FUN_01569f30_callee["thunk_FUN_01569f30"]
    FUN_00424210 -->|"call"| thunk_FUN_01569f30_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_00424210 -->|"call"| FUN_00821bb5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_00430056` | `—` | `0x430056` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156d150` | `—` | `0x452090` | `0x4242ff` | No | Yes | FUN_0156d150 |
| `thunk_FUN_0156d150` | `—` | `0x452090` | `0x424322` | No | Yes | FUN_0156d150 |
| `FUN_00420a60` | `—` | `0x420a60` | `0x4243ca` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x424416` | No | No |  |
| `FUN_0044f460` | `—` | `0x44f460` | `0x424454` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x424471` | No | No |  |
| `FUN_00403d60` | `—` | `0x403d60` | `0x4244d7` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x42453b` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x42454d` | No | No |  |
| `FUN_00420d40` | `—` | `0x420d40` | `0x42484e` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x4248d3` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x424902` | No | No |  |
| `FUN_00420d40` | `—` | `0x420d40` | `0x42498e` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x424a66` | No | No |  |
| `thunk_FUN_01569f30` | `—` | `0x44d310` | `0x424b99` | No | Yes | FUN_01569f30 |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x424cc3` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x430455` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444b37` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b86a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
