# Function: `FUN_0053c500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53c500` |
| **Signature** | `undefined FUN_0053c500(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x53c500\n0x53c50c"]
    BB1["Block 1\n0x53c50e\n0x53c514"]
    BB2["Block 2\n0x53c516\n0x53c527"]
    BB3["Block 3\n0x53c52a\n0x53c52a"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53c500 | 0x53c50c | 0 | 2 |
| 1 | 0x53c50e | 0x53c514 | 1 | 2 |
| 2 | 0x53c516 | 0x53c527 | 1 | 1 |
| 3 | 0x53c52a | 0x53c52a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x7305e0, 8) |
| call_arg | callee: (ram, 0x730740, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0053c500["FUN_0053c500"]
    FUN_00572ec0_caller["FUN_00572ec0"]
    FUN_00572ec0_caller --> FUN_0053c500
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_0053c500
    FUN_00618e90_caller["FUN_00618e90"]
    FUN_00618e90_caller --> FUN_0053c500
    FUN_00618f50_caller["FUN_00618f50"]
    FUN_00618f50_caller --> FUN_0053c500
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0053c500 -->|"call"| FUN_0056e210_callee
    FUN_007305e0_callee["FUN_007305e0"]
    FUN_0053c500 -->|"call"| FUN_007305e0_callee
    FUN_00730740_callee["FUN_00730740"]
    FUN_0053c500 -->|"call"| FUN_00730740_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00572ec0` | `—` | `0x572ec0` |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_00618e90` | `—` | `0x618e90` |
| `FUN_00618f50` | `—` | `0x618f50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x53c502` | No | No |  |
| `FUN_007305e0` | `—` | `0x7305e0` | `0x53c518` | No | No |  |
| `FUN_00730740` | `—` | `0x730740` | `0x53c522` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x618ee1` | FUN_00618e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440a83` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572eeb` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572f82` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618fe3` | FUN_00618f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
