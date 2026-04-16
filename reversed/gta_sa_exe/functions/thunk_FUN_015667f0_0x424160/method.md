# Function: `thunk_FUN_015667f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x424160` |
| **Signature** | `undefined thunk_FUN_015667f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015667f0` @ `0x15667f0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x424160\n0x1566815"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x424160 | 0x1566815 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015667f0["thunk_FUN_015667f0"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> thunk_FUN_015667f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46bb9f` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bc16` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497ff7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4980bf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d335` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484c3d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e145` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ec65` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4694b6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467b10` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a10c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ac6c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47380d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4815d6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15667f0` | FUN_015667f0 | thunk_FUN_015667f0 | — | UNCONDITIONAL_JUMP | No | Yes |
