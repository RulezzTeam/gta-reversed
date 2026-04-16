# Function: `FUN_005bc090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bc090` |
| **Signature** | `undefined FUN_005bc090(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x5bc090\n0x5bc0d2"]
    BB1["Block 1\n0x5bc0e0\n0x5bc0fc"]
    BB2["Block 2\n0x5bc114\n0x5bc11f"]
    BB3["Block 3\n0x5bc11f\n0x5bc11f"]
    BB4["Block 4\n0x5bc121\n0x5bc126"]
    BB5["Block 5\n0x5bc128\n0x5bc12a"]
    BB6["Block 6\n0x5bc12c\n0x5bc137"]
    BB7["Block 7\n0x5bc139\n0x5bc313"]
    BB8["Block 8\n0x5bc320\n0x5bc381"]
    BB9["Block 9\n0x5bc383\n0x5bc393"]
    BB10["Block 10\n0x5bc3a0\n0x5bc3c2"]
    BB11["Block 11\n0x5bc3c4\n0x5bc3cc"]
    BB12["Block 12\n0x5bc3d1\n0x5bc3d9"]
    BB13["Block 13\n0x5bc3db\n0x5bc3dd"]
    BB14["Block 14\n0x5bc3e0\n0x5bc3e8"]
    BB15["Block 15\n0x5bc3ea\n0x5bc3ec"]
    BB16["Block 16\n0x5bc3ef\n0x5bc3f7"]
    BB17["Block 17\n0x5bc3f9\n0x5bc3fb"]
    BB18["Block 18\n0x5bc3fd\n0x5bc405"]
    BB19["Block 19\n0x5bc407\n0x5bc409"]
    BB20["Block 20\n0x5bc40c\n0x5bc414"]
    BB21["Block 21\n0x5bc416\n0x5bc418"]
    BB22["Block 22\n0x5bc41b\n0x5bc423"]
    BB23["Block 23\n0x5bc425\n0x5bc427"]
    BB24["Block 24\n0x5bc42a\n0x5bc432"]
    BB25["Block 25\n0x5bc434\n0x5bc436"]
    BB26["Block 26\n0x5bc439\n0x5bc441"]
    BB27["Block 27\n0x5bc443\n0x5bc445"]
    BB28["Block 28\n0x5bc448\n0x5bc450"]
    BB29["Block 29\n0x5bc452\n0x5bc454"]
    BB30["Block 30\n0x5bc457\n0x5bc463"]
    BB31["Block 31\n0x5bc469\n0x5bc497"]
    BB32["Block 32\n0x5bc49d\n0x5bc4bf"]
    BB33["Block 33\n0x5bc4c5\n0x5bc4df"]
    BB34["Block 34\n0x5bc4e5\n0x5bc517"]
    BB35["Block 35\n0x5bc0fe\n0x5bc10e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB3
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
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
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB12
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB2
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB1
    BB35 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bc090 | 0x5bc0d2 | 0 | 1 |
| 1 | 0x5bc0e0 | 0x5bc0fc | 2 | 1 |
| 2 | 0x5bc114 | 0x5bc11f | 3 | 1 |
| 3 | 0x5bc11f | 0x5bc11f | 2 | 2 |
| 4 | 0x5bc121 | 0x5bc126 | 1 | 2 |
| 5 | 0x5bc128 | 0x5bc12a | 1 | 2 |
| 6 | 0x5bc12c | 0x5bc137 | 2 | 1 |
| 7 | 0x5bc139 | 0x5bc313 | 2 | 1 |
| 8 | 0x5bc320 | 0x5bc381 | 2 | 2 |
| 9 | 0x5bc383 | 0x5bc393 | 1 | 1 |
| 10 | 0x5bc3a0 | 0x5bc3c2 | 2 | 2 |
| 11 | 0x5bc3c4 | 0x5bc3cc | 1 | 1 |
| 12 | 0x5bc3d1 | 0x5bc3d9 | 2 | 2 |
| 13 | 0x5bc3db | 0x5bc3dd | 1 | 1 |
| 14 | 0x5bc3e0 | 0x5bc3e8 | 2 | 2 |
| 15 | 0x5bc3ea | 0x5bc3ec | 1 | 1 |
| 16 | 0x5bc3ef | 0x5bc3f7 | 2 | 2 |
| 17 | 0x5bc3f9 | 0x5bc3fb | 1 | 1 |
| 18 | 0x5bc3fd | 0x5bc405 | 2 | 2 |
| 19 | 0x5bc407 | 0x5bc409 | 1 | 1 |
| 20 | 0x5bc40c | 0x5bc414 | 2 | 2 |
| 21 | 0x5bc416 | 0x5bc418 | 1 | 1 |
| 22 | 0x5bc41b | 0x5bc423 | 2 | 2 |
| 23 | 0x5bc425 | 0x5bc427 | 1 | 1 |
| 24 | 0x5bc42a | 0x5bc432 | 2 | 2 |
| 25 | 0x5bc434 | 0x5bc436 | 1 | 1 |
| 26 | 0x5bc439 | 0x5bc441 | 2 | 2 |
| 27 | 0x5bc443 | 0x5bc445 | 1 | 1 |
| 28 | 0x5bc448 | 0x5bc450 | 2 | 2 |
| 29 | 0x5bc452 | 0x5bc454 | 1 | 1 |
| 30 | 0x5bc457 | 0x5bc463 | 2 | 2 |
| 31 | 0x5bc469 | 0x5bc497 | 1 | 2 |
| 32 | 0x5bc49d | 0x5bc4bf | 1 | 2 |
| 33 | 0x5bc4c5 | 0x5bc4df | 1 | 2 |
| 34 | 0x5bc4e5 | 0x5bc517 | 1 | 0 |
| 35 | 0x5bc0fe | 0x5bc10e | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `_Src` | local | 3 |
| `abStack_8` | local | 12 |
| `auStack_10` | local | 12 |
| `auStack_14` | local | 12 |
| `auStack_18` | local | 12 |
| `auStack_1c` | local | 12 |
| `auStack_20` | local | 12 |
| `auStack_24` | local | 12 |
| `auStack_28` | local | 12 |
| `auStack_2c` | local | 12 |
| `auStack_30` | local | 12 |
| `auStack_34` | local | 12 |
| `auStack_38` | local | 12 |
| `auStack_3c` | local | 12 |
| `auStack_4` | local | 12 |
| `auStack_40` | local | 12 |
| `auStack_44` | local | 12 |
| `auStack_48` | local | 12 |
| `auStack_4c` | local | 12 |
| `auStack_50` | local | 12 |
| `auStack_54` | local | 12 |
| `auStack_58` | local | 12 |
| `auStack_5c` | local | 12 |
| `auStack_60` | local | 12 |
| `auStack_c` | local | 12 |
| `bVar10` | local | 1 |
| `bVar12` | local | 29 |
| `bVar2` | local | 1 |
| `bVar3` | local | 1 |
| `bVar4` | local | 1 |
| `bVar5` | local | 1 |
| `bVar6` | local | 1 |
| `bVar7` | local | 1 |
| `bVar8` | local | 1 |
| `bVar9` | local | 1 |
| `cVar15` | local | 3 |
| `iStack_64` | local | 4 |
| `iStack_68` | local | 3 |
| `iStack_6c` | local | 3 |
| `iStack_70` | local | 4 |
| `iStack_74` | local | 3 |
| `iStack_78` | local | 3 |
| `iStack_7c` | local | 3 |
| `iVar1` | local | 1 |
| `iVar13` | local | 27 |
| `iVar14` | local | 3 |
| `iVar17` | local | 4 |
| `pbVar16` | local | 3 |
| `uVar11` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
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
    FUN_005bc090["FUN_005bc090"]
    FUN_005bfa90_caller["FUN_005bfa90"]
    FUN_005bfa90_caller --> FUN_005bc090
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_005bc090
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_005bc090 -->|"call"| FUN_005387d0_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005bc090 -->|"call"| thunk_FUN_008232d8_callee
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_005bc090 -->|"call"| FUN_005387d0_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005bc090 -->|"call"| FUN_00536f80_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005bc090 -->|"call"| FUN_00536f80_callee
    _sscanf_callee["_sscanf"]
    FUN_005bc090 -->|"call"| _sscanf_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005bc090 -->|"call"| FUN_00821b40_callee
    _fclose_callee["_fclose"]
    FUN_005bc090 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bfa90` | `—` | `0x5bfa90` |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x5bc09f` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5bc0ae` | No | Yes | FUN_008232d8 |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x5bc0be` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5bc115` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5bc12d` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5bc1e4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5bc3b2` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5bc505` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bd70` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bfaea` | FUN_005bfa90 | — | UNCONDITIONAL_CALL | Yes | Yes |
