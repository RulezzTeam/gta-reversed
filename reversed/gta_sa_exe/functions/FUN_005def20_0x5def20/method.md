# Function: `FUN_005def20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5def20` |
| **Signature** | `undefined FUN_005def20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5def20\n0x5def2a"]
    BB1["Block 1\n0x5def2c\n0x5def3f"]
    BB2["Block 2\n0x5def45\n0x5def4d"]
    BB3["Block 3\n0x5def4f\n0x5def4f"]
    BB4["Block 4\n0x5def52\n0x5def52"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5def20 | 0x5def2a | 0 | 2 |
| 1 | 0x5def2c | 0x5def3f | 1 | 1 |
| 2 | 0x5def45 | 0x5def4d | 2 | 2 |
| 3 | 0x5def4f | 0x5def4f | 1 | 1 |
| 4 | 0x5def52 | 0x5def52 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005def20["FUN_005def20"]
    FUN_0061ff40_caller["FUN_0061ff40"]
    FUN_0061ff40_caller --> FUN_005def20
    FUN_005e4a00_caller["FUN_005e4a00"]
    FUN_005e4a00_caller --> FUN_005def20
    FUN_0060cd20_caller["FUN_0060cd20"]
    FUN_0060cd20_caller --> FUN_005def20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061ff40` | `—` | `0x61ff40` |
| `FUN_005e4a00` | `—` | `0x5e4a00` |
| `FUN_0060cd20` | `—` | `0x60cd20` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60cd5f` | FUN_0060cd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4b31` | FUN_005e4a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620036` | FUN_0061ff40 | — | UNCONDITIONAL_CALL | Yes | Yes |
