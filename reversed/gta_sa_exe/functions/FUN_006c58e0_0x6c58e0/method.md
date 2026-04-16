# Function: `FUN_006c58e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c58e0` |
| **Signature** | `undefined FUN_006c58e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x6c58e0\n0x6c59cb"]
    BB1["Block 1\n0x6c59cd\n0x6c59f0"]
    BB2["Block 2\n0x6c59f7\n0x6c5a50"]
    BB3["Block 3\n0x6c5a57\n0x6c5a57"]
    BB4["Block 4\n0x6c5a52\n0x6c5a55"]
    BB5["Block 5\n0x6c5a5c\n0x6c5ab5"]
    BB6["Block 6\n0x6c5ab7\n0x6c5ab9"]
    BB7["Block 7\n0x6c5abf\n0x6c5b41"]
    BB8["Block 8\n0x6c5b42\n0x6c5e3e"]
    BB9["Block 9\n0x6c5e40\n0x6c5e43"]
    BB10["Block 10\n0x6c5e45\n0x6c5e48"]
    BB11["Block 11\n0x6c5e61\n0x6c5e64"]
    BB12["Block 12\n0x6c5e66\n0x6c5e74"]
    BB13["Block 13\n0x6c5e7b\n0x6c5ec0"]
    BB14["Block 14\n0x6c5ec6\n0x6c5f59"]
    BB15["Block 15\n0x6c5f5d\n0x6c6017"]
    BB16["Block 16\n0x6c6019\n0x6c6019"]
    BB17["Block 17\n0x6c601b\n0x6c6028"]
    BB18["Block 18\n0x6c602a\n0x6c602a"]
    BB19["Block 19\n0x6c602e\n0x6c605d"]
    BB20["Block 20\n0x6c605f\n0x6c6098"]
    BB21["Block 21\n0x6c609a\n0x6c60b8"]
    BB22["Block 22\n0x6c60be\n0x6c60cf"]
    BB23["Block 23\n0x6c60d5\n0x6c60da"]
    BB24["Block 24\n0x6c60e0\n0x6c60f2"]
    BB25["Block 25\n0x6c60f7\n0x6c6201"]
    BB26["Block 26\n0x6c6211\n0x6c6213"]
    BB27["Block 27\n0x6c6215\n0x6c622d"]
    BB28["Block 28\n0x6c6230\n0x6c627a"]
    BB29["Block 29\n0x6c6280\n0x6c6283"]
    BB30["Block 30\n0x6c6285\n0x6c6298"]
    BB31["Block 31\n0x6c629a\n0x6c62b0"]
    BB32["Block 32\n0x6c62b5\n0x6c639b"]
    BB33["Block 33\n0x6c63a1\n0x6c640c"]
    BB34["Block 34\n0x6c6412\n0x6c6431"]
    BB35["Block 35\n0x6c6437\n0x6c643e"]
    BB36["Block 36\n0x6c6445\n0x6c6445"]
    BB37["Block 37\n0x6c6440\n0x6c6443"]
    BB38["Block 38\n0x6c644a\n0x6c6478"]
    BB39["Block 39\n0x6c647e\n0x6c6506"]
    BB40["Block 40\n0x6c6509\n0x6c6510"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB8
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB40
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB40
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c58e0 | 0x6c59cb | 0 | 2 |
| 1 | 0x6c59cd | 0x6c59f0 | 1 | 1 |
| 2 | 0x6c59f7 | 0x6c5a50 | 2 | 2 |
| 3 | 0x6c5a57 | 0x6c5a57 | 1 | 1 |
| 4 | 0x6c5a52 | 0x6c5a55 | 1 | 1 |
| 5 | 0x6c5a5c | 0x6c5ab5 | 2 | 2 |
| 6 | 0x6c5ab7 | 0x6c5ab9 | 1 | 1 |
| 7 | 0x6c5abf | 0x6c5b41 | 2 | 1 |
| 8 | 0x6c5b42 | 0x6c5e3e | 2 | 2 |
| 9 | 0x6c5e40 | 0x6c5e43 | 1 | 2 |
| 10 | 0x6c5e45 | 0x6c5e48 | 1 | 2 |
| 11 | 0x6c5e61 | 0x6c5e64 | 1 | 2 |
| 12 | 0x6c5e66 | 0x6c5e74 | 1 | 1 |
| 13 | 0x6c5e7b | 0x6c5ec0 | 5 | 2 |
| 14 | 0x6c5ec6 | 0x6c5f59 | 1 | 1 |
| 15 | 0x6c5f5d | 0x6c6017 | 2 | 2 |
| 16 | 0x6c6019 | 0x6c6019 | 1 | 1 |
| 17 | 0x6c601b | 0x6c6028 | 2 | 2 |
| 18 | 0x6c602a | 0x6c602a | 1 | 1 |
| 19 | 0x6c602e | 0x6c605d | 2 | 2 |
| 20 | 0x6c605f | 0x6c6098 | 1 | 2 |
| 21 | 0x6c609a | 0x6c60b8 | 1 | 1 |
| 22 | 0x6c60be | 0x6c60cf | 3 | 2 |
| 23 | 0x6c60d5 | 0x6c60da | 1 | 2 |
| 24 | 0x6c60e0 | 0x6c60f2 | 1 | 1 |
| 25 | 0x6c60f7 | 0x6c6201 | 2 | 2 |
| 26 | 0x6c6211 | 0x6c6213 | 2 | 2 |
| 27 | 0x6c6215 | 0x6c622d | 1 | 1 |
| 28 | 0x6c6230 | 0x6c627a | 2 | 2 |
| 29 | 0x6c6280 | 0x6c6283 | 2 | 2 |
| 30 | 0x6c6285 | 0x6c6298 | 1 | 2 |
| 31 | 0x6c629a | 0x6c62b0 | 1 | 1 |
| 32 | 0x6c62b5 | 0x6c639b | 3 | 2 |
| 33 | 0x6c63a1 | 0x6c640c | 1 | 2 |
| 34 | 0x6c6412 | 0x6c6431 | 1 | 2 |
| 35 | 0x6c6437 | 0x6c643e | 1 | 2 |
| 36 | 0x6c6445 | 0x6c6445 | 1 | 1 |
| 37 | 0x6c6440 | 0x6c6443 | 1 | 1 |
| 38 | 0x6c644a | 0x6c6478 | 2 | 2 |
| 39 | 0x6c647e | 0x6c6506 | 1 | 0 |
| 40 | 0x6c6509 | 0x6c6510 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar8` | local | 1 |
| `fStack_2b4` | local | 3 |
| `fStack_2b8` | local | 3 |
| `fStack_2bc` | local | 3 |
| `fStack_2c0` | local | 37 |
| `fStack_2cc` | local | 37 |
| `fStack_2e0` | local | 37 |
| `fStack_2ec` | local | 37 |
| `fStack_2f0` | local | 37 |
| `fStack_304` | local | 37 |
| `fStack_308` | local | 38 |
| `fStack_30c` | local | 38 |
| `fStack_310` | local | 38 |
| `fStack_314` | local | 37 |
| `fStack_318` | local | 37 |
| `fStack_31c` | local | 37 |
| `fStack_34c` | local | 37 |
| `fStack_350` | local | 37 |
| `fStack_358` | local | 37 |
| `fStack_35c` | local | 37 |
| `fStack_360` | local | 14 |
| `fStack_364` | local | 14 |
| `fStack_368` | local | 14 |
| `fStack_36c` | local | 5 |
| `fStack_370` | local | 5 |
| `fStack_374` | local | 5 |
| `fStack_378` | local | 37 |
| `fStack_37c` | local | 37 |
| `fStack_380` | local | 37 |
| `fStack_384` | local | 34 |
| `fStack_388` | local | 34 |
| `fStack_38c` | local | 34 |
| `fStack_390` | local | 37 |
| `fStack_394` | local | 37 |
| `fStack_398` | local | 37 |
| `fStack_39c` | local | 14 |
| `fStack_3a0` | local | 14 |
| `fStack_3a4` | local | 14 |
| `fStack_3a8` | local | 37 |
| `fStack_3ac` | local | 37 |
| `fStack_3b0` | local | 37 |
| `fStack_3b4` | local | 37 |
| `fStack_3b8` | local | 37 |
| `fStack_3bc` | local | 37 |
| `fStack_3c0` | local | 36 |
| `fStack_3c4` | local | 37 |
| `fStack_3c8` | local | 37 |
| `fStack_3cc` | local | 37 |
| `fStack_3d0` | local | 37 |
| `fStack_3d4` | local | 37 |
| `fStack_3d8` | local | 34 |
| `fStack_3dc` | local | 34 |
| `fStack_3e0` | local | 34 |
| `fStack_3e4` | local | 37 |
| `fStack_3e8` | local | 36 |
| `fStack_3ec` | local | 36 |
| `fStack_3f0` | local | 36 |
| `fStack_3f4` | local | 34 |
| `fStack_3f8` | local | 36 |
| `fStack_3fc` | local | 36 |
| `fStack_400` | local | 36 |
| `fStack_40c` | local | 3 |
| `fStack_410` | local | 3 |
| `fStack_414` | local | 3 |
| `fVar1` | local | 16 |
| `fVar18` | local | 2 |
| `fVar2` | local | 10 |
| `fVar3` | local | 2 |
| `fVar4` | local | 2 |
| `fVar5` | local | 1 |
| `fVar7` | local | 5 |
| `iVar14` | local | 8 |
| `iVar16` | local | 6 |
| `iVar6` | local | 1 |
| `param_1` | param | 1 |
| `param_11` | param | 36 |
| `param_12` | param | 36 |
| `param_13` | param | 36 |
| `param_14` | param | 36 |
| `param_16` | param | 36 |
| `param_2` | param | 36 |
| `param_3` | param | 36 |
| `param_4` | param | 36 |
| `param_5` | param | 39 |
| `param_6` | param | 39 |
| `param_7` | param | 39 |
| `param_8` | param | 36 |
| `pfVar10` | local | 6 |
| `puStack_424` | local | 9 |
| `puVar15` | local | 3 |
| `sVar17` | local | 1 |
| `uStack_33c` | local | 30 |
| `uStack_340` | local | 30 |
| `uStack_344` | local | 30 |
| `uVar11` | local | 3 |
| `uVar12` | local | 5 |
| `uVar13` | local | 5 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_11 | char |
| parameter | param_12 | float * |
| parameter | param_13 | float * |
| parameter | param_14 | float * |
| parameter | param_7 | float |
| parameter | param_8 | float |
| parameter | param_3 | float |
| parameter | param_4 | float |
| parameter | param_5 | float |
| parameter | param_6 | float |
| parameter | param_1 | undefined4 |
| parameter | param_2 | float |
| parameter | param_16 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x6fc580, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006c58e0["FUN_006c58e0"]
    FUN_006c7c50_caller["FUN_006c7c50"]
    FUN_006c7c50_caller --> FUN_006c58e0
    FUN_00493e30_caller["FUN_00493e30"]
    FUN_00493e30_caller --> FUN_006c58e0
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_006c58e0 -->|"call"| FUN_0059c910_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_006c58e0 -->|"call"| FUN_0056ba00_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_006c58e0 -->|"call"| FUN_0059c910_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006c58e0 -->|"call"| FUN_00821b40_callee
    FUN_006fc580_callee["FUN_006fc580"]
    FUN_006c58e0 -->|"call"| FUN_006fc580_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_006c58e0 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_006c58e0 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_006c58e0 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_006c58e0 -->|"call"| FUN_0059c910_callee
    None_callee[""]
    FUN_006c58e0 -->|"call"| None_callee
    None_callee[""]
    FUN_006c58e0 -->|"call"| None_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_006c58e0 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_006c58e0 -->|"call"| FUN_0059c910_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006c58e0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006c58e0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006c58e0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006c58e0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c7c50` | `—` | `0x6c7c50` |
| `FUN_00493e30` | `—` | `0x493e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6c5939` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x6c59c1` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6c5a89` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6c5b01` | No | No |  |
| `FUN_006fc580` | `—` | `0x6fc580` | `0x6c5b1f` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6c5b78` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6c5b87` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6c5ba1` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6c5bb0` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6c5bc1` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6c5bc7` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6c5ee1` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6c5feb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6c610f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6c6127` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6c614c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6c6164` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6c6189` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6c61a1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6c61c6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6c61de` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6c6248` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6c6260` | No | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x6c628e` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x6c62a8` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x6c62b0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6c649f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6c64be` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6c64cc` | No | No |  |
| `FUN_00707390` | `—` | `0x707390` | `0x6c64f7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x493fb7` | FUN_00493e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7ce8` | FUN_006c7c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
