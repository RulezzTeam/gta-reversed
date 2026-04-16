# Function: `FUN_00553710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x553710` |
| **Signature** | `undefined FUN_00553710(void)` |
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
    BB0["Block 0\n0x553710\n0x553735"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x553710 | 0x553735 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (ram, 0xb745d0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00553710["FUN_00553710"]
    FUN_00553f60_caller["FUN_00553f60"]
    FUN_00553f60_caller --> FUN_00553710
    FUN_00554650_caller["FUN_00554650"]
    FUN_00554650_caller --> FUN_00553710
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00553f60` | `—` | `0x553f60` |
| `FUN_00554650` | `—` | `0x554650` |

## Global Variable Accesses

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b745d0` | `0xb745d0` | .data | 0 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x554061` | FUN_00553f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5540f6` | FUN_00553f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5541a7` | FUN_00553f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55482d` | FUN_00554650 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb745d0` | — | FUN_00553710 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 0 | 1 |
