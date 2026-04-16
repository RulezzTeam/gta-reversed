# Function: `FUN_00d56ba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd56ba0` |
| **Signature** | `undefined FUN_00d56ba0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0xd56ba0\n0xd56bc4"]
    BB1["Block 1\n0xd56bcd\n0xd56c70"]
    BB2["Block 2\n0xd56c76\n0xd56ca7"]
    BB3["Block 3\n0xd56cad\n0xd56cb7"]
    BB4["Block 4\n0xd56cc8\n0xd56ccf"]
    BB5["Block 5\n0xd56cd1\n0xd56ce2"]
    BB6["Block 6\n0xd56cf3\n0xd56cfa"]
    BB7["Block 7\n0xd56ce4\n0xd56d29"]
    BB8["Block 8\n0xd56cb9\n0xd56d46"]
    BB9["Block 9\n0xd56d4b\n0xd56d7f"]
    BB10["Block 10\n0xd56d81\n0xd56db9"]
    BB11["Block 11\n0xd56dbb\n0xd56dd0"]
    BB12["Block 12\n0xd56dd3\n0xd56e07"]
    BB13["Block 13\n0xd56e09\n0xd56e41"]
    BB14["Block 14\n0xd56e43\n0xd56e58"]
    BB15["Block 15\n0xd56e5b\n0xd56e94"]
    BB16["Block 16\n0xd56e96\n0xd56e96"]
    BB17["Block 17\n0xd56e9d\n0xd56eb6"]
    BB18["Block 18\n0xd56ec7\n0xd56ece"]
    BB19["Block 19\n0xd56ed0\n0xd56ee1"]
    BB20["Block 20\n0xd56ef2\n0xd56ef9"]
    BB21["Block 21\n0xd56ee3\n0xd56f28"]
    BB22["Block 22\n0xd56eb8\n0xd56f45"]
    BB23["Block 23\n0xd56f4a\n0xd56f86"]
    BB24["Block 24\n0xd56f8c\n0xd56fbd"]
    BB25["Block 25\n0xd56fc3\n0xd56fef"]
    BB26["Block 26\n0xd56ff1\n0xd57029"]
    BB27["Block 27\n0xd5702b\n0xd57040"]
    BB28["Block 28\n0xd57043\n0xd57065"]
    BB29["Block 29\n0xd57067\n0xd57067"]
    BB30["Block 30\n0xd5706e\n0xd5707f"]
    BB31["Block 31\n0xd57081\n0xd5708a"]
    BB32["Block 32\n0xd5708c\n0xd570a2"]
    BB33["Block 33\n0xd570a8\n0xd570b9"]
    BB34["Block 34\n0xd570bb\n0xd570c4"]
    BB35["Block 35\n0xd570c6\n0xd570c6"]
    BB36["Block 36\n0xd570cd\n0xd57241"]
    BB37["Block 37\n0xd57243\n0xd5726c"]
    BB38["Block 38\n0xd57272\n0xd572b7"]
    BB39["Block 39\n0xd572b9\n0xd572b9"]
    BB40["Block 40\n0xd572c0\n0xd57336"]
    BB41["Block 41\n0xd57343\n0xd57343"]
    BB42["Block 42\n0xd57338\n0xd57341"]
    BB43["Block 43\n0xd56bc6\n0xd56bc8"]
    BB44["Block 44\n0xd57345\n0xd57348"]
    BB0 -->|"branch false"| BB43
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB33
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
    BB8 -->|"fallthrough"| BB4
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB20
    BB22 -->|"fallthrough"| BB18
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB44
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd56ba0 | 0xd56bc4 | 0 | 2 |
| 1 | 0xd56bcd | 0xd56c70 | 1 | 2 |
| 2 | 0xd56c76 | 0xd56ca7 | 1 | 2 |
| 3 | 0xd56cad | 0xd56cb7 | 1 | 1 |
| 4 | 0xd56cc8 | 0xd56ccf | 2 | 2 |
| 5 | 0xd56cd1 | 0xd56ce2 | 1 | 1 |
| 6 | 0xd56cf3 | 0xd56cfa | 2 | 2 |
| 7 | 0xd56ce4 | 0xd56d29 | 1 | 1 |
| 8 | 0xd56cb9 | 0xd56d46 | 1 | 1 |
| 9 | 0xd56d4b | 0xd56d7f | 1 | 2 |
| 10 | 0xd56d81 | 0xd56db9 | 1 | 2 |
| 11 | 0xd56dbb | 0xd56dd0 | 1 | 1 |
| 12 | 0xd56dd3 | 0xd56e07 | 3 | 2 |
| 13 | 0xd56e09 | 0xd56e41 | 1 | 2 |
| 14 | 0xd56e43 | 0xd56e58 | 1 | 1 |
| 15 | 0xd56e5b | 0xd56e94 | 3 | 2 |
| 16 | 0xd56e96 | 0xd56e96 | 1 | 1 |
| 17 | 0xd56e9d | 0xd56eb6 | 3 | 1 |
| 18 | 0xd56ec7 | 0xd56ece | 2 | 2 |
| 19 | 0xd56ed0 | 0xd56ee1 | 1 | 1 |
| 20 | 0xd56ef2 | 0xd56ef9 | 2 | 2 |
| 21 | 0xd56ee3 | 0xd56f28 | 1 | 1 |
| 22 | 0xd56eb8 | 0xd56f45 | 1 | 1 |
| 23 | 0xd56f4a | 0xd56f86 | 1 | 2 |
| 24 | 0xd56f8c | 0xd56fbd | 1 | 2 |
| 25 | 0xd56fc3 | 0xd56fef | 1 | 2 |
| 26 | 0xd56ff1 | 0xd57029 | 1 | 2 |
| 27 | 0xd5702b | 0xd57040 | 1 | 1 |
| 28 | 0xd57043 | 0xd57065 | 3 | 2 |
| 29 | 0xd57067 | 0xd57067 | 1 | 1 |
| 30 | 0xd5706e | 0xd5707f | 4 | 2 |
| 31 | 0xd57081 | 0xd5708a | 1 | 2 |
| 32 | 0xd5708c | 0xd570a2 | 1 | 1 |
| 33 | 0xd570a8 | 0xd570b9 | 4 | 2 |
| 34 | 0xd570bb | 0xd570c4 | 1 | 2 |
| 35 | 0xd570c6 | 0xd570c6 | 2 | 1 |
| 36 | 0xd570cd | 0xd57241 | 2 | 2 |
| 37 | 0xd57243 | 0xd5726c | 1 | 1 |
| 38 | 0xd57272 | 0xd572b7 | 2 | 2 |
| 39 | 0xd572b9 | 0xd572b9 | 1 | 1 |
| 40 | 0xd572c0 | 0xd57336 | 2 | 2 |
| 41 | 0xd57343 | 0xd57343 | 1 | 1 |
| 42 | 0xd57338 | 0xd57341 | 1 | 1 |
| 43 | 0xd56bc6 | 0xd56bc8 | 1 | 1 |
| 44 | 0xd57345 | 0xd57348 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_137c` | local | 7 |
| `auStack_13ac` | local | 20 |
| `auStack_15d0` | local | 11 |
| `bStack_1369` | local | 46 |
| `bStack_1399` | local | 46 |
| `cStack_104b` | local | 46 |
| `cStack_104c` | local | 47 |
| `iStack_135c` | local | 51 |
| `iStack_1368` | local | 46 |
| `iStack_1370` | local | 46 |
| `iStack_1388` | local | 44 |
| `iStack_1394` | local | 44 |
| `iStack_1398` | local | 32 |
| `iStack_13a0` | local | 46 |
| `iStack_14c0` | local | 44 |
| `iStack_20` | local | 44 |
| `iStack_28` | local | 44 |
| `iVar2` | local | 1 |
| `ppuStack_1364` | local | 43 |
| `pvStack_1380` | local | 41 |
| `pvStack_138c` | local | 37 |
| `pvStack_14b8` | local | 44 |
| `pvStack_14c4` | local | 10 |
| `pvStack_15d4` | local | 9 |
| `uStack_1034` | local | 46 |
| `uStack_1038` | local | 46 |
| `uStack_103c` | local | 46 |
| `uStack_1040` | local | 46 |
| `uStack_1044` | local | 46 |
| `uStack_1358` | local | 28 |
| `uStack_1384` | local | 45 |
| `uStack_1390` | local | 45 |
| `uStack_14bc` | local | 45 |
| `uStack_15c4` | local | 13 |
| `uStack_15c8` | local | 13 |
| `uStack_15d8` | local | 10 |
| `uStack_16dc` | local | 32 |
| `uStack_16e0` | local | 32 |
| `uStack_16e8` | local | 16 |
| `uStack_17ec` | local | 32 |
| `uStack_17f0` | local | 32 |
| `uStack_2c` | local | 48 |
| `uStack_8` | local | 44 |
| `uStack_c` | local | 44 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x108a2d0, 8) |
| call_arg | callee: (ram, 0x108a350, 8) |
| call_arg | callee: (ram, 0x1557682, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x1022080, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x1022080, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x108a3a0, 8) |
| call_arg | callee: (ram, 0x1557682, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x108a430, 8) |
| call_arg | callee: (ram, 0x108a480, 8) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x1022080, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115c5b0, 8) |
| call_arg | callee: (ram, 0x108a500, 8) |
| call_arg | callee: (ram, 0x1022080, 8) |
| call_arg | callee: (ram, 0x1022080, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x108a570, 8) |
| call_arg | callee: (ram, 0x108a540, 8) |
| call_arg | callee: (ram, 0x108a570, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00d56ba0["FUN_00d56ba0"]
    _memset_callee["_memset"]
    FUN_00d56ba0 -->|"call"| _memset_callee
    FUN_0108a2d0_callee["FUN_0108a2d0"]
    FUN_00d56ba0 -->|"call"| FUN_0108a2d0_callee
    FUN_0108a350_callee["FUN_0108a350"]
    FUN_00d56ba0 -->|"call"| FUN_0108a350_callee
    None_callee[""]
    FUN_00d56ba0 --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_00d56ba0 -->|"call"| operator_new_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_00d56ba0 -->|"call"| FUN_01022080_callee
    _memcpy_callee["_memcpy"]
    FUN_00d56ba0 -->|"call"| _memcpy_callee
    operator_new_callee["operator_new"]
    FUN_00d56ba0 -->|"call"| operator_new_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_00d56ba0 -->|"call"| FUN_01022080_callee
    _memcpy_callee["_memcpy"]
    FUN_00d56ba0 -->|"call"| _memcpy_callee
    FUN_0108a3a0_callee["FUN_0108a3a0"]
    FUN_00d56ba0 -->|"call"| FUN_0108a3a0_callee
    None_callee[""]
    FUN_00d56ba0 --->|"indirect"| None_callee
    FUN_0108a430_callee["FUN_0108a430"]
    FUN_00d56ba0 -->|"call"| FUN_0108a430_callee
    FUN_0108a480_callee["FUN_0108a480"]
    FUN_00d56ba0 -->|"call"| FUN_0108a480_callee
    operator_new_callee["operator_new"]
    FUN_00d56ba0 -->|"call"| operator_new_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_00d56ba0 -->|"call"| FUN_01022080_callee
    _memcpy_callee["_memcpy"]
    FUN_00d56ba0 -->|"call"| _memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0xd56c18` | No | No |  |
| `FUN_0108a2d0` | `—` | `0x108a2d0` | `0xd56c5b` | No | No |  |
| `FUN_0108a350` | `—` | `0x108a350` | `0xd56c92` | No | No |  |
| `(ram, 0x1557682, 4)` | `—` | `(ram, 0x1557682, 4)` | `0xd56d03` | Yes | No |  |
| `operator_new` | `—` | `0x115c14d` | `0xd56d5e` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0xd56da4` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0xd56dcb` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0xd56de6` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0xd56e2c` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0xd56e53` | No | No |  |
| `FUN_0108a3a0` | `—` | `0x108a3a0` | `0xd56e7f` | No | No |  |
| `(ram, 0x1557682, 4)` | `—` | `(ram, 0x1557682, 4)` | `0xd56f02` | Yes | No |  |
| `FUN_0108a430` | `—` | `0x108a430` | `0xd56f71` | No | No |  |
| `FUN_0108a480` | `—` | `0x108a480` | `0xd56fa8` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0xd56fce` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0xd57014` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0xd5703b` | No | No |  |
| `_memcmp` | `—` | `0x115c5b0` | `0xd5705b` | No | No |  |
| `FUN_0108a500` | `—` | `0x108a500` | `0xd5709a` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0xd570f0` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0xd5711b` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0xd57159` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0xd5716f` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0xd57190` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0xd571bd` | No | No |  |
| `FUN_0108a570` | `—` | `0x108a570` | `0xd571fc` | No | No |  |
| `FUN_0108a540` | `—` | `0x108a540` | `0xd5722e` | No | No |  |
| `FUN_0108a570` | `—` | `0x108a570` | `0xd57264` | No | No |  |
| `_free` | `—` | `0x115be08` | `0xd57285` | No | Yes | _free |
| `_free` | `—` | `0x115be08` | `0xd572a0` | No | Yes | _free |
| `FUN_0108a310` | `—` | `0x108a310` | `0xd572ce` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0xd572ea` | No | No |  |
