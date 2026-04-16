# Function: `FUN_007454e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7454e0` |
| **Signature** | `undefined FUN_007454e0(void)` |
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
    BB0["Block 0\n0x7454e0\n0x7454e6"]
    BB1["Block 1\n0x7454f7\n0x7454f7"]
    BB2["Block 2\n0x7454e8\n0x7454f1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7454e0 | 0x7454e6 | 0 | 2 |
| 1 | 0x7454f7 | 0x7454f7 | 1 | 0 |
| 2 | 0x7454e8 | 0x7454f1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007454e0["FUN_007454e0"]
    FUN_00619fa0_caller["FUN_00619fa0"]
    FUN_00619fa0_caller --> FUN_007454e0
    FUN_00619d60_caller["FUN_00619d60"]
    FUN_00619d60_caller --> FUN_007454e0
    None_callee[""]
    FUN_007454e0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00619fa0` | `—` | `0x619fa0` |
| `FUN_00619d60` | `—` | `0x619d60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7454f1` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x619fe0` | FUN_00619fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619da0` | FUN_00619d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
