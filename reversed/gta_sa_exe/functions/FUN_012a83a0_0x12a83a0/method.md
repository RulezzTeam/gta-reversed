# Function: `FUN_012a83a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a83a0` |
| **Signature** | `undefined FUN_012a83a0(void)` |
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
    BB0["Block 0\n0x12a83a0\n0x12a83be"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a83a0 | 0x12a83be | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a9480, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a83a0["FUN_012a83a0"]
    FUN_012a83d0_caller["FUN_012a83d0"]
    FUN_012a83d0_caller --> FUN_012a83a0
    FUN_012a7c70_caller["FUN_012a7c70"]
    FUN_012a7c70_caller --> FUN_012a83a0
    FUN_012a9480_callee["FUN_012a9480"]
    FUN_012a83a0 -->|"call"| FUN_012a9480_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a83d0` | `—` | `0x12a83d0` |
| `FUN_012a7c70` | `—` | `0x12a7c70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a9480` | `—` | `0x12a9480` | `0x12a83b3` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a7c91` | FUN_012a7c70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a860a` | FUN_012a83d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8730` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
