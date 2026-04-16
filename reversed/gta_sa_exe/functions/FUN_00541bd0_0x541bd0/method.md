# Function: `FUN_00541bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x541bd0` |
| **Signature** | `undefined FUN_00541bd0(void)` |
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
    BB0["Block 0\n0x541bd0\n0x541c3b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x541bd0 | 0x541c3b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00541bd0["FUN_00541bd0"]
    FUN_00522d4c_caller["FUN_00522d4c"]
    FUN_00522d4c_caller --> FUN_00541bd0
    FUN_0050f970_caller["FUN_0050f970"]
    FUN_0050f970_caller --> FUN_00541bd0
    FUN_00576b70_caller["FUN_00576b70"]
    FUN_00576b70_caller --> FUN_00541bd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_0050f970` | `—` | `0x50f970` |
| `FUN_00576b70` | `—` | `0x576b70` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50f9bb` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523421` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576cc0` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576eae` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
