# Function: `FUN_004ade90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ade90` |
| **Signature** | `undefined FUN_004ade90(void)` |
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
    BB0["Block 0\n0x4ade90\n0x4ade96"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ade90 | 0x4ade96 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ade90["FUN_004ade90"]
    Unwind_008403d0_caller["Unwind@008403d0"]
    Unwind_008403d0_caller --> FUN_004ade90
    Unwind_00841320_caller["Unwind@00841320"]
    Unwind_00841320_caller --> FUN_004ade90
    Unwind_008429bb_caller["Unwind@008429bb"]
    Unwind_008429bb_caller --> FUN_004ade90
    FUN_006397e0_caller["FUN_006397e0"]
    FUN_006397e0_caller --> FUN_004ade90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@008403d0` | `—` | `0x8403d0` |
| `Unwind@00841320` | `—` | `0x841320` |
| `Unwind@008429bb` | `—` | `0x8429bb` |
| `FUN_006397e0` | `—` | `0x6397e0` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8403d3` | Unwind@008403d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x841323` | Unwind@00841320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8429be` | Unwind@008429bb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6398d6` | FUN_006397e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5db1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63001c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6489f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85ab38` | — | FUN_004ade90 | — | DATA | Yes | Yes |
