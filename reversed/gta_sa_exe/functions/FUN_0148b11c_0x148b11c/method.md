# Function: `FUN_0148b11c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148b11c` |
| **Signature** | `undefined FUN_0148b11c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x148b11c\n0x148b134"]
    BB1["Block 1\n0x148b136\n0x148b13c"]
    BB2["Block 2\n0x148b13e\n0x148b160"]
    BB3["Block 3\n0x148b162\n0x148b181"]
    BB4["Block 4\n0x148b183\n0x148b614"]
    BB5["Block 5\n0x148b1a5\n0x148b1e8"]
    BB6["Block 6\n0x148b1ea\n0x148b614"]
    BB7["Block 7\n0x148b216\n0x148b220"]
    BB8["Block 8\n0x148b222\n0x148b614"]
    BB9["Block 9\n0x148b24d\n0x148b25a"]
    BB10["Block 10\n0x148b26b\n0x148b28b"]
    BB11["Block 11\n0x148b28d\n0x148b2a3"]
    BB12["Block 12\n0x148b2cc\n0x148b2e0"]
    BB13["Block 13\n0x148b2a5\n0x148b2ca"]
    BB14["Block 14\n0x148b2e6\n0x148b301"]
    BB15["Block 15\n0x148b25c\n0x148b266"]
    BB16["Block 16\n0x148b307\n0x148b31a"]
    BB17["Block 17\n0x148b31c\n0x148b614"]
    BB18["Block 18\n0x148b347\n0x148b361"]
    BB19["Block 19\n0x148b363\n0x148b36e"]
    BB20["Block 20\n0x148b370\n0x148b3e2"]
    BB21["Block 21\n0x148b3e4\n0x148b3fc"]
    BB22["Block 22\n0x148b402\n0x148b409"]
    BB23["Block 23\n0x148b40b\n0x148b614"]
    BB24["Block 24\n0x148b438\n0x148b45d"]
    BB25["Block 25\n0x148b45f\n0x148b614"]
    BB26["Block 26\n0x148b48c\n0x148b4a0"]
    BB27["Block 27\n0x148b4b1\n0x148b4d1"]
    BB28["Block 28\n0x148b4d3\n0x148b4e9"]
    BB29["Block 29\n0x148b512\n0x148b526"]
    BB30["Block 30\n0x148b4eb\n0x148b510"]
    BB31["Block 31\n0x148b52c\n0x148b547"]
    BB32["Block 32\n0x148b4a2\n0x148b4ac"]
    BB33["Block 33\n0x148b54d\n0x148b55a"]
    BB34["Block 34\n0x148b587\n0x148b58b"]
    BB35["Block 35\n0x148b5b3\n0x148b5d1"]
    BB36["Block 36\n0x148b58d\n0x148b5b1"]
    BB37["Block 37\n0x148b5d7\n0x148b605"]
    BB38["Block 38\n0x148b55c\n0x148b582"]
    BB39["Block 39\n0x148b60b\n0x148b614"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB32
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB38
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148b11c | 0x148b134 | 0 | 2 |
| 1 | 0x148b136 | 0x148b13c | 2 | 2 |
| 2 | 0x148b13e | 0x148b160 | 1 | 1 |
| 3 | 0x148b162 | 0x148b181 | 2 | 2 |
| 4 | 0x148b183 | 0x148b614 | 1 | 0 |
| 5 | 0x148b1a5 | 0x148b1e8 | 1 | 2 |
| 6 | 0x148b1ea | 0x148b614 | 1 | 0 |
| 7 | 0x148b216 | 0x148b220 | 1 | 2 |
| 8 | 0x148b222 | 0x148b614 | 1 | 0 |
| 9 | 0x148b24d | 0x148b25a | 1 | 2 |
| 10 | 0x148b26b | 0x148b28b | 1 | 2 |
| 11 | 0x148b28d | 0x148b2a3 | 1 | 2 |
| 12 | 0x148b2cc | 0x148b2e0 | 2 | 1 |
| 13 | 0x148b2a5 | 0x148b2ca | 1 | 1 |
| 14 | 0x148b2e6 | 0x148b301 | 2 | 1 |
| 15 | 0x148b25c | 0x148b266 | 1 | 1 |
| 16 | 0x148b307 | 0x148b31a | 2 | 2 |
| 17 | 0x148b31c | 0x148b614 | 1 | 0 |
| 18 | 0x148b347 | 0x148b361 | 1 | 2 |
| 19 | 0x148b363 | 0x148b36e | 1 | 2 |
| 20 | 0x148b370 | 0x148b3e2 | 2 | 1 |
| 21 | 0x148b3e4 | 0x148b3fc | 1 | 1 |
| 22 | 0x148b402 | 0x148b409 | 2 | 2 |
| 23 | 0x148b40b | 0x148b614 | 1 | 0 |
| 24 | 0x148b438 | 0x148b45d | 1 | 2 |
| 25 | 0x148b45f | 0x148b614 | 1 | 0 |
| 26 | 0x148b48c | 0x148b4a0 | 1 | 2 |
| 27 | 0x148b4b1 | 0x148b4d1 | 1 | 2 |
| 28 | 0x148b4d3 | 0x148b4e9 | 1 | 2 |
| 29 | 0x148b512 | 0x148b526 | 2 | 1 |
| 30 | 0x148b4eb | 0x148b510 | 1 | 1 |
| 31 | 0x148b52c | 0x148b547 | 2 | 1 |
| 32 | 0x148b4a2 | 0x148b4ac | 1 | 1 |
| 33 | 0x148b54d | 0x148b55a | 2 | 2 |
| 34 | 0x148b587 | 0x148b58b | 1 | 2 |
| 35 | 0x148b5b3 | 0x148b5d1 | 1 | 1 |
| 36 | 0x148b58d | 0x148b5b1 | 1 | 1 |
| 37 | 0x148b5d7 | 0x148b605 | 2 | 1 |
| 38 | 0x148b55c | 0x148b582 | 1 | 1 |
| 39 | 0x148b60b | 0x148b614 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `awStack_97c` | local | 45 |
| `bVar1` | local | 2 |
| `iStack_128` | local | 51 |
| `iStack_14` | local | 45 |
| `iStack_144` | local | 44 |
| `iStack_148` | local | 49 |
| `iStack_150` | local | 23 |
| `iStack_154` | local | 32 |
| `iStack_980` | local | 42 |
| `iStack_984` | local | 2 |
| `iStack_98c` | local | 3 |
| `iStack_990` | local | 3 |
| `iStack_994` | local | 3 |
| `iStack_998` | local | 3 |
| `iStack_99c` | local | 5 |
| `iStack_9a0` | local | 3 |
| `iStack_9a4` | local | 32 |
| `iStack_9b0` | local | 10 |
| `iStack_9bc` | local | 5 |
| `iStack_9c4` | local | 55 |
| `iStack_9cc` | local | 54 |
| `iStack_c` | local | 8 |
| `iVar2` | local | 1 |
| `lStack_988` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 3 |
| `puStack_10` | local | 40 |
| `puStack_9c0` | local | 52 |
| `puStack_9c8` | local | 54 |
| `uStack_14c` | local | 15 |
| `uStack_18` | local | 47 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_4 | int * |
| parameter | param_1 | int * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1487a4c, 8) |
| call_arg | callee: (ram, 0x148526c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x14850dc, 8) |
| call_arg | callee: (ram, 0x1484f7c, 8) |
| call_arg | callee: (ram, 0x148971c, 8) |
| call_arg | callee: (ram, 0x148501c, 8) |
| call_arg | callee: (ram, 0x10011040, 4) |
| call_arg | callee: (ram, 0x148503c, 8) |
| call_arg | callee: (ram, 0x14889dc, 8) |
| call_arg | callee: (ram, 0x14850dc, 8) |
| call_arg | callee: (ram, 0x14889dc, 8) |
| call_arg | callee: (ram, 0x14850dc, 8) |
| call_arg | callee: (ram, 0x1001103c, 4) |
| call_arg | callee: (ram, 0x1484edc, 8) |
| call_arg | callee: (ram, 0x148896c, 8) |
| call_arg | callee: (ram, 0x1484f8c, 8) |
| call_arg | callee: (ram, 0x14889dc, 8) |
| call_arg | callee: (ram, 0x14850dc, 8) |
| call_arg | callee: (ram, 0x148507c, 8) |
| call_arg | callee: (ram, 0x10011038, 4) |
| call_arg | callee: (ram, 0x1484fec, 8) |
| call_arg | callee: (ram, 0x1484fdc, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x148526c, 8) |
| call_arg | callee: (ram, 0x148526c, 8) |
| call_arg | callee: (ram, 0x14889dc, 8) |
| call_arg | callee: (ram, 0x14850dc, 8) |
| call_arg | callee: (ram, 0x148526c, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0148b11c["FUN_0148b11c"]
    FUN_0148b06c_caller["FUN_0148b06c"]
    FUN_0148b06c_caller --> FUN_0148b11c
    FUN_01487a4c_callee["FUN_01487a4c"]
    FUN_0148b11c -->|"call"| FUN_01487a4c_callee
    FUN_0148526c_callee["FUN_0148526c"]
    FUN_0148b11c -->|"call"| FUN_0148526c_callee
    None_callee[""]
    FUN_0148b11c --->|"indirect"| None_callee
    FUN_014850dc_callee["FUN_014850dc"]
    FUN_0148b11c -->|"call"| FUN_014850dc_callee
    FUN_01484f7c_callee["FUN_01484f7c"]
    FUN_0148b11c -->|"call"| FUN_01484f7c_callee
    FUN_0148971c_callee["FUN_0148971c"]
    FUN_0148b11c -->|"call"| FUN_0148971c_callee
    FUN_0148501c_callee["FUN_0148501c"]
    FUN_0148b11c -->|"call"| FUN_0148501c_callee
    None_callee[""]
    FUN_0148b11c --->|"indirect"| None_callee
    AtlHresultFromLastError_callee["AtlHresultFromLastError"]
    FUN_0148b11c -->|"call"| AtlHresultFromLastError_callee
    _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee["~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>"]
    FUN_0148b11c -->|"call"| _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee
    FUN_014850dc_callee["FUN_014850dc"]
    FUN_0148b11c -->|"call"| FUN_014850dc_callee
    _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee["~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>"]
    FUN_0148b11c -->|"call"| _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee
    FUN_014850dc_callee["FUN_014850dc"]
    FUN_0148b11c -->|"call"| FUN_014850dc_callee
    None_callee[""]
    FUN_0148b11c --->|"indirect"| None_callee
    _AtlVerifyStackAvailable_callee["_AtlVerifyStackAvailable"]
    FUN_0148b11c -->|"call"| _AtlVerifyStackAvailable_callee
    Allocate_callee["Allocate"]
    FUN_0148b11c -->|"call"| Allocate_callee
    FUN_01484f8c_callee["FUN_01484f8c"]
    FUN_0148b11c -->|"call"| FUN_01484f8c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148b06c` | `—` | `0x148b06c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01487a4c` | `—` | `0x1487a4c` | `0x148b12b` | No | No |  |
