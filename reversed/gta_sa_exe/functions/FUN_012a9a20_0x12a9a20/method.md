# Function: `FUN_012a9a20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a9a20` |
| **Signature** | `undefined FUN_012a9a20(void)` |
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
    BB0["Block 0\n0x12a9a20\n0x12a9a23"]
    BB1["Block 1\n0x12a9a30\n0x12a9a36"]
    BB2["Block 2\n0x12a9a46\n0x12a9a47"]
    BB3["Block 3\n0x12a9a25\n0x12a9a44"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a9a20 | 0x12a9a23 | 0 | 1 |
| 1 | 0x12a9a30 | 0x12a9a36 | 2 | 2 |
| 2 | 0x12a9a46 | 0x12a9a47 | 1 | 0 |
| 3 | 0x12a9a25 | 0x12a9a44 | 1 | 1 |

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
| parameter | param_1 | _Container_proxy * |
| parameter | param_3 | allocator<struct_std::_Container_prox... |
| parameter | param_2 | _Container_proxy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1246180, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a9a20["FUN_012a9a20"]
    FUN_012a9480_caller["FUN_012a9480"]
    FUN_012a9480_caller --> FUN_012a9a20
    destroy_callee["destroy"]
    FUN_012a9a20 -->|"call"| destroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a9480` | `—` | `0x12a9480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `destroy` | `std::allocator<struct_std::_Container_proxy>` | `0x1246180` | `0x12a9a3f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a94a7` | FUN_012a9480 | — | UNCONDITIONAL_CALL | Yes | Yes |
