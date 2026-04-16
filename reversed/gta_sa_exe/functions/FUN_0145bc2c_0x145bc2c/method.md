# Function: `FUN_0145bc2c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145bc2c` |
| **Signature** | `undefined FUN_0145bc2c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x145bc2c\n0x145bc2f"]
    BB1["Block 1\n0x145bc3c\n0x145bc42"]
    BB2["Block 2\n0x145bc52\n0x145bc53"]
    BB3["Block 3\n0x145bc31\n0x145bc50"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145bc2c | 0x145bc2f | 0 | 1 |
| 1 | 0x145bc3c | 0x145bc42 | 2 | 2 |
| 2 | 0x145bc52 | 0x145bc53 | 1 | 0 |
| 3 | 0x145bc31 | 0x145bc50 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | _Container_proxy * |
| parameter | param_3 | allocator<struct_std::_Container_prox... |
| parameter | param_1 | _Container_proxy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145bd2c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145bc2c["FUN_0145bc2c"]
    FUN_0145ba1c_caller["FUN_0145ba1c"]
    FUN_0145ba1c_caller --> FUN_0145bc2c
    destroy_callee["destroy"]
    FUN_0145bc2c -->|"call"| destroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145ba1c` | `—` | `0x145ba1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `destroy` | `std::allocator<struct_std::_Container_proxy>` | `0x145bd2c` | `0x145bc4b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145ba43` | FUN_0145ba1c | — | UNCONDITIONAL_CALL | Yes | Yes |
