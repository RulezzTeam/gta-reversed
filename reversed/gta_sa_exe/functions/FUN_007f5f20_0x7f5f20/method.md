# Function: `FUN_007f5f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5f20` |
| **Signature** | `undefined FUN_007f5f20(void)` |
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
    BB0["Block 0\n0x7f5f20\n0x7f5f2f"]
    BB1["Block 1\n0x7f5f55\n0x7f5f5a"]
    BB2["Block 2\n0x7f5f31\n0x7f5f54"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5f20 | 0x7f5f2f | 0 | 2 |
| 1 | 0x7f5f55 | 0x7f5f5a | 1 | 0 |
| 2 | 0x7f5f31 | 0x7f5f54 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f5f20["FUN_007f5f20"]
    FUN_004ca5a0_caller["FUN_004ca5a0"]
    FUN_004ca5a0_caller --> FUN_007f5f20
    FUN_004caea0_caller["FUN_004caea0"]
    FUN_004caea0_caller --> FUN_007f5f20
    None_callee[""]
    FUN_007f5f20 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ca5a0` | `—` | `0x4ca5a0` |
| `FUN_004caea0` | `—` | `0x4caea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f5f44` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ca5ed` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4caac2` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4caf03` | FUN_004caea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
