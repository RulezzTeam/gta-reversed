# Function: `FUN_014870ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14870ac` |
| **Signature** | `undefined FUN_014870ac(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x14870ac\n0x1487108"]
    BB1["Block 1\n0x1487112\n0x1487127"]
    BB2["Block 2\n0x1487129\n0x1487139"]
    BB3["Block 3\n0x148713e\n0x1487162"]
    BB4["Block 4\n0x148716c\n0x148717d"]
    BB5["Block 5\n0x14871a7\n0x14871b1"]
    BB6["Block 6\n0x14871d5\n0x148722f"]
    BB7["Block 7\n0x1487372\n0x1487372"]
    BB8["Block 8\n0x1487235\n0x1487252"]
    BB9["Block 9\n0x148725c\n0x1487267"]
    BB10["Block 10\n0x148726d\n0x148728c"]
    BB11["Block 11\n0x148728e\n0x148729a"]
    BB12["Block 12\n0x14872c9\n0x14872ea"]
    BB13["Block 13\n0x14872ec\n0x1487318"]
    BB14["Block 14\n0x148731a\n0x1487332"]
    BB15["Block 15\n0x148729c\n0x14872c7"]
    BB16["Block 16\n0x1487338\n0x1487347"]
    BB17["Block 17\n0x148734c\n0x1487370"]
    BB18["Block 18\n0x1487379\n0x148738b"]
    BB19["Block 19\n0x148717f\n0x1487186"]
    BB20["Block 20\n0x1487390\n0x14873c0"]
    BB21["Block 21\n0x14873d1\n0x14873f5"]
    BB22["Block 22\n0x14873f7\n0x148740d"]
    BB23["Block 23\n0x1487439\n0x148744d"]
    BB24["Block 24\n0x148740f\n0x1487437"]
    BB25["Block 25\n0x1487453\n0x1487474"]
    BB26["Block 26\n0x14873c2\n0x14873cc"]
    BB27["Block 27\n0x148747a\n0x148748d"]
    BB28["Block 28\n0x148748f\n0x14876de"]
    BB29["Block 29\n0x14874b6\n0x14874f6"]
    BB30["Block 30\n0x148718c\n0x1487193"]
    BB31["Block 31\n0x14871b8\n0x14871d0"]
    BB32["Block 32\n0x1487195\n0x148719c"]
    BB33["Block 33\n0x14874fb\n0x1487517"]
    BB34["Block 34\n0x1487519\n0x14876de"]
    BB35["Block 35\n0x1487523\n0x1487578"]
    BB36["Block 36\n0x148757a\n0x14876de"]
    BB37["Block 37\n0x14875a1\n0x14875c8"]
    BB38["Block 38\n0x14875d9\n0x14875e5"]
    BB39["Block 39\n0x14875ca\n0x148764a"]
    BB40["Block 40\n0x148764f\n0x1487689"]
    BB41["Block 41\n0x148768e\n0x1487692"]
    BB42["Block 42\n0x14876a9\n0x14876bf"]
    BB43["Block 43\n0x14876c6\n0x14876c6"]
    BB44["Block 44\n0x1487694\n0x14876a7"]
    BB45["Block 45\n0x14876c8\n0x14876de"]
    BB0 -->|"branch false"| BB45
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB45
    BB3 -->|"branch false"| BB45
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB19
    BB5 -->|"branch false"| BB41
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB18
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB9
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB41
    BB19 -->|"branch false"| BB30
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB26
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"fallthrough"| BB41
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB41
    BB32 -->|"branch false"| BB41
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB38
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14870ac | 0x1487108 | 0 | 2 |
| 1 | 0x1487112 | 0x1487127 | 1 | 2 |
| 2 | 0x1487129 | 0x1487139 | 1 | 1 |
| 3 | 0x148713e | 0x1487162 | 1 | 2 |
| 4 | 0x148716c | 0x148717d | 1 | 2 |
| 5 | 0x14871a7 | 0x14871b1 | 1 | 2 |
| 6 | 0x14871d5 | 0x148722f | 1 | 2 |
| 7 | 0x1487372 | 0x1487372 | 1 | 1 |
| 8 | 0x1487235 | 0x1487252 | 1 | 1 |
| 9 | 0x148725c | 0x1487267 | 2 | 2 |
| 10 | 0x148726d | 0x148728c | 1 | 2 |
| 11 | 0x148728e | 0x148729a | 1 | 2 |
| 12 | 0x14872c9 | 0x14872ea | 2 | 2 |
| 13 | 0x14872ec | 0x1487318 | 1 | 1 |
| 14 | 0x148731a | 0x1487332 | 2 | 1 |
| 15 | 0x148729c | 0x14872c7 | 1 | 1 |
| 16 | 0x1487338 | 0x1487347 | 2 | 1 |
| 17 | 0x148734c | 0x1487370 | 1 | 1 |
| 18 | 0x1487379 | 0x148738b | 2 | 1 |
| 19 | 0x148717f | 0x1487186 | 1 | 2 |
| 20 | 0x1487390 | 0x14873c0 | 1 | 2 |
| 21 | 0x14873d1 | 0x14873f5 | 1 | 2 |
| 22 | 0x14873f7 | 0x148740d | 1 | 2 |
| 23 | 0x1487439 | 0x148744d | 2 | 1 |
| 24 | 0x148740f | 0x1487437 | 1 | 1 |
| 25 | 0x1487453 | 0x1487474 | 2 | 1 |
| 26 | 0x14873c2 | 0x14873cc | 1 | 1 |
| 27 | 0x148747a | 0x148748d | 2 | 2 |
| 28 | 0x148748f | 0x14876de | 1 | 0 |
| 29 | 0x14874b6 | 0x14874f6 | 1 | 1 |
| 30 | 0x148718c | 0x1487193 | 1 | 2 |
| 31 | 0x14871b8 | 0x14871d0 | 1 | 1 |
| 32 | 0x1487195 | 0x148719c | 1 | 2 |
| 33 | 0x14874fb | 0x1487517 | 1 | 2 |
| 34 | 0x1487519 | 0x14876de | 1 | 0 |
| 35 | 0x1487523 | 0x1487578 | 1 | 2 |
| 36 | 0x148757a | 0x14876de | 1 | 0 |
| 37 | 0x14875a1 | 0x14875c8 | 1 | 1 |
| 38 | 0x14875d9 | 0x14875e5 | 2 | 2 |
| 39 | 0x14875ca | 0x148764a | 1 | 1 |
| 40 | 0x148764f | 0x1487689 | 1 | 1 |
| 41 | 0x148768e | 0x1487692 | 6 | 2 |
| 42 | 0x14876a9 | 0x14876bf | 1 | 2 |
| 43 | 0x14876c6 | 0x14876c6 | 1 | 1 |
| 44 | 0x1487694 | 0x14876a7 | 1 | 1 |
| 45 | 0x14876c8 | 0x14876de | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dst` | local | 1 |
| `_Size` | local | 2 |
| `auStack_20` | local | 51 |
| `bVar1` | local | 1 |
| `iStack_1130` | local | 51 |
| `iStack_1148` | local | 41 |
| `iStack_1150` | local | 50 |
| `iStack_1270` | local | 3 |
| `iStack_1284` | local | 3 |
| `iStack_24` | local | 56 |
| `iVar2` | local | 7 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pbVar5` | local | 1 |
| `pcStack_1134` | local | 52 |
| `pcStack_1138` | local | 52 |
| `pcStack_113c` | local | 49 |
| `pcStack_1144` | local | 48 |
| `pvStack_10` | local | 52 |
| `sVar4` | local | 1 |
| `uStack_114c` | local | 49 |
| `uStack_1158` | local | 15 |
| `uStack_18` | local | 52 |
| `uStack_1c` | local | 56 |
| `uStack_8` | local | 60 |
| `uStack_c` | local | 51 |
| `uVar3` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1485dfc, 8) |
| call_arg | callee: (ram, 0x14877bc, 8) |
| call_arg | callee: (ram, 0x1485cec, 8) |
| call_arg | callee: (ram, 0x1485d5c, 8) |
| call_arg | callee: (ram, 0x1485dfc, 8) |
| call_arg | callee: (ram, 0x148771c, 8) |
| call_arg | callee: (ram, 0x1001103c, 4) |
| call_arg | callee: (ram, 0x148971c, 8) |
| call_arg | callee: (ram, 0x14896fc, 8) |
| call_arg | callee: (ram, 0x14896ac, 8) |
| call_arg | callee: (ram, 0x14896ac, 8) |
| call_arg | callee: (ram, 0x1001119c, 4) |
| global_write | addr: (stack, 0xffffffffffffeecc, 4) |
| call_arg | callee: (ram, 0x1001119c, 4) |
| global_write | addr: (stack, 0xffffffffffffeecc, 4) |
| call_arg | callee: (ram, 0x10011070, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (stack, 0xffffffffffffeecc, 4) |
| call_arg | callee: (ram, 0x14896ac, 8) |
| call_arg | callee: (ram, 0x148775c, 8) |
| call_arg | callee: (ram, 0x14896dc, 8) |
| call_arg | callee: (ram, 0x1484f7c, 8) |
| call_arg | callee: (ram, 0x148971c, 8) |
| call_arg | callee: (ram, 0x1001103c, 4) |
| call_arg | callee: (ram, 0x1484edc, 8) |
| call_arg | callee: (ram, 0x148896c, 8) |
| call_arg | callee: (ram, 0x1484f8c, 8) |
| call_arg | callee: (ram, 0x14889dc, 8) |
| call_arg | callee: (ram, 0x10011170, 4) |
| call_arg | callee: (ram, 0x14876ec, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_014870ac["FUN_014870ac"]
    FUN_014865ac_caller["FUN_014865ac"]
    FUN_014865ac_caller --> FUN_014870ac
    FUN_01485dfc_callee["FUN_01485dfc"]
    FUN_014870ac -->|"call"| FUN_01485dfc_callee
    FUN_014877bc_callee["FUN_014877bc"]
    FUN_014870ac -->|"call"| FUN_014877bc_callee
    FUN_01485cec_callee["FUN_01485cec"]
    FUN_014870ac -->|"call"| FUN_01485cec_callee
    FUN_01485d5c_callee["FUN_01485d5c"]
    FUN_014870ac -->|"call"| FUN_01485d5c_callee
    FUN_01485dfc_callee["FUN_01485dfc"]
    FUN_014870ac -->|"call"| FUN_01485dfc_callee
    FUN_0148771c_callee["FUN_0148771c"]
    FUN_014870ac -->|"call"| FUN_0148771c_callee
    None_callee[""]
    FUN_014870ac --->|"indirect"| None_callee
    FUN_0148971c_callee["FUN_0148971c"]
    FUN_014870ac -->|"call"| FUN_0148971c_callee
    FUN_014896fc_callee["FUN_014896fc"]
    FUN_014870ac -->|"call"| FUN_014896fc_callee
    FUN_014896ac_callee["FUN_014896ac"]
    FUN_014870ac -->|"call"| FUN_014896ac_callee
    FUN_014896ac_callee["FUN_014896ac"]
    FUN_014870ac -->|"call"| FUN_014896ac_callee
    None_callee[""]
    FUN_014870ac --->|"indirect"| None_callee
    None_callee[""]
    FUN_014870ac --->|"indirect"| None_callee
    None_callee[""]
    FUN_014870ac --->|"indirect"| None_callee
    FUN_014896ac_callee["FUN_014896ac"]
    FUN_014870ac -->|"call"| FUN_014896ac_callee
    FUN_0148775c_callee["FUN_0148775c"]
    FUN_014870ac -->|"call"| FUN_0148775c_callee
    _CTempBuffer___callee["~CTempBuffer<>"]
    FUN_014870ac -->|"call"| _CTempBuffer___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014865ac` | `—` | `0x14865ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01485dfc` | `—` | `0x1485dfc` | `0x14870fc` | No | No |  |
