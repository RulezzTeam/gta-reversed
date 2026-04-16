# Function: `FUN_00492f60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x492f60` |
| **Signature** | `undefined FUN_00492f60(void)` |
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
    BB0["Block 0\n0x492f60\n0x492f66"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x492f60 | 0x492f66 | 0 | 0 |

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
    FUN_00492f60["FUN_00492f60"]
    Unwind_00838aa8_caller["Unwind@00838aa8"]
    Unwind_00838aa8_caller --> FUN_00492f60
    Unwind_008401dc_caller["Unwind@008401dc"]
    Unwind_008401dc_caller --> FUN_00492f60
    Unwind_00838cca_caller["Unwind@00838cca"]
    Unwind_00838cca_caller --> FUN_00492f60
    Unwind_00838ac8_caller["Unwind@00838ac8"]
    Unwind_00838ac8_caller --> FUN_00492f60
    Unwind_00840186_caller["Unwind@00840186"]
    Unwind_00840186_caller --> FUN_00492f60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00838aa8` | `—` | `0x838aa8` |
| `Unwind@008401dc` | `—` | `0x8401dc` |
| `Unwind@00838cca` | `—` | `0x838cca` |
| `Unwind@00838ac8` | `—` | `0x838ac8` |
| `Unwind@00840186` | `—` | `0x840186` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x838aae` | Unwind@00838aa8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838ace` | Unwind@00838ac8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838cd0` | Unwind@00838cca | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x840189` | Unwind@00840186 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8401df` | Unwind@008401dc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x859dc4` | — | FUN_00492f60 | — | DATA | Yes | Yes |
