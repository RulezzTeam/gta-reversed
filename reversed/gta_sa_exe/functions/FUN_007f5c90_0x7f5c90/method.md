# Function: `FUN_007f5c90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5c90` |
| **Signature** | `undefined FUN_007f5c90(void)` |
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
    BB0["Block 0\n0x7f5c90\n0x7f5ca3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5c90 | 0x7f5ca3 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f5c90["FUN_007f5c90"]
    FUN_00814460_caller["FUN_00814460"]
    FUN_00814460_caller --> FUN_007f5c90
    None_callee[""]
    FUN_007f5c90 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00814460` | `—` | `0x814460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f5c97` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8144ca` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80e529` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80e624` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80e8a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
