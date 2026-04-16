# Function: `FUN_01484acc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1484acc` |
| **Signature** | `undefined FUN_01484acc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x1484acc\n0x1484ae4"]
    BB1["Block 1\n0x1484ae6\n0x1484aec"]
    BB2["Block 2\n0x1484aee\n0x1484b10"]
    BB3["Block 3\n0x1484b12\n0x1484b31"]
    BB4["Block 4\n0x1484b33\n0x1484ed3"]
    BB5["Block 5\n0x1484b55\n0x1484b98"]
    BB6["Block 6\n0x1484b9a\n0x1484ed3"]
    BB7["Block 7\n0x1484bc6\n0x1484bd0"]
    BB8["Block 8\n0x1484bd2\n0x1484ed3"]
    BB9["Block 9\n0x1484bfd\n0x1484c0a"]
    BB10["Block 10\n0x1484c1b\n0x1484c3b"]
    BB11["Block 11\n0x1484c3d\n0x1484c53"]
    BB12["Block 12\n0x1484c7c\n0x1484c90"]
    BB13["Block 13\n0x1484c55\n0x1484c7a"]
    BB14["Block 14\n0x1484c96\n0x1484cb1"]
    BB15["Block 15\n0x1484c0c\n0x1484c16"]
    BB16["Block 16\n0x1484cb7\n0x1484cca"]
    BB17["Block 17\n0x1484ccc\n0x1484ed3"]
    BB18["Block 18\n0x1484cf7\n0x1484d11"]
    BB19["Block 19\n0x1484d13\n0x1484d1e"]
    BB20["Block 20\n0x1484d20\n0x1484d92"]
    BB21["Block 21\n0x1484d94\n0x1484dac"]
    BB22["Block 22\n0x1484db2\n0x1484db9"]
    BB23["Block 23\n0x1484de8\n0x1484e0d"]
    BB24["Block 24\n0x1484e3c\n0x1484e4a"]
    BB25["Block 25\n0x1484e72\n0x1484e90"]
    BB26["Block 26\n0x1484e4c\n0x1484e70"]
    BB27["Block 27\n0x1484e96\n0x1484ec4"]
    BB28["Block 28\n0x1484e0f\n0x1484e37"]
    BB29["Block 29\n0x1484dbb\n0x1484de3"]
    BB30["Block 30\n0x1484eca\n0x1484ed3"]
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
    BB22 -->|"branch true"| BB29
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1484acc | 0x1484ae4 | 0 | 2 |
| 1 | 0x1484ae6 | 0x1484aec | 2 | 2 |
| 2 | 0x1484aee | 0x1484b10 | 1 | 1 |
| 3 | 0x1484b12 | 0x1484b31 | 2 | 2 |
| 4 | 0x1484b33 | 0x1484ed3 | 1 | 0 |
| 5 | 0x1484b55 | 0x1484b98 | 1 | 2 |
| 6 | 0x1484b9a | 0x1484ed3 | 1 | 0 |
| 7 | 0x1484bc6 | 0x1484bd0 | 1 | 2 |
| 8 | 0x1484bd2 | 0x1484ed3 | 1 | 0 |
| 9 | 0x1484bfd | 0x1484c0a | 1 | 2 |
| 10 | 0x1484c1b | 0x1484c3b | 1 | 2 |
| 11 | 0x1484c3d | 0x1484c53 | 1 | 2 |
| 12 | 0x1484c7c | 0x1484c90 | 2 | 1 |
| 13 | 0x1484c55 | 0x1484c7a | 1 | 1 |
| 14 | 0x1484c96 | 0x1484cb1 | 2 | 1 |
| 15 | 0x1484c0c | 0x1484c16 | 1 | 1 |
| 16 | 0x1484cb7 | 0x1484cca | 2 | 2 |
| 17 | 0x1484ccc | 0x1484ed3 | 1 | 0 |
| 18 | 0x1484cf7 | 0x1484d11 | 1 | 2 |
| 19 | 0x1484d13 | 0x1484d1e | 1 | 2 |
| 20 | 0x1484d20 | 0x1484d92 | 2 | 1 |
| 21 | 0x1484d94 | 0x1484dac | 1 | 1 |
| 22 | 0x1484db2 | 0x1484db9 | 2 | 2 |
| 23 | 0x1484de8 | 0x1484e0d | 1 | 2 |
| 24 | 0x1484e3c | 0x1484e4a | 1 | 2 |
| 25 | 0x1484e72 | 0x1484e90 | 1 | 1 |
| 26 | 0x1484e4c | 0x1484e70 | 1 | 1 |
| 27 | 0x1484e96 | 0x1484ec4 | 2 | 1 |
| 28 | 0x1484e0f | 0x1484e37 | 1 | 1 |
| 29 | 0x1484dbb | 0x1484de3 | 1 | 1 |
| 30 | 0x1484eca | 0x1484ed3 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `awStack_974` | local | 36 |
| `bVar1` | local | 1 |
| `iStack_10` | local | 36 |
| `iStack_120` | local | 40 |
| `iStack_13c` | local | 35 |
| `iStack_140` | local | 40 |
| `iStack_148` | local | 14 |
| `iStack_14c` | local | 23 |
| `iStack_978` | local | 33 |
| `iStack_97c` | local | 2 |
| `iStack_984` | local | 3 |
| `iStack_988` | local | 3 |
| `iStack_98c` | local | 6 |
| `iStack_990` | local | 3 |
| `iStack_994` | local | 3 |
| `iStack_998` | local | 23 |
| `iStack_9a4` | local | 5 |
| `iStack_9ac` | local | 46 |
| `iStack_9b4` | local | 45 |
| `iVar2` | local | 1 |
| `lStack_980` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 3 |
| `puStack_9a8` | local | 43 |
| `puStack_9b0` | local | 45 |
| `puStack_c` | local | 30 |
| `uStack_14` | local | 38 |
| `uStack_144` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | undefined4 |
| parameter | param_3 | int |
| parameter | param_4 | int * |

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
    FUN_01484acc["FUN_01484acc"]
    FUN_01484aac_caller["FUN_01484aac"]
    FUN_01484aac_caller --> FUN_01484acc
    FUN_01487a4c_callee["FUN_01487a4c"]
    FUN_01484acc -->|"call"| FUN_01487a4c_callee
    FUN_0148526c_callee["FUN_0148526c"]
    FUN_01484acc -->|"call"| FUN_0148526c_callee
    None_callee[""]
    FUN_01484acc --->|"indirect"| None_callee
    FUN_014850dc_callee["FUN_014850dc"]
    FUN_01484acc -->|"call"| FUN_014850dc_callee
    FUN_01484f7c_callee["FUN_01484f7c"]
    FUN_01484acc -->|"call"| FUN_01484f7c_callee
    FUN_0148971c_callee["FUN_0148971c"]
    FUN_01484acc -->|"call"| FUN_0148971c_callee
    FUN_0148501c_callee["FUN_0148501c"]
    FUN_01484acc -->|"call"| FUN_0148501c_callee
    None_callee[""]
    FUN_01484acc --->|"indirect"| None_callee
    AtlHresultFromLastError_callee["AtlHresultFromLastError"]
    FUN_01484acc -->|"call"| AtlHresultFromLastError_callee
    _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee["~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>"]
    FUN_01484acc -->|"call"| _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee
    FUN_014850dc_callee["FUN_014850dc"]
    FUN_01484acc -->|"call"| FUN_014850dc_callee
    _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee["~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>"]
    FUN_01484acc -->|"call"| _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee
    FUN_014850dc_callee["FUN_014850dc"]
    FUN_01484acc -->|"call"| FUN_014850dc_callee
    None_callee[""]
    FUN_01484acc --->|"indirect"| None_callee
    _AtlVerifyStackAvailable_callee["_AtlVerifyStackAvailable"]
    FUN_01484acc -->|"call"| _AtlVerifyStackAvailable_callee
    Allocate_callee["Allocate"]
    FUN_01484acc -->|"call"| Allocate_callee
    FUN_01484f8c_callee["FUN_01484f8c"]
    FUN_01484acc -->|"call"| FUN_01484f8c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01484aac` | `—` | `0x1484aac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01487a4c` | `—` | `0x1487a4c` | `0x1484adb` | No | No |  |
