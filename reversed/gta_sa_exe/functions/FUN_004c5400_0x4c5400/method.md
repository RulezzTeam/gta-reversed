# Function: `FUN_004c5400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5400` |
| **Signature** | `undefined FUN_004c5400(void)` |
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
    BB0["Block 0\n0x4c5400\n0x4c5431"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5400 | 0x4c5431 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f0dc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c5400["FUN_004c5400"]
    FUN_005e5ed0_caller["FUN_005e5ed0"]
    FUN_005e5ed0_caller --> FUN_004c5400
    FUN_004c9910_caller["FUN_004c9910"]
    FUN_004c9910_caller --> FUN_004c5400
    FUN_0067f6a0_caller["FUN_0067f6a0"]
    FUN_0067f6a0_caller --> FUN_004c5400
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_004c5400
    FUN_0067b7f0_caller["FUN_0067b7f0"]
    FUN_0067b7f0_caller --> FUN_004c5400
    FUN_005b11c0_caller["FUN_005b11c0"]
    FUN_005b11c0_caller --> FUN_004c5400
    FUN_007f0dc0_callee["FUN_007f0dc0"]
    FUN_004c5400 -->|"call"| FUN_007f0dc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e5ed0` | `—` | `0x5e5ed0` |
| `FUN_004c9910` | `—` | `0x4c9910` |
| `FUN_0067f6a0` | `—` | `0x67f6a0` |
| `FUN_005e65a0` | `—` | `0x5e65a0` |
| `FUN_0067b7f0` | `—` | `0x67b7f0` |
| `FUN_005b11c0` | `—` | `0x5b11c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0dc0` | `—` | `0x7f0dc0` | `0x4c5425` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e5f30` | FUN_005e5ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e66a0` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9931` | FUN_004c9910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67f7a3` | FUN_0067f6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67f84c` | FUN_0067f6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b90d` | FUN_0067b7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b941` | FUN_0067b7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b132b` | FUN_005b11c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
