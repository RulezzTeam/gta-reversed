# Function: `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>`

> **Qualified Name:** `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14889dc` |
| **Signature** | `void ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> * this)` |
| **Return Type** | `void` |
| **Namespace** | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` |
| **Class** | `CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 public: __thiscall ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<class ATL::CCRTAllocator>(void)

Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> * | reg:ECX |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x14889dc\n0x14889e2"]
    BB1["Block 1\n0x14889e5\n0x14889eb"]
    BB2["Block 2\n0x1488a0f\n0x1488a12"]
    BB3["Block 3\n0x14889ed\n0x1488a0d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14889dc | 0x14889e2 | 0 | 1 |
| 1 | 0x14889e5 | 0x14889eb | 2 | 2 |
| 2 | 0x1488a0f | 0x1488a12 | 1 | 0 |
| 3 | 0x14889ed | 0x1488a0d | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `this` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAtlSafeAllocBufferManager<class_ATL:... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000026, 4) |
| call_arg | callee: (ram, 0x1488a1c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator_["~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>"]
    FUN_014856cc_caller["FUN_014856cc"]
    FUN_014856cc_caller --> _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator_
    FUN_0148b11c_caller["FUN_0148b11c"]
    FUN_0148b11c_caller --> _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator_
    FUN_01488d6c_caller["FUN_01488d6c"]
    FUN_01488d6c_caller --> _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator_
    FUN_01484acc_caller["FUN_01484acc"]
    FUN_01484acc_caller --> _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator_
    FUN_014855ac_caller["FUN_014855ac"]
    FUN_014855ac_caller --> _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator_
    FUN_014870ac_caller["FUN_014870ac"]
    FUN_014870ac_caller --> _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator_
    FUN_0148526c_caller["FUN_0148526c"]
    FUN_0148526c_caller --> _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator_
    FUN_0148599c_caller["FUN_0148599c"]
    FUN_0148599c_caller --> _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator_
    FUN_014863cc_caller["FUN_014863cc"]
    FUN_014863cc_caller --> _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator_
    FUN_0148b7fc_caller["FUN_0148b7fc"]
    FUN_0148b7fc_caller --> _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator_
    FUN_0148831c_caller["FUN_0148831c"]
    FUN_0148831c_caller --> _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator_
    FUN_0148b61c_caller["FUN_0148b61c"]
    FUN_0148b61c_caller --> _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator_
    FUN_01488a1c_callee["FUN_01488a1c"]
    _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator_ -->|"call"| FUN_01488a1c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014856cc` | `—` | `0x14856cc` |
| `FUN_0148b11c` | `—` | `0x148b11c` |
| `FUN_01488d6c` | `—` | `0x1488d6c` |
| `FUN_01484acc` | `—` | `0x1484acc` |
| `FUN_014855ac` | `—` | `0x14855ac` |
| `FUN_014870ac` | `—` | `0x14870ac` |
| `FUN_0148526c` | `—` | `0x148526c` |
| `FUN_0148599c` | `—` | `0x148599c` |
| `FUN_014863cc` | `—` | `0x14863cc` |
| `FUN_0148b7fc` | `—` | `0x148b7fc` |
| `FUN_0148831c` | `—` | `0x148831c` |
| `FUN_0148b61c` | `—` | `0x148b61c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01488a1c` | `—` | `0x1488a1c` | `0x1488a05` | No | No |  |

## Reference Graph

**Incoming:** 39 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1484bab` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1484be2` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1484cdc` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1484dcd` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1484e21` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1484eb4` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148535e` | FUN_0148526c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14853a6` | FUN_0148526c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148567d` | FUN_014855ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14856ab` | FUN_014855ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14857fb` | FUN_014856cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485971` | FUN_014856cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485a6d` | FUN_0148599c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485a9b` | FUN_0148599c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14864ba` | FUN_014863cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14874a6` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14874f1` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14887a3` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488de6` | FUN_01488d6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488e12` | FUN_01488d6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488f1d` | FUN_01488d6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488f63` | FUN_01488d6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148906d` | FUN_01488d6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14890e1` | FUN_01488d6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14891e5` | FUN_01488d6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1489248` | FUN_01488d6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b1fb` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b232` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b32c` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b41d` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b471` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b56c` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b5f5` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b66b` | FUN_0148b61c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b7a5` | FUN_0148b61c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b7d2` | FUN_0148b61c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b84b` | FUN_0148b7fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b985` | FUN_0148b7fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b9b2` | FUN_0148b7fc | — | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>`

```mermaid
classDiagram
    class CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator_ {
        Allocate()
    }
    note "No inheritance relations found"
```

