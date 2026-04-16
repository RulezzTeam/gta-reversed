# Function: `FUN_004dfb60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dfb60` |
| **Signature** | `undefined FUN_004dfb60(void)` |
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
    BB0["Block 0\n0x4dfb60\n0x4dfb6d"]
    BB1["Block 1\n0x4dfb70\n0x4dfb85"]
    BB2["Block 2\n0x4dfb87\n0x4dfb9e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dfb60 | 0x4dfb6d | 0 | 1 |
| 1 | 0x4dfb70 | 0x4dfb85 | 2 | 2 |
| 2 | 0x4dfb87 | 0x4dfb9e | 1 | 0 |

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
| global_write | addr: (unique, 0x10000024, 4) |
| global_write | addr: (unique, 0x10000028, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004dfb60["FUN_004dfb60"]
    FUN_004e08f0_caller["FUN_004e08f0"]
    FUN_004e08f0_caller --> FUN_004dfb60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e08f0` | `—` | `0x4e08f0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e08f3` | FUN_004e08f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
