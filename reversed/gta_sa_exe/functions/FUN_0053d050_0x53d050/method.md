# Function: `FUN_0053d050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53d050` |
| **Signature** | `undefined FUN_0053d050(void)` |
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
    BB0["Block 0\n0x53d050\n0x53d061"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53d050 | 0x53d061 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x561a80, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0053d050["FUN_0053d050"]
    FUN_006018f0_caller["FUN_006018f0"]
    FUN_006018f0_caller --> FUN_0053d050
    FUN_006073a0_caller["FUN_006073a0"]
    FUN_006073a0_caller --> FUN_0053d050
    FUN_006019b0_caller["FUN_006019b0"]
    FUN_006019b0_caller --> FUN_0053d050
    FUN_00608260_caller["FUN_00608260"]
    FUN_00608260_caller --> FUN_0053d050
    FUN_005684a0_caller["FUN_005684a0"]
    FUN_005684a0_caller --> FUN_0053d050
    FUN_00561a80_callee["FUN_00561a80"]
    FUN_0053d050 -->|"call"| FUN_00561a80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006018f0` | `—` | `0x6018f0` |
| `FUN_006073a0` | `—` | `0x6073a0` |
| `FUN_006019b0` | `—` | `0x6019b0` |
| `FUN_00608260` | `—` | `0x608260` |
| `FUN_005684a0` | `—` | `0x5684a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00561a80` | `—` | `0x561a80` | `0x53d053` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60826b` | FUN_00608260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6073ab` | FUN_006073a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568737` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6018fc` | FUN_006018f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6019be` | FUN_006019b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
