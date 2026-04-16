# Function: `FUN_00e3cb90`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3cb90` |
| **Signature** | `undefined FUN_00e3cb90(void)` |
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
    BB0["Block 0\n0xe3cb90\n0xe3cbaa"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3cb90 | 0xe3cbaa | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3cb90["FUN_00e3cb90"]
    FUN_00e3c0b0_caller["FUN_00e3c0b0"]
    FUN_00e3c0b0_caller --> FUN_00e3cb90
    FUN_00e3d560_caller["FUN_00e3d560"]
    FUN_00e3d560_caller --> FUN_00e3cb90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3c0b0` | `—` | `0xe3c0b0` |
| `FUN_00e3d560` | `—` | `0xe3d560` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3c0c4` | FUN_00e3c0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3d568` | FUN_00e3d560 | — | UNCONDITIONAL_CALL | Yes | Yes |
