# Function: `FUN_0148b7fc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148b7fc` |
| **Signature** | `undefined FUN_0148b7fc(void)` |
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
    BB0["Block 0\n0x148b7fc\n0x148b832"]
    BB1["Block 1\n0x148b834\n0x148b838"]
    BB2["Block 2\n0x148b83a\n0x148b9ca"]
    BB3["Block 3\n0x148b858\n0x148b862"]
    BB4["Block 4\n0x148b86d\n0x148b885"]
    BB5["Block 5\n0x148b887\n0x148b898"]
    BB6["Block 6\n0x148b8b3\n0x148b8bf"]
    BB7["Block 7\n0x148b89a\n0x148b8b1"]
    BB8["Block 8\n0x148b8c2\n0x148b8d7"]
    BB9["Block 9\n0x148b864\n0x148b86b"]
    BB10["Block 10\n0x148b8da\n0x148b8ea"]
    BB11["Block 11\n0x148b8f5\n0x148b90d"]
    BB12["Block 12\n0x148b90f\n0x148b920"]
    BB13["Block 13\n0x148b93b\n0x148b947"]
    BB14["Block 14\n0x148b922\n0x148b939"]
    BB15["Block 15\n0x148b94a\n0x148b95f"]
    BB16["Block 16\n0x148b8ec\n0x148b8f3"]
    BB17["Block 17\n0x148b962\n0x148b96c"]
    BB18["Block 18\n0x148b96e\n0x148b972"]
    BB19["Block 19\n0x148b974\n0x148b98d"]
    BB20["Block 20\n0x148b98f\n0x148b9b7"]
    BB21["Block 21\n0x148b9ba\n0x148b9ca"]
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
| 0 | 0x148b7fc | 0x148b832 | 0 | 2 |
| 1 | 0x148b834 | 0x148b838 | 1 | 2 |
| 2 | 0x148b83a | 0x148b9ca | 2 | 0 |
| 3 | 0x148b858 | 0x148b862 | 1 | 2 |
| 4 | 0x148b86d | 0x148b885 | 1 | 2 |
| 5 | 0x148b887 | 0x148b898 | 1 | 2 |
| 6 | 0x148b8b3 | 0x148b8bf | 2 | 1 |
| 7 | 0x148b89a | 0x148b8b1 | 1 | 1 |
| 8 | 0x148b8c2 | 0x148b8d7 | 2 | 1 |
| 9 | 0x148b864 | 0x148b86b | 1 | 1 |
| 10 | 0x148b8da | 0x148b8ea | 2 | 2 |
| 11 | 0x148b8f5 | 0x148b90d | 1 | 2 |
| 12 | 0x148b90f | 0x148b920 | 1 | 2 |
| 13 | 0x148b93b | 0x148b947 | 2 | 1 |
| 14 | 0x148b922 | 0x148b939 | 1 | 1 |
| 15 | 0x148b94a | 0x148b95f | 2 | 1 |
| 16 | 0x148b8ec | 0x148b8f3 | 1 | 1 |
| 17 | 0x148b962 | 0x148b96c | 2 | 2 |
| 18 | 0x148b96e | 0x148b972 | 1 | 2 |
| 19 | 0x148b974 | 0x148b98d | 2 | 1 |
| 20 | 0x148b98f | 0x148b9b7 | 1 | 1 |
| 21 | 0x148b9ba | 0x148b9ca | 2 | 0 |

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
    FUN_0148b7fc["FUN_0148b7fc"]
    FUN_0148b11c_caller["FUN_0148b11c"]
    FUN_0148b11c_caller --> FUN_0148b7fc
    FUN_01484f7c_callee["FUN_01484f7c"]
    FUN_0148b7fc -->|"call"| FUN_01484f7c_callee
    FUN_0148971c_callee["FUN_0148971c"]
    FUN_0148b7fc -->|"call"| FUN_0148971c_callee
    _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee["~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>"]
    FUN_0148b7fc -->|"call"| _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee
    None_callee[""]
    FUN_0148b7fc --->|"indirect"| None_callee
    _AtlVerifyStackAvailable_callee["_AtlVerifyStackAvailable"]
    FUN_0148b7fc -->|"call"| _AtlVerifyStackAvailable_callee
    Allocate_callee["Allocate"]
    FUN_0148b7fc -->|"call"| Allocate_callee
    FUN_014853cc_callee["FUN_014853cc"]
    FUN_0148b7fc -->|"call"| FUN_014853cc_callee
    None_callee[""]
    FUN_0148b7fc --->|"indirect"| None_callee
    _AtlVerifyStackAvailable_callee["_AtlVerifyStackAvailable"]
    FUN_0148b7fc -->|"call"| _AtlVerifyStackAvailable_callee
    Allocate_callee["Allocate"]
    FUN_0148b7fc -->|"call"| Allocate_callee
    FUN_014853cc_callee["FUN_014853cc"]
    FUN_0148b7fc -->|"call"| FUN_014853cc_callee
    _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee["~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>"]
    FUN_0148b7fc -->|"call"| _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee
    FUN_014856cc_callee["FUN_014856cc"]
    FUN_0148b7fc -->|"call"| FUN_014856cc_callee
    _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee["~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>"]
    FUN_0148b7fc -->|"call"| _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148b11c` | `—` | `0x148b11c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01484f7c` | `—` | `0x1484f7c` | `0x148b817` | No | No |  |
| `FUN_0148971c` | `—` | `0x148971c` | `0x148b822` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x148b84b` | No | No |  |
| `(ram, 0x10011048, 4)` | `—` | `(ram, 0x10011048, 4)` | `0x148b871` | Yes | No |  |
| `_AtlVerifyStackAvailable` | `ATL::_ATL_SAFE_ALLOCA_IMPL` | `0x1484edc` | `0x148b88b` | No | No |  |
| `Allocate` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x148896c` | `0x148b8ba` | No | No |  |
| `FUN_014853cc` | `—` | `0x14853cc` | `0x148b8d2` | No | No |  |
| `(ram, 0x10011048, 4)` | `—` | `(ram, 0x10011048, 4)` | `0x148b8f9` | Yes | No |  |
| `_AtlVerifyStackAvailable` | `ATL::_ATL_SAFE_ALLOCA_IMPL` | `0x1484edc` | `0x148b913` | No | No |  |
| `Allocate` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x148896c` | `0x148b942` | No | No |  |
| `FUN_014853cc` | `—` | `0x14853cc` | `0x148b95a` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x148b985` | No | No |  |
| `FUN_014856cc` | `—` | `0x14856cc` | `0x148b9a0` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x148b9b2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148b5cc` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