| `FUN_0148526c` | `—` | `0x148526c` | `0x1484b02` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1484b21` | Yes | No |  |
| `FUN_014850dc` | `—` | `0x14850dc` | `0x1484b45` | No | No |  |
| `FUN_01484f7c` | `—` | `0x1484f7c` | `0x1484b55` | No | No |  |
| `FUN_0148971c` | `—` | `0x148971c` | `0x1484b63` | No | No |  |
| `FUN_0148501c` | `—` | `0x148501c` | `0x1484b6d` | No | No |  |
| `(ram, 0x10011040, 4)` | `—` | `(ram, 0x10011040, 4)` | `0x1484b85` | Yes | No |  |
| `AtlHresultFromLastError` | `ATL` | `0x148503c` | `0x1484b9a` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x1484bab` | No | No |  |
| `FUN_014850dc` | `—` | `0x14850dc` | `0x1484bb6` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x1484be2` | No | No |  |
| `FUN_014850dc` | `—` | `0x14850dc` | `0x1484bed` | No | No |  |
| `(ram, 0x1001103c, 4)` | `—` | `(ram, 0x1001103c, 4)` | `0x1484c1f` | Yes | No |  |
| `_AtlVerifyStackAvailable` | `ATL::_ATL_SAFE_ALLOCA_IMPL` | `0x1484edc` | `0x1484c46` | No | No |  |
| `Allocate` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x148896c` | `0x1484c8b` | No | No |  |
| `FUN_01484f8c` | `—` | `0x1484f8c` | `0x1484cac` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x1484cdc` | No | No |  |
| `FUN_014850dc` | `—` | `0x14850dc` | `0x1484ce7` | No | No |  |
| `FUN_0148507c` | `—` | `0x148507c` | `0x1484d05` | No | No |  |
| `(ram, 0x10011038, 4)` | `—` | `(ram, 0x10011038, 4)` | `0x1484d15` | Yes | No |  |
| `ocscpy` | `—` | `0x1484fec` | `0x1484d37` | No | No |  |
| `FUN_01484fdc` | `—` | `0x1484fdc` | `0x1484d46` | No | No |  |
| `FUN_0148526c` | `—` | `0x148526c` | `0x1484d87` | No | No |  |
| `FUN_0148526c` | `—` | `0x148526c` | `0x1484da7` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x1484dcd` | No | No |  |
| `FUN_014850dc` | `—` | `0x14850dc` | `0x1484dd8` | No | No |  |
| `FUN_0148526c` | `—` | `0x148526c` | `0x1484dfb` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x1484e21` | No | No |  |
| `FUN_014850dc` | `—` | `0x14850dc` | `0x1484e2c` | No | No |  |
| `FUN_014855ac` | `—` | `0x14855ac` | `0x1484e65` | No | No |  |
| `FUN_0148599c` | `—` | `0x148599c` | `0x1484e8b` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x1484eb4` | No | No |  |
| `FUN_014850dc` | `—` | `0x14850dc` | `0x1484ebf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1484abf` | FUN_01484aac | — | UNCONDITIONAL_CALL | Yes | Yes |
