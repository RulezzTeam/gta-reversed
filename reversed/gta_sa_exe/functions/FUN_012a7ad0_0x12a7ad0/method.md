# Function: `FUN_012a7ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a7ad0` |
| **Signature** | `undefined FUN_012a7ad0(void)` |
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
    BB0["Block 0\n0x12a7ad0\n0x12a7afa"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a7ad0 | 0x12a7afa | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a8330, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a7ad0["FUN_012a7ad0"]
    FUN_012a7900_caller["FUN_012a7900"]
    FUN_012a7900_caller --> FUN_012a7ad0
    FUN_012a7520_caller["FUN_012a7520"]
    FUN_012a7520_caller --> FUN_012a7ad0
    FUN_012a8330_callee["FUN_012a8330"]
    FUN_012a7ad0 -->|"call"| FUN_012a8330_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7900` | `—` | `0x12a7900` |
| `FUN_012a7520` | `—` | `0x12a7520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a8330` | `—` | `0x12a8330` | `0x12a7ae8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a753f` | FUN_012a7520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7964` | FUN_012a7900 | — | UNCONDITIONAL_CALL | Yes | Yes |
