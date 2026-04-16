# Function: `FUN_004e4e10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e4e10` |
| **Signature** | `undefined FUN_004e4e10(void)` |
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
    BB0["Block 0\n0x4e4e10\n0x4e4e3c"]
    BB1["Block 1\n0x4e4e45\n0x4e4e45"]
    BB2["Block 2\n0x4e4e47\n0x4e4e7e"]
    BB3["Block 3\n0x4e4e45\n0x4e4e45"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e4e10 | 0x4e4e3c | 0 | 1 |
| 1 | 0x4e4e45 | 0x4e4e45 | 2 | 2 |
| 2 | 0x4e4e47 | 0x4e4e7e | 1 | 0 |
| 3 | 0x4e4e45 | 0x4e4e45 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e4e10["FUN_004e4e10"]
    FUN_005b9c60_caller["FUN_005b9c60"]
    FUN_005b9c60_caller --> FUN_004e4e10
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
| `0x5b9e04` | FUN_005b9c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
