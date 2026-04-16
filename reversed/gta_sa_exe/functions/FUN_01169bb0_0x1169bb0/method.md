# Function: `FUN_01169bb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1169bb0` |
| **Signature** | `undefined FUN_01169bb0(void)` |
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
    BB0["Block 0\n0x1169bb0\n0x1169bb4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1169bb0 | 0x1169bb4 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01169bb0["FUN_01169bb0"]
    FUN_0108ad20_caller["FUN_0108ad20"]
    FUN_0108ad20_caller --> FUN_01169bb0
    destroy_caller["destroy"]
    destroy_caller --> FUN_01169bb0
    FUN_0114db30_caller["FUN_0114db30"]
    FUN_0114db30_caller --> FUN_01169bb0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0108ad20` | `—` | `0x108ad20` |
| `destroy` | `std::allocator<struct_std::_Container_proxy>` | `0x1246180` |
| `FUN_0114db30` | `—` | `0x114db30` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x124618b` | std::allocator<struct_std::_Container_proxy>::destroy | allocator<struct_std::_Container_proxy> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108ad47` | FUN_0108ad20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1153b7d` | FUN_0114db30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1098323` | FUN_010982b0 | — | DATA | No | Yes |
| `0x109832d` | FUN_010982b0 | — | DATA | No | Yes |
| `0x12a707f` | FUN_012a7040 | — | DATA | No | Yes |
