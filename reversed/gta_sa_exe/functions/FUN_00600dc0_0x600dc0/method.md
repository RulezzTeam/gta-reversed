# Function: `FUN_00600dc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x600dc0` |
| **Signature** | `undefined FUN_00600dc0(void)` |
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
    BB0["Block 0\n0x600dc0\n0x600dd4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x600dc0 | 0x600dd4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681af0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00600dc0["FUN_00600dc0"]
    FUN_004bc600_caller["FUN_004bc600"]
    FUN_004bc600_caller --> FUN_00600dc0
    FUN_004c0170_caller["FUN_004c0170"]
    FUN_004c0170_caller --> FUN_00600dc0
    FUN_00681af0_callee["FUN_00681af0"]
    FUN_00600dc0 -->|"call"| FUN_00681af0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bc600` | `—` | `0x4bc600` |
| `FUN_004c0170` | `—` | `0x4c0170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681af0` | `—` | `0x681af0` | `0x600dcf` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bc619` | FUN_004bc600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c0b81` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
