# Function: `FUN_01022810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1022810` |
| **Signature** | `undefined FUN_01022810(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x1022810\n0x102282b"]
    BB1["Block 1\n0x1022831\n0x1022838"]
    BB2["Block 2\n0x1022843\n0x1022847"]
    BB3["Block 3\n0x102284d\n0x10228c6"]
    BB4["Block 4\n0x10228cc\n0x10228fd"]
    BB5["Block 5\n0x1022903\n0x102290d"]
    BB6["Block 6\n0x102291e\n0x1022925"]
    BB7["Block 7\n0x1022927\n0x1022938"]
    BB8["Block 8\n0x1022949\n0x1022950"]
    BB9["Block 9\n0x102293a\n0x102297f"]
    BB10["Block 10\n0x102290f\n0x102299c"]
    BB11["Block 11\n0x10229a1\n0x10229d5"]
    BB12["Block 12\n0x10229d7\n0x1022a0f"]
    BB13["Block 13\n0x1022a11\n0x1022a26"]
    BB14["Block 14\n0x1022a29\n0x1022a5d"]
    BB15["Block 15\n0x1022a5f\n0x1022a97"]
    BB16["Block 16\n0x1022a99\n0x1022aae"]
    BB17["Block 17\n0x1022ab1\n0x1022aea"]
    BB18["Block 18\n0x1022aec\n0x1022aec"]
    BB19["Block 19\n0x1022af3\n0x1022b0c"]
    BB20["Block 20\n0x1022b1d\n0x1022b24"]
    BB21["Block 21\n0x1022b26\n0x1022b37"]
    BB22["Block 22\n0x1022b48\n0x1022b4f"]
    BB23["Block 23\n0x1022b39\n0x1022b7e"]
    BB24["Block 24\n0x1022b0e\n0x1022b9b"]
    BB25["Block 25\n0x1022ba0\n0x1022bdc"]
    BB26["Block 26\n0x1022be2\n0x1022c13"]
    BB27["Block 27\n0x1022c19\n0x1022c45"]
    BB28["Block 28\n0x1022c47\n0x1022c7f"]
    BB29["Block 29\n0x1022c81\n0x1022c96"]
    BB30["Block 30\n0x1022c99\n0x1022cbb"]
    BB31["Block 31\n0x1022cbd\n0x1022cbd"]
    BB32["Block 32\n0x1022cc4\n0x1022cd5"]
    BB33["Block 33\n0x1022cd7\n0x1022ce0"]
    BB34["Block 34\n0x1022ce2\n0x1022cf8"]
    BB35["Block 35\n0x1022cfe\n0x1022d0f"]
    BB36["Block 36\n0x1022d11\n0x1022d1a"]
    BB37["Block 37\n0x1022d1c\n0x1022d1c"]
    BB38["Block 38\n0x1022d23\n0x1022e9a"]
    BB39["Block 39\n0x1022e9c\n0x1022ecb"]
    BB40["Block 40\n0x1022ed1\n0x1022f16"]
    BB41["Block 41\n0x1022f18\n0x1022f18"]
    BB42["Block 42\n0x1022f1f\n0x1022f76"]
    BB43["Block 43\n0x1022f8a\n0x1022fb3"]
    BB44["Block 44\n0x1022f78\n0x1022f88"]
    BB45["Block 45\n0x1022fb6\n0x1022fc5"]
    BB46["Block 46\n0x102301f\n0x1023022"]
    BB47["Block 47\n0x102283a\n0x102300b"]
    BB48["Block 48\n0x1023010\n0x1023010"]
    BB49["Block 49\n0x102301a\n0x1023022"]
    BB0 -->|"branch false"| BB49
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB48
    BB2 -->|"branch true"| BB3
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
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB47 -->|"fallthrough"| BB2
    BB48 -->|"fallthrough"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1022810 | 0x102282b | 0 | 2 |
| 1 | 0x1022831 | 0x1022838 | 1 | 1 |
| 2 | 0x1022843 | 0x1022847 | 2 | 2 |
| 3 | 0x102284d | 0x10228c6 | 1 | 2 |
| 4 | 0x10228cc | 0x10228fd | 1 | 2 |
| 5 | 0x1022903 | 0x102290d | 1 | 1 |
| 6 | 0x102291e | 0x1022925 | 2 | 2 |
| 7 | 0x1022927 | 0x1022938 | 1 | 1 |
| 8 | 0x1022949 | 0x1022950 | 2 | 2 |
| 9 | 0x102293a | 0x102297f | 1 | 1 |
| 10 | 0x102290f | 0x102299c | 1 | 1 |
| 11 | 0x10229a1 | 0x10229d5 | 1 | 2 |
| 12 | 0x10229d7 | 0x1022a0f | 1 | 2 |
| 13 | 0x1022a11 | 0x1022a26 | 1 | 1 |
| 14 | 0x1022a29 | 0x1022a5d | 3 | 2 |
| 15 | 0x1022a5f | 0x1022a97 | 1 | 2 |
| 16 | 0x1022a99 | 0x1022aae | 1 | 1 |
| 17 | 0x1022ab1 | 0x1022aea | 3 | 2 |
| 18 | 0x1022aec | 0x1022aec | 1 | 1 |
| 19 | 0x1022af3 | 0x1022b0c | 3 | 1 |
| 20 | 0x1022b1d | 0x1022b24 | 2 | 2 |
| 21 | 0x1022b26 | 0x1022b37 | 1 | 1 |
| 22 | 0x1022b48 | 0x1022b4f | 2 | 2 |
| 23 | 0x1022b39 | 0x1022b7e | 1 | 1 |
| 24 | 0x1022b0e | 0x1022b9b | 1 | 1 |
| 25 | 0x1022ba0 | 0x1022bdc | 1 | 2 |
| 26 | 0x1022be2 | 0x1022c13 | 1 | 2 |
| 27 | 0x1022c19 | 0x1022c45 | 1 | 2 |
| 28 | 0x1022c47 | 0x1022c7f | 1 | 2 |
| 29 | 0x1022c81 | 0x1022c96 | 1 | 1 |
| 30 | 0x1022c99 | 0x1022cbb | 3 | 2 |
| 31 | 0x1022cbd | 0x1022cbd | 1 | 1 |
| 32 | 0x1022cc4 | 0x1022cd5 | 4 | 2 |
| 33 | 0x1022cd7 | 0x1022ce0 | 1 | 2 |
| 34 | 0x1022ce2 | 0x1022cf8 | 1 | 1 |
| 35 | 0x1022cfe | 0x1022d0f | 4 | 2 |
| 36 | 0x1022d11 | 0x1022d1a | 1 | 2 |
| 37 | 0x1022d1c | 0x1022d1c | 2 | 1 |
| 38 | 0x1022d23 | 0x1022e9a | 2 | 2 |
| 39 | 0x1022e9c | 0x1022ecb | 1 | 1 |
| 40 | 0x1022ed1 | 0x1022f16 | 2 | 2 |
| 41 | 0x1022f18 | 0x1022f18 | 1 | 1 |
| 42 | 0x1022f1f | 0x1022f76 | 2 | 2 |
| 43 | 0x1022f8a | 0x1022fb3 | 1 | 1 |
| 44 | 0x1022f78 | 0x1022f88 | 1 | 1 |
| 45 | 0x1022fb6 | 0x1022fc5 | 2 | 2 |
| 46 | 0x102301f | 0x1023022 | 1 | 0 |
| 47 | 0x102283a | 0x102300b | 1 | 1 |
| 48 | 0x1023010 | 0x1023010 | 1 | 1 |
| 49 | 0x102301a | 0x1023022 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_13bc` | local | 48 |
| `auStack_13ec` | local | 48 |
| `auStack_1610` | local | 49 |
| `bStack_13a9` | local | 50 |
| `bStack_13d9` | local | 50 |
| `cStack_108b` | local | 50 |
| `cStack_108c` | local | 51 |
| `iStack_106c` | local | 50 |
| `iStack_1070` | local | 49 |
| `iStack_139c` | local | 58 |
| `iStack_13a8` | local | 50 |
| `iStack_13b0` | local | 50 |
| `iStack_13c8` | local | 49 |
| `iStack_13d4` | local | 49 |
| `iStack_13d8` | local | 49 |
| `iStack_13e0` | local | 50 |
| `iStack_1500` | local | 49 |
| `iStack_50` | local | 49 |
| `iStack_8` | local | 54 |
| `iVar1` | local | 1 |
| `puStack_13a4` | local | 47 |
| `pvStack_13c0` | local | 49 |
| `pvStack_13cc` | local | 49 |
| `pvStack_14f8` | local | 49 |
| `pvStack_1504` | local | 49 |
| `pvStack_1614` | local | 49 |
| `uStack_1068` | local | 50 |
| `uStack_1074` | local | 49 |
| `uStack_1078` | local | 49 |
| `uStack_107c` | local | 49 |
| `uStack_1080` | local | 49 |
| `uStack_1398` | local | 49 |
| `uStack_13c4` | local | 49 |
| `uStack_13d0` | local | 49 |
| `uStack_14fc` | local | 49 |
| `uStack_1604` | local | 49 |
| `uStack_1608` | local | 49 |
| `uStack_1618` | local | 49 |
| `uStack_171c` | local | 48 |
| `uStack_1720` | local | 48 |
| `uStack_1728` | local | 49 |
| `uStack_182c` | local | 48 |
| `uStack_1830` | local | 48 |
| `uStack_c` | local | 48 |

