# Function: `FUN_01488a1c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1488a1c` |
| **Signature** | `undefined FUN_01488a1c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1488a1c\n0x1488a2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1488a1c | 0x1488a2c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148eb48, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01488a1c["FUN_01488a1c"]
    _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__caller["~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>"]
    _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__caller --> FUN_01488a1c
    FreeHeap_caller["FreeHeap"]
    FreeHeap_caller --> FUN_01488a1c
    _free_callee["_free"]
    FUN_01488a1c -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` |
| `FreeHeap` | `—` | `0x1489acc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x148eb48` | `0x1488a23` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1488a05` | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> | CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1489ad9` | FreeHeap | — | UNCONDITIONAL_CALL | Yes | Yes |
