# Function: `FUN_0113f330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113f330` |
| **Signature** | `undefined FUN_0113f330(void)` |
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
    BB0["Block 0\n0x113f330\n0x113f393"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113f330 | 0x113f393 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `p_Var1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x113f430, 8) |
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
    FUN_0113f330["FUN_0113f330"]
    FUN_0113f0f0_caller["FUN_0113f0f0"]
    FUN_0113f0f0_caller --> FUN_0113f330
    FUN_0113f430_callee["FUN_0113f430"]
    FUN_0113f330 -->|"call"| FUN_0113f430_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_0113f330 -->|"call"| FUN_0113f1c0_callee
    destroy_callee["destroy"]
    FUN_0113f330 -->|"call"| destroy_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_0113f330 -->|"call"| FUN_0113f420_callee
    destroy_callee["destroy"]
    FUN_0113f330 -->|"call"| destroy_callee
    deallocate_callee["deallocate"]
    FUN_0113f330 -->|"call"| deallocate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113f0f0` | `—` | `0x113f0f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113f430` | `—` | `0x113f430` | `0x113f33a` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x113f346` | No | No |  |
| `destroy` | `std::allocator<struct_std::_Container_proxy>` | `0x1246180` | `0x113f355` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x113f361` | No | No |  |
| `destroy` | `std::allocator<struct_std::_Container_proxy>` | `0x1246180` | `0x113f370` | No | No |  |
| `deallocate` | `—` | `0x1097ba0` | `0x113f381` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113f0fa` | FUN_0113f0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
