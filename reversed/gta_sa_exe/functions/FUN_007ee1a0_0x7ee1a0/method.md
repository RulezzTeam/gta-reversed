# Function: `FUN_007ee1a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ee1a0` |
| **Signature** | `undefined FUN_007ee1a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7ee1a0\n0x7ee1b9"]
    BB1["Block 1\n0x7ee1bb\n0x7ee1c1"]
    BB2["Block 2\n0x7ee1c4\n0x7ee1c7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ee1a0 | 0x7ee1b9 | 0 | 2 |
| 1 | 0x7ee1bb | 0x7ee1c1 | 1 | 1 |
| 2 | 0x7ee1c4 | 0x7ee1c7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ee1a0["FUN_007ee1a0"]
    FUN_00808de0_caller["FUN_00808de0"]
    FUN_00808de0_caller --> FUN_007ee1a0
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_007ee1a0 -->|"call"| FUN_007f0910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00808de0` | `—` | `0x808de0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x7ee1bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x808e81` | FUN_00808de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
