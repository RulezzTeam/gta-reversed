# Function: `FUN_01023820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1023820` |
| **Signature** | `undefined FUN_01023820(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x1023820\n0x1023831"]
    BB1["Block 1\n0x102383a\n0x10238b3"]
    BB2["Block 2\n0x10238b9\n0x10238ea"]
    BB3["Block 3\n0x10238f0\n0x10238fa"]
    BB4["Block 4\n0x102390b\n0x1023912"]
    BB5["Block 5\n0x1023914\n0x1023925"]
    BB6["Block 6\n0x1023936\n0x102393d"]
    BB7["Block 7\n0x1023927\n0x102396c"]
    BB8["Block 8\n0x10238fc\n0x1023989"]
    BB9["Block 9\n0x102398e\n0x10239c2"]
    BB10["Block 10\n0x10239c4\n0x10239fc"]
    BB11["Block 11\n0x10239fe\n0x1023a13"]
    BB12["Block 12\n0x1023a16\n0x1023a4a"]
    BB13["Block 13\n0x1023a4c\n0x1023a84"]
    BB14["Block 14\n0x1023a86\n0x1023a9b"]
    BB15["Block 15\n0x1023a9e\n0x1023ad7"]
    BB16["Block 16\n0x1023ad9\n0x1023ad9"]
    BB17["Block 17\n0x1023ae0\n0x1023af9"]
    BB18["Block 18\n0x1023b0a\n0x1023b11"]
    BB19["Block 19\n0x1023b13\n0x1023b24"]
    BB20["Block 20\n0x1023b35\n0x1023b3c"]
    BB21["Block 21\n0x1023b26\n0x1023b6b"]
    BB22["Block 22\n0x1023afb\n0x1023b88"]
    BB23["Block 23\n0x1023b8d\n0x1023bc9"]
    BB24["Block 24\n0x1023bcf\n0x1023c00"]
    BB25["Block 25\n0x1023c06\n0x1023c32"]
    BB26["Block 26\n0x1023c34\n0x1023c6c"]
    BB27["Block 27\n0x1023c6e\n0x1023c83"]
    BB28["Block 28\n0x1023c86\n0x1023ca8"]
    BB29["Block 29\n0x1023caa\n0x1023caa"]
    BB30["Block 30\n0x1023cb1\n0x1023cc2"]
    BB31["Block 31\n0x1023cc4\n0x1023ccd"]
    BB32["Block 32\n0x1023ccf\n0x1023ce5"]
    BB33["Block 33\n0x1023ceb\n0x1023cfc"]
    BB34["Block 34\n0x1023cfe\n0x1023d07"]
    BB35["Block 35\n0x1023d09\n0x1023d09"]
    BB36["Block 36\n0x1023d10\n0x1023e87"]
    BB37["Block 37\n0x1023e89\n0x1023eb8"]
    BB38["Block 38\n0x1023ebe\n0x1023f03"]
    BB39["Block 39\n0x1023f05\n0x1023f05"]
    BB40["Block 40\n0x1023f0c\n0x1023f63"]
    BB41["Block 41\n0x1023f77\n0x1023fa0"]
    BB42["Block 42\n0x1023f65\n0x1023f75"]
    BB43["Block 43\n0x1023fa3\n0x1023fb2"]
    BB44["Block 44\n0x1023fb8\n0x1023fb8"]
    BB45["Block 45\n0x1023fb4\n0x1023fb6"]
    BB46["Block 46\n0x1023833\n0x1023835"]
    BB47["Block 47\n0x1023fba\n0x1023fbd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB46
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
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB47
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1023820 | 0x1023831 | 0 | 2 |
| 1 | 0x102383a | 0x10238b3 | 1 | 2 |
| 2 | 0x10238b9 | 0x10238ea | 1 | 2 |
| 3 | 0x10238f0 | 0x10238fa | 1 | 1 |
| 4 | 0x102390b | 0x1023912 | 2 | 2 |
| 5 | 0x1023914 | 0x1023925 | 1 | 1 |
| 6 | 0x1023936 | 0x102393d | 2 | 2 |
| 7 | 0x1023927 | 0x102396c | 1 | 1 |
| 8 | 0x10238fc | 0x1023989 | 1 | 1 |
| 9 | 0x102398e | 0x10239c2 | 1 | 2 |
| 10 | 0x10239c4 | 0x10239fc | 1 | 2 |
| 11 | 0x10239fe | 0x1023a13 | 1 | 1 |
| 12 | 0x1023a16 | 0x1023a4a | 3 | 2 |
| 13 | 0x1023a4c | 0x1023a84 | 1 | 2 |
| 14 | 0x1023a86 | 0x1023a9b | 1 | 1 |
| 15 | 0x1023a9e | 0x1023ad7 | 3 | 2 |
| 16 | 0x1023ad9 | 0x1023ad9 | 1 | 1 |
| 17 | 0x1023ae0 | 0x1023af9 | 3 | 1 |
| 18 | 0x1023b0a | 0x1023b11 | 2 | 2 |
| 19 | 0x1023b13 | 0x1023b24 | 1 | 1 |
| 20 | 0x1023b35 | 0x1023b3c | 2 | 2 |
| 21 | 0x1023b26 | 0x1023b6b | 1 | 1 |
| 22 | 0x1023afb | 0x1023b88 | 1 | 1 |
| 23 | 0x1023b8d | 0x1023bc9 | 1 | 2 |
| 24 | 0x1023bcf | 0x1023c00 | 1 | 2 |
| 25 | 0x1023c06 | 0x1023c32 | 1 | 2 |
| 26 | 0x1023c34 | 0x1023c6c | 1 | 2 |
| 27 | 0x1023c6e | 0x1023c83 | 1 | 1 |
| 28 | 0x1023c86 | 0x1023ca8 | 3 | 2 |
| 29 | 0x1023caa | 0x1023caa | 1 | 1 |
| 30 | 0x1023cb1 | 0x1023cc2 | 4 | 2 |
| 31 | 0x1023cc4 | 0x1023ccd | 1 | 2 |
| 32 | 0x1023ccf | 0x1023ce5 | 1 | 1 |
| 33 | 0x1023ceb | 0x1023cfc | 4 | 2 |
| 34 | 0x1023cfe | 0x1023d07 | 1 | 2 |
| 35 | 0x1023d09 | 0x1023d09 | 2 | 1 |
| 36 | 0x1023d10 | 0x1023e87 | 2 | 2 |
| 37 | 0x1023e89 | 0x1023eb8 | 1 | 1 |
| 38 | 0x1023ebe | 0x1023f03 | 2 | 2 |
| 39 | 0x1023f05 | 0x1023f05 | 1 | 1 |
| 40 | 0x1023f0c | 0x1023f63 | 2 | 2 |
| 41 | 0x1023f77 | 0x1023fa0 | 1 | 1 |
| 42 | 0x1023f65 | 0x1023f75 | 1 | 1 |
| 43 | 0x1023fa3 | 0x1023fb2 | 2 | 2 |
| 44 | 0x1023fb8 | 0x1023fb8 | 1 | 1 |
| 45 | 0x1023fb4 | 0x1023fb6 | 1 | 1 |
| 46 | 0x1023833 | 0x1023835 | 1 | 1 |
| 47 | 0x1023fba | 0x1023fbd | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_1374` | local | 6 |
| `auStack_13a4` | local | 19 |
| `auStack_15c8` | local | 12 |
| `bStack_1361` | local | 46 |
| `bStack_1391` | local | 46 |
| `cStack_1043` | local | 47 |
| `cStack_1044` | local | 48 |
| `iStack_1024` | local | 45 |
| `iStack_1028` | local | 46 |
| `iStack_1354` | local | 52 |
| `iStack_1360` | local | 46 |
| `iStack_1368` | local | 46 |
| `iStack_1380` | local | 44 |
| `iStack_138c` | local | 44 |
| `iStack_1390` | local | 32 |
| `iStack_1398` | local | 46 |
| `iStack_14b8` | local | 44 |
| `iStack_8` | local | 51 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `puStack_135c` | local | 44 |
| `pvStack_1378` | local | 41 |
| `pvStack_1384` | local | 37 |
| `pvStack_14b0` | local | 44 |
| `pvStack_14bc` | local | 11 |
| `pvStack_15cc` | local | 10 |
| `uStack_1020` | local | 45 |
| `uStack_102c` | local | 46 |
| `uStack_1030` | local | 46 |
| `uStack_1034` | local | 46 |
| `uStack_1038` | local | 46 |
| `uStack_1350` | local | 28 |
| `uStack_137c` | local | 45 |
| `uStack_1388` | local | 45 |
| `uStack_14b4` | local | 45 |
| `uStack_15bc` | local | 14 |
| `uStack_15c0` | local | 14 |
| `uStack_15d0` | local | 11 |
| `uStack_16d4` | local | 31 |
| `uStack_16d8` | local | 31 |
| `uStack_16e0` | local | 17 |
| `uStack_17e4` | local | 31 |
| `uStack_17e8` | local | 31 |
| `uStack_c` | local | 44 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x108a2d0, 8) |
| call_arg | callee: (ram, 0x108a350, 8) |
| call_arg | callee: (ram, 0x1557682, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (ram, 0x1022080, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (ram, 0x1022080, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x108a3a0, 8) |
| call_arg | callee: (ram, 0x1557682, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x108a430, 8) |
| call_arg | callee: (ram, 0x108a480, 8) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (ram, 0x1022080, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115c5b0, 8) |
| call_arg | callee: (ram, 0x108a500, 8) |
| call_arg | callee: (ram, 0x1022080, 8) |
| call_arg | callee: (ram, 0x1022080, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (ram, 0x108a570, 8) |
| call_arg | callee: (ram, 0x108a540, 8) |
| call_arg | callee: (ram, 0x108a570, 8) |
| call_arg | callee: (ram, 0x115ced8, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_01023820["FUN_01023820"]
    FUN_010237c0_caller["FUN_010237c0"]
    FUN_010237c0_caller --> FUN_01023820
    FUN_01023fc0_caller["FUN_01023fc0"]
    FUN_01023fc0_caller --> FUN_01023820
    FUN_0108a2d0_callee["FUN_0108a2d0"]
    FUN_01023820 -->|"call"| FUN_0108a2d0_callee
    FUN_0108a350_callee["FUN_0108a350"]
    FUN_01023820 -->|"call"| FUN_0108a350_callee
    None_callee[""]
    FUN_01023820 --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_01023820 -->|"call"| operator_new_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_01023820 -->|"call"| FUN_01022080_callee
    _memcpy_callee["_memcpy"]
    FUN_01023820 -->|"call"| _memcpy_callee
    operator_new_callee["operator_new"]
    FUN_01023820 -->|"call"| operator_new_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_01023820 -->|"call"| FUN_01022080_callee
    _memcpy_callee["_memcpy"]
    FUN_01023820 -->|"call"| _memcpy_callee
    FUN_0108a3a0_callee["FUN_0108a3a0"]
    FUN_01023820 -->|"call"| FUN_0108a3a0_callee
    None_callee[""]
    FUN_01023820 --->|"indirect"| None_callee
    FUN_0108a430_callee["FUN_0108a430"]
    FUN_01023820 -->|"call"| FUN_0108a430_callee
    FUN_0108a480_callee["FUN_0108a480"]
    FUN_01023820 -->|"call"| FUN_0108a480_callee
    operator_new_callee["operator_new"]
    FUN_01023820 -->|"call"| operator_new_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_01023820 -->|"call"| FUN_01022080_callee
    _memcpy_callee["_memcpy"]
    FUN_01023820 -->|"call"| _memcpy_callee
    _memcmp_callee["_memcmp"]
    FUN_01023820 -->|"call"| _memcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010237c0` | `—` | `0x10237c0` |
| `FUN_01023fc0` | `—` | `0x1023fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0108a2d0` | `—` | `0x108a2d0` | `0x102389e` | No | No |  |
| `FUN_0108a350` | `—` | `0x108a350` | `0x10238d5` | No | No |  |
| `(ram, 0x1557682, 4)` | `—` | `(ram, 0x1557682, 4)` | `0x1023946` | Yes | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x10239a1` | No | Yes | operator_new |
| `FUN_01022080` | `—` | `0x1022080` | `0x10239e7` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1023a0e` | No | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x1023a29` | No | Yes | operator_new |
| `FUN_01022080` | `—` | `0x1022080` | `0x1023a6f` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1023a96` | No | No |  |
| `FUN_0108a3a0` | `—` | `0x108a3a0` | `0x1023ac2` | No | No |  |
| `(ram, 0x1557682, 4)` | `—` | `(ram, 0x1557682, 4)` | `0x1023b45` | Yes | No |  |
| `FUN_0108a430` | `—` | `0x108a430` | `0x1023bb4` | No | No |  |
| `FUN_0108a480` | `—` | `0x108a480` | `0x1023beb` | No | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x1023c11` | No | Yes | operator_new |
| `FUN_01022080` | `—` | `0x1022080` | `0x1023c57` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1023c7e` | No | No |  |
| `_memcmp` | `—` | `0x115c5b0` | `0x1023c9e` | No | No |  |
| `FUN_0108a500` | `—` | `0x108a500` | `0x1023cdd` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0x1023d33` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0x1023d5e` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1023d9c` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1023db2` | No | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x1023dd3` | No | Yes | operator_new |
| `operator_new` | `—` | `0x115cedd` | `0x1023e03` | No | Yes | operator_new |
| `FUN_0108a570` | `—` | `0x108a570` | `0x1023e3f` | No | No |  |
| `FUN_0108a540` | `—` | `0x108a540` | `0x1023e71` | No | No |  |
| `FUN_0108a570` | `—` | `0x108a570` | `0x1023eb0` | No | No |  |
| `_free` | `—` | `0x115ced8` | `0x1023ed1` | No | Yes | _free |
| `_free` | `—` | `0x115ced8` | `0x1023eec` | No | Yes | _free |
| `FUN_0108a310` | `—` | `0x108a310` | `0x1023f1a` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1023f36` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1023f92` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10237d0` | FUN_010237c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023fd0` | FUN_01023fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
