# Function: `FUN_01246000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1246000` |
| **Signature** | `undefined FUN_01246000(void)` |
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
    BB0["Block 0\n0x1246000\n0x124600f"]
    BB1["Block 1\n0x1246017\n0x1246028"]
    BB2["Block 2\n0x1246074\n0x1246077"]
    BB3["Block 3\n0x1246011\n0x1246072"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1246000 | 0x124600f | 0 | 1 |
| 1 | 0x1246017 | 0x1246028 | 2 | 2 |
| 2 | 0x1246074 | 0x1246077 | 1 | 0 |
| 3 | 0x1246011 | 0x1246072 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `p_Var1` | local | 1 |
| `param_1` | param | 4 |
| `pcVar2` | local | 1 |
| `puVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | _Container_proxy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12446f0, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0x1246000, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x1246180, 8) |
| call_arg | callee: (ram, 0x1097ba0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01246000["FUN_01246000"]
    FUN_01245450_caller["FUN_01245450"]
    FUN_01245450_caller --> FUN_01246000
    FUN_01246000_caller["FUN_01246000"]
    FUN_01246000_caller --> FUN_01246000
    FUN_012446f0_callee["FUN_012446f0"]
    FUN_01246000 -->|"call"| FUN_012446f0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_01246000 -->|"call"| FUN_0113f660_callee
    FUN_01246000_callee["FUN_01246000"]
    FUN_01246000 -->|"call"| FUN_01246000_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_01246000 -->|"call"| FUN_0113f1c0_callee
    destroy_callee["destroy"]
    FUN_01246000 -->|"call"| destroy_callee
    deallocate_callee["deallocate"]
    FUN_01246000 -->|"call"| deallocate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01245450` | `—` | `0x1245450` |
| `FUN_01246000` | `—` | `0x1246000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x124601b` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x124602e` | No | No |  |
| `FUN_01246000` | `—` | `0x1246000` | `0x124603c` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1246045` | No | No |  |
| `destroy` | `std::allocator<struct_std::_Container_proxy>` | `0x1246180` | `0x124605c` | No | No |  |
| `deallocate` | `—` | `0x1097ba0` | `0x124606d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1245465` | FUN_01245450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124603c` | FUN_01246000 | — | UNCONDITIONAL_CALL | Yes | Yes |
