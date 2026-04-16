# Function: `FUN_0114d480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114d480` |
| **Signature** | `undefined FUN_0114d480(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x114d480\n0x114d4be"]
    BB1["Block 1\n0x114d4c4\n0x114d4f2"]
    BB2["Block 2\n0x114d4f8\n0x114d502"]
    BB3["Block 3\n0x114d513\n0x114d51a"]
    BB4["Block 4\n0x114d51c\n0x114d52d"]
    BB5["Block 5\n0x114d53e\n0x114d545"]
    BB6["Block 6\n0x114d52f\n0x114d574"]
    BB7["Block 7\n0x114d504\n0x114d591"]
    BB8["Block 8\n0x114d596\n0x114d5ca"]
    BB9["Block 9\n0x114d5cc\n0x114d604"]
    BB10["Block 10\n0x114d606\n0x114d61b"]
    BB11["Block 11\n0x114d61e\n0x114d652"]
    BB12["Block 12\n0x114d654\n0x114d68c"]
    BB13["Block 13\n0x114d68e\n0x114d6a3"]
    BB14["Block 14\n0x114d6a6\n0x114d6df"]
    BB15["Block 15\n0x114d6e1\n0x114d6e1"]
    BB16["Block 16\n0x114d6e5\n0x114d6fb"]
    BB17["Block 17\n0x114d70c\n0x114d713"]
    BB18["Block 18\n0x114d715\n0x114d726"]
    BB19["Block 19\n0x114d737\n0x114d73e"]
    BB20["Block 20\n0x114d728\n0x114d76d"]
    BB21["Block 21\n0x114d6fd\n0x114d78a"]
    BB22["Block 22\n0x114d78f\n0x114d7cb"]
    BB23["Block 23\n0x114d7d1\n0x114d802"]
    BB24["Block 24\n0x114d808\n0x114d834"]
    BB25["Block 25\n0x114d836\n0x114d86e"]
    BB26["Block 26\n0x114d870\n0x114d885"]
    BB27["Block 27\n0x114d888\n0x114d8aa"]
    BB28["Block 28\n0x114d8ac\n0x114d8ac"]
    BB29["Block 29\n0x114d8b0\n0x114d8be"]
    BB30["Block 30\n0x114d8c0\n0x114d8c6"]
    BB31["Block 31\n0x114d8c8\n0x114d8de"]
    BB32["Block 32\n0x114d8e4\n0x114d8f2"]
    BB33["Block 33\n0x114d8f4\n0x114d8fa"]
    BB34["Block 34\n0x114d8fc\n0x114d8fe"]
    BB35["Block 35\n0x114d903\n0x114da74"]
    BB36["Block 36\n0x114da76\n0x114da9f"]
    BB37["Block 37\n0x114daa5\n0x114daea"]
    BB38["Block 38\n0x114daf0\n0x114db26"]
    BB39["Block 39\n0x114daec\n0x114daee"]
    BB40["Block 40\n0x114db28\n0x114db2b"]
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
    BB34 -->|"fallthrough"| BB40
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114d480 | 0x114d4be | 0 | 2 |
| 1 | 0x114d4c4 | 0x114d4f2 | 1 | 2 |
| 2 | 0x114d4f8 | 0x114d502 | 1 | 1 |
| 3 | 0x114d513 | 0x114d51a | 2 | 2 |
| 4 | 0x114d51c | 0x114d52d | 1 | 1 |
| 5 | 0x114d53e | 0x114d545 | 2 | 2 |
| 6 | 0x114d52f | 0x114d574 | 1 | 1 |
| 7 | 0x114d504 | 0x114d591 | 1 | 1 |
| 8 | 0x114d596 | 0x114d5ca | 1 | 2 |
| 9 | 0x114d5cc | 0x114d604 | 1 | 2 |
| 10 | 0x114d606 | 0x114d61b | 1 | 1 |
| 11 | 0x114d61e | 0x114d652 | 3 | 2 |
| 12 | 0x114d654 | 0x114d68c | 1 | 2 |
| 13 | 0x114d68e | 0x114d6a3 | 1 | 1 |
| 14 | 0x114d6a6 | 0x114d6df | 3 | 2 |
| 15 | 0x114d6e1 | 0x114d6e1 | 1 | 1 |
| 16 | 0x114d6e5 | 0x114d6fb | 3 | 1 |
| 17 | 0x114d70c | 0x114d713 | 2 | 2 |
| 18 | 0x114d715 | 0x114d726 | 1 | 1 |
| 19 | 0x114d737 | 0x114d73e | 2 | 2 |
| 20 | 0x114d728 | 0x114d76d | 1 | 1 |
| 21 | 0x114d6fd | 0x114d78a | 1 | 1 |
| 22 | 0x114d78f | 0x114d7cb | 1 | 2 |
| 23 | 0x114d7d1 | 0x114d802 | 1 | 2 |
| 24 | 0x114d808 | 0x114d834 | 1 | 2 |
| 25 | 0x114d836 | 0x114d86e | 1 | 2 |
| 26 | 0x114d870 | 0x114d885 | 1 | 1 |
| 27 | 0x114d888 | 0x114d8aa | 3 | 2 |
| 28 | 0x114d8ac | 0x114d8ac | 1 | 1 |
| 29 | 0x114d8b0 | 0x114d8be | 4 | 2 |
| 30 | 0x114d8c0 | 0x114d8c6 | 1 | 2 |
| 31 | 0x114d8c8 | 0x114d8de | 1 | 1 |
| 32 | 0x114d8e4 | 0x114d8f2 | 4 | 2 |
| 33 | 0x114d8f4 | 0x114d8fa | 1 | 2 |
| 34 | 0x114d8fc | 0x114d8fe | 2 | 1 |
| 35 | 0x114d903 | 0x114da74 | 1 | 2 |
| 36 | 0x114da76 | 0x114da9f | 1 | 1 |
| 37 | 0x114daa5 | 0x114daea | 2 | 2 |
| 38 | 0x114daf0 | 0x114db26 | 1 | 1 |
| 39 | 0x114daec | 0x114daee | 1 | 1 |
| 40 | 0x114db28 | 0x114db2b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_33c` | local | 6 |
| `auStack_36c` | local | 19 |
| `auStack_590` | local | 11 |
| `bStack_329` | local | 45 |
| `bStack_359` | local | 45 |
| `cStack_b` | local | 46 |
| `cStack_c` | local | 47 |
| `extraout_EAX` | local | 1 |
| `iStack_31c` | local | 51 |
| `iStack_328` | local | 45 |
| `iStack_330` | local | 45 |
| `iStack_348` | local | 43 |
| `iStack_354` | local | 43 |
| `iStack_358` | local | 31 |
| `iStack_360` | local | 45 |
| `iStack_480` | local | 43 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 43 |
| `pcStack_324` | local | 43 |
| `pvStack_340` | local | 40 |
| `pvStack_34c` | local | 36 |
| `pvStack_478` | local | 43 |
| `pvStack_484` | local | 10 |
| `pvStack_594` | local | 9 |
| `uStack_318` | local | 27 |
| `uStack_344` | local | 44 |
| `uStack_350` | local | 44 |
| `uStack_47c` | local | 44 |
| `uStack_584` | local | 13 |
| `uStack_588` | local | 13 |
| `uStack_598` | local | 10 |
| `uStack_69c` | local | 31 |
| `uStack_6a0` | local | 31 |
| `uStack_6a8` | local | 16 |
| `uStack_7ac` | local | 31 |
| `uStack_7b0` | local | 31 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x108a2d0, 8) |
| call_arg | callee: (ram, 0x108a350, 8) |
| call_arg | callee: (ram, 0x1557682, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x114db30, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x114db30, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x108a3a0, 8) |
| call_arg | callee: (ram, 0x1557682, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x108a430, 8) |
| call_arg | callee: (ram, 0x108a480, 8) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x114db30, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115c5b0, 8) |
| call_arg | callee: (ram, 0x108a500, 8) |
| call_arg | callee: (ram, 0x114db30, 8) |
| call_arg | callee: (ram, 0x114db30, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x108a570, 8) |
| call_arg | callee: (ram, 0x108a540, 8) |
| call_arg | callee: (ram, 0x108a570, 8) |
| call_arg | callee: (ram, 0x115be08, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0114d480["FUN_0114d480"]
    FUN_0114d2c0_caller["FUN_0114d2c0"]
    FUN_0114d2c0_caller --> FUN_0114d480
    FUN_0108a2d0_callee["FUN_0108a2d0"]
    FUN_0114d480 -->|"call"| FUN_0108a2d0_callee
    FUN_0108a350_callee["FUN_0108a350"]
    FUN_0114d480 -->|"call"| FUN_0108a350_callee
    None_callee[""]
    FUN_0114d480 --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_0114d480 -->|"call"| operator_new_callee
    FUN_0114db30_callee["FUN_0114db30"]
    FUN_0114d480 -->|"call"| FUN_0114db30_callee
    _memcpy_callee["_memcpy"]
    FUN_0114d480 -->|"call"| _memcpy_callee
    operator_new_callee["operator_new"]
    FUN_0114d480 -->|"call"| operator_new_callee
    FUN_0114db30_callee["FUN_0114db30"]
    FUN_0114d480 -->|"call"| FUN_0114db30_callee
    _memcpy_callee["_memcpy"]
    FUN_0114d480 -->|"call"| _memcpy_callee
    FUN_0108a3a0_callee["FUN_0108a3a0"]
    FUN_0114d480 -->|"call"| FUN_0108a3a0_callee
    None_callee[""]
    FUN_0114d480 --->|"indirect"| None_callee
    FUN_0108a430_callee["FUN_0108a430"]
    FUN_0114d480 -->|"call"| FUN_0108a430_callee
    FUN_0108a480_callee["FUN_0108a480"]
    FUN_0114d480 -->|"call"| FUN_0108a480_callee
    operator_new_callee["operator_new"]
    FUN_0114d480 -->|"call"| operator_new_callee
    FUN_0114db30_callee["FUN_0114db30"]
    FUN_0114d480 -->|"call"| FUN_0114db30_callee
    _memcpy_callee["_memcpy"]
    FUN_0114d480 -->|"call"| _memcpy_callee
    _memcmp_callee["_memcmp"]
    FUN_0114d480 -->|"call"| _memcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114d2c0` | `—` | `0x114d2c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0108a2d0` | `—` | `0x108a2d0` | `0x114d4a9` | No | No |  |
| `FUN_0108a350` | `—` | `0x108a350` | `0x114d4dd` | No | No |  |
| `(ram, 0x1557682, 4)` | `—` | `(ram, 0x1557682, 4)` | `0x114d54e` | Yes | No |  |
| `operator_new` | `—` | `0x115c14d` | `0x114d5a9` | No | No |  |
| `FUN_0114db30` | `—` | `0x114db30` | `0x114d5ef` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x114d616` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0x114d631` | No | No |  |
| `FUN_0114db30` | `—` | `0x114db30` | `0x114d677` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x114d69e` | No | No |  |
| `FUN_0108a3a0` | `—` | `0x108a3a0` | `0x114d6ca` | No | No |  |
| `(ram, 0x1557682, 4)` | `—` | `(ram, 0x1557682, 4)` | `0x114d747` | Yes | No |  |
| `FUN_0108a430` | `—` | `0x108a430` | `0x114d7b6` | No | No |  |
| `FUN_0108a480` | `—` | `0x108a480` | `0x114d7ed` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0x114d813` | No | No |  |
| `FUN_0114db30` | `—` | `0x114db30` | `0x114d859` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x114d880` | No | No |  |
| `_memcmp` | `—` | `0x115c5b0` | `0x114d8a0` | No | No |  |
| `FUN_0108a500` | `—` | `0x108a500` | `0x114d8d6` | No | No |  |
| `FUN_0114db30` | `—` | `0x114db30` | `0x114d926` | No | No |  |
| `FUN_0114db30` | `—` | `0x114db30` | `0x114d951` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x114d98f` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x114d9a5` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0x114d9c8` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0x114d9f5` | No | No |  |
| `FUN_0108a570` | `—` | `0x108a570` | `0x114da30` | No | No |  |
| `FUN_0108a540` | `—` | `0x108a540` | `0x114da62` | No | No |  |
| `FUN_0108a570` | `—` | `0x108a570` | `0x114da97` | No | No |  |
| `_free` | `—` | `0x115be08` | `0x114dab8` | No | Yes | _free |
| `_free` | `—` | `0x115be08` | `0x114dad3` | No | Yes | _free |
| `FUN_0108a310` | `—` | `0x108a310` | `0x114dafe` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x114db1a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114d3f1` | FUN_0114d2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
