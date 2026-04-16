# Function: `FUN_0052dd90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52dd90` |
| **Signature** | `undefined FUN_0052dd90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x52dd90\n0x52dd9d"]
    BB1["Block 1\n0x52dda0\n0x52ddad"]
    BB2["Block 2\n0x52ddaf\n0x52ddaf"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52dd90 | 0x52dd9d | 0 | 1 |
| 1 | 0x52dda0 | 0x52ddad | 2 | 2 |
| 2 | 0x52ddaf | 0x52ddaf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0052dd90["FUN_0052dd90"]
    FUN_00541dd7_caller["FUN_00541dd7"]
    FUN_00541dd7_caller --> FUN_0052dd90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00541dd7` | `—` | `0x541dd7` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x541deb` | FUN_00541dd7 | — | UNCONDITIONAL_CALL | Yes | Yes |
