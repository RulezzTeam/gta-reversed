# Function: `FUN_012434c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12434c0` |
| **Signature** | `undefined FUN_012434c0(void)` |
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
    BB0["Block 0\n0x12434c0\n0x124356f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12434c0 | 0x124356f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `p_Var2` | local | 3 |
| `puVar1` | local | 2 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x1242b50, 8) |
| call_arg | callee: (ram, 0x1243d00, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x1246180, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x1246180, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0x1246180, 8) |
| call_arg | callee: (ram, 0x1097ba0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012434c0["FUN_012434c0"]
    FUN_01242b30_caller["FUN_01242b30"]
    FUN_01242b30_caller --> FUN_012434c0
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_012434c0 -->|"call"| FUN_011696c0_callee
    FUN_01242b50_callee["FUN_01242b50"]
    FUN_012434c0 -->|"call"| FUN_01242b50_callee
    FUN_01243d00_callee["FUN_01243d00"]
    FUN_012434c0 -->|"call"| FUN_01243d00_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_012434c0 -->|"call"| FUN_0113f1c0_callee
    destroy_callee["destroy"]
    FUN_012434c0 -->|"call"| destroy_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_012434c0 -->|"call"| FUN_0113f420_callee
    destroy_callee["destroy"]
    FUN_012434c0 -->|"call"| destroy_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_012434c0 -->|"call"| FUN_0113f660_callee
    destroy_callee["destroy"]
    FUN_012434c0 -->|"call"| destroy_callee
    deallocate_callee["deallocate"]
    FUN_012434c0 -->|"call"| deallocate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242b30` | `—` | `0x1242b30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x12434d0` | No | No |  |
| `FUN_01242b50` | `—` | `0x1242b50` | `0x12434df` | No | No |  |
| `FUN_01243d00` | `—` | `0x1243d00` | `0x12434ee` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x12434fa` | No | No |  |
| `destroy` | `std::allocator<struct_std::_Container_proxy>` | `0x1246180` | `0x1243509` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1243515` | No | No |  |
| `destroy` | `std::allocator<struct_std::_Container_proxy>` | `0x1246180` | `0x1243524` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1243530` | No | No |  |
| `destroy` | `std::allocator<struct_std::_Container_proxy>` | `0x1246180` | `0x124353f` | No | No |  |
| `deallocate` | `—` | `0x1097ba0` | `0x1243553` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1242b3a` | FUN_01242b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
