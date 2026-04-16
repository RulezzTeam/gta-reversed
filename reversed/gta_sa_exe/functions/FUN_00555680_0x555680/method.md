# Function: `FUN_00555680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x555680` |
| **Signature** | `undefined FUN_00555680(void)` |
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
    BB0["Block 0\n0x555680\n0x555689"]
    BB1["Block 1\n0x5556d7\n0x5556d8"]
    BB2["Block 2\n0x401e0f\n0x555693"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x555680 | 0x555689 | 0 | 2 |
| 1 | 0x5556d7 | 0x5556d8 | 1 | 0 |
| 2 | 0x401e0f | 0x555693 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x555698, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00555680["FUN_00555680"]
    FUN_00555900_caller["FUN_00555900"]
    FUN_00555900_caller --> FUN_00555680
    FUN_00555698_callee["FUN_00555698"]
    FUN_00555680 -->|"call"| FUN_00555698_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00555900` | `—` | `0x555900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00555698` | `—` | `0x555698` | `0x401e15` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x555927` | FUN_00555900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555930` | FUN_00555900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55594b` | FUN_00555900 | — | UNCONDITIONAL_CALL | Yes | Yes |
