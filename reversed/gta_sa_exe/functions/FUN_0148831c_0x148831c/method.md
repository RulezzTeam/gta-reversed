# Function: `FUN_0148831c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148831c` |
| **Signature** | `undefined FUN_0148831c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x148831c\n0x1488331"]
    BB1["Block 1\n0x1488333\n0x148834b"]
    BB2["Block 2\n0x1488350\n0x1488363"]
    BB3["Block 3\n0x1488365\n0x148837d"]
    BB4["Block 4\n0x1488382\n0x14883a6"]
    BB5["Block 5\n0x14883a8\n0x14883c0"]
    BB6["Block 6\n0x14883c5\n0x14883cf"]
    BB7["Block 7\n0x14883d2\n0x14883d8"]
    BB8["Block 8\n0x14883de\n0x14883ff"]
    BB9["Block 9\n0x148848d\n0x1488493"]
    BB10["Block 10\n0x14884c1\n0x14884e8"]
    BB11["Block 11\n0x1488495\n0x14884bf"]
    BB12["Block 12\n0x1488405\n0x148840b"]
    BB13["Block 13\n0x148843c\n0x1488466"]
    BB14["Block 14\n0x148840d\n0x148843a"]
    BB15["Block 15\n0x1488469\n0x148846d"]
    BB16["Block 16\n0x148846f\n0x14887c9"]
    BB17["Block 17\n0x14884eb\n0x14884f4"]
    BB18["Block 18\n0x14884f9\n0x14884fd"]
    BB19["Block 19\n0x1488503\n0x1488533"]
    BB20["Block 20\n0x1488541\n0x1488559"]
    BB21["Block 21\n0x148855b\n0x148856c"]
    BB22["Block 22\n0x1488590\n0x148859c"]
    BB23["Block 23\n0x148856e\n0x148858e"]
    BB24["Block 24\n0x14885a2\n0x14885ba"]
    BB25["Block 25\n0x1488535\n0x148853f"]
    BB26["Block 26\n0x14885c0\n0x14885cd"]
    BB27["Block 27\n0x14885d3\n0x148865d"]
    BB28["Block 28\n0x148865f\n0x14886a4"]
    BB29["Block 29\n0x14886a6\n0x14886ad"]
    BB30["Block 30\n0x14886af\n0x14886bc"]
    BB31["Block 31\n0x14886c1\n0x1488726"]
    BB32["Block 32\n0x1488728\n0x148876d"]
    BB33["Block 33\n0x148876f\n0x1488776"]
    BB34["Block 34\n0x1488778\n0x1488785"]
    BB35["Block 35\n0x148878a\n0x148879b"]
    BB36["Block 36\n0x14887a0\n0x14887a3"]
    BB37["Block 37\n0x14887a8\n0x14887ba"]
    BB38["Block 38\n0x14887c0\n0x14887c9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB38
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB38
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB38
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB7
    BB18 -->|"branch false"| BB37
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB25
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB36
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148831c | 0x1488331 | 0 | 2 |
| 1 | 0x1488333 | 0x148834b | 1 | 1 |
| 2 | 0x1488350 | 0x1488363 | 1 | 2 |
| 3 | 0x1488365 | 0x148837d | 1 | 1 |
| 4 | 0x1488382 | 0x14883a6 | 1 | 2 |
| 5 | 0x14883a8 | 0x14883c0 | 1 | 1 |
| 6 | 0x14883c5 | 0x14883cf | 1 | 1 |
| 7 | 0x14883d2 | 0x14883d8 | 2 | 2 |
| 8 | 0x14883de | 0x14883ff | 1 | 2 |
| 9 | 0x148848d | 0x1488493 | 1 | 2 |
| 10 | 0x14884c1 | 0x14884e8 | 1 | 1 |
| 11 | 0x1488495 | 0x14884bf | 1 | 1 |
| 12 | 0x1488405 | 0x148840b | 1 | 2 |
| 13 | 0x148843c | 0x1488466 | 1 | 1 |
| 14 | 0x148840d | 0x148843a | 1 | 1 |
| 15 | 0x1488469 | 0x148846d | 2 | 2 |
| 16 | 0x148846f | 0x14887c9 | 1 | 0 |
| 17 | 0x14884eb | 0x14884f4 | 3 | 1 |
| 18 | 0x14884f9 | 0x14884fd | 1 | 2 |
| 19 | 0x1488503 | 0x1488533 | 1 | 2 |
| 20 | 0x1488541 | 0x1488559 | 1 | 2 |
| 21 | 0x148855b | 0x148856c | 1 | 2 |
| 22 | 0x1488590 | 0x148859c | 2 | 1 |
| 23 | 0x148856e | 0x148858e | 1 | 1 |
| 24 | 0x14885a2 | 0x14885ba | 2 | 1 |
| 25 | 0x1488535 | 0x148853f | 1 | 1 |
| 26 | 0x14885c0 | 0x14885cd | 2 | 2 |
| 27 | 0x14885d3 | 0x148865d | 1 | 2 |
| 28 | 0x148865f | 0x14886a4 | 1 | 2 |
| 29 | 0x14886a6 | 0x14886ad | 1 | 2 |
| 30 | 0x14886af | 0x14886bc | 1 | 1 |
| 31 | 0x14886c1 | 0x1488726 | 4 | 2 |
| 32 | 0x1488728 | 0x148876d | 1 | 2 |
| 33 | 0x148876f | 0x1488776 | 1 | 2 |
| 34 | 0x1488778 | 0x1488785 | 1 | 1 |
| 35 | 0x148878a | 0x148879b | 4 | 1 |
| 36 | 0x14887a0 | 0x14887a3 | 2 | 1 |
| 37 | 0x14887a8 | 0x14887ba | 2 | 1 |
| 38 | 0x14887c0 | 0x14887c9 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_cc` | local | 50 |
| `bVar2` | local | 1 |
| `iStack_150` | local | 6 |
| `iStack_154` | local | 2 |
| `iStack_158` | local | 2 |
| `iStack_15c` | local | 2 |
| `iStack_160` | local | 2 |
| `iStack_174` | local | 47 |
| `iStack_18` | local | 55 |
| `iStack_38` | local | 45 |
| `iStack_c4` | local | 51 |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piStack_164` | local | 56 |
| `piStack_168` | local | 56 |
| `piStack_16c` | local | 56 |
| `piStack_170` | local | 56 |
| `piStack_1c` | local | 52 |
| `puStack_24` | local | 52 |
| `puVar1` | local | 1 |
| `puVar5` | local | 4 |
| `uStack_10` | local | 56 |
| `uStack_14` | local | 56 |
| `uStack_180` | local | 63 |
| `uStack_184` | local | 57 |
| `uStack_188` | local | 57 |
| `uStack_18c` | local | 53 |
| `uStack_190` | local | 53 |
| `uStack_2c` | local | 53 |
| `uStack_30` | local | 54 |
| `uStack_8` | local | 56 |
| `uStack_c` | local | 56 |
| `uVar4` | local | 4 |
| `uVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int * |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148a72c, 8) |
| call_arg | callee: (ram, 0x14887ec, 8) |
| call_arg | callee: (ram, 0x1487f2c, 8) |
| call_arg | callee: (ram, 0x14887ec, 8) |
| call_arg | callee: (ram, 0x1487abc, 8) |
| call_arg | callee: (ram, 0x100111b4, 4) |
| call_arg | callee: (ram, 0x14887ec, 8) |
| call_arg | callee: (ram, 0x14896ac, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x14896ac, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x14887ec, 8) |
| call_arg | callee: (ram, 0x14896ac, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x14896ac, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x100111bc, 4) |
| call_arg | callee: (ram, 0x1484f7c, 8) |
| call_arg | callee: (ram, 0x148971c, 8) |
| call_arg | callee: (ram, 0x10011048, 4) |
| call_arg | callee: (ram, 0x1484edc, 8) |
| call_arg | callee: (ram, 0x148896c, 8) |
| call_arg | callee: (ram, 0x14853cc, 8) |
| call_arg | callee: (ram, 0x10011084, 4) |
| call_arg | callee: (ram, 0x10011080, 4) |
| call_arg | callee: (ram, 0x10011080, 4) |
| call_arg | callee: (ram, 0x14887cc, 8) |
| call_arg | callee: (ram, 0x148971c, 8) |
| call_arg | callee: (ram, 0x14896ac, 8) |
| call_arg | callee: (ram, 0x1486f6c, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0148831c["FUN_0148831c"]
    FUN_014892dc_caller["FUN_014892dc"]
    FUN_014892dc_caller --> FUN_0148831c
    FUN_01488aac_caller["FUN_01488aac"]
    FUN_01488aac_caller --> FUN_0148831c
    FUN_014888bc_caller["FUN_014888bc"]
    FUN_014888bc_caller --> FUN_0148831c
    FUN_0148824c_caller["FUN_0148824c"]
    FUN_0148824c_caller --> FUN_0148831c
    FUN_0148a72c_callee["FUN_0148a72c"]
    FUN_0148831c -->|"call"| FUN_0148a72c_callee
    FUN_014887ec_callee["FUN_014887ec"]
    FUN_0148831c -->|"call"| FUN_014887ec_callee
    FID_conflict__AfxIsEqualGUID_callee["FID_conflict:_AfxIsEqualGUID"]
    FUN_0148831c -->|"call"| FID_conflict__AfxIsEqualGUID_callee
    FUN_014887ec_callee["FUN_014887ec"]
    FUN_0148831c -->|"call"| FUN_014887ec_callee
    allocator_char__callee["allocator<char>"]
    FUN_0148831c -->|"call"| allocator_char__callee
    None_callee[""]
    FUN_0148831c --->|"indirect"| None_callee
    FUN_014887ec_callee["FUN_014887ec"]
    FUN_0148831c -->|"call"| FUN_014887ec_callee
    FUN_014896ac_callee["FUN_014896ac"]
    FUN_0148831c -->|"call"| FUN_014896ac_callee
    None_callee[""]
    FUN_0148831c --->|"indirect"| None_callee
    FUN_014896ac_callee["FUN_014896ac"]
    FUN_0148831c -->|"call"| FUN_014896ac_callee
    None_callee[""]
    FUN_0148831c --->|"indirect"| None_callee
    FUN_014887ec_callee["FUN_014887ec"]
    FUN_0148831c -->|"call"| FUN_014887ec_callee
    FUN_014896ac_callee["FUN_014896ac"]
    FUN_0148831c -->|"call"| FUN_014896ac_callee
    None_callee[""]
    FUN_0148831c --->|"indirect"| None_callee
    FUN_014896ac_callee["FUN_014896ac"]
    FUN_0148831c -->|"call"| FUN_014896ac_callee
    None_callee[""]
    FUN_0148831c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148831c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014892dc` | `—` | `0x14892dc` |
| `FUN_01488aac` | `—` | `0x1488aac` |
| `FUN_014888bc` | `—` | `0x14888bc` |
| `FUN_0148824c` | `—` | `0x148824c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148a72c` | `—` | `0x148a72c` | `0x1488328` | No | No |  |
| `FUN_014887ec` | `—` | `0x14887ec` | `0x1488340` | No | No |  |
| `FID_conflict:_AfxIsEqualGUID` | `—` | `0x1487f2c` | `0x1488359` | No | No |  |
| `FUN_014887ec` | `—` | `0x14887ec` | `0x1488372` | No | No |  |
| `allocator<char>` | `std::allocator<char>` | `0x1487abc` | `0x1488385` | No | No |  |
| `(ram, 0x100111b4, 4)` | `—` | `(ram, 0x100111b4, 4)` | `0x1488399` | Yes | No |  |
| `FUN_014887ec` | `—` | `0x14887ec` | `0x14883b5` | No | No |  |
| `FUN_014896ac` | `—` | `0x14896ac` | `0x1488410` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1488434` | Yes | No |  |
| `FUN_014896ac` | `—` | `0x14896ac` | `0x148843f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1488463` | Yes | No |  |
| `FUN_014887ec` | `—` | `0x14887ec` | `0x148847b` | No | No |  |
| `FUN_014896ac` | `—` | `0x14896ac` | `0x1488498` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14884bc` | Yes | No |  |
| `FUN_014896ac` | `—` | `0x14896ac` | `0x14884c4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14884e8` | Yes | No |  |
| `(ram, 0x100111bc, 4)` | `—` | `(ram, 0x100111bc, 4)` | `0x1488510` | Yes | No |  |
| `FUN_01484f7c` | `—` | `0x1484f7c` | `0x1488516` | No | No |  |
| `FUN_0148971c` | `—` | `0x148971c` | `0x1488521` | No | No |  |
| `(ram, 0x10011048, 4)` | `—` | `(ram, 0x10011048, 4)` | `0x1488545` | Yes | No |  |
| `_AtlVerifyStackAvailable` | `ATL::_ATL_SAFE_ALLOCA_IMPL` | `0x1484edc` | `0x148855f` | No | No |  |
| `Allocate` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x148896c` | `0x1488597` | No | No |  |
| `FUN_014853cc` | `—` | `0x14853cc` | `0x14885b5` | No | No |  |
| `(ram, 0x10011084, 4)` | `—` | `(ram, 0x10011084, 4)` | `0x14885df` | Yes | No |  |
| `(ram, 0x10011080, 4)` | `—` | `(ram, 0x10011080, 4)` | `0x14885f0` | Yes | No |  |
| `(ram, 0x10011080, 4)` | `—` | `(ram, 0x10011080, 4)` | `0x1488602` | Yes | No |  |
| `FUN_014887cc` | `—` | `0x14887cc` | `0x1488613` | No | No |  |
| `FUN_0148971c` | `—` | `0x148971c` | `0x148861e` | No | No |  |
| `FUN_014896ac` | `—` | `0x14896ac` | `0x148863f` | No | No |  |
| `FUN_01486f6c` | `—` | `0x1486f6c` | `0x148864b` | No | No |  |
| `FUN_014896ac` | `—` | `0x14896ac` | `0x1488680` | No | No |  |
| `(ram, 0x1001101c, 4)` | `—` | `(ram, 0x1001101c, 4)` | `0x1488686` | Yes | No |  |
| `Close` | `ATL::CRegKey` | `0x1486ebc` | `0x1488698` | No | No |  |
| `FUN_01486e7c` | `—` | `0x1486e7c` | `0x14886bc` | No | No |  |
| `(ram, 0x10011084, 4)` | `—` | `(ram, 0x10011084, 4)` | `0x14886cd` | Yes | No |  |
| `(ram, 0x10011080, 4)` | `—` | `(ram, 0x10011080, 4)` | `0x14886de` | Yes | No |  |
| `(ram, 0x10011080, 4)` | `—` | `(ram, 0x10011080, 4)` | `0x14886f0` | Yes | No |  |
| `FUN_014896ac` | `—` | `0x14896ac` | `0x1488708` | No | No |  |
| `FUN_01486f6c` | `—` | `0x1486f6c` | `0x1488714` | No | No |  |
| `FUN_014896ac` | `—` | `0x14896ac` | `0x1488749` | No | No |  |
| `(ram, 0x1001101c, 4)` | `—` | `(ram, 0x1001101c, 4)` | `0x148874f` | Yes | No |  |
| `Close` | `ATL::CRegKey` | `0x1486ebc` | `0x1488761` | No | No |  |
| `FUN_01486e7c` | `—` | `0x1486e7c` | `0x1488785` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x1488790` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x148879b` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x14887a3` | No | No |  |
| `FUN_014887ec` | `—` | `0x14887ec` | `0x14887b5` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14882be` | FUN_0148824c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488b38` | FUN_01488aac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148891b` | FUN_014888bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1489355` | FUN_014892dc | — | UNCONDITIONAL_CALL | Yes | Yes |
