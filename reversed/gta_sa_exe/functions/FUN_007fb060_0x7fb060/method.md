# Function: `FUN_007fb060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fb060` |
| **Signature** | `undefined FUN_007fb060(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb060\n0x7fb077"]
    BB1["Block 1\n0x7fb0a6\n0x7fb0a9"]
    BB2["Block 2\n0x7fb079\n0x7fb0a5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fb060 | 0x7fb077 | 0 | 2 |
| 1 | 0x7fb0a6 | 0x7fb0a9 | 1 | 0 |
| 2 | 0x7fb079 | 0x7fb0a5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007fb060["FUN_007fb060"]
    FUN_00701780_caller["FUN_00701780"]
    FUN_00701780_caller --> FUN_007fb060
    FUN_007046e0_caller["FUN_007046e0"]
    FUN_007046e0_caller --> FUN_007fb060
    None_callee[""]
    FUN_007fb060 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00701780` | `—` | `0x701780` |
| `FUN_007046e0` | `—` | `0x7046e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fb06f` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x702f64` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70470f` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701909` | FUN_00701780 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_007fb060 | — | READ | Yes | Yes |
