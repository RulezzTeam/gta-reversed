# Function: `FUN_012a6700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a6700` |
| **Signature** | `undefined FUN_012a6700(void)` |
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
    BB0["Block 0\n0x12a6700\n0x12a675b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a6700 | 0x12a675b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b864, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x12a6760, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a6700["FUN_012a6700"]
    FUN_012a63e0_caller["FUN_012a63e0"]
    FUN_012a63e0_caller --> FUN_012a6700
    FUN_0115b864_callee["FUN_0115b864"]
    FUN_012a6700 -->|"call"| FUN_0115b864_callee
    FUN_012a6760_callee["FUN_012a6760"]
    FUN_012a6700 -->|"call"| FUN_012a6760_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a63e0` | `—` | `0x12a63e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0115b864` | `—` | `0x115b864` | `0x12a671f` | No | No |  |
| `FUN_012a6760` | `—` | `0x12a6760` | `0x12a673f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a666a` | FUN_012a63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
