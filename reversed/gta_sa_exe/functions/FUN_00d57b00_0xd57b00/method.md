# Function: `FUN_00d57b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd57b00` |
| **Signature** | `undefined FUN_00d57b00(void)` |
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
    BB0["Block 0\n0xd57b00\n0xd57b24"]
    BB1["Block 1\n0xd57b2d\n0xd57b82"]
    BB2["Block 2\n0xd57b84\n0xd57b94"]
    BB3["Block 3\n0xd57b97\n0xd57bd2"]
    BB4["Block 4\n0xd57bd8\n0xd57c09"]
    BB5["Block 5\n0xd57c0f\n0xd57c19"]
    BB6["Block 6\n0xd57c2a\n0xd57c31"]
    BB7["Block 7\n0xd57c33\n0xd57c44"]
    BB8["Block 8\n0xd57c55\n0xd57c5c"]
    BB9["Block 9\n0xd57c46\n0xd57c8b"]
    BB10["Block 10\n0xd57c1b\n0xd57ca8"]
    BB11["Block 11\n0xd57cad\n0xd57ce1"]
    BB12["Block 12\n0xd57ce3\n0xd57d1b"]
    BB13["Block 13\n0xd57d1d\n0xd57d32"]
    BB14["Block 14\n0xd57d35\n0xd57d69"]
    BB15["Block 15\n0xd57d6b\n0xd57da3"]
    BB16["Block 16\n0xd57da5\n0xd57dba"]
    BB17["Block 17\n0xd57dbd\n0xd57df6"]
    BB18["Block 18\n0xd57df8\n0xd57df8"]
    BB19["Block 19\n0xd57dff\n0xd57e18"]
    BB20["Block 20\n0xd57e29\n0xd57e30"]
    BB21["Block 21\n0xd57e32\n0xd57e43"]
    BB22["Block 22\n0xd57e54\n0xd57e5b"]
    BB23["Block 23\n0xd57e45\n0xd57e8a"]
    BB24["Block 24\n0xd57e1a\n0xd57ea7"]
    BB25["Block 25\n0xd57eac\n0xd57ee8"]
    BB26["Block 26\n0xd57eee\n0xd57f1f"]
    BB27["Block 27\n0xd57f25\n0xd57f51"]
    BB28["Block 28\n0xd57f53\n0xd57f8b"]
    BB29["Block 29\n0xd57f8d\n0xd57fa2"]
    BB30["Block 30\n0xd57fa5\n0xd57fc7"]
    BB31["Block 31\n0xd57fc9\n0xd57fc9"]
    BB32["Block 32\n0xd57fd0\n0xd57fe1"]
    BB33["Block 33\n0xd57fe3\n0xd57fec"]
    BB34["Block 34\n0xd57fee\n0xd58004"]
    BB35["Block 35\n0xd5800a\n0xd5801b"]
    BB36["Block 36\n0xd5801d\n0xd58026"]
    BB37["Block 37\n0xd58028\n0xd58028"]
    BB38["Block 38\n0xd5802f\n0xd581a3"]
    BB39["Block 39\n0xd581a5\n0xd581ce"]
    BB40["Block 40\n0xd581d4\n0xd58219"]
    BB41["Block 41\n0xd5821b\n0xd5821b"]
    BB42["Block 42\n0xd58222\n0xd5829a"]
    BB43["Block 43\n0xd57b26\n0xd57b28"]
    BB44["Block 44\n0xd5829d\n0xd582a0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB43
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB35
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"fallthrough"| BB6
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB22
    BB24 -->|"fallthrough"| BB20
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd57b00 | 0xd57b24 | 0 | 2 |
| 1 | 0xd57b2d | 0xd57b82 | 1 | 2 |
| 2 | 0xd57b84 | 0xd57b94 | 1 | 1 |
| 3 | 0xd57b97 | 0xd57bd2 | 2 | 2 |
| 4 | 0xd57bd8 | 0xd57c09 | 1 | 2 |
| 5 | 0xd57c0f | 0xd57c19 | 1 | 1 |
| 6 | 0xd57c2a | 0xd57c31 | 2 | 2 |
| 7 | 0xd57c33 | 0xd57c44 | 1 | 1 |
| 8 | 0xd57c55 | 0xd57c5c | 2 | 2 |
| 9 | 0xd57c46 | 0xd57c8b | 1 | 1 |
| 10 | 0xd57c1b | 0xd57ca8 | 1 | 1 |
| 11 | 0xd57cad | 0xd57ce1 | 1 | 2 |
| 12 | 0xd57ce3 | 0xd57d1b | 1 | 2 |
| 13 | 0xd57d1d | 0xd57d32 | 1 | 1 |
| 14 | 0xd57d35 | 0xd57d69 | 3 | 2 |
| 15 | 0xd57d6b | 0xd57da3 | 1 | 2 |
| 16 | 0xd57da5 | 0xd57dba | 1 | 1 |
| 17 | 0xd57dbd | 0xd57df6 | 3 | 2 |
| 18 | 0xd57df8 | 0xd57df8 | 1 | 1 |
| 19 | 0xd57dff | 0xd57e18 | 3 | 1 |
| 20 | 0xd57e29 | 0xd57e30 | 2 | 2 |
| 21 | 0xd57e32 | 0xd57e43 | 1 | 1 |
| 22 | 0xd57e54 | 0xd57e5b | 2 | 2 |
| 23 | 0xd57e45 | 0xd57e8a | 1 | 1 |
| 24 | 0xd57e1a | 0xd57ea7 | 1 | 1 |
| 25 | 0xd57eac | 0xd57ee8 | 1 | 2 |
| 26 | 0xd57eee | 0xd57f1f | 1 | 2 |
| 27 | 0xd57f25 | 0xd57f51 | 1 | 2 |
| 28 | 0xd57f53 | 0xd57f8b | 1 | 2 |
| 29 | 0xd57f8d | 0xd57fa2 | 1 | 1 |
| 30 | 0xd57fa5 | 0xd57fc7 | 3 | 2 |
| 31 | 0xd57fc9 | 0xd57fc9 | 1 | 1 |
| 32 | 0xd57fd0 | 0xd57fe1 | 4 | 2 |
| 33 | 0xd57fe3 | 0xd57fec | 1 | 2 |
| 34 | 0xd57fee | 0xd58004 | 1 | 1 |
| 35 | 0xd5800a | 0xd5801b | 4 | 2 |
| 36 | 0xd5801d | 0xd58026 | 1 | 2 |
| 37 | 0xd58028 | 0xd58028 | 2 | 1 |
| 38 | 0xd5802f | 0xd581a3 | 2 | 2 |
| 39 | 0xd581a5 | 0xd581ce | 1 | 1 |
| 40 | 0xd581d4 | 0xd58219 | 2 | 2 |
| 41 | 0xd5821b | 0xd5821b | 1 | 1 |
| 42 | 0xd58222 | 0xd5829a | 2 | 1 |
| 43 | 0xd57b26 | 0xd57b28 | 1 | 1 |
| 44 | 0xd5829d | 0xd582a0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_137c` | local | 9 |
| `auStack_13ac` | local | 22 |
| `auStack_15d0` | local | 11 |
| `bStack_1369` | local | 48 |
| `bStack_1399` | local | 48 |
| `bVar2` | local | 3 |
| `cStack_104b` | local | 46 |
| `cStack_104c` | local | 47 |
| `iStack_135c` | local | 51 |
| `iStack_1368` | local | 48 |
| `iStack_1370` | local | 48 |
| `iStack_1388` | local | 46 |
| `iStack_1394` | local | 46 |
| `iStack_1398` | local | 34 |
| `iStack_13a0` | local | 48 |
| `iStack_14c0` | local | 46 |
| `iStack_20` | local | 46 |
| `iStack_28` | local | 46 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `ppuStack_1364` | local | 43 |
| `pvStack_1380` | local | 43 |
| `pvStack_138c` | local | 39 |
| `pvStack_14b8` | local | 46 |
| `pvStack_14c4` | local | 10 |
| `pvStack_15d4` | local | 9 |
| `uStack_1034` | local | 48 |
| `uStack_1038` | local | 48 |
| `uStack_103c` | local | 48 |
| `uStack_1040` | local | 48 |
| `uStack_1044` | local | 48 |
| `uStack_1358` | local | 30 |
| `uStack_1384` | local | 47 |
| `uStack_1390` | local | 47 |
| `uStack_14bc` | local | 47 |
| `uStack_15c4` | local | 13 |
| `uStack_15c8` | local | 13 |
| `uStack_15d8` | local | 10 |
| `uStack_16dc` | local | 34 |
| `uStack_16e0` | local | 34 |
| `uStack_16e8` | local | 16 |
| `uStack_17ec` | local | 34 |
| `uStack_17f0` | local | 34 |
| `uStack_2c` | local | 50 |
| `uStack_8` | local | 46 |
| `uStack_c` | local | 46 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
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

## Call Graph

```mermaid
flowchart LR
    FUN_00d57b00["FUN_00d57b00"]
    FUN_00d582b0_caller["FUN_00d582b0"]
    FUN_00d582b0_caller --> FUN_00d57b00
    FUN_00d582d0_caller["FUN_00d582d0"]
    FUN_00d582d0_caller --> FUN_00d57b00
    _memset_callee["_memset"]
    FUN_00d57b00 -->|"call"| _memset_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_00d57b00 -->|"call"| FUN_0115b460_callee
    FUN_0108a2d0_callee["FUN_0108a2d0"]
    FUN_00d57b00 -->|"call"| FUN_0108a2d0_callee
    FUN_0108a350_callee["FUN_0108a350"]
    FUN_00d57b00 -->|"call"| FUN_0108a350_callee
    None_callee[""]
    FUN_00d57b00 --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_00d57b00 -->|"call"| operator_new_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_00d57b00 -->|"call"| FUN_01022080_callee
    _memcpy_callee["_memcpy"]
    FUN_00d57b00 -->|"call"| _memcpy_callee
    operator_new_callee["operator_new"]
    FUN_00d57b00 -->|"call"| operator_new_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_00d57b00 -->|"call"| FUN_01022080_callee
    _memcpy_callee["_memcpy"]
    FUN_00d57b00 -->|"call"| _memcpy_callee
    FUN_0108a3a0_callee["FUN_0108a3a0"]
    FUN_00d57b00 -->|"call"| FUN_0108a3a0_callee
    None_callee[""]
    FUN_00d57b00 --->|"indirect"| None_callee
    FUN_0108a430_callee["FUN_0108a430"]
    FUN_00d57b00 -->|"call"| FUN_0108a430_callee
    FUN_0108a480_callee["FUN_0108a480"]
    FUN_00d57b00 -->|"call"| FUN_0108a480_callee
    operator_new_callee["operator_new"]
    FUN_00d57b00 -->|"call"| operator_new_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_00d57b00 -->|"call"| FUN_01022080_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00d582b0` | `—` | `0xd582b0` |
| `FUN_00d582d0` | `—` | `0xd582d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0xd57b76` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0xd57b8f` | No | No |  |
| `FUN_0108a2d0` | `—` | `0x108a2d0` | `0xd57bbd` | No | No |  |
| `FUN_0108a350` | `—` | `0x108a350` | `0xd57bf4` | No | No |  |
| `(ram, 0x1557682, 4)` | `—` | `(ram, 0x1557682, 4)` | `0xd57c65` | Yes | No |  |
| `operator_new` | `—` | `0x115c14d` | `0xd57cc0` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0xd57d06` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0xd57d2d` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0xd57d48` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0xd57d8e` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0xd57db5` | No | No |  |
| `FUN_0108a3a0` | `—` | `0x108a3a0` | `0xd57de1` | No | No |  |
| `(ram, 0x1557682, 4)` | `—` | `(ram, 0x1557682, 4)` | `0xd57e64` | Yes | No |  |
| `FUN_0108a430` | `—` | `0x108a430` | `0xd57ed3` | No | No |  |
| `FUN_0108a480` | `—` | `0x108a480` | `0xd57f0a` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0xd57f30` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0xd57f76` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0xd57f9d` | No | No |  |
| `_memcmp` | `—` | `0x115c5b0` | `0xd57fbd` | No | No |  |
| `FUN_0108a500` | `—` | `0x108a500` | `0xd57ffc` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0xd58052` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0xd5807d` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0xd580bb` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0xd580d1` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0xd580f2` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0xd5811f` | No | No |  |
| `FUN_0108a570` | `—` | `0x108a570` | `0xd5815e` | No | No |  |
| `FUN_0108a540` | `—` | `0x108a540` | `0xd58190` | No | No |  |
| `FUN_0108a570` | `—` | `0x108a570` | `0xd581c6` | No | No |  |
| `_free` | `—` | `0x115be08` | `0xd581e7` | No | Yes | _free |
| `_free` | `—` | `0x115be08` | `0xd58202` | No | Yes | _free |
| `FUN_0108a310` | `—` | `0x108a310` | `0xd58230` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0xd5824c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xd582bb` | FUN_00d582b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd582db` | FUN_00d582d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
