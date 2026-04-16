# Function: `FUN_0148599c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148599c` |
| **Signature** | `undefined FUN_0148599c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x148599c\n0x14859d8"]
    BB1["Block 1\n0x14859e3\n0x14859fb"]
    BB2["Block 2\n0x14859fd\n0x1485a0e"]
    BB3["Block 3\n0x1485a29\n0x1485a35"]
    BB4["Block 4\n0x1485a10\n0x1485a27"]
    BB5["Block 5\n0x1485a38\n0x1485a4d"]
    BB6["Block 6\n0x14859da\n0x14859e1"]
    BB7["Block 7\n0x1485a50\n0x1485a5a"]
    BB8["Block 8\n0x1485a77\n0x1485aa0"]
    BB9["Block 9\n0x1485a5c\n0x1485a75"]
    BB10["Block 10\n0x1485aa3\n0x1485ab3"]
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
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148599c | 0x14859d8 | 0 | 2 |
| 1 | 0x14859e3 | 0x14859fb | 1 | 2 |
| 2 | 0x14859fd | 0x1485a0e | 1 | 2 |
| 3 | 0x1485a29 | 0x1485a35 | 2 | 1 |
| 4 | 0x1485a10 | 0x1485a27 | 1 | 1 |
| 5 | 0x1485a38 | 0x1485a4d | 2 | 1 |
| 6 | 0x14859da | 0x14859e1 | 1 | 1 |
| 7 | 0x1485a50 | 0x1485a5a | 2 | 2 |
| 8 | 0x1485a77 | 0x1485aa0 | 1 | 1 |
| 9 | 0x1485a5c | 0x1485a75 | 1 | 1 |
| 10 | 0x1485aa3 | 0x1485ab3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iStack_14` | local | 11 |
| `iStack_28` | local | 4 |
| `iStack_34` | local | 6 |
| `iVar2` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pvStack_10` | local | 14 |
| `uStack_1c` | local | 12 |
| `uStack_20` | local | 13 |
| `uStack_2c` | local | 4 |
| `uStack_30` | local | 2 |
| `uStack_8` | local | 16 |
| `uStack_c` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined2 |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1484f7c, 8) |
| call_arg | callee: (ram, 0x148971c, 8) |
| call_arg | callee: (ram, 0x10011048, 4) |
| call_arg | callee: (ram, 0x1484edc, 8) |
| call_arg | callee: (ram, 0x148896c, 8) |
| call_arg | callee: (ram, 0x14853cc, 8) |
| call_arg | callee: (ram, 0x14889dc, 8) |
| call_arg | callee: (ram, 0x14856cc, 8) |
| call_arg | callee: (ram, 0x14889dc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148599c["FUN_0148599c"]
    FUN_01484acc_caller["FUN_01484acc"]
    FUN_01484acc_caller --> FUN_0148599c
    FUN_01484f7c_callee["FUN_01484f7c"]
    FUN_0148599c -->|"call"| FUN_01484f7c_callee
    FUN_0148971c_callee["FUN_0148971c"]
    FUN_0148599c -->|"call"| FUN_0148971c_callee
    None_callee[""]
    FUN_0148599c --->|"indirect"| None_callee
    _AtlVerifyStackAvailable_callee["_AtlVerifyStackAvailable"]
    FUN_0148599c -->|"call"| _AtlVerifyStackAvailable_callee
    Allocate_callee["Allocate"]
    FUN_0148599c -->|"call"| Allocate_callee
    FUN_014853cc_callee["FUN_014853cc"]
    FUN_0148599c -->|"call"| FUN_014853cc_callee
    _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee["~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>"]
    FUN_0148599c -->|"call"| _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee
    FUN_014856cc_callee["FUN_014856cc"]
    FUN_0148599c -->|"call"| FUN_014856cc_callee
    _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee["~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>"]
    FUN_0148599c -->|"call"| _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01484acc` | `—` | `0x1484acc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01484f7c` | `—` | `0x1484f7c` | `0x14859b7` | No | No |  |
| `FUN_0148971c` | `—` | `0x148971c` | `0x14859c2` | No | No |  |
| `(ram, 0x10011048, 4)` | `—` | `(ram, 0x10011048, 4)` | `0x14859e7` | Yes | No |  |
| `_AtlVerifyStackAvailable` | `ATL::_ATL_SAFE_ALLOCA_IMPL` | `0x1484edc` | `0x1485a01` | No | No |  |
| `Allocate` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x148896c` | `0x1485a30` | No | No |  |
| `FUN_014853cc` | `—` | `0x14853cc` | `0x1485a48` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x1485a6d` | No | No |  |
| `FUN_014856cc` | `—` | `0x14856cc` | `0x1485a89` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x1485a9b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1484e8b` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