| `FUN_014877bc` | `—` | `0x14877bc` | `0x148711d` | No | No |  |
| `FUN_01485cec` | `—` | `0x1485cec` | `0x1487134` | No | No |  |
| `FUN_01485d5c` | `—` | `0x1485d5c` | `0x1487144` | No | No |  |
| `FUN_01485dfc` | `—` | `0x1485dfc` | `0x1487156` | No | No |  |
| `FUN_0148771c` | `—` | `0x148771c` | `0x14871c8` | No | No |  |
| `(ram, 0x1001103c, 4)` | `—` | `(ram, 0x1001103c, 4)` | `0x14871dc` | Yes | No |  |
| `FUN_0148971c` | `—` | `0x148971c` | `0x14871f1` | No | No |  |
| `FUN_014896fc` | `—` | `0x14896fc` | `0x148720e` | No | No |  |
| `FUN_014896ac` | `—` | `0x14896ac` | `0x1487228` | No | No |  |
| `FUN_014896ac` | `—` | `0x14896ac` | `0x148723b` | No | No |  |
| `(ram, 0x1001119c, 4)` | `—` | `(ram, 0x1001119c, 4)` | `0x1487274` | Yes | No |  |
| `(ram, 0x1001119c, 4)` | `—` | `(ram, 0x1001119c, 4)` | `0x14872bb` | Yes | No |  |
| `(ram, 0x10011070, 4)` | `—` | `(ram, 0x10011070, 4)` | `0x14872e2` | Yes | No |  |
| `FUN_014896ac` | `—` | `0x14896ac` | `0x148735b` | No | No |  |
| `FUN_0148775c` | `—` | `0x148775c` | `0x1487368` | No | No |  |
| `~CTempBuffer<>` | `—` | `0x14896dc` | `0x1487386` | No | No |  |
| `FUN_01484f7c` | `—` | `0x1484f7c` | `0x1487390` | No | No |  |
| `FUN_0148971c` | `—` | `0x148971c` | `0x14873a1` | No | No |  |
| `(ram, 0x1001103c, 4)` | `—` | `(ram, 0x1001103c, 4)` | `0x14873d8` | Yes | No |  |
| `_AtlVerifyStackAvailable` | `ATL::_ATL_SAFE_ALLOCA_IMPL` | `0x1484edc` | `0x1487400` | No | No |  |
| `Allocate` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x148896c` | `0x1487448` | No | No |  |
| `FUN_01484f8c` | `—` | `0x1484f8c` | `0x148746f` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x14874a6` | No | No |  |
| `(ram, 0x10011170, 4)` | `—` | `(ram, 0x10011170, 4)` | `0x14874c8` | Yes | No |  |
| `FUN_014876ec` | `—` | `0x14876ec` | `0x14874dc` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x14874f1` | No | No |  |
| `(ram, 0x1001103c, 4)` | `—` | `(ram, 0x1001103c, 4)` | `0x1487502` | Yes | No |  |
| `FUN_0148971c` | `—` | `0x148971c` | `0x148753a` | No | No |  |
| `FUN_014896fc` | `—` | `0x14896fc` | `0x1487557` | No | No |  |
| `FUN_014896ac` | `—` | `0x14896ac` | `0x1487571` | No | No |  |
| `~CTempBuffer<>` | `—` | `0x14896dc` | `0x1487591` | No | No |  |
| `FUN_014896ac` | `—` | `0x14896ac` | `0x14875b0` | No | No |  |
| `_memset` | `—` | `0x148e8ac` | `0x14875b6` | No | No |  |
| `FUN_014896ac` | `—` | `0x14896ac` | `0x14875fa` | No | No |  |
| `FUN_0148787c` | `—` | `0x148787c` | `0x1487628` | No | No |  |
| `FUN_014896ac` | `—` | `0x14896ac` | `0x148765c` | No | No |  |
| `FUN_014896ac` | `—` | `0x14896ac` | `0x148766d` | No | No |  |
| `(ram, 0x10011018, 4)` | `—` | `(ram, 0x10011018, 4)` | `0x1487673` | Yes | No |  |
| `~CTempBuffer<>` | `—` | `0x14896dc` | `0x1487689` | No | No |  |
| `_HRESULT_FROM_WIN32` | `—` | `0x1486dcc` | `0x148769f` | No | No |  |
| `FUN_01485dfc` | `—` | `0x1485dfc` | `0x14876b3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14868d3` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486b10` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
