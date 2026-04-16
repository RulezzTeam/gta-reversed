# Function: `FUN_00cc2e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2e20` |
| **Signature** | `undefined FUN_00cc2e20(void)` |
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
    BB0["Block 0\n0xcc2e20\n0xcc2ecf"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc2e20 | 0xcc2ecf | 0 | 0 |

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
| call_arg | callee: (ram, 0xcc0a00, 8) |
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
    FUN_00cc2e20["FUN_00cc2e20"]
    FUN_00cc2e00_caller["FUN_00cc2e00"]
    FUN_00cc2e00_caller --> FUN_00cc2e20
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_00cc2e20 -->|"call"| FUN_011696c0_callee
    FUN_01242b50_callee["FUN_01242b50"]
    FUN_00cc2e20 -->|"call"| FUN_01242b50_callee
    FUN_00cc0a00_callee["FUN_00cc0a00"]
    FUN_00cc2e20 -->|"call"| FUN_00cc0a00_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_00cc2e20 -->|"call"| FUN_0113f1c0_callee
    destroy_callee["destroy"]
    FUN_00cc2e20 -->|"call"| destroy_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_00cc2e20 -->|"call"| FUN_0113f420_callee
    destroy_callee["destroy"]
    FUN_00cc2e20 -->|"call"| destroy_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_00cc2e20 -->|"call"| FUN_0113f660_callee
    destroy_callee["destroy"]
    FUN_00cc2e20 -->|"call"| destroy_callee
    deallocate_callee["deallocate"]
    FUN_00cc2e20 -->|"call"| deallocate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc2e00` | `—` | `0xcc2e00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011696c0` | `—` | `0x11696c0` | `0xcc2e30` | No | No |  |
| `FUN_01242b50` | `—` | `0x1242b50` | `0xcc2e3f` | No | No |  |
| `FUN_00cc0a00` | `—` | `0xcc0a00` | `0xcc2e4e` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc2e5a` | No | No |  |
| `destroy` | `std::allocator<struct_std::_Container_proxy>` | `0x1246180` | `0xcc2e69` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc2e75` | No | No |  |
| `destroy` | `std::allocator<struct_std::_Container_proxy>` | `0x1246180` | `0xcc2e84` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc2e90` | No | No |  |
| `destroy` | `std::allocator<struct_std::_Container_proxy>` | `0x1246180` | `0xcc2e9f` | No | No |  |
| `deallocate` | `—` | `0x1097ba0` | `0xcc2eb3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc2e0a` | FUN_00cc2e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
