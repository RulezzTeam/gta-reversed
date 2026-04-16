# Function: `FUN_004d6d50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d6d50` |
| **Signature** | `undefined FUN_004d6d50(void)` |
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
    BB0["Block 0\n0x4d6d50\n0x4d6d57"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d6d50 | 0x4d6d57 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d6d50["FUN_004d6d50"]
    FUN_004eccf0_caller["FUN_004eccf0"]
    FUN_004eccf0_caller --> FUN_004d6d50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eccf0` | `—` | `0x4eccf0` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ed534` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed65f` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed702` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed92a` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edabb` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edbdb` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee524` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee53d` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee556` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
