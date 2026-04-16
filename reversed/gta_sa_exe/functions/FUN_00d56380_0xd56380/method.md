# Function: `FUN_00d56380`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd56380` |
| **Signature** | `undefined FUN_00d56380(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0xd56380\n0xd563cb"]
    BB1["Block 1\n0xd563d1\n0xd563ff"]
    BB2["Block 2\n0xd56405\n0xd5640f"]
    BB3["Block 3\n0xd56420\n0xd56427"]
    BB4["Block 4\n0xd56429\n0xd5643a"]
    BB5["Block 5\n0xd5644b\n0xd56452"]
    BB6["Block 6\n0xd5643c\n0xd56481"]
    BB7["Block 7\n0xd56411\n0xd5649e"]
    BB8["Block 8\n0xd564a3\n0xd564b5"]
    BB9["Block 9\n0xd564b7\n0xd564da"]
    BB10["Block 10\n0xd564dc\n0xd56518"]
    BB11["Block 11\n0xd5651a\n0xd5652f"]
    BB12["Block 12\n0xd56532\n0xd56544"]
    BB13["Block 13\n0xd56546\n0xd56569"]
    BB14["Block 14\n0xd5656b\n0xd565a7"]
    BB15["Block 15\n0xd565a9\n0xd565be"]
    BB16["Block 16\n0xd565c1\n0xd565fa"]
    BB17["Block 17\n0xd565fc\n0xd565fc"]
    BB18["Block 18\n0xd56600\n0xd56616"]
    BB19["Block 19\n0xd56627\n0xd5662e"]
    BB20["Block 20\n0xd56630\n0xd56641"]
    BB21["Block 21\n0xd56652\n0xd56659"]
    BB22["Block 22\n0xd56643\n0xd56688"]
    BB23["Block 23\n0xd56618\n0xd566a5"]
    BB24["Block 24\n0xd566aa\n0xd566e6"]
    BB25["Block 25\n0xd566ec\n0xd5671d"]
    BB26["Block 26\n0xd56723\n0xd5672d"]
    BB27["Block 27\n0xd5672f\n0xd56752"]
    BB28["Block 28\n0xd56754\n0xd56790"]
    BB29["Block 29\n0xd56792\n0xd567a7"]
    BB30["Block 30\n0xd567aa\n0xd567cc"]
    BB31["Block 31\n0xd567ce\n0xd567ce"]
    BB32["Block 32\n0xd567d2\n0xd567e0"]
    BB33["Block 33\n0xd567e2\n0xd567e8"]
    BB34["Block 34\n0xd567ea\n0xd56800"]
    BB35["Block 35\n0xd56806\n0xd56814"]
    BB36["Block 36\n0xd56816\n0xd5681c"]
    BB37["Block 37\n0xd5681e\n0xd56823"]
    BB38["Block 38\n0xd56828\n0xd569a3"]
    BB39["Block 39\n0xd569a5\n0xd569ce"]
    BB40["Block 40\n0xd569d4\n0xd56a19"]
    BB41["Block 41\n0xd56a22\n0xd56a58"]
    BB42["Block 42\n0xd56a1b\n0xd56a20"]
    BB43["Block 43\n0xd56a5d\n0xd56a60"]
    BB0 -->|"branch false"| BB35
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"fallthrough"| BB3
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB21
    BB23 -->|"fallthrough"| BB19
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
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
    BB37 -->|"fallthrough"| BB43
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd56380 | 0xd563cb | 0 | 2 |
| 1 | 0xd563d1 | 0xd563ff | 1 | 2 |
| 2 | 0xd56405 | 0xd5640f | 1 | 1 |
| 3 | 0xd56420 | 0xd56427 | 2 | 2 |
| 4 | 0xd56429 | 0xd5643a | 1 | 1 |
| 5 | 0xd5644b | 0xd56452 | 2 | 2 |
| 6 | 0xd5643c | 0xd56481 | 1 | 1 |
| 7 | 0xd56411 | 0xd5649e | 1 | 1 |
| 8 | 0xd564a3 | 0xd564b5 | 1 | 2 |
| 9 | 0xd564b7 | 0xd564da | 1 | 2 |
| 10 | 0xd564dc | 0xd56518 | 1 | 2 |
| 11 | 0xd5651a | 0xd5652f | 1 | 1 |
| 12 | 0xd56532 | 0xd56544 | 4 | 2 |
| 13 | 0xd56546 | 0xd56569 | 1 | 2 |
| 14 | 0xd5656b | 0xd565a7 | 1 | 2 |
| 15 | 0xd565a9 | 0xd565be | 1 | 1 |
| 16 | 0xd565c1 | 0xd565fa | 4 | 2 |
| 17 | 0xd565fc | 0xd565fc | 1 | 1 |
| 18 | 0xd56600 | 0xd56616 | 3 | 1 |
| 19 | 0xd56627 | 0xd5662e | 2 | 2 |
| 20 | 0xd56630 | 0xd56641 | 1 | 1 |
| 21 | 0xd56652 | 0xd56659 | 2 | 2 |
| 22 | 0xd56643 | 0xd56688 | 1 | 1 |
| 23 | 0xd56618 | 0xd566a5 | 1 | 1 |
| 24 | 0xd566aa | 0xd566e6 | 1 | 2 |
| 25 | 0xd566ec | 0xd5671d | 1 | 2 |
| 26 | 0xd56723 | 0xd5672d | 1 | 2 |
| 27 | 0xd5672f | 0xd56752 | 1 | 2 |
| 28 | 0xd56754 | 0xd56790 | 1 | 2 |
| 29 | 0xd56792 | 0xd567a7 | 1 | 1 |
| 30 | 0xd567aa | 0xd567cc | 4 | 2 |
| 31 | 0xd567ce | 0xd567ce | 1 | 1 |
| 32 | 0xd567d2 | 0xd567e0 | 4 | 2 |
| 33 | 0xd567e2 | 0xd567e8 | 1 | 2 |
| 34 | 0xd567ea | 0xd56800 | 1 | 1 |
| 35 | 0xd56806 | 0xd56814 | 4 | 2 |
| 36 | 0xd56816 | 0xd5681c | 1 | 2 |
| 37 | 0xd5681e | 0xd56823 | 2 | 1 |
| 38 | 0xd56828 | 0xd569a3 | 1 | 2 |
| 39 | 0xd569a5 | 0xd569ce | 1 | 1 |
| 40 | 0xd569d4 | 0xd56a19 | 2 | 2 |
| 41 | 0xd56a22 | 0xd56a58 | 1 | 1 |
| 42 | 0xd56a1b | 0xd56a20 | 1 | 1 |
| 43 | 0xd56a5d | 0xd56a60 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_33c` | local | 6 |
| `auStack_36c` | local | 19 |
| `auStack_590` | local | 11 |
| `bStack_32d` | local | 45 |
| `bStack_359` | local | 45 |
| `cStack_b` | local | 46 |
| `cStack_c` | local | 47 |
| `iStack_31c` | local | 51 |
| `iStack_32c` | local | 45 |
| `iStack_334` | local | 45 |
| `iStack_348` | local | 43 |
| `iStack_354` | local | 43 |
| `iStack_358` | local | 31 |
| `iStack_360` | local | 45 |
| `iStack_480` | local | 43 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `puStack_328` | local | 43 |
| `pvStack_340` | local | 43 |
| `pvStack_34c` | local | 43 |
| `pvStack_478` | local | 43 |
| `pvStack_484` | local | 10 |
| `pvStack_594` | local | 9 |
| `uStack_318` | local | 27 |
| `uStack_324` | local | 43 |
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
| parameter | param_3 | int |
| parameter | param_4 | int |
| parameter | param_5 | int * |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x108a2d0, 8) |
| call_arg | callee: (ram, 0x108a350, 8) |
| call_arg | callee: (ram, 0x1557682, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x108a3a0, 8) |
| call_arg | callee: (ram, 0x1557682, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x108a430, 8) |
| call_arg | callee: (ram, 0x108a480, 8) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115c5b0, 8) |
| call_arg | callee: (ram, 0x108a500, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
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
    FUN_00d56380["FUN_00d56380"]
    FUN_0108a2d0_callee["FUN_0108a2d0"]
    FUN_00d56380 -->|"call"| FUN_0108a2d0_callee
    FUN_0108a350_callee["FUN_0108a350"]
    FUN_00d56380 -->|"call"| FUN_0108a350_callee
    None_callee[""]
    FUN_00d56380 --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_00d56380 -->|"call"| operator_new_callee
    None_callee[""]
    FUN_00d56380 --->|"indirect"| None_callee
    _memcpy_callee["_memcpy"]
    FUN_00d56380 -->|"call"| _memcpy_callee
    operator_new_callee["operator_new"]
    FUN_00d56380 -->|"call"| operator_new_callee
    None_callee[""]
    FUN_00d56380 --->|"indirect"| None_callee
    _memcpy_callee["_memcpy"]
    FUN_00d56380 -->|"call"| _memcpy_callee
    FUN_0108a3a0_callee["FUN_0108a3a0"]
    FUN_00d56380 -->|"call"| FUN_0108a3a0_callee
    None_callee[""]
    FUN_00d56380 --->|"indirect"| None_callee
    FUN_0108a430_callee["FUN_0108a430"]
    FUN_00d56380 -->|"call"| FUN_0108a430_callee
    FUN_0108a480_callee["FUN_0108a480"]
    FUN_00d56380 -->|"call"| FUN_0108a480_callee
    operator_new_callee["operator_new"]
    FUN_00d56380 -->|"call"| operator_new_callee
    None_callee[""]
    FUN_00d56380 --->|"indirect"| None_callee
    _memcpy_callee["_memcpy"]
    FUN_00d56380 -->|"call"| _memcpy_callee
    _memcmp_callee["_memcmp"]
    FUN_00d56380 -->|"call"| _memcmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0108a2d0` | `—` | `0x108a2d0` | `0xd563b6` | No | No |  |
| `FUN_0108a350` | `—` | `0x108a350` | `0xd563ea` | No | No |  |
| `(ram, 0x1557682, 4)` | `—` | `(ram, 0x1557682, 4)` | `0xd5645b` | Yes | No |  |
| `operator_new` | `—` | `0x115c14d` | `0xd564b9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xd56505` | Yes | No |  |
| `_memcpy` | `—` | `0x115b060` | `0xd5652a` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0xd56548` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xd56594` | Yes | No |  |
| `_memcpy` | `—` | `0x115b060` | `0xd565b9` | No | No |  |
| `FUN_0108a3a0` | `—` | `0x108a3a0` | `0xd565e5` | No | No |  |
| `(ram, 0x1557682, 4)` | `—` | `(ram, 0x1557682, 4)` | `0xd56662` | Yes | No |  |
| `FUN_0108a430` | `—` | `0x108a430` | `0xd566d1` | No | No |  |
| `FUN_0108a480` | `—` | `0x108a480` | `0xd56708` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0xd56731` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xd5677d` | Yes | No |  |
| `_memcpy` | `—` | `0x115b060` | `0xd567a2` | No | No |  |
| `_memcmp` | `—` | `0x115c5b0` | `0xd567c2` | No | No |  |
| `FUN_0108a500` | `—` | `0x108a500` | `0xd567f8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xd56851` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xd56880` | Yes | No |  |
| `_memset` | `—` | `0x115ae00` | `0xd568bc` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0xd568d2` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0xd568f5` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0xd56924` | No | No |  |
| `FUN_0108a570` | `—` | `0x108a570` | `0xd5695f` | No | No |  |
| `FUN_0108a540` | `—` | `0x108a540` | `0xd56991` | No | No |  |
| `FUN_0108a570` | `—` | `0x108a570` | `0xd569c6` | No | No |  |
| `_free` | `—` | `0x115be08` | `0xd569e7` | No | Yes | _free |
| `_free` | `—` | `0x115be08` | `0xd56a02` | No | Yes | _free |
| `FUN_0108a310` | `—` | `0x108a310` | `0xd56a30` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0xd56a4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xd56a76` | FUN_00d56a70 | — | DATA | No | Yes |
