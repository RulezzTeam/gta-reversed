# Function: `FUN_0053ec10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ec10` |
| **Signature** | `undefined FUN_0053ec10(void)` |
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
    BB0["Block 0\n0x53ec10\n0x53ec17"]
    BB1["Block 1\n0x53ecd6\n0x53ecdb"]
    BB2["Block 2\n0x53ec1f\n0x53ec1f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ec10 | 0x53ec17 | 0 | 2 |
| 1 | 0x53ecd6 | 0x53ecdb | 1 | 0 |
| 2 | 0x53ec1f | 0x53ec1f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4018ce, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0053ec10["FUN_0053ec10"]
    FUN_00619b60_caller["FUN_00619b60"]
    FUN_00619b60_caller --> FUN_0053ec10
    FUN_00619c90_caller["FUN_00619c90"]
    FUN_00619c90_caller --> FUN_0053ec10
    FUN_004018ce_callee["FUN_004018ce"]
    FUN_0053ec10 -->|"call"| FUN_004018ce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00619b60` | `—` | `0x619b60` |
| `FUN_00619c90` | `—` | `0x619c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004018ce` | `—` | `0x4018ce` | `0x53ec1f` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x619b6c` | FUN_00619b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619cae` | FUN_00619c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619cbc` | FUN_00619c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619cd1` | FUN_00619c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619d03` | FUN_00619c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619d3b` | FUN_00619c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
