# Function: `FUN_00606010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x606010` |
| **Signature** | `undefined FUN_00606010(void)` |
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
    BB0["Block 0\n0x606010\n0x606026"]
    BB1["Block 1\n0x60602b\n0x60602b"]
    BB2["Block 2\n0x60602d\n0x606040"]
    BB3["Block 3\n0x60602b\n0x60602b"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x606010 | 0x606026 | 0 | 1 |
| 1 | 0x60602b | 0x60602b | 2 | 2 |
| 2 | 0x60602d | 0x606040 | 1 | 0 |
| 3 | 0x60602b | 0x60602b | 1 | 1 |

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
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00606010["FUN_00606010"]
    FUN_00606890_caller["FUN_00606890"]
    FUN_00606890_caller --> FUN_00606010
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00606890` | `—` | `0x606890` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x606983` | FUN_00606890 | — | UNCONDITIONAL_CALL | Yes | Yes |
