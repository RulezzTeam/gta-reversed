# Function: `FUN_014856cc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14856cc` |
| **Signature** | `undefined FUN_014856cc(void)` |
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
    BB0["Block 0\n0x14856cc\n0x1485736"]
    BB1["Block 1\n0x1485747\n0x148575f"]
    BB2["Block 2\n0x1485761\n0x1485772"]
    BB3["Block 3\n0x1485799\n0x14857a5"]
    BB4["Block 4\n0x1485774\n0x1485797"]
    BB5["Block 5\n0x14857ab\n0x14857c3"]
    BB6["Block 6\n0x1485738\n0x1485742"]
    BB7["Block 7\n0x14857c9\n0x14857d6"]
    BB8["Block 8\n0x148580b\n0x1485820"]
    BB9["Block 9\n0x1485832\n0x1485851"]
    BB10["Block 10\n0x1485863\n0x1485881"]
    BB11["Block 11\n0x1485893\n0x14858e2"]
    BB12["Block 12\n0x14858f0\n0x1485936"]
    BB13["Block 13\n0x14858e4\n0x14858ee"]
    BB14["Block 14\n0x1485883\n0x148588e"]
    BB15["Block 15\n0x1485853\n0x148585e"]
    BB16["Block 16\n0x1485822\n0x148582d"]
    BB17["Block 17\n0x148593c\n0x1485940"]
    BB18["Block 18\n0x1485942\n0x1485946"]
    BB19["Block 19\n0x148594c\n0x1485976"]
    BB20["Block 20\n0x14857d8\n0x1485806"]
    BB21["Block 21\n0x148597c\n0x1485992"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB20
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14856cc | 0x1485736 | 0 | 2 |
| 1 | 0x1485747 | 0x148575f | 1 | 2 |
| 2 | 0x1485761 | 0x1485772 | 1 | 2 |
| 3 | 0x1485799 | 0x14857a5 | 2 | 1 |
| 4 | 0x1485774 | 0x1485797 | 1 | 1 |
| 5 | 0x14857ab | 0x14857c3 | 2 | 1 |
| 6 | 0x1485738 | 0x1485742 | 1 | 1 |
| 7 | 0x14857c9 | 0x14857d6 | 2 | 2 |
| 8 | 0x148580b | 0x1485820 | 1 | 2 |
| 9 | 0x1485832 | 0x1485851 | 1 | 2 |
| 10 | 0x1485863 | 0x1485881 | 1 | 2 |
| 11 | 0x1485893 | 0x14858e2 | 1 | 2 |
| 12 | 0x14858f0 | 0x1485936 | 1 | 1 |
| 13 | 0x14858e4 | 0x14858ee | 1 | 1 |
| 14 | 0x1485883 | 0x148588e | 1 | 1 |
| 15 | 0x1485853 | 0x148585e | 1 | 1 |
| 16 | 0x1485822 | 0x148582d | 1 | 1 |
| 17 | 0x148593c | 0x1485940 | 5 | 2 |
| 18 | 0x1485942 | 0x1485946 | 1 | 1 |
| 19 | 0x148594c | 0x1485976 | 2 | 1 |
| 20 | 0x14857d8 | 0x1485806 | 1 | 1 |
| 21 | 0x148597c | 0x1485992 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iStack_18` | local | 29 |
| `iStack_1c` | local | 22 |
| `iStack_20` | local | 31 |
| `iStack_24` | local | 19 |
| `iStack_30` | local | 31 |
| `iStack_468` | local | 3 |
| `iStack_8` | local | 16 |
| `iVar2` | local | 4 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `lStack_454` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 2 |
| `pvStack_10` | local | 34 |
| `uStack_38` | local | 32 |
| `uStack_3c` | local | 33 |
| `uStack_c` | local | 33 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1484f7c, 8) |
| call_arg | callee: (ram, 0x148971c, 8) |
| call_arg | callee: (ram, 0x1485afc, 8) |
| call_arg | callee: (ram, 0x148971c, 8) |
| call_arg | callee: (ram, 0x10011048, 4) |
| call_arg | callee: (ram, 0x1484edc, 8) |
| call_arg | callee: (ram, 0x148896c, 8) |
| call_arg | callee: (ram, 0x14853cc, 8) |
| call_arg | callee: (ram, 0x14896dc, 8) |
| call_arg | callee: (ram, 0x14889dc, 8) |
| call_arg | callee: (ram, 0x10011064, 4) |
| call_arg | callee: (ram, 0x148503c, 8) |
| call_arg | callee: (ram, 0x10011060, 4) |
| call_arg | callee: (ram, 0x148503c, 8) |
| call_arg | callee: (ram, 0x1001105c, 4) |
| call_arg | callee: (ram, 0x148503c, 8) |
| call_arg | callee: (ram, 0x10011058, 4) |
| call_arg | callee: (ram, 0x14896bc, 8) |
| call_arg | callee: (ram, 0x14896ac, 8) |
| call_arg | callee: (ram, 0x14896ac, 8) |
| call_arg | callee: (ram, 0x148e1bc, 8) |
| call_arg | callee: (ram, 0x14896ac, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x14896ac, 8) |
| call_arg | callee: (ram, 0x1485b2c, 8) |
| call_arg | callee: (ram, 0x10011054, 4) |
| call_arg | callee: (ram, 0x14896dc, 8) |
| call_arg | callee: (ram, 0x14889dc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014856cc["FUN_014856cc"]
    FUN_014855ac_caller["FUN_014855ac"]
    FUN_014855ac_caller --> FUN_014856cc
    FUN_0148599c_caller["FUN_0148599c"]
    FUN_0148599c_caller --> FUN_014856cc
    FUN_0148b7fc_caller["FUN_0148b7fc"]
    FUN_0148b7fc_caller --> FUN_014856cc
    FUN_0148b61c_caller["FUN_0148b61c"]
    FUN_0148b61c_caller --> FUN_014856cc
    FUN_01484f7c_callee["FUN_01484f7c"]
    FUN_014856cc -->|"call"| FUN_01484f7c_callee
    FUN_0148971c_callee["FUN_0148971c"]
    FUN_014856cc -->|"call"| FUN_0148971c_callee
    FUN_01485afc_callee["FUN_01485afc"]
    FUN_014856cc -->|"call"| FUN_01485afc_callee
    FUN_0148971c_callee["FUN_0148971c"]
    FUN_014856cc -->|"call"| FUN_0148971c_callee
    None_callee[""]
    FUN_014856cc --->|"indirect"| None_callee
    _AtlVerifyStackAvailable_callee["_AtlVerifyStackAvailable"]
    FUN_014856cc -->|"call"| _AtlVerifyStackAvailable_callee
    Allocate_callee["Allocate"]
    FUN_014856cc -->|"call"| Allocate_callee
    FUN_014853cc_callee["FUN_014853cc"]
    FUN_014856cc -->|"call"| FUN_014853cc_callee
    _CTempBuffer___callee["~CTempBuffer<>"]
    FUN_014856cc -->|"call"| _CTempBuffer___callee
    _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee["~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>"]
    FUN_014856cc -->|"call"| _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee
    None_callee[""]
    FUN_014856cc --->|"indirect"| None_callee
    AtlHresultFromLastError_callee["AtlHresultFromLastError"]
    FUN_014856cc -->|"call"| AtlHresultFromLastError_callee
    None_callee[""]
    FUN_014856cc --->|"indirect"| None_callee
    AtlHresultFromLastError_callee["AtlHresultFromLastError"]
    FUN_014856cc -->|"call"| AtlHresultFromLastError_callee
    None_callee[""]
    FUN_014856cc --->|"indirect"| None_callee
    AtlHresultFromLastError_callee["AtlHresultFromLastError"]
    FUN_014856cc -->|"call"| AtlHresultFromLastError_callee
    None_callee[""]
    FUN_014856cc --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014855ac` | `—` | `0x14855ac` |
| `FUN_0148599c` | `—` | `0x148599c` |
| `FUN_0148b7fc` | `—` | `0x148b7fc` |
| `FUN_0148b61c` | `—` | `0x148b61c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01484f7c` | `—` | `0x1484f7c` | `0x14856f7` | No | No |  |
| `FUN_0148971c` | `—` | `0x148971c` | `0x1485702` | No | No |  |
| `FUN_01485afc` | `—` | `0x1485afc` | `0x1485718` | No | No |  |
| `FUN_0148971c` | `—` | `0x148971c` | `0x1485723` | No | No |  |
| `(ram, 0x10011048, 4)` | `—` | `(ram, 0x10011048, 4)` | `0x148574b` | Yes | No |  |
| `_AtlVerifyStackAvailable` | `ATL::_ATL_SAFE_ALLOCA_IMPL` | `0x1484edc` | `0x1485765` | No | No |  |
| `Allocate` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x148896c` | `0x14857a0` | No | No |  |
| `FUN_014853cc` | `—` | `0x14853cc` | `0x14857be` | No | No |  |
| `~CTempBuffer<>` | `—` | `0x14896dc` | `0x14857ec` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x14857fb` | No | No |  |
| `(ram, 0x10011064, 4)` | `—` | `(ram, 0x10011064, 4)` | `0x1485813` | Yes | No |  |
| `AtlHresultFromLastError` | `ATL` | `0x148503c` | `0x1485822` | No | No |  |
| `(ram, 0x10011060, 4)` | `—` | `(ram, 0x10011060, 4)` | `0x148583e` | Yes | No |  |
| `AtlHresultFromLastError` | `ATL` | `0x148503c` | `0x1485853` | No | No |  |
| `(ram, 0x1001105c, 4)` | `—` | `(ram, 0x1001105c, 4)` | `0x148586e` | Yes | No |  |
| `AtlHresultFromLastError` | `ATL` | `0x148503c` | `0x1485883` | No | No |  |
| `(ram, 0x10011058, 4)` | `—` | `(ram, 0x10011058, 4)` | `0x148589e` | Yes | No |  |
| `FUN_014896bc` | `—` | `0x14896bc` | `0x14858c1` | No | No |  |
| `FUN_014896ac` | `—` | `0x14896ac` | `0x14858db` | No | No |  |
| `FUN_014896ac` | `—` | `0x14896ac` | `0x14858fe` | No | No |  |
| `FUN_0148e1bc` | `—` | `0x148e1bc` | `0x1485904` | No | No |  |
| `FUN_014896ac` | `—` | `0x14896ac` | `0x1485912` | No | No |  |
| `FUN_014896ac` | `—` | `0x14896ac` | `0x1485928` | No | No |  |
| `FUN_01485b2c` | `—` | `0x1485b2c` | `0x1485931` | No | No |  |
| `(ram, 0x10011054, 4)` | `—` | `(ram, 0x10011054, 4)` | `0x1485946` | Yes | No |  |
| `~CTempBuffer<>` | `—` | `0x14896dc` | `0x1485962` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x1485971` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1485699` | FUN_014855ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485a89` | FUN_0148599c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b7c0` | FUN_0148b61c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b9a0` | FUN_0148b7fc | — | UNCONDITIONAL_CALL | Yes | Yes |
