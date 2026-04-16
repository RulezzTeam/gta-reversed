# Function: `FUN_01166adc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1166adc` |
| **Signature** | `undefined FUN_01166adc(void)` |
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
    BB0["Block 0\n0x1166adc\n0x1166adc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1166adc | 0x1166adc | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1557632, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01166adc["FUN_01166adc"]
    FUN_01154381_caller["FUN_01154381"]
    FUN_01154381_caller --> FUN_01166adc
    FUN_011564d0_caller["FUN_011564d0"]
    FUN_011564d0_caller --> FUN_01166adc
    None_callee[""]
    FUN_01166adc --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01154381` | `—` | `0x1154381` |
| `FUN_011564d0` | `—` | `0x11564d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x1166adc` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1154ade` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154c54` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156536` | FUN_011564d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1557632` | — | FUN_01166adc | — | INDIRECTION | No | Yes |
