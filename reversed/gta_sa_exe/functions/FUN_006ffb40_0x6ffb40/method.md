# Function: `FUN_006ffb40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ffb40` |
| **Signature** | `undefined FUN_006ffb40(void)` |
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
    BB0["Block 0\n0x6ffb40\n0x6ffb4c"]
    BB1["Block 1\n0x6ffb51\n0x6ffb51"]
    BB2["Block 2\n0x6ffb53\n0x6ffb81"]
    BB3["Block 3\n0x6ffb86\n0x6ffb99"]
    BB4["Block 4\n0x6ffb9b\n0x6ffba0"]
    BB5["Block 5\n0x6ffb51\n0x6ffb51"]
    BB0 -->|"fallthrough"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ffb40 | 0x6ffb4c | 0 | 1 |
| 1 | 0x6ffb51 | 0x6ffb51 | 2 | 2 |
| 2 | 0x6ffb53 | 0x6ffb81 | 1 | 1 |
| 3 | 0x6ffb86 | 0x6ffb99 | 2 | 2 |
| 4 | 0x6ffb9b | 0x6ffba0 | 1 | 0 |
| 5 | 0x6ffb51 | 0x6ffb51 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `puVar2` | local | 6 |
| `puVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006ffb40["FUN_006ffb40"]
    FUN_00717d00_caller["FUN_00717d00"]
    FUN_00717d00_caller --> FUN_006ffb40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00717d00` | `—` | `0x717d00` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x717d1f` | FUN_00717d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
