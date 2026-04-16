# Function: `FUN_0148b61c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148b61c` |
| **Signature** | `undefined FUN_0148b61c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x148b61c\n0x148b652"]
    BB1["Block 1\n0x148b654\n0x148b658"]
    BB2["Block 2\n0x148b65a\n0x148b7ea"]
    BB3["Block 3\n0x148b678\n0x148b682"]
    BB4["Block 4\n0x148b68d\n0x148b6a5"]
    BB5["Block 5\n0x148b6a7\n0x148b6b8"]
    BB6["Block 6\n0x148b6d3\n0x148b6df"]
    BB7["Block 7\n0x148b6ba\n0x148b6d1"]
    BB8["Block 8\n0x148b6e2\n0x148b6f7"]
    BB9["Block 9\n0x148b684\n0x148b68b"]
    BB10["Block 10\n0x148b6fa\n0x148b70a"]
    BB11["Block 11\n0x148b715\n0x148b72d"]
    BB12["Block 12\n0x148b72f\n0x148b740"]
    BB13["Block 13\n0x148b75b\n0x148b767"]
    BB14["Block 14\n0x148b742\n0x148b759"]
    BB15["Block 15\n0x148b76a\n0x148b77f"]
    BB16["Block 16\n0x148b70c\n0x148b713"]
    BB17["Block 17\n0x148b782\n0x148b78c"]
    BB18["Block 18\n0x148b78e\n0x148b792"]
    BB19["Block 19\n0x148b794\n0x148b7ad"]
    BB20["Block 20\n0x148b7af\n0x148b7d7"]
    BB21["Block 21\n0x148b7da\n0x148b7ea"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148b61c | 0x148b652 | 0 | 2 |
| 1 | 0x148b654 | 0x148b658 | 1 | 2 |
| 2 | 0x148b65a | 0x148b7ea | 2 | 0 |
| 3 | 0x148b678 | 0x148b682 | 1 | 2 |
| 4 | 0x148b68d | 0x148b6a5 | 1 | 2 |
| 5 | 0x148b6a7 | 0x148b6b8 | 1 | 2 |
| 6 | 0x148b6d3 | 0x148b6df | 2 | 1 |
| 7 | 0x148b6ba | 0x148b6d1 | 1 | 1 |
| 8 | 0x148b6e2 | 0x148b6f7 | 2 | 1 |
| 9 | 0x148b684 | 0x148b68b | 1 | 1 |
| 10 | 0x148b6fa | 0x148b70a | 2 | 2 |
| 11 | 0x148b715 | 0x148b72d | 1 | 2 |
| 12 | 0x148b72f | 0x148b740 | 1 | 2 |
| 13 | 0x148b75b | 0x148b767 | 2 | 1 |
| 14 | 0x148b742 | 0x148b759 | 1 | 1 |
| 15 | 0x148b76a | 0x148b77f | 2 | 1 |
| 16 | 0x148b70c | 0x148b713 | 1 | 1 |
| 17 | 0x148b782 | 0x148b78c | 2 | 2 |
| 18 | 0x148b78e | 0x148b792 | 1 | 2 |
| 19 | 0x148b794 | 0x148b7ad | 2 | 1 |
| 20 | 0x148b7af | 0x148b7d7 | 1 | 1 |
| 21 | 0x148b7da | 0x148b7ea | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 2 |
| `iStack_14` | local | 11 |
| `iStack_18` | local | 18 |
| `iStack_24` | local | 4 |
| `iStack_3c` | local | 13 |
| `iStack_48` | local | 6 |
| `iVar2` | local | 2 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pvStack_10` | local | 22 |
| `uStack_20` | local | 20 |
| `uStack_28` | local | 21 |
| `uStack_30` | local | 2 |
| `uStack_34` | local | 4 |
| `uStack_38` | local | 2 |
| `uStack_8` | local | 25 |
| `uStack_c` | local | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | int |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1484f7c, 8) |
| call_arg | callee: (ram, 0x148971c, 8) |
| call_arg | callee: (ram, 0x14889dc, 8) |
| call_arg | callee: (ram, 0x10011048, 4) |
| call_arg | callee: (ram, 0x1484edc, 8) |
| call_arg | callee: (ram, 0x148896c, 8) |
| call_arg | callee: (ram, 0x14853cc, 8) |
| call_arg | callee: (ram, 0x10011048, 4) |
| call_arg | callee: (ram, 0x1484edc, 8) |
| call_arg | callee: (ram, 0x148896c, 8) |
| call_arg | callee: (ram, 0x14853cc, 8) |
| call_arg | callee: (ram, 0x14889dc, 8) |
| call_arg | callee: (ram, 0x14856cc, 8) |
| call_arg | callee: (ram, 0x14889dc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148b61c["FUN_0148b61c"]
    FUN_0148b11c_caller["FUN_0148b11c"]
    FUN_0148b11c_caller --> FUN_0148b61c
    FUN_01484f7c_callee["FUN_01484f7c"]
    FUN_0148b61c -->|"call"| FUN_01484f7c_callee
    FUN_0148971c_callee["FUN_0148971c"]
    FUN_0148b61c -->|"call"| FUN_0148971c_callee
    _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee["~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>"]
    FUN_0148b61c -->|"call"| _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee
    None_callee[""]
    FUN_0148b61c --->|"indirect"| None_callee
    _AtlVerifyStackAvailable_callee["_AtlVerifyStackAvailable"]
    FUN_0148b61c -->|"call"| _AtlVerifyStackAvailable_callee
    Allocate_callee["Allocate"]
    FUN_0148b61c -->|"call"| Allocate_callee
    FUN_014853cc_callee["FUN_014853cc"]
    FUN_0148b61c -->|"call"| FUN_014853cc_callee
    None_callee[""]
    FUN_0148b61c --->|"indirect"| None_callee
    _AtlVerifyStackAvailable_callee["_AtlVerifyStackAvailable"]
    FUN_0148b61c -->|"call"| _AtlVerifyStackAvailable_callee
    Allocate_callee["Allocate"]
    FUN_0148b61c -->|"call"| Allocate_callee
    FUN_014853cc_callee["FUN_014853cc"]
    FUN_0148b61c -->|"call"| FUN_014853cc_callee
    _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee["~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>"]
    FUN_0148b61c -->|"call"| _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee
    FUN_014856cc_callee["FUN_014856cc"]
    FUN_0148b61c -->|"call"| FUN_014856cc_callee
    _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee["~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>"]
    FUN_0148b61c -->|"call"| _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148b11c` | `—` | `0x148b11c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01484f7c` | `—` | `0x1484f7c` | `0x148b637` | No | No |  |
| `FUN_0148971c` | `—` | `0x148971c` | `0x148b642` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x148b66b` | No | No |  |
| `(ram, 0x10011048, 4)` | `—` | `(ram, 0x10011048, 4)` | `0x148b691` | Yes | No |  |
| `_AtlVerifyStackAvailable` | `ATL::_ATL_SAFE_ALLOCA_IMPL` | `0x1484edc` | `0x148b6ab` | No | No |  |
| `Allocate` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x148896c` | `0x148b6da` | No | No |  |
| `FUN_014853cc` | `—` | `0x14853cc` | `0x148b6f2` | No | No |  |
| `(ram, 0x10011048, 4)` | `—` | `(ram, 0x10011048, 4)` | `0x148b719` | Yes | No |  |
| `_AtlVerifyStackAvailable` | `ATL::_ATL_SAFE_ALLOCA_IMPL` | `0x1484edc` | `0x148b733` | No | No |  |
| `Allocate` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x148896c` | `0x148b762` | No | No |  |
| `FUN_014853cc` | `—` | `0x14853cc` | `0x148b77a` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x148b7a5` | No | No |  |
| `FUN_014856cc` | `—` | `0x14856cc` | `0x148b7c0` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x148b7d2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148b5a6` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