## Data Flow Graph (DFG)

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
    FUN_01022810["FUN_01022810"]
    FUN_010220e0_caller["FUN_010220e0"]
    FUN_010220e0_caller --> FUN_01022810
    FUN_0108a2d0_callee["FUN_0108a2d0"]
    FUN_01022810 -->|"call"| FUN_0108a2d0_callee
    FUN_0108a350_callee["FUN_0108a350"]
    FUN_01022810 -->|"call"| FUN_0108a350_callee
    None_callee[""]
    FUN_01022810 --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_01022810 -->|"call"| operator_new_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_01022810 -->|"call"| FUN_01022080_callee
    _memcpy_callee["_memcpy"]
    FUN_01022810 -->|"call"| _memcpy_callee
    operator_new_callee["operator_new"]
    FUN_01022810 -->|"call"| operator_new_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_01022810 -->|"call"| FUN_01022080_callee
    _memcpy_callee["_memcpy"]
    FUN_01022810 -->|"call"| _memcpy_callee
    FUN_0108a3a0_callee["FUN_0108a3a0"]
    FUN_01022810 -->|"call"| FUN_0108a3a0_callee
    None_callee[""]
    FUN_01022810 --->|"indirect"| None_callee
    FUN_0108a430_callee["FUN_0108a430"]
    FUN_01022810 -->|"call"| FUN_0108a430_callee
    FUN_0108a480_callee["FUN_0108a480"]
    FUN_01022810 -->|"call"| FUN_0108a480_callee
    operator_new_callee["operator_new"]
    FUN_01022810 -->|"call"| operator_new_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_01022810 -->|"call"| FUN_01022080_callee
    _memcpy_callee["_memcpy"]
    FUN_01022810 -->|"call"| _memcpy_callee
    _memcmp_callee["_memcmp"]
    FUN_01022810 -->|"call"| _memcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010220e0` | `—` | `0x10220e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0108a2d0` | `—` | `0x108a2d0` | `0x10228b1` | No | No |  |
| `FUN_0108a350` | `—` | `0x108a350` | `0x10228e8` | No | No |  |
| `(ram, 0x1557682, 4)` | `—` | `(ram, 0x1557682, 4)` | `0x1022959` | Yes | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x10229b4` | No | Yes | operator_new |
| `FUN_01022080` | `—` | `0x1022080` | `0x10229fa` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1022a21` | No | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x1022a3c` | No | Yes | operator_new |
| `FUN_01022080` | `—` | `0x1022080` | `0x1022a82` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1022aa9` | No | No |  |
| `FUN_0108a3a0` | `—` | `0x108a3a0` | `0x1022ad5` | No | No |  |
| `(ram, 0x1557682, 4)` | `—` | `(ram, 0x1557682, 4)` | `0x1022b58` | Yes | No |  |
| `FUN_0108a430` | `—` | `0x108a430` | `0x1022bc7` | No | No |  |
| `FUN_0108a480` | `—` | `0x108a480` | `0x1022bfe` | No | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x1022c24` | No | Yes | operator_new |
| `FUN_01022080` | `—` | `0x1022080` | `0x1022c6a` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1022c91` | No | No |  |
| `_memcmp` | `—` | `0x115c5b0` | `0x1022cb1` | No | No |  |
| `FUN_0108a500` | `—` | `0x108a500` | `0x1022cf0` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0x1022d46` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0x1022d71` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1022daf` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1022dc5` | No | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x1022de6` | No | Yes | operator_new |
| `operator_new` | `—` | `0x115cedd` | `0x1022e16` | No | Yes | operator_new |
| `FUN_0108a570` | `—` | `0x108a570` | `0x1022e52` | No | No |  |
| `FUN_0108a540` | `—` | `0x108a540` | `0x1022e84` | No | No |  |
| `FUN_0108a570` | `—` | `0x108a570` | `0x1022ec3` | No | No |  |
| `_free` | `—` | `0x115ced8` | `0x1022ee4` | No | Yes | _free |
| `_free` | `—` | `0x115ced8` | `0x1022eff` | No | Yes | _free |
| `FUN_0108a310` | `—` | `0x108a310` | `0x1022f2d` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1022f49` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1022fa5` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1022fe0` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1023003` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10220e9` | FUN_010220e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
