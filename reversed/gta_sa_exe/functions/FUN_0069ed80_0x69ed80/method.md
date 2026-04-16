# Function: `FUN_0069ed80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69ed80` |
| **Signature** | `undefined FUN_0069ed80(void)` |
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
    BB0["Block 0\n0x69ed80\n0x69ed93"]
    BB1["Block 1\n0x69ed95\n0x69ed9b"]
    BB2["Block 2\n0x69ed9e\n0x69edb6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69ed80 | 0x69ed93 | 0 | 2 |
| 1 | 0x69ed95 | 0x69ed9b | 1 | 1 |
| 2 | 0x69ed9e | 0x69edb6 | 2 | 0 |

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
| call_arg | callee: (ram, 0x69ebe0, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069ed80["FUN_0069ed80"]
    FUN_005afbc0_caller["FUN_005afbc0"]
    FUN_005afbc0_caller --> FUN_0069ed80
    FUN_0069ebe0_callee["FUN_0069ebe0"]
    FUN_0069ed80 -->|"call"| FUN_0069ebe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005afbc0` | `—` | `0x5afbc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069ebe0` | `—` | `0x69ebe0` | `0x69ed96` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5afbc6` | FUN_005afbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b89e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
