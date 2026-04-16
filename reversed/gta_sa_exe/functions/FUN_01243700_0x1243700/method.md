# Function: `FUN_01243700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1243700` |
| **Signature** | `undefined FUN_01243700(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1243700\n0x1243763"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1243700 | 0x1243763 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `p_Var1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1244160, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x1246180, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x1246180, 8) |
| call_arg | callee: (ram, 0x1097ba0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01243700["FUN_01243700"]
    FUN_01242d70_caller["FUN_01242d70"]
    FUN_01242d70_caller --> FUN_01243700
    FUN_01244160_callee["FUN_01244160"]
    FUN_01243700 -->|"call"| FUN_01244160_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_01243700 -->|"call"| FUN_0113f1c0_callee
    destroy_callee["destroy"]
    FUN_01243700 -->|"call"| destroy_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_01243700 -->|"call"| FUN_0113f420_callee
    destroy_callee["destroy"]
    FUN_01243700 -->|"call"| destroy_callee
    deallocate_callee["deallocate"]
    FUN_01243700 -->|"call"| deallocate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242d70` | `—` | `0x1242d70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01244160` | `—` | `0x1244160` | `0x124370a` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1243716` | No | No |  |
| `destroy` | `std::allocator<struct_std::_Container_proxy>` | `0x1246180` | `0x1243725` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1243731` | No | No |  |
| `destroy` | `std::allocator<struct_std::_Container_proxy>` | `0x1246180` | `0x1243740` | No | No |  |
| `deallocate` | `—` | `0x1097ba0` | `0x1243751` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1242d7a` | FUN_01242d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
