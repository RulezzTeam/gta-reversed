# Function: `FUN_005f7250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7250` |
| **Signature** | `undefined FUN_005f7250(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7250\n0x5f725e"]
    BB1["Block 1\n0x5f7261\n0x5f7273"]
    BB2["Block 2\n0x5f7275\n0x5f727b"]
    BB3["Block 3\n0x5f7280\n0x5f7292"]
    BB4["Block 4\n0x5f7294\n0x5f729a"]
    BB5["Block 5\n0x5f72a0\n0x5f72b2"]
    BB6["Block 6\n0x5f72b4\n0x5f72ba"]
    BB7["Block 7\n0x5f72c0\n0x5f72d2"]
    BB8["Block 8\n0x5f72d4\n0x5f72e8"]
    BB9["Block 9\n0x5f72f0\n0x5f731d"]
    BB10["Block 10\n0x5f731f\n0x5f7337"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7250 | 0x5f725e | 0 | 1 |
| 1 | 0x5f7261 | 0x5f7273 | 2 | 2 |
| 2 | 0x5f7275 | 0x5f727b | 1 | 1 |
| 3 | 0x5f7280 | 0x5f7292 | 2 | 2 |
| 4 | 0x5f7294 | 0x5f729a | 1 | 1 |
| 5 | 0x5f72a0 | 0x5f72b2 | 2 | 2 |
| 6 | 0x5f72b4 | 0x5f72ba | 1 | 1 |
| 7 | 0x5f72c0 | 0x5f72d2 | 2 | 2 |
| 8 | 0x5f72d4 | 0x5f72e8 | 1 | 1 |
| 9 | 0x5f72f0 | 0x5f731d | 2 | 2 |
| 10 | 0x5f731f | 0x5f7337 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 15 |
| `in_ECX` | local | 1 |
| `puVar2` | local | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000094, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000009c, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000a4, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000ac, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005f7250["FUN_005f7250"]
    FUN_005fc150_caller["FUN_005fc150"]
    FUN_005fc150_caller --> FUN_005f7250
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc150` | `—` | `0x5fc150` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc16d` | FUN_005fc150 | — | UNCONDITIONAL_CALL | Yes | Yes |