| `FUN_0148526c` | `—` | `0x148526c` | `0x148b152` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148b171` | Yes | No |  |
| `FUN_014850dc` | `—` | `0x14850dc` | `0x148b195` | No | No |  |
| `FUN_01484f7c` | `—` | `0x1484f7c` | `0x148b1a5` | No | No |  |
| `FUN_0148971c` | `—` | `0x148971c` | `0x148b1b3` | No | No |  |
| `FUN_0148501c` | `—` | `0x148501c` | `0x148b1bd` | No | No |  |
| `(ram, 0x10011040, 4)` | `—` | `(ram, 0x10011040, 4)` | `0x148b1d5` | Yes | No |  |
| `AtlHresultFromLastError` | `ATL` | `0x148503c` | `0x148b1ea` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x148b1fb` | No | No |  |
| `FUN_014850dc` | `—` | `0x14850dc` | `0x148b206` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x148b232` | No | No |  |
| `FUN_014850dc` | `—` | `0x14850dc` | `0x148b23d` | No | No |  |
| `(ram, 0x1001103c, 4)` | `—` | `(ram, 0x1001103c, 4)` | `0x148b26f` | Yes | No |  |
| `_AtlVerifyStackAvailable` | `ATL::_ATL_SAFE_ALLOCA_IMPL` | `0x1484edc` | `0x148b296` | No | No |  |
| `Allocate` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x148896c` | `0x148b2db` | No | No |  |
| `FUN_01484f8c` | `—` | `0x1484f8c` | `0x148b2fc` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x148b32c` | No | No |  |
| `FUN_014850dc` | `—` | `0x14850dc` | `0x148b337` | No | No |  |
| `FUN_0148507c` | `—` | `0x148507c` | `0x148b355` | No | No |  |
| `(ram, 0x10011038, 4)` | `—` | `(ram, 0x10011038, 4)` | `0x148b365` | Yes | No |  |
| `ocscpy` | `—` | `0x1484fec` | `0x148b387` | No | No |  |
| `FUN_01484fdc` | `—` | `0x1484fdc` | `0x148b396` | No | No |  |
| `FUN_0148526c` | `—` | `0x148526c` | `0x148b3d7` | No | No |  |
| `FUN_0148526c` | `—` | `0x148526c` | `0x148b3f7` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x148b41d` | No | No |  |
| `FUN_014850dc` | `—` | `0x14850dc` | `0x148b428` | No | No |  |
| `FUN_0148526c` | `—` | `0x148526c` | `0x148b44b` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x148b471` | No | No |  |
| `FUN_014850dc` | `—` | `0x14850dc` | `0x148b47c` | No | No |  |
| `(ram, 0x1001103c, 4)` | `—` | `(ram, 0x1001103c, 4)` | `0x148b4b5` | Yes | No |  |
| `_AtlVerifyStackAvailable` | `ATL::_ATL_SAFE_ALLOCA_IMPL` | `0x1484edc` | `0x148b4dc` | No | No |  |
| `Allocate` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x148896c` | `0x148b521` | No | No |  |
| `FUN_01484f8c` | `—` | `0x1484f8c` | `0x148b542` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x148b56c` | No | No |  |
| `FUN_014850dc` | `—` | `0x14850dc` | `0x148b577` | No | No |  |
| `FUN_0148b61c` | `—` | `0x148b61c` | `0x148b5a6` | No | No |  |
| `FUN_0148b7fc` | `—` | `0x148b7fc` | `0x148b5cc` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x148b5f5` | No | No |  |
| `FUN_014850dc` | `—` | `0x14850dc` | `0x148b600` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148b07f` | FUN_0148b06c | — | UNCONDITIONAL_CALL | Yes | Yes |
