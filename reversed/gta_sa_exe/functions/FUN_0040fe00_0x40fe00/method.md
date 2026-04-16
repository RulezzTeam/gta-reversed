# Function: `FUN_0040fe00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40fe00` |
| **Signature** | `undefined FUN_0040fe00(void)` |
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
    BB0["Block 0\n0x40fe00\n0x40fe20"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40fe00 | 0x40fe20 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040fe00["FUN_0040fe00"]
    FUN_0066efa0_caller["FUN_0066efa0"]
    FUN_0066efa0_caller --> FUN_0040fe00
    FUN_006a7650_caller["FUN_006a7650"]
    FUN_006a7650_caller --> FUN_0040fe00
    FUN_0046f800_caller["FUN_0046f800"]
    FUN_0046f800_caller --> FUN_0040fe00
    FUN_00621300_caller["FUN_00621300"]
    FUN_00621300_caller --> FUN_0040fe00
    FUN_004b35a0_caller["FUN_004b35a0"]
    FUN_004b35a0_caller --> FUN_0040fe00
    FUN_00673540_caller["FUN_00673540"]
    FUN_00673540_caller --> FUN_0040fe00
    FUN_00606890_caller["FUN_00606890"]
    FUN_00606890_caller --> FUN_0040fe00
    FUN_00496760_caller["FUN_00496760"]
    FUN_00496760_caller --> FUN_0040fe00
    FUN_0066fda0_caller["FUN_0066fda0"]
    FUN_0066fda0_caller --> FUN_0040fe00
    FUN_00665760_caller["FUN_00665760"]
    FUN_00665760_caller --> FUN_0040fe00
    FUN_00606580_caller["FUN_00606580"]
    FUN_00606580_caller --> FUN_0040fe00
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066efa0` | `—` | `0x66efa0` |
| `FUN_006a7650` | `—` | `0x6a7650` |
| `FUN_0046f800` | `—` | `0x46f800` |
| `FUN_00621300` | `—` | `0x621300` |
| `FUN_004b35a0` | `—` | `0x4b35a0` |
| `FUN_00673540` | `—` | `0x673540` |
| `FUN_00606890` | `—` | `0x606890` |
| `FUN_00496760` | `—` | `0x496760` |
| `FUN_0066fda0` | `—` | `0x66fda0` |
| `FUN_00665760` | `—` | `0x665760` |
| `FUN_00606580` | `—` | `0x606580` |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b37de` | FUN_004b35a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60667c` | FUN_00606580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6069ef` | FUN_00606890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46fc58` | FUN_0046f800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66f101` | FUN_0066efa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496bb8` | FUN_00496760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6658ce` | FUN_00665760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ffb0` | FUN_0066fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6736ae` | FUN_00673540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a813d` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b52eb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5429` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ddd4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621398` | FUN_00621300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6213c1` | FUN_00621300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62146d` | FUN_00621300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621482` | FUN_00621300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6214cd` | FUN_00621300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6323cc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d66b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6904f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69063e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690a00` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698042` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65acae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65aea3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
