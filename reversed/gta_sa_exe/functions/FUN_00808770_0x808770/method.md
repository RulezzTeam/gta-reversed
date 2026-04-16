# Function: `FUN_00808770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x808770` |
| **Signature** | `undefined FUN_00808770(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x808770\n0x80877b"]
    BB1["Block 1\n0x80877b\n0x80877b"]
    BB2["Block 2\n0x808787\n0x80879b"]
    BB3["Block 3\n0x80879f\n0x8087a3"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x808770 | 0x80877b | 0 | 1 |
| 1 | 0x80877b | 0x80877b | 2 | 2 |
| 2 | 0x808787 | 0x80879b | 1 | 1 |
| 3 | 0x80879f | 0x8087a3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00808770["FUN_00808770"]
    FUN_00749e60_caller["FUN_00749e60"]
    FUN_00749e60_caller --> FUN_00808770
    FUN_007f0050_caller["FUN_007f0050"]
    FUN_007f0050_caller --> FUN_00808770
    FUN_00749f70_caller["FUN_00749f70"]
    FUN_00749f70_caller --> FUN_00808770
    None_callee[""]
    FUN_00808770 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00749e60` | `—` | `0x749e60` |
| `FUN_007f0050` | `—` | `0x7f0050` |
| `FUN_00749f70` | `—` | `0x749f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x808790` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x749f53` | FUN_00749e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f012c` | FUN_007f0050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a1ae` | FUN_00749f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
