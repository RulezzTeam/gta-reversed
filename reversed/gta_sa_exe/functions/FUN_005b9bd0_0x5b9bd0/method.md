# Function: `FUN_005b9bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b9bd0` |
| **Signature** | `undefined FUN_005b9bd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9bd0\n0x5b9bea"]
    BB1["Block 1\n0x5b9bf0\n0x5b9c08"]
    BB2["Block 2\n0x5b9c0a\n0x5b9c12"]
    BB3["Block 3\n0x5b9c15\n0x5b9c15"]
    BB4["Block 4\n0x5b9c17\n0x5b9c25"]
    BB5["Block 5\n0x5b9c15\n0x5b9c15"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b9bd0 | 0x5b9bea | 0 | 1 |
| 1 | 0x5b9bf0 | 0x5b9c08 | 2 | 2 |
| 2 | 0x5b9c0a | 0x5b9c12 | 1 | 1 |
| 3 | 0x5b9c15 | 0x5b9c15 | 2 | 2 |
| 4 | 0x5b9c17 | 0x5b9c25 | 1 | 0 |
| 5 | 0x5b9c15 | 0x5b9c15 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 6 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000051, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000059, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b9bd0["FUN_005b9bd0"]
    FUN_005b9c60_caller["FUN_005b9c60"]
    FUN_005b9c60_caller --> FUN_005b9bd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9c60` | `—` | `0x5b9c60` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b9e0f` | FUN_005b9c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
