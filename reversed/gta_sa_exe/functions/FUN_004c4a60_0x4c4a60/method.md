# Function: `FUN_004c4a60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4a60` |
| **Signature** | `undefined FUN_004c4a60(void)` |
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
    BB0["Block 0\n0x4c4a60\n0x4c4a74"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4a60 | 0x4c4a74 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000008, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c4a60["FUN_004c4a60"]
    FUN_004c5640_caller["FUN_004c5640"]
    FUN_004c5640_caller --> FUN_004c4a60
    FUN_004c5690_caller["FUN_004c5690"]
    FUN_004c5690_caller --> FUN_004c4a60
    FUN_004c75e0_caller["FUN_004c75e0"]
    FUN_004c75e0_caller --> FUN_004c4a60
    FUN_004c5760_caller["FUN_004c5760"]
    FUN_004c5760_caller --> FUN_004c4a60
    FUN_004c5540_caller["FUN_004c5540"]
    FUN_004c5540_caller --> FUN_004c4a60
    FUN_004c55a0_caller["FUN_004c55a0"]
    FUN_004c55a0_caller --> FUN_004c4a60
    FUN_004c55e0_caller["FUN_004c55e0"]
    FUN_004c55e0_caller --> FUN_004c4a60
    FUN_004c57a0_caller["FUN_004c57a0"]
    FUN_004c57a0_caller --> FUN_004c4a60
    FUN_004c56f0_caller["FUN_004c56f0"]
    FUN_004c56f0_caller --> FUN_004c4a60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c5640` | `—` | `0x4c5640` |
| `FUN_004c5690` | `—` | `0x4c5690` |
| `FUN_004c75e0` | `—` | `0x4c75e0` |
| `FUN_004c5760` | `—` | `0x4c5760` |
| `FUN_004c5540` | `—` | `0x4c5540` |
| `FUN_004c55a0` | `—` | `0x4c55a0` |
| `FUN_004c55e0` | `—` | `0x4c55e0` |
| `FUN_004c57a0` | `—` | `0x4c57a0` |
| `FUN_004c56f0` | `—` | `0x4c56f0` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c5543` | FUN_004c5540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c55a3` | FUN_004c55a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c55e3` | FUN_004c55e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5643` | FUN_004c5640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5693` | FUN_004c5690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c56f3` | FUN_004c56f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5763` | FUN_004c5760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c57a3` | FUN_004c57a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c75e4` | FUN_004c75e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
