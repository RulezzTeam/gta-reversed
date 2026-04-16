# Function: `FUN_0107df40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x107df40` |
| **Signature** | `undefined FUN_0107df40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x107df40\n0x107e003"]
    BB1["Block 1\n0x107e009\n0x107e03a"]
    BB2["Block 2\n0x107e040\n0x107e04a"]
    BB3["Block 3\n0x107e05b\n0x107e062"]
    BB4["Block 4\n0x107e064\n0x107e075"]
    BB5["Block 5\n0x107e086\n0x107e08d"]
    BB6["Block 6\n0x107e077\n0x107e0bc"]
    BB7["Block 7\n0x107e04c\n0x107e0d9"]
    BB8["Block 8\n0x107e0de\n0x107e112"]
    BB9["Block 9\n0x107e114\n0x107e14c"]
    BB10["Block 10\n0x107e14e\n0x107e163"]
    BB11["Block 11\n0x107e166\n0x107e19a"]
    BB12["Block 12\n0x107e19c\n0x107e1d4"]
    BB13["Block 13\n0x107e1d6\n0x107e1eb"]
    BB14["Block 14\n0x107e1ee\n0x107e227"]
    BB15["Block 15\n0x107e229\n0x107e229"]
    BB16["Block 16\n0x107e230\n0x107e249"]
    BB17["Block 17\n0x107e25a\n0x107e261"]
    BB18["Block 18\n0x107e263\n0x107e274"]
    BB19["Block 19\n0x107e285\n0x107e28c"]
    BB20["Block 20\n0x107e276\n0x107e2bb"]
    BB21["Block 21\n0x107e24b\n0x107e2d8"]
    BB22["Block 22\n0x107e2dd\n0x107e319"]
    BB23["Block 23\n0x107e31f\n0x107e350"]
    BB24["Block 24\n0x107e356\n0x107e382"]
    BB25["Block 25\n0x107e384\n0x107e3bc"]
    BB26["Block 26\n0x107e3be\n0x107e3d3"]
    BB27["Block 27\n0x107e3d6\n0x107e3f8"]
    BB28["Block 28\n0x107e3fa\n0x107e3fa"]
    BB29["Block 29\n0x107e401\n0x107e412"]
    BB30["Block 30\n0x107e414\n0x107e41d"]
    BB31["Block 31\n0x107e41f\n0x107e435"]
    BB32["Block 32\n0x107e43b\n0x107e44c"]
    BB33["Block 33\n0x107e44e\n0x107e457"]
    BB34["Block 34\n0x107e459\n0x107e459"]
    BB35["Block 35\n0x107e463\n0x107e5dd"]
    BB36["Block 36\n0x107e5df\n0x107e60e"]
    BB37["Block 37\n0x107e614\n0x107e659"]
    BB38["Block 38\n0x107e65b\n0x107e65b"]
    BB39["Block 39\n0x107e665\n0x107e6f2"]
    BB0 -->|"branch false"| BB32
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"fallthrough"| BB3
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB19
    BB21 -->|"fallthrough"| BB17
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x107df40 | 0x107e003 | 0 | 2 |
| 1 | 0x107e009 | 0x107e03a | 1 | 2 |
| 2 | 0x107e040 | 0x107e04a | 1 | 1 |
| 3 | 0x107e05b | 0x107e062 | 2 | 2 |
| 4 | 0x107e064 | 0x107e075 | 1 | 1 |
| 5 | 0x107e086 | 0x107e08d | 2 | 2 |
| 6 | 0x107e077 | 0x107e0bc | 1 | 1 |
| 7 | 0x107e04c | 0x107e0d9 | 1 | 1 |
| 8 | 0x107e0de | 0x107e112 | 1 | 2 |
| 9 | 0x107e114 | 0x107e14c | 1 | 2 |
| 10 | 0x107e14e | 0x107e163 | 1 | 1 |
| 11 | 0x107e166 | 0x107e19a | 3 | 2 |
| 12 | 0x107e19c | 0x107e1d4 | 1 | 2 |
| 13 | 0x107e1d6 | 0x107e1eb | 1 | 1 |
| 14 | 0x107e1ee | 0x107e227 | 3 | 2 |
| 15 | 0x107e229 | 0x107e229 | 1 | 1 |
| 16 | 0x107e230 | 0x107e249 | 3 | 1 |
| 17 | 0x107e25a | 0x107e261 | 2 | 2 |
| 18 | 0x107e263 | 0x107e274 | 1 | 1 |
| 19 | 0x107e285 | 0x107e28c | 2 | 2 |
| 20 | 0x107e276 | 0x107e2bb | 1 | 1 |
| 21 | 0x107e24b | 0x107e2d8 | 1 | 1 |
| 22 | 0x107e2dd | 0x107e319 | 1 | 2 |
| 23 | 0x107e31f | 0x107e350 | 1 | 2 |
| 24 | 0x107e356 | 0x107e382 | 1 | 2 |
| 25 | 0x107e384 | 0x107e3bc | 1 | 2 |
| 26 | 0x107e3be | 0x107e3d3 | 1 | 1 |
| 27 | 0x107e3d6 | 0x107e3f8 | 3 | 2 |
| 28 | 0x107e3fa | 0x107e3fa | 1 | 1 |
| 29 | 0x107e401 | 0x107e412 | 4 | 2 |
| 30 | 0x107e414 | 0x107e41d | 1 | 2 |
| 31 | 0x107e41f | 0x107e435 | 1 | 1 |
| 32 | 0x107e43b | 0x107e44c | 4 | 2 |
| 33 | 0x107e44e | 0x107e457 | 1 | 2 |
| 34 | 0x107e459 | 0x107e459 | 2 | 1 |
| 35 | 0x107e463 | 0x107e5dd | 2 | 2 |
| 36 | 0x107e5df | 0x107e60e | 1 | 1 |
| 37 | 0x107e614 | 0x107e659 | 2 | 2 |
| 38 | 0x107e65b | 0x107e65b | 1 | 1 |
| 39 | 0x107e665 | 0x107e6f2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_c84` | local | 10 |
| `auStack_cb4` | local | 23 |
| `auStack_ed8` | local | 11 |
| `bStack_c71` | local | 49 |
| `bStack_ca1` | local | 49 |
| `cStack_953` | local | 46 |
| `cStack_954` | local | 47 |
| `iStack_134` | local | 46 |
| `iStack_c64` | local | 51 |
| `iStack_c70` | local | 49 |
| `iStack_c78` | local | 49 |
| `iStack_c90` | local | 47 |
| `iStack_c9c` | local | 47 |
| `iStack_ca0` | local | 35 |
| `iStack_ca8` | local | 49 |
| `iStack_dc8` | local | 47 |
| `iVar1` | local | 1 |
| `puStack_c6c` | local | 43 |
| `pvStack_c88` | local | 44 |
| `pvStack_c94` | local | 40 |
| `pvStack_dc0` | local | 47 |
| `pvStack_dcc` | local | 10 |
| `pvStack_edc` | local | 9 |
| `uStack_10f4` | local | 35 |
| `uStack_10f8` | local | 35 |
| `uStack_138` | local | 53 |
| `uStack_8` | local | 50 |
| `uStack_940` | local | 45 |
| `uStack_944` | local | 46 |
| `uStack_948` | local | 46 |
| `uStack_94c` | local | 46 |
| `uStack_c` | local | 47 |
| `uStack_c60` | local | 31 |
| `uStack_c8c` | local | 48 |
| `uStack_c98` | local | 48 |
| `uStack_d` | local | 48 |
| `uStack_dc4` | local | 48 |
| `uStack_ecc` | local | 13 |
| `uStack_ed0` | local | 13 |
| `uStack_ee0` | local | 10 |
| `uStack_fe4` | local | 35 |
| `uStack_fe8` | local | 35 |
| `uStack_ff0` | local | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x107eae0, 8) |
| call_arg | callee: (ram, 0x107eb80, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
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

## Call Graph

```mermaid
flowchart LR
    FUN_0107df40["FUN_0107df40"]
    FUN_0107d740_caller["FUN_0107d740"]
    FUN_0107d740_caller --> FUN_0107df40
    FUN_0107eae0_callee["FUN_0107eae0"]
    FUN_0107df40 -->|"call"| FUN_0107eae0_callee
    FUN_0107eb80_callee["FUN_0107eb80"]
    FUN_0107df40 -->|"call"| FUN_0107eb80_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_0107df40 -->|"call"| FUN_0115b460_callee
    _memcpy_callee["_memcpy"]
    FUN_0107df40 -->|"call"| _memcpy_callee
    FUN_0108a2d0_callee["FUN_0108a2d0"]
    FUN_0107df40 -->|"call"| FUN_0108a2d0_callee
    FUN_0108a350_callee["FUN_0108a350"]
    FUN_0107df40 -->|"call"| FUN_0108a350_callee
    None_callee[""]
    FUN_0107df40 --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_0107df40 -->|"call"| operator_new_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_0107df40 -->|"call"| FUN_01022080_callee
    _memcpy_callee["_memcpy"]
    FUN_0107df40 -->|"call"| _memcpy_callee
    operator_new_callee["operator_new"]
    FUN_0107df40 -->|"call"| operator_new_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_0107df40 -->|"call"| FUN_01022080_callee
    _memcpy_callee["_memcpy"]
    FUN_0107df40 -->|"call"| _memcpy_callee
    FUN_0108a3a0_callee["FUN_0108a3a0"]
    FUN_0107df40 -->|"call"| FUN_0108a3a0_callee
    None_callee[""]
    FUN_0107df40 --->|"indirect"| None_callee
    FUN_0108a430_callee["FUN_0108a430"]
    FUN_0107df40 -->|"call"| FUN_0108a430_callee
    FUN_0108a480_callee["FUN_0108a480"]
    FUN_0107df40 -->|"call"| FUN_0108a480_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0107d740` | `—` | `0x107d740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0107eae0` | `—` | `0x107eae0` | `0x107df4d` | No | No |  |
| `FUN_0107eb80` | `—` | `0x107eb80` | `0x107df55` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x107df6f` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x107dfb5` | No | No |  |
| `FUN_0108a2d0` | `—` | `0x108a2d0` | `0x107dfee` | No | No |  |
| `FUN_0108a350` | `—` | `0x108a350` | `0x107e025` | No | No |  |
| `(ram, 0x1557682, 4)` | `—` | `(ram, 0x1557682, 4)` | `0x107e096` | Yes | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x107e0f1` | No | Yes | operator_new |
| `FUN_01022080` | `—` | `0x1022080` | `0x107e137` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x107e15e` | No | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x107e179` | No | Yes | operator_new |
| `FUN_01022080` | `—` | `0x1022080` | `0x107e1bf` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x107e1e6` | No | No |  |
| `FUN_0108a3a0` | `—` | `0x108a3a0` | `0x107e212` | No | No |  |
| `(ram, 0x1557682, 4)` | `—` | `(ram, 0x1557682, 4)` | `0x107e295` | Yes | No |  |
| `FUN_0108a430` | `—` | `0x108a430` | `0x107e304` | No | No |  |
| `FUN_0108a480` | `—` | `0x108a480` | `0x107e33b` | No | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x107e361` | No | Yes | operator_new |
| `FUN_01022080` | `—` | `0x1022080` | `0x107e3a7` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x107e3ce` | No | No |  |
| `_memcmp` | `—` | `0x115c5b0` | `0x107e3ee` | No | No |  |
| `FUN_0108a500` | `—` | `0x108a500` | `0x107e42d` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0x107e486` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0x107e4b1` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x107e4ef` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x107e505` | No | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x107e526` | No | Yes | operator_new |
| `operator_new` | `—` | `0x115cedd` | `0x107e556` | No | Yes | operator_new |
| `FUN_0108a570` | `—` | `0x108a570` | `0x107e595` | No | No |  |
| `FUN_0108a540` | `—` | `0x108a540` | `0x107e5c7` | No | No |  |
| `FUN_0108a570` | `—` | `0x108a570` | `0x107e606` | No | No |  |
| `_free` | `—` | `0x115ced8` | `0x107e627` | No | Yes | _free |
| `_free` | `—` | `0x115ced8` | `0x107e642` | No | Yes | _free |
| `FUN_0108a310` | `—` | `0x108a310` | `0x107e673` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x107e68f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x107d781` | FUN_0107d740 | — | UNCONDITIONAL_CALL | Yes | Yes |
