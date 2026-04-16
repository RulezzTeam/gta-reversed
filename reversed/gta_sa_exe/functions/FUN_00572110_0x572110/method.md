# Function: `FUN_00572110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x572110` |
| **Signature** | `undefined FUN_00572110(void)` |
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
    BB0["Block 0\n0x572110\n0x572118"]
    BB1["Block 1\n0x57211d\n0x57211d"]
    BB2["Block 2\n0x57211f\n0x57212a"]
    BB3["Block 3\n0x57211d\n0x57211d"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x572110 | 0x572118 | 0 | 1 |
| 1 | 0x57211d | 0x57211d | 2 | 2 |
| 2 | 0x57211f | 0x57212a | 1 | 0 |
| 3 | 0x57211d | 0x57211d | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00572110["FUN_00572110"]
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> FUN_00572110
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c550` | `—` | `0x53c550` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c648` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |
