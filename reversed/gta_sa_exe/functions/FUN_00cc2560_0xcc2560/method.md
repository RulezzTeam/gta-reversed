# Function: `FUN_00cc2560`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2560` |
| **Signature** | `undefined FUN_00cc2560(void)` |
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
    BB0["Block 0\n0xcc2560\n0xcc256f"]
    BB1["Block 1\n0xcc2577\n0xcc2588"]
    BB2["Block 2\n0xcc25d4\n0xcc25d7"]
    BB3["Block 3\n0xcc2571\n0xcc25d2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc2560 | 0xcc256f | 0 | 1 |
| 1 | 0xcc2577 | 0xcc2588 | 2 | 2 |
| 2 | 0xcc25d4 | 0xcc25d7 | 1 | 0 |
| 3 | 0xcc2571 | 0xcc25d2 | 1 | 1 |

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
| call_arg | callee: (ram, 0xcc09f0, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0xcc2560, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x1246180, 8) |
| call_arg | callee: (ram, 0x1097ba0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc2560["FUN_00cc2560"]
    FUN_00cc1e60_caller["FUN_00cc1e60"]
    FUN_00cc1e60_caller --> FUN_00cc2560
    FUN_00cc2560_caller["FUN_00cc2560"]
    FUN_00cc2560_caller --> FUN_00cc2560
    FUN_00cc09f0_callee["FUN_00cc09f0"]
    FUN_00cc2560 -->|"call"| FUN_00cc09f0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_00cc2560 -->|"call"| FUN_0113f660_callee
    FUN_00cc2560_callee["FUN_00cc2560"]
    FUN_00cc2560 -->|"call"| FUN_00cc2560_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_00cc2560 -->|"call"| FUN_0113f1c0_callee
    destroy_callee["destroy"]
    FUN_00cc2560 -->|"call"| destroy_callee
    deallocate_callee["deallocate"]
    FUN_00cc2560 -->|"call"| deallocate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc1e60` | `—` | `0xcc1e60` |
| `FUN_00cc2560` | `—` | `0xcc2560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc09f0` | `—` | `0xcc09f0` | `0xcc257b` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc258e` | No | No |  |
| `FUN_00cc2560` | `—` | `0xcc2560` | `0xcc259c` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc25a5` | No | No |  |
| `destroy` | `std::allocator<struct_std::_Container_proxy>` | `0x1246180` | `0xcc25bc` | No | No |  |
| `deallocate` | `—` | `0x1097ba0` | `0xcc25cd` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc1e75` | FUN_00cc1e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc259c` | FUN_00cc2560 | — | UNCONDITIONAL_CALL | Yes | Yes |
