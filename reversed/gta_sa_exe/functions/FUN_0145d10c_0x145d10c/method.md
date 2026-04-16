# Function: `FUN_0145d10c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145d10c` |
| **Signature** | `undefined FUN_0145d10c(void)` |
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
    BB0["Block 0\n0x145d10c\n0x145d129"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145d10c | 0x145d129 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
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
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145d10c["FUN_0145d10c"]
    FUN_0145d07c_caller["FUN_0145d07c"]
    FUN_0145d07c_caller --> FUN_0145d10c
    FID_conflict_operator___caller["FID_conflict:operator-="]
    FID_conflict_operator___caller --> FUN_0145d10c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145d07c` | `—` | `0x145d07c` |
| `FID_conflict:operator-=` | `—` | `0x145db9c` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145d094` | FUN_0145d07c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145dbac` | FID_conflict:operator-= | — | UNCONDITIONAL_CALL | Yes | Yes |
