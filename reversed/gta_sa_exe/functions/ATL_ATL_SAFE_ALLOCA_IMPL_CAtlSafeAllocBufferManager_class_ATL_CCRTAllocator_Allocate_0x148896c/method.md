# Function: `Allocate`

> **Qualified Name:** `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::Allocate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148896c` |
| **Signature** | `void * Allocate(CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> * this, ulong param_1)` |
| **Return Type** | `void *` |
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
 public: void * __thiscall ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class ATL::CCRTAllocator>::Allocate(unsigned long)

Library: Visual Studio 2003 Debug
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> * | reg:ECX |
| 1 | param_1 | ulong | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x148896c\n0x148898b"]
    BB1["Block 1\n0x1488991\n0x14889a6"]
    BB2["Block 2\n0x148898d\n0x148898f"]
    BB3["Block 3\n0x14889ab\n0x14889ae"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148896c | 0x148898b | 0 | 2 |
| 1 | 0x1488991 | 0x14889a6 | 1 | 1 |
| 2 | 0x148898d | 0x148898f | 1 | 1 |
| 3 | 0x14889ab | 0x14889ae | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `pvVar1` | local | 3 |
| `this` | param | 1 |
| `this_00` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAtlSafeAllocBufferManager<class_ATL:... |
| parameter | param_1 | ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14889bc, 8) |
| global_write | addr: (unique, 0x1000002a, 4) |
| global_write | addr: (unique, 0x1000002e, 4) |
| call_arg | callee: (ram, 0x1489b2c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    Allocate["Allocate"]
    FUN_014856cc_caller["FUN_014856cc"]
    FUN_014856cc_caller --> Allocate
    FUN_0148b11c_caller["FUN_0148b11c"]
    FUN_0148b11c_caller --> Allocate
    FUN_01488d6c_caller["FUN_01488d6c"]
    FUN_01488d6c_caller --> Allocate
    FUN_01484acc_caller["FUN_01484acc"]
    FUN_01484acc_caller --> Allocate
    FUN_014855ac_caller["FUN_014855ac"]
    FUN_014855ac_caller --> Allocate
    FUN_014870ac_caller["FUN_014870ac"]
    FUN_014870ac_caller --> Allocate
    FUN_0148526c_caller["FUN_0148526c"]
    FUN_0148526c_caller --> Allocate
    FUN_0148599c_caller["FUN_0148599c"]
    FUN_0148599c_caller --> Allocate
    FUN_014863cc_caller["FUN_014863cc"]
    FUN_014863cc_caller --> Allocate
    FUN_0148b7fc_caller["FUN_0148b7fc"]
    FUN_0148b7fc_caller --> Allocate
    FUN_0148831c_caller["FUN_0148831c"]
    FUN_0148831c_caller --> Allocate
    FUN_0148b61c_caller["FUN_0148b61c"]
    FUN_0148b61c_caller --> Allocate
    FUN_014889bc_callee["FUN_014889bc"]
    Allocate -->|"call"| FUN_014889bc_callee
    GetData_callee["GetData"]
    Allocate -->|"call"| GetData_callee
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
| `FUN_014889bc` | `—` | `0x14889bc` | `0x148897c` | No | No |  |
| `GetData` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::CAtlSafeAllocBufferNode` | `0x1489b2c` | `0x14889a6` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1484c8b` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485321` | FUN_0148526c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485640` | FUN_014855ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14857a0` | FUN_014856cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485a30` | FUN_0148599c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486470` | FUN_014863cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1487448` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488597` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488ecc` | FUN_01488d6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148901c` | FUN_01488d6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1489194` | FUN_01488d6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b2db` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b521` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b6da` | FUN_0148b61c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b762` | FUN_0148b61c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b8ba` | FUN_0148b7fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b942` | FUN_0148b7fc | — | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>`

```mermaid
classDiagram
    class CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator_ {
        Allocate()
    }
    note "No inheritance relations found"
```

