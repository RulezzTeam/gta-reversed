# Function: `FUN_00d57350`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd57350` |
| **Signature** | `undefined FUN_00d57350(void)` |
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
    BB0["Block 0\n0xd57350\n0xd57374"]
    BB1["Block 1\n0xd5737d\n0xd57420"]
    BB2["Block 2\n0xd57426\n0xd57457"]
    BB3["Block 3\n0xd5745d\n0xd57467"]
    BB4["Block 4\n0xd57478\n0xd5747f"]
    BB5["Block 5\n0xd57481\n0xd57492"]
    BB6["Block 6\n0xd574a3\n0xd574aa"]
    BB7["Block 7\n0xd57494\n0xd574d9"]
    BB8["Block 8\n0xd57469\n0xd574f6"]
    BB9["Block 9\n0xd574fb\n0xd5752f"]
    BB10["Block 10\n0xd57531\n0xd57569"]
    BB11["Block 11\n0xd5756b\n0xd57580"]
    BB12["Block 12\n0xd57583\n0xd575b7"]
    BB13["Block 13\n0xd575b9\n0xd575f1"]
    BB14["Block 14\n0xd575f3\n0xd57608"]
    BB15["Block 15\n0xd5760b\n0xd57644"]
    BB16["Block 16\n0xd57646\n0xd57646"]
    BB17["Block 17\n0xd5764d\n0xd57666"]
    BB18["Block 18\n0xd57677\n0xd5767e"]
    BB19["Block 19\n0xd57680\n0xd57691"]
    BB20["Block 20\n0xd576a2\n0xd576a9"]
    BB21["Block 21\n0xd57693\n0xd576d8"]
    BB22["Block 22\n0xd57668\n0xd576f5"]
    BB23["Block 23\n0xd576fa\n0xd57736"]
    BB24["Block 24\n0xd5773c\n0xd5776d"]
    BB25["Block 25\n0xd57773\n0xd5779f"]
    BB26["Block 26\n0xd577a1\n0xd577d9"]
    BB27["Block 27\n0xd577db\n0xd577f0"]
    BB28["Block 28\n0xd577f3\n0xd57815"]
    BB29["Block 29\n0xd57817\n0xd57817"]
    BB30["Block 30\n0xd5781e\n0xd5782f"]
    BB31["Block 31\n0xd57831\n0xd5783a"]
    BB32["Block 32\n0xd5783c\n0xd57852"]
    BB33["Block 33\n0xd57858\n0xd57869"]
    BB34["Block 34\n0xd5786b\n0xd57874"]
    BB35["Block 35\n0xd57876\n0xd57876"]
    BB36["Block 36\n0xd5787d\n0xd579f1"]
    BB37["Block 37\n0xd579f3\n0xd57a1c"]
    BB38["Block 38\n0xd57a22\n0xd57a67"]
    BB39["Block 39\n0xd57a69\n0xd57a69"]
    BB40["Block 40\n0xd57a70\n0xd57ae6"]
    BB41["Block 41\n0xd57af3\n0xd57af3"]
    BB42["Block 42\n0xd57ae8\n0xd57af1"]
    BB43["Block 43\n0xd57376\n0xd57378"]
    BB44["Block 44\n0xd57af5\n0xd57af8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB43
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
| 0 | 0xd57350 | 0xd57374 | 0 | 2 |
| 1 | 0xd5737d | 0xd57420 | 1 | 2 |
| 2 | 0xd57426 | 0xd57457 | 1 | 2 |
| 3 | 0xd5745d | 0xd57467 | 1 | 1 |
| 4 | 0xd57478 | 0xd5747f | 2 | 2 |
| 5 | 0xd57481 | 0xd57492 | 1 | 1 |
| 6 | 0xd574a3 | 0xd574aa | 2 | 2 |
| 7 | 0xd57494 | 0xd574d9 | 1 | 1 |
| 8 | 0xd57469 | 0xd574f6 | 1 | 1 |
| 9 | 0xd574fb | 0xd5752f | 1 | 2 |
| 10 | 0xd57531 | 0xd57569 | 1 | 2 |
| 11 | 0xd5756b | 0xd57580 | 1 | 1 |
| 12 | 0xd57583 | 0xd575b7 | 3 | 2 |
| 13 | 0xd575b9 | 0xd575f1 | 1 | 2 |
| 14 | 0xd575f3 | 0xd57608 | 1 | 1 |
| 15 | 0xd5760b | 0xd57644 | 3 | 2 |
| 16 | 0xd57646 | 0xd57646 | 1 | 1 |
| 17 | 0xd5764d | 0xd57666 | 3 | 1 |
| 18 | 0xd57677 | 0xd5767e | 2 | 2 |
| 19 | 0xd57680 | 0xd57691 | 1 | 1 |
| 20 | 0xd576a2 | 0xd576a9 | 2 | 2 |
| 21 | 0xd57693 | 0xd576d8 | 1 | 1 |
| 22 | 0xd57668 | 0xd576f5 | 1 | 1 |
| 23 | 0xd576fa | 0xd57736 | 1 | 2 |
| 24 | 0xd5773c | 0xd5776d | 1 | 2 |
| 25 | 0xd57773 | 0xd5779f | 1 | 2 |
| 26 | 0xd577a1 | 0xd577d9 | 1 | 2 |
| 27 | 0xd577db | 0xd577f0 | 1 | 1 |
| 28 | 0xd577f3 | 0xd57815 | 3 | 2 |
| 29 | 0xd57817 | 0xd57817 | 1 | 1 |
| 30 | 0xd5781e | 0xd5782f | 4 | 2 |
| 31 | 0xd57831 | 0xd5783a | 1 | 2 |
| 32 | 0xd5783c | 0xd57852 | 1 | 1 |
| 33 | 0xd57858 | 0xd57869 | 4 | 2 |
| 34 | 0xd5786b | 0xd57874 | 1 | 2 |
| 35 | 0xd57876 | 0xd57876 | 2 | 1 |
| 36 | 0xd5787d | 0xd579f1 | 2 | 2 |
| 37 | 0xd579f3 | 0xd57a1c | 1 | 1 |
| 38 | 0xd57a22 | 0xd57a67 | 2 | 2 |
| 39 | 0xd57a69 | 0xd57a69 | 1 | 1 |
| 40 | 0xd57a70 | 0xd57ae6 | 2 | 2 |
| 41 | 0xd57af3 | 0xd57af3 | 1 | 1 |
| 42 | 0xd57ae8 | 0xd57af1 | 1 | 1 |
| 43 | 0xd57376 | 0xd57378 | 1 | 1 |
| 44 | 0xd57af5 | 0xd57af8 | 3 | 0 |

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
    FUN_00d57350["FUN_00d57350"]
    _memset_callee["_memset"]
    FUN_00d57350 -->|"call"| _memset_callee
    FUN_0108a2d0_callee["FUN_0108a2d0"]
    FUN_00d57350 -->|"call"| FUN_0108a2d0_callee
    FUN_0108a350_callee["FUN_0108a350"]
    FUN_00d57350 -->|"call"| FUN_0108a350_callee
    None_callee[""]
    FUN_00d57350 --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_00d57350 -->|"call"| operator_new_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_00d57350 -->|"call"| FUN_01022080_callee
    _memcpy_callee["_memcpy"]
    FUN_00d57350 -->|"call"| _memcpy_callee
    operator_new_callee["operator_new"]
    FUN_00d57350 -->|"call"| operator_new_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_00d57350 -->|"call"| FUN_01022080_callee
    _memcpy_callee["_memcpy"]
    FUN_00d57350 -->|"call"| _memcpy_callee
    FUN_0108a3a0_callee["FUN_0108a3a0"]
    FUN_00d57350 -->|"call"| FUN_0108a3a0_callee
    None_callee[""]
    FUN_00d57350 --->|"indirect"| None_callee
    FUN_0108a430_callee["FUN_0108a430"]
    FUN_00d57350 -->|"call"| FUN_0108a430_callee
    FUN_0108a480_callee["FUN_0108a480"]
    FUN_00d57350 -->|"call"| FUN_0108a480_callee
    operator_new_callee["operator_new"]
    FUN_00d57350 -->|"call"| operator_new_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_00d57350 -->|"call"| FUN_01022080_callee
    _memcpy_callee["_memcpy"]
    FUN_00d57350 -->|"call"| _memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0xd573c8` | No | No |  |
| `FUN_0108a2d0` | `—` | `0x108a2d0` | `0xd5740b` | No | No |  |
| `FUN_0108a350` | `—` | `0x108a350` | `0xd57442` | No | No |  |
| `(ram, 0x1557682, 4)` | `—` | `(ram, 0x1557682, 4)` | `0xd574b3` | Yes | No |  |
| `operator_new` | `—` | `0x115c14d` | `0xd5750e` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0xd57554` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0xd5757b` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0xd57596` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0xd575dc` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0xd57603` | No | No |  |
| `FUN_0108a3a0` | `—` | `0x108a3a0` | `0xd5762f` | No | No |  |
| `(ram, 0x1557682, 4)` | `—` | `(ram, 0x1557682, 4)` | `0xd576b2` | Yes | No |  |
| `FUN_0108a430` | `—` | `0x108a430` | `0xd57721` | No | No |  |
| `FUN_0108a480` | `—` | `0x108a480` | `0xd57758` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0xd5777e` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0xd577c4` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0xd577eb` | No | No |  |
| `_memcmp` | `—` | `0x115c5b0` | `0xd5780b` | No | No |  |
| `FUN_0108a500` | `—` | `0x108a500` | `0xd5784a` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0xd578a0` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0xd578cb` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0xd57909` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0xd5791f` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0xd57940` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0xd5796d` | No | No |  |
| `FUN_0108a570` | `—` | `0x108a570` | `0xd579ac` | No | No |  |
| `FUN_0108a540` | `—` | `0x108a540` | `0xd579de` | No | No |  |
| `FUN_0108a570` | `—` | `0x108a570` | `0xd57a14` | No | No |  |
| `_free` | `—` | `0x115be08` | `0xd57a35` | No | Yes | _free |
| `_free` | `—` | `0x115be08` | `0xd57a50` | No | Yes | _free |
| `FUN_0108a310` | `—` | `0x108a310` | `0xd57a7e` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0xd57a9a` | No | No |  |
