# Function: `FUN_0145dafc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145dafc` |
| **Signature** | `undefined FUN_0145dafc(void)` |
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
    BB0["Block 0\n0x145dafc\n0x145db19"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145dafc | 0x145db19 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145dafc["FUN_0145dafc"]
    FUN_0145d8bc_caller["FUN_0145d8bc"]
    FUN_0145d8bc_caller --> FUN_0145dafc
    FUN_0145d8fc_caller["FUN_0145d8fc"]
    FUN_0145d8fc_caller --> FUN_0145dafc
    FUN_0145d4cc_caller["FUN_0145d4cc"]
    FUN_0145d4cc_caller --> FUN_0145dafc
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145d8bc` | `—` | `0x145d8bc` |
| `FUN_0145d8fc` | `—` | `0x145d8fc` |
| `FUN_0145d4cc` | `—` | `0x145d4cc` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145d58d` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d6f4` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d672` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d7c7` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d7d0` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d7f6` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d80f` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d8c4` | FUN_0145d8bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d98b` | FUN_0145d8fc | — | UNCONDITIONAL_CALL | Yes | Yes |
