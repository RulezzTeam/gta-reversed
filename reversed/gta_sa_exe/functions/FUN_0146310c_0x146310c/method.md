# Function: `FUN_0146310c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146310c` |
| **Signature** | `undefined FUN_0146310c(void)` |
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
    BB0["Block 0\n0x146310c\n0x146318c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146310c | 0x146318c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_24` | local | 3 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uStack_18` | local | 3 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1461adc, 8) |
| call_arg | callee: (const, 0x9090d6eb, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146310c["FUN_0146310c"]
    FUN_0146302c_caller["FUN_0146302c"]
    FUN_0146302c_caller --> FUN_0146310c
    FUN_014630dc_caller["FUN_014630dc"]
    FUN_014630dc_caller --> FUN_0146310c
    FUN_01461adc_callee["FUN_01461adc"]
    FUN_0146310c -->|"call"| FUN_01461adc_callee
    None_callee[""]
    FUN_0146310c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146302c` | `—` | `0x146302c` |
| `FUN_014630dc` | `—` | `0x14630dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01461adc` | `—` | `0x1461adc` | `0x1463146` | No | No |  |
| `(const, 0x9090d6eb, 4)` | `—` | `(const, 0x9090d6eb, 4)` | `0x146316b` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14630c8` | FUN_0146302c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14630f8` | FUN_014630dc | — | UNCONDITIONAL_CALL | Yes | Yes |
