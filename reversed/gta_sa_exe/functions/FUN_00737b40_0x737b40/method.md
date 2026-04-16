# Function: `FUN_00737b40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x737b40` |
| **Signature** | `undefined FUN_00737b40(void)` |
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
    BB0["Block 0\n0x737b40\n0x737b48"]
    BB1["Block 1\n0x737b4d\n0x737b4d"]
    BB2["Block 2\n0x737b4f\n0x737b5a"]
    BB3["Block 3\n0x737b60\n0x737b77"]
    BB4["Block 4\n0x737b79\n0x737b79"]
    BB5["Block 5\n0x737b4d\n0x737b4d"]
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
| 0 | 0x737b40 | 0x737b48 | 0 | 1 |
| 1 | 0x737b4d | 0x737b4d | 2 | 2 |
| 2 | 0x737b4f | 0x737b5a | 1 | 1 |
| 3 | 0x737b60 | 0x737b77 | 2 | 2 |
| 4 | 0x737b79 | 0x737b79 | 1 | 0 |
| 5 | 0x737b4d | 0x737b4d | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `puVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000031, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00737b40["FUN_00737b40"]
    FUN_0073a300_caller["FUN_0073a300"]
    FUN_0073a300_caller --> FUN_00737b40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073a300` | `—` | `0x73a300` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73a30f` | FUN_0073a300 | — | UNCONDITIONAL_CALL | Yes | Yes |
