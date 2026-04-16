# Function: `FUN_00802860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x802860` |
| **Signature** | `undefined FUN_00802860(void)` |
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
    BB0["Block 0\n0x802860\n0x802889"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x802860 | 0x802889 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00802860["FUN_00802860"]
    FUN_0080cd10_caller["FUN_0080cd10"]
    FUN_0080cd10_caller --> FUN_00802860
    FUN_007cf9b0_caller["FUN_007cf9b0"]
    FUN_007cf9b0_caller --> FUN_00802860
    None_callee[""]
    FUN_00802860 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080cd10` | `—` | `0x80cd10` |
| `FUN_007cf9b0` | `—` | `0x7cf9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80286f` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cfc05` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80cd8b` | FUN_0080cd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80cdb5` | FUN_0080cd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80cdc1` | FUN_0080cd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80cdd5` | FUN_0080cd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80cdf8` | FUN_0080cd10 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_00802860 | — | READ | Yes | Yes |
