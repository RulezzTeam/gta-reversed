# Function: `FUN_0148526c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148526c` |
| **Signature** | `undefined FUN_0148526c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x148526c\n0x148528b"]
    BB1["Block 1\n0x148528d\n0x1485291"]
    BB2["Block 2\n0x1485293\n0x14853be"]
    BB3["Block 3\n0x148529d\n0x14852c9"]
    BB4["Block 4\n0x14852d4\n0x14852ec"]
    BB5["Block 5\n0x14852ee\n0x14852ff"]
    BB6["Block 6\n0x148531a\n0x1485326"]
    BB7["Block 7\n0x1485301\n0x1485318"]
    BB8["Block 8\n0x1485329\n0x148533e"]
    BB9["Block 9\n0x14852cb\n0x14852d2"]
    BB10["Block 10\n0x1485341\n0x148534b"]
    BB11["Block 11\n0x1485368\n0x14853ab"]
    BB12["Block 12\n0x148534d\n0x1485366"]
    BB13["Block 13\n0x14853ae\n0x14853be"]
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
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148526c | 0x148528b | 0 | 2 |
| 1 | 0x148528d | 0x1485291 | 1 | 2 |
| 2 | 0x1485293 | 0x14853be | 2 | 0 |
| 3 | 0x148529d | 0x14852c9 | 1 | 2 |
| 4 | 0x14852d4 | 0x14852ec | 1 | 2 |
| 5 | 0x14852ee | 0x14852ff | 1 | 2 |
| 6 | 0x148531a | 0x1485326 | 2 | 1 |
| 7 | 0x1485301 | 0x1485318 | 1 | 1 |
| 8 | 0x1485329 | 0x148533e | 2 | 1 |
| 9 | 0x14852cb | 0x14852d2 | 1 | 1 |
| 10 | 0x1485341 | 0x148534b | 2 | 2 |
| 11 | 0x1485368 | 0x14853ab | 1 | 1 |
| 12 | 0x148534d | 0x1485366 | 1 | 1 |
| 13 | 0x14853ae | 0x14853be | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iStack_14` | local | 12 |
| `iStack_28` | local | 3 |
| `iStack_2c` | local | 5 |
| `iStack_38` | local | 7 |
| `iVar2` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pvStack_10` | local | 16 |
| `uStack_1c` | local | 13 |
| `uStack_20` | local | 15 |
| `uStack_30` | local | 4 |
| `uStack_34` | local | 2 |
| `uStack_8` | local | 18 |
| `uStack_c` | local | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148541c, 8) |
| call_arg | callee: (ram, 0x1484f7c, 8) |
| call_arg | callee: (ram, 0x148971c, 8) |
| call_arg | callee: (ram, 0x10011048, 4) |
| call_arg | callee: (ram, 0x1484edc, 8) |
| call_arg | callee: (ram, 0x148896c, 8) |
| call_arg | callee: (ram, 0x14853cc, 8) |
| call_arg | callee: (ram, 0x14889dc, 8) |
| call_arg | callee: (ram, 0x148542c, 8) |
| call_arg | callee: (ram, 0x148541c, 8) |
| call_arg | callee: (ram, 0x14889dc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148526c["FUN_0148526c"]
    FUN_0148b11c_caller["FUN_0148b11c"]
    FUN_0148b11c_caller --> FUN_0148526c
    FUN_01484acc_caller["FUN_01484acc"]
    FUN_01484acc_caller --> FUN_0148526c
    FUN_0148541c_callee["FUN_0148541c"]
    FUN_0148526c -->|"call"| FUN_0148541c_callee
    FUN_01484f7c_callee["FUN_01484f7c"]
    FUN_0148526c -->|"call"| FUN_01484f7c_callee
    FUN_0148971c_callee["FUN_0148971c"]
    FUN_0148526c -->|"call"| FUN_0148971c_callee
    None_callee[""]
    FUN_0148526c --->|"indirect"| None_callee
    _AtlVerifyStackAvailable_callee["_AtlVerifyStackAvailable"]
    FUN_0148526c -->|"call"| _AtlVerifyStackAvailable_callee
    Allocate_callee["Allocate"]
    FUN_0148526c -->|"call"| Allocate_callee
    FUN_014853cc_callee["FUN_014853cc"]
    FUN_0148526c -->|"call"| FUN_014853cc_callee
    _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee["~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>"]
    FUN_0148526c -->|"call"| _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee
    FUN_0148542c_callee["FUN_0148542c"]
    FUN_0148526c -->|"call"| FUN_0148542c_callee
    FUN_0148541c_callee["FUN_0148541c"]
    FUN_0148526c -->|"call"| FUN_0148541c_callee
    _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee["~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>"]
    FUN_0148526c -->|"call"| _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148b11c` | `—` | `0x148b11c` |
| `FUN_01484acc` | `—` | `0x1484acc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148541c` | `—` | `0x148541c` | `0x14852a3` | No | No |  |
| `FUN_01484f7c` | `—` | `0x1484f7c` | `0x14852a8` | No | No |  |
| `FUN_0148971c` | `—` | `0x148971c` | `0x14852b3` | No | No |  |
| `(ram, 0x10011048, 4)` | `—` | `(ram, 0x10011048, 4)` | `0x14852d8` | Yes | No |  |
| `_AtlVerifyStackAvailable` | `ATL::_ATL_SAFE_ALLOCA_IMPL` | `0x1484edc` | `0x14852f2` | No | No |  |
| `Allocate` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x148896c` | `0x1485321` | No | No |  |
| `FUN_014853cc` | `—` | `0x14853cc` | `0x1485339` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x148535e` | No | No |  |
| `FUN_0148542c` | `—` | `0x148542c` | `0x1485376` | No | No |  |
| `FUN_0148541c` | `—` | `0x148541c` | `0x1485384` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x14853a6` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1484b02` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1484d87` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1484da7` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1484dfb` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b152` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b3d7` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b3f7` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b44b` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
