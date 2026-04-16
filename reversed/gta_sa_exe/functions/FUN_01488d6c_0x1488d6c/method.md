# Function: `FUN_01488d6c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1488d6c` |
| **Signature** | `undefined FUN_01488d6c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x1488d6c\n0x1488d79"]
    BB1["Block 1\n0x1488d7b\n0x1488d7f"]
    BB2["Block 2\n0x1488d81\n0x148925c"]
    BB3["Block 3\n0x1488d8b\n0x1488dd3"]
    BB4["Block 4\n0x1488dd5\n0x148925c"]
    BB5["Block 5\n0x1488df6\n0x1488e00"]
    BB6["Block 6\n0x1488e02\n0x148925c"]
    BB7["Block 7\n0x1488e22\n0x1488e43"]
    BB8["Block 8\n0x1488e49\n0x1488e53"]
    BB9["Block 9\n0x1488e64\n0x1488e82"]
    BB10["Block 10\n0x1488e84\n0x1488e98"]
    BB11["Block 11\n0x1488ebf\n0x1488ed1"]
    BB12["Block 12\n0x1488e9a\n0x1488ebd"]
    BB13["Block 13\n0x1488ed7\n0x1488ef2"]
    BB14["Block 14\n0x1488e55\n0x1488e5f"]
    BB15["Block 15\n0x1488ef8\n0x1488f0b"]
    BB16["Block 16\n0x1488f0d\n0x148925c"]
    BB17["Block 17\n0x1488f2d\n0x1488f51"]
    BB18["Block 18\n0x1488f53\n0x148925c"]
    BB19["Block 19\n0x1488f73\n0x1488f88"]
    BB20["Block 20\n0x1488f8e\n0x1488f9b"]
    BB21["Block 21\n0x1488fac\n0x1488fcc"]
    BB22["Block 22\n0x1488fce\n0x1488fe4"]
    BB23["Block 23\n0x148900d\n0x1489021"]
    BB24["Block 24\n0x1488fe6\n0x148900b"]
    BB25["Block 25\n0x1489027\n0x1489042"]
    BB26["Block 26\n0x1488f9d\n0x1488fa7"]
    BB27["Block 27\n0x1489048\n0x148905b"]
    BB28["Block 28\n0x148905d\n0x148925c"]
    BB29["Block 29\n0x148907d\n0x148909b"]
    BB30["Block 30\n0x14890a1\n0x14890cf"]
    BB31["Block 31\n0x14890d1\n0x148925c"]
    BB32["Block 32\n0x14890f1\n0x1489112"]
    BB33["Block 33\n0x1489123\n0x1489144"]
    BB34["Block 34\n0x1489146\n0x148915c"]
    BB35["Block 35\n0x1489185\n0x1489199"]
    BB36["Block 36\n0x148915e\n0x1489183"]
    BB37["Block 37\n0x148919f\n0x14891ba"]
    BB38["Block 38\n0x1489114\n0x148911e"]
    BB39["Block 39\n0x14891c0\n0x14891d3"]
    BB40["Block 40\n0x14891d5\n0x148925c"]
    BB41["Block 41\n0x14891f2\n0x1489203"]
    BB42["Block 42\n0x1489209\n0x1489210"]
    BB43["Block 43\n0x1489212\n0x148922a"]
    BB44["Block 44\n0x148922c\n0x148922c"]
    BB45["Block 45\n0x1489236\n0x148925c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB20
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB26
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB42
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB38
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1488d6c | 0x1488d79 | 0 | 2 |
| 1 | 0x1488d7b | 0x1488d7f | 1 | 2 |
| 2 | 0x1488d81 | 0x148925c | 2 | 0 |
| 3 | 0x1488d8b | 0x1488dd3 | 1 | 2 |
| 4 | 0x1488dd5 | 0x148925c | 1 | 0 |
| 5 | 0x1488df6 | 0x1488e00 | 1 | 2 |
| 6 | 0x1488e02 | 0x148925c | 1 | 0 |
| 7 | 0x1488e22 | 0x1488e43 | 1 | 2 |
| 8 | 0x1488e49 | 0x1488e53 | 1 | 2 |
| 9 | 0x1488e64 | 0x1488e82 | 1 | 2 |
| 10 | 0x1488e84 | 0x1488e98 | 1 | 2 |
| 11 | 0x1488ebf | 0x1488ed1 | 2 | 1 |
| 12 | 0x1488e9a | 0x1488ebd | 1 | 1 |
| 13 | 0x1488ed7 | 0x1488ef2 | 2 | 1 |
| 14 | 0x1488e55 | 0x1488e5f | 1 | 1 |
| 15 | 0x1488ef8 | 0x1488f0b | 2 | 2 |
| 16 | 0x1488f0d | 0x148925c | 1 | 0 |
| 17 | 0x1488f2d | 0x1488f51 | 1 | 2 |
| 18 | 0x1488f53 | 0x148925c | 1 | 0 |
| 19 | 0x1488f73 | 0x1488f88 | 1 | 1 |
| 20 | 0x1488f8e | 0x1488f9b | 2 | 2 |
| 21 | 0x1488fac | 0x1488fcc | 1 | 2 |
| 22 | 0x1488fce | 0x1488fe4 | 1 | 2 |
| 23 | 0x148900d | 0x1489021 | 2 | 1 |
| 24 | 0x1488fe6 | 0x148900b | 1 | 1 |
| 25 | 0x1489027 | 0x1489042 | 2 | 1 |
| 26 | 0x1488f9d | 0x1488fa7 | 1 | 1 |
| 27 | 0x1489048 | 0x148905b | 2 | 2 |
| 28 | 0x148905d | 0x148925c | 1 | 0 |
| 29 | 0x148907d | 0x148909b | 1 | 2 |
| 30 | 0x14890a1 | 0x14890cf | 1 | 2 |
| 31 | 0x14890d1 | 0x148925c | 1 | 0 |
| 32 | 0x14890f1 | 0x1489112 | 1 | 2 |
| 33 | 0x1489123 | 0x1489144 | 1 | 2 |
| 34 | 0x1489146 | 0x148915c | 1 | 2 |
| 35 | 0x1489185 | 0x1489199 | 2 | 1 |
| 36 | 0x148915e | 0x1489183 | 1 | 1 |
| 37 | 0x148919f | 0x14891ba | 2 | 1 |
| 38 | 0x1489114 | 0x148911e | 1 | 1 |
| 39 | 0x14891c0 | 0x14891d3 | 2 | 2 |
| 40 | 0x14891d5 | 0x148925c | 1 | 0 |
| 41 | 0x14891f2 | 0x1489203 | 1 | 1 |
| 42 | 0x1489209 | 0x1489210 | 2 | 2 |
| 43 | 0x1489212 | 0x148922a | 1 | 2 |
| 44 | 0x148922c | 0x148922c | 1 | 1 |
| 45 | 0x1489236 | 0x148925c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `iStack_130` | local | 41 |
| `iStack_138` | local | 18 |
| `iStack_13c` | local | 18 |
| `iStack_140` | local | 33 |
| `iStack_154` | local | 2 |
| `iStack_158` | local | 2 |
| `iStack_15c` | local | 2 |
| `iStack_160` | local | 2 |
| `iStack_164` | local | 2 |
| `iStack_168` | local | 2 |
| `iStack_16c` | local | 2 |
| `iStack_17c` | local | 20 |
| `iStack_188` | local | 32 |
| `iVar2` | local | 4 |
| `lStack_150` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puStack_134` | local | 39 |
| `puStack_198` | local | 42 |
| `puStack_1a0` | local | 46 |
| `puStack_1ac` | local | 41 |
| `puStack_1b0` | local | 40 |
| `puStack_8` | local | 42 |
| `puStack_c` | local | 26 |
| `uStack_10` | local | 43 |
| `uStack_128` | local | 43 |
| `uStack_144` | local | 35 |
| `uStack_148` | local | 39 |
| `uStack_14c` | local | 39 |
| `uStack_170` | local | 37 |
| `uStack_194` | local | 46 |
| `uStack_19c` | local | 42 |
| `uStack_1a8` | local | 49 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined1 * |
| parameter | param_3 | int * |
| parameter | param_4 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x1484f7c, 8) |
| call_arg | callee: (ram, 0x148971c, 8) |
| call_arg | callee: (ram, 0x10011040, 4) |
| call_arg | callee: (ram, 0x148503c, 8) |
| call_arg | callee: (ram, 0x14889dc, 8) |
| call_arg | callee: (ram, 0x14889dc, 8) |
| call_arg | callee: (ram, 0x10011194, 4) |
| call_arg | callee: (ram, 0x10011048, 4) |
| call_arg | callee: (ram, 0x1484edc, 8) |
| call_arg | callee: (ram, 0x148896c, 8) |
| call_arg | callee: (ram, 0x14853cc, 8) |
| call_arg | callee: (ram, 0x14889dc, 8) |
| call_arg | callee: (ram, 0x1001103c, 4) |
| call_arg | callee: (ram, 0x14889dc, 8) |
| call_arg | callee: (ram, 0x10011084, 4) |
| call_arg | callee: (ram, 0x1001103c, 4) |
| call_arg | callee: (ram, 0x1484edc, 8) |
| call_arg | callee: (ram, 0x148896c, 8) |
| call_arg | callee: (ram, 0x1484f8c, 8) |
| call_arg | callee: (ram, 0x14889dc, 8) |
| call_arg | callee: (ram, 0x10011178, 4) |
| call_arg | callee: (ram, 0x14889dc, 8) |
| call_arg | callee: (ram, 0x10011084, 4) |
| call_arg | callee: (ram, 0x1001103c, 4) |
| call_arg | callee: (ram, 0x1484edc, 8) |
| call_arg | callee: (ram, 0x148896c, 8) |
| call_arg | callee: (ram, 0x1484f8c, 8) |
| call_arg | callee: (ram, 0x14889dc, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_01488d6c["FUN_01488d6c"]
    FUN_014893ac_caller["FUN_014893ac"]
    FUN_014893ac_caller --> FUN_01488d6c
    FUN_01488b7c_caller["FUN_01488b7c"]
    FUN_01488b7c_caller --> FUN_01488d6c
    FUN_01484f7c_callee["FUN_01484f7c"]
    FUN_01488d6c -->|"call"| FUN_01484f7c_callee
    FUN_0148971c_callee["FUN_0148971c"]
    FUN_01488d6c -->|"call"| FUN_0148971c_callee
    None_callee[""]
    FUN_01488d6c --->|"indirect"| None_callee
    AtlHresultFromLastError_callee["AtlHresultFromLastError"]
    FUN_01488d6c -->|"call"| AtlHresultFromLastError_callee
    _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee["~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>"]
    FUN_01488d6c -->|"call"| _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee
    _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee["~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>"]
    FUN_01488d6c -->|"call"| _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee
    None_callee[""]
    FUN_01488d6c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01488d6c --->|"indirect"| None_callee
    _AtlVerifyStackAvailable_callee["_AtlVerifyStackAvailable"]
    FUN_01488d6c -->|"call"| _AtlVerifyStackAvailable_callee
    Allocate_callee["Allocate"]
    FUN_01488d6c -->|"call"| Allocate_callee
    FUN_014853cc_callee["FUN_014853cc"]
    FUN_01488d6c -->|"call"| FUN_014853cc_callee
    _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee["~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>"]
    FUN_01488d6c -->|"call"| _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee
    None_callee[""]
    FUN_01488d6c --->|"indirect"| None_callee
    _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee["~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>"]
    FUN_01488d6c -->|"call"| _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee
    None_callee[""]
    FUN_01488d6c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01488d6c --->|"indirect"| None_callee
    _AtlVerifyStackAvailable_callee["_AtlVerifyStackAvailable"]
    FUN_01488d6c -->|"call"| _AtlVerifyStackAvailable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014893ac` | `—` | `0x14893ac` |
| `FUN_01488b7c` | `—` | `0x1488b7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01484f7c` | `—` | `0x1484f7c` | `0x1488d9d` | No | No |  |
| `FUN_0148971c` | `—` | `0x148971c` | `0x1488dab` | No | No |  |
| `(ram, 0x10011040, 4)` | `—` | `(ram, 0x10011040, 4)` | `0x1488dc0` | Yes | No |  |
| `AtlHresultFromLastError` | `ATL` | `0x148503c` | `0x1488dd5` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x1488de6` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x1488e12` | No | No |  |
| `(ram, 0x10011194, 4)` | `—` | `(ram, 0x10011194, 4)` | `0x1488e33` | Yes | No |  |
| `(ram, 0x10011048, 4)` | `—` | `(ram, 0x10011048, 4)` | `0x1488e68` | Yes | No |  |
| `_AtlVerifyStackAvailable` | `ATL::_ATL_SAFE_ALLOCA_IMPL` | `0x1484edc` | `0x1488e8b` | No | No |  |
| `Allocate` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x148896c` | `0x1488ecc` | No | No |  |
| `FUN_014853cc` | `—` | `0x14853cc` | `0x1488eed` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x1488f1d` | No | No |  |
| `(ram, 0x1001103c, 4)` | `—` | `(ram, 0x1001103c, 4)` | `0x1488f34` | Yes | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x1488f63` | No | No |  |
| `(ram, 0x10011084, 4)` | `—` | `(ram, 0x10011084, 4)` | `0x1488f88` | Yes | No |  |
| `(ram, 0x1001103c, 4)` | `—` | `(ram, 0x1001103c, 4)` | `0x1488fb0` | Yes | No |  |
| `_AtlVerifyStackAvailable` | `ATL::_ATL_SAFE_ALLOCA_IMPL` | `0x1484edc` | `0x1488fd7` | No | No |  |
| `Allocate` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x148896c` | `0x148901c` | No | No |  |
| `FUN_01484f8c` | `—` | `0x1484f8c` | `0x148903d` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x148906d` | No | No |  |
| `(ram, 0x10011178, 4)` | `—` | `(ram, 0x10011178, 4)` | `0x1489088` | Yes | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x14890e1` | No | No |  |
| `(ram, 0x10011084, 4)` | `—` | `(ram, 0x10011084, 4)` | `0x14890ff` | Yes | No |  |
| `(ram, 0x1001103c, 4)` | `—` | `(ram, 0x1001103c, 4)` | `0x1489127` | Yes | No |  |
| `_AtlVerifyStackAvailable` | `ATL::_ATL_SAFE_ALLOCA_IMPL` | `0x1484edc` | `0x148914f` | No | No |  |
| `Allocate` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x148896c` | `0x1489194` | No | No |  |
| `FUN_01484f8c` | `—` | `0x1484f8c` | `0x14891b5` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x14891e5` | No | No |  |
| `(ram, 0x10011178, 4)` | `—` | `(ram, 0x10011178, 4)` | `0x14891fd` | Yes | No |  |
| `(ram, 0x1001117c, 4)` | `—` | `(ram, 0x1001117c, 4)` | `0x1489219` | Yes | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x1489248` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1488baf` | FUN_01488b7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14893dc` | FUN_014893ac | — | UNCONDITIONAL_CALL | Yes | Yes |
