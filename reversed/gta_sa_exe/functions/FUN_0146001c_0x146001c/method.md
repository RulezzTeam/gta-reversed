# Function: `FUN_0146001c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146001c` |
| **Signature** | `undefined FUN_0146001c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x146001c\n0x146003a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146001c | 0x146003a | 0 | 0 |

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
| call_arg | callee: (ram, 0x146052c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0146001c["FUN_0146001c"]
    FUN_0145fdec_caller["FUN_0145fdec"]
    FUN_0145fdec_caller --> FUN_0146001c
    FUN_0146004c_caller["FUN_0146004c"]
    FUN_0146004c_caller --> FUN_0146001c
    FUN_0146052c_callee["FUN_0146052c"]
    FUN_0146001c -->|"call"| FUN_0146052c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145fdec` | `—` | `0x145fdec` |
| `FUN_0146004c` | `—` | `0x146004c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146052c` | `—` | `0x146052c` | `0x146002f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14601e5` | FUN_0146004c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fe0d` | FUN_0145fdec | — | UNCONDITIONAL_CALL | Yes | Yes |
