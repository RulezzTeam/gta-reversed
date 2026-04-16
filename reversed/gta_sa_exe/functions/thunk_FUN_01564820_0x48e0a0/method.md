# Function: `thunk_FUN_01564820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e0a0` |
| **Signature** | `undefined thunk_FUN_01564820(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01564820` @ `0x1564820` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48e0a0\n0x1564850"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e0a0 | 0x1564850 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61abe0, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01564820["thunk_FUN_01564820"]
    FUN_0069cc30_caller["FUN_0069cc30"]
    FUN_0069cc30_caller --> thunk_FUN_01564820
    FUN_00654c86_caller["FUN_00654c86"]
    FUN_00654c86_caller --> thunk_FUN_01564820
    FUN_0069d460_caller["FUN_0069d460"]
    FUN_0069d460_caller --> thunk_FUN_01564820
    FUN_00622320_caller["FUN_00622320"]
    FUN_00622320_caller --> thunk_FUN_01564820
    FUN_0069d170_caller["FUN_0069d170"]
    FUN_0069d170_caller --> thunk_FUN_01564820
    FUN_0061abe0_callee["FUN_0061abe0"]
    thunk_FUN_01564820 -->|"call"| FUN_0061abe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069cc30` | `—` | `0x69cc30` |
| `FUN_00654c86` | `—` | `0x654c86` |
| `FUN_0069d460` | `—` | `0x69d460` |
| `FUN_00622320` | `—` | `0x622320` |
| `FUN_0069d170` | `—` | `0x69d170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061abe0` | `—` | `0x61abe0` | `0x1564842` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x622399` | FUN_00622320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cfcf` | FUN_0069cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d3a2` | FUN_0069d170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d81c` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654d66` | FUN_00654c86 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490362` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1564820` | FUN_01564820 | thunk_FUN_01564820 | — | UNCONDITIONAL_JUMP | No | Yes |
