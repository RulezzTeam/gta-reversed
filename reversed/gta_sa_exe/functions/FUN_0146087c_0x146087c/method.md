# Function: `FUN_0146087c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146087c` |
| **Signature** | `undefined FUN_0146087c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x146087c\n0x1460880"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146087c | 0x1460880 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0146087c["FUN_0146087c"]
    destroy_caller["destroy"]
    destroy_caller --> FUN_0146087c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `destroy` | `std::allocator<struct_std::_Container_proxy>` | `0x145bd2c` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145bd37` | std::allocator<struct_std::_Container_proxy>::destroy | allocator<struct_std::_Container_proxy> | UNCONDITIONAL_CALL | Yes | Yes |
