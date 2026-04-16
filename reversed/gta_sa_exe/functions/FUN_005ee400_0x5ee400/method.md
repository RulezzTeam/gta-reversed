# Function: `FUN_005ee400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ee400` |
| **Signature** | `undefined FUN_005ee400(void)` |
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
    BB0["Block 0\n0x5ee400\n0x5ee409"]
    BB1["Block 1\n0x5ee40f\n0x5ee425"]
    BB2["Block 2\n0x5ee427\n0x5ee448"]
    BB3["Block 3\n0x5ee44b\n0x5ee463"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ee400 | 0x5ee409 | 0 | 2 |
| 1 | 0x5ee40f | 0x5ee425 | 1 | 2 |
| 2 | 0x5ee427 | 0x5ee448 | 1 | 0 |
| 3 | 0x5ee44b | 0x5ee463 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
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
| call_arg | callee: (ram, 0x5eb390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5eda50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ee400["FUN_005ee400"]
    FUN_005efbe3_caller["FUN_005efbe3"]
    FUN_005efbe3_caller --> FUN_005ee400
    FUN_005eb390_callee["FUN_005eb390"]
    FUN_005ee400 -->|"call"| FUN_005eb390_callee
    FUN_005eda50_callee["FUN_005eda50"]
    FUN_005ee400 -->|"call"| FUN_005eda50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005efbe3` | `—` | `0x5efbe3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005eb390` | `—` | `0x5eb390` | `0x5ee438` | No | No |  |
| `FUN_005eda50` | `—` | `0x5eda50` | `0x5ee45c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5efbe3` | FUN_005efbe3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef8de` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
