# Function: `FUN_01244160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1244160` |
| **Signature** | `undefined FUN_01244160(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1244160\n0x12441b5"]
    BB1["Block 1\n0x12441bd\n0x12441c6"]
    BB2["Block 2\n0x12441f5\n0x12441f8"]
    BB3["Block 3\n0x12441b7\n0x12441f3"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1244160 | 0x12441b5 | 0 | 1 |
| 1 | 0x12441bd | 0x12441c6 | 2 | 2 |
| 2 | 0x12441f5 | 0x12441f8 | 1 | 0 |
| 3 | 0x12441b7 | 0x12441f3 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `p_Stack_8` | local | 4 |
| `p_Var1` | local | 1 |
| `puVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f420, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x1000008e, 4) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x1246180, 8) |
| call_arg | callee: (ram, 0x1097ba0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01244160["FUN_01244160"]
    FUN_01243700_caller["FUN_01243700"]
    FUN_01243700_caller --> FUN_01244160
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_01244160 -->|"call"| FUN_0113f1c0_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_01244160 -->|"call"| FUN_0113f1c0_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_01244160 -->|"call"| FUN_0113f420_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_01244160 -->|"call"| FUN_0113f1c0_callee
    destroy_callee["destroy"]
    FUN_01244160 -->|"call"| destroy_callee
    deallocate_callee["deallocate"]
    FUN_01244160 -->|"call"| deallocate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01243700` | `—` | `0x1243700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1244170` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1244184` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x124419b` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x12441cc` | No | No |  |
| `destroy` | `std::allocator<struct_std::_Container_proxy>` | `0x1246180` | `0x12441e0` | No | No |  |
| `deallocate` | `—` | `0x1097ba0` | `0x12441ee` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x124370a` | FUN_01243700 | — | UNCONDITIONAL_CALL | Yes | Yes |
